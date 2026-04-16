# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexDrivePointRoute::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707c88` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexDrivePointRoute * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDrivePointRoute` |
| **Class** | `CTaskComplexDrivePointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x707c88` .. `0x707d4f` |

## Function Metadata

**Comment:**

TaskCar.cpp:8326
DWARF DIE: f093df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDrivePointRoute * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x707c88
 * Qualified namespace: CTaskComplexDrivePointRoute
 * Class / struct (namespace): CTaskComplexDrivePointRoute
 * Signature: CTask * CreateFirstSubTask(CTaskComplexDrivePointRoute * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskComplexDrivePointRoute * | CTaskComplexDrivePointRoute
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:8326
   DWARF DIE: f093df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexDrivePointRoute * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexDrivePointRoute::CreateFirstSubTask(CTaskComplexDrivePointRoute *this,CPed *pPed)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  CVehicle *this_00;
  CPointRoute *pCVar7;
  CTaskComplex *this_01;
  undefined8 uVar8;
  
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
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707ca8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x707cac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x707cac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x707cac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x707cac` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x707cb0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x707cb0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 7 | `0x707cb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x707cb0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x707cb4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x707cb4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 11 | `0x707cb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x707cb4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x707cb8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x707cb8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 15 | `0x707cb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x707cb8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x707cc0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x707cc0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x707ccc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x48700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x707ccc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000094, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x707cd0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x707ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x1000023c, 8)` | Store value to memory address |
| 23 | `0x707ce8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936688, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x707ce8` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x707ce8` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x707ce8` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 27 | `0x707cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x10000244, 8)` | Store value to memory address |
| 28 | `0x707cec` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x707cec` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x707cec` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x707cec` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 32 | `0x707cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 33 | `0x707cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 34 | `0x707cf0` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x707cf0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x707cf0` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x707cf0` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x707cf0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x707cf0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x707cf0` | **INT_ADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0x4, 8)` | Integer addition |
| 41 | `0x707cf0` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 42 | `0x707cf0` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 43 | `0x707cf0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 44 | `0x707cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000264, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 45 | `0x707cf4` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x707cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x707cf4` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 48 | `0x707cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 49 | `0x707cf8` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x707cf8` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x707cf8` | **INT_ADD** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (const, 0x4, 8)` | Integer addition |
| 52 | `0x707cf8` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 53 | `0x707cf8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 54 | `0x707cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x707cfc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x707cfc` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x707cfc` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x707cfc` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 59 | `0x707d00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 60 | `0x707d00` | **CBRANCH** | `` | `(ram, 0x707d0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x707d08` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000284, 8), (unique, 0x1000028c, 8)` | Direct function call |
| 62 | `0x707d08` | **CAST** | `(unique, 0x10000284, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 63 | `0x707d08` | **CAST** | `(unique, 0x1000028c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 64 | `0x707d14` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 65 | `0x707d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x10000294, 8)` | Store value to memory address |
| 66 | `0x707d1c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x936838, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x707d1c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x707d1c` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x707d1c` | **CAST** | `(unique, 0x10000294, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 70 | `0x707d20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x707d20` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x48700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x707d20` | **PTRADD** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000134, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x707d20` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x707d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x707d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 76 | `0x707d24` | **PTRADD** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x707d24` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x707d24` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x1000014c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x707d24` | **INT_ADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000029c, 8), (const, 0x4, 8)` | Integer addition |
| 80 | `0x707d24` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 81 | `0x707d24` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 82 | `0x707d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8)` | Load value from memory address |
| 83 | `0x707d28` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x707d28` | **CAST** | `(unique, 0x100002ac, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 85 | `0x707d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 86 | `0x707d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 87 | `0x707d2c` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x707d2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000015c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x707d2c` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x707d2c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x707d2c` | **INT_ADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (const, 0x4, 8)` | Integer addition |
| 92 | `0x707d2c` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 93 | `0x707d2c` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 94 | `0x707d2c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 95 | `0x707d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x707d30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x707d30` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x707d30` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x707d30` | **CAST** | `(unique, 0x100002cc, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 100 | `0x707d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 101 | `0x707d34` | **PTRADD** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x707d34` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x707d34` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x707d34` | **INT_ADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x4, 8)` | Integer addition |
| 105 | `0x707d34` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 106 | `0x707d34` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002dc, 8)` | Type cast without changing bit representation |
| 107 | `0x707d4c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002e4, 8)` | Return from current function |
| 108 | `0x707d4c` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 42 | 111 | 69 |
| fVar2 | (unique, 0x47c00, 4) | ? | — | 56 | 107 | 51 |
| iVar3 | (unique, 0x47c00, 4) | ? | — | 64 | 109 | 45 |
| iVar4 | (unique, 0x48000, 4) | ? | — | 45 | 319 | 274 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 59 | 147 | 88 |
| fVar6 | (unique, 0x48000, 4) | ? | — | 67 | 149 | 82 |
| this | (register, 0x4000, 8) | ? | — | 306 | 313 | 7 |
| this_00 | (unique, 0x48400, 8) | ? | — | 50 | 383 | 333 |
| pCVar7 | (unique, 0x48700, 8) | ? | — | 52 | 341 | 289 |
| this_01 | (register, 0x4000, 8) | ? | — | 40 | 353 | 313 |
| uVar8 | (register, 0x4040, 8) | ? | — | 143 | 156 | 13 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDrivePointRoute * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 46

## Decompiler AST

Nodes: 222 | Edges: 221

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x707c88 | — |
| block_1 | BlockNode | B1 | 0x707d04 | — |
| block_2 | BlockNode | B2 | 0x707d0c | — |
| stmt_0 | StmtNode | call | 0x707ca8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x707cac | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x707cac | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x707cac | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x707cac | 4 |
| expr_9 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_10 | StmtNode | load | 0x707cb0 | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x707cb0 | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x707cb0 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x707cb0 | 8 |
| expr_17 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | load | 0x707cb4 | 9 |
| expr_19 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x707cb4 | 10 |
| expr_21 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x707cb4 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x707cb4 | 12 |
| expr_25 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | load | 0x707cb8 | 13 |
| expr_27 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | load | 0x707cb8 | 14 |
| expr_29 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x707cb8 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x707cb8 | 16 |
| expr_33 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x707cc0 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x48000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x707cc0 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x48000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x707ccc | 19 |
| expr_39 | ExprNode | (unique, 0x10000094, 8) (unique, 0x48700, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x707ccc | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000094, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_42 | StmtNode | call | 0x707cd0 | 21 |
| expr_43 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | store | 0x707ce8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x707ce8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936688, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x707ce8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x707ce8 | 25 |
| expr_51 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x707ce8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_54 | StmtNode | store | 0x707cec | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x10000244, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x707cec | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x707cec | 29 |
| expr_59 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x707cec | 30 |
| expr_61 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x707cec | 31 |
| expr_63 | ExprNode | (unique, 0x10000244, 8) (unique, 0x48400, 8) | — | — |
| stmt_64 | StmtNode | store | 0x707cf0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024c, 8), (unique, 0x47c00, 4) | — | — |
| stmt_66 | StmtNode | store | 0x707cf0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x707cf0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x707cf0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x707cf0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x707cf0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x707cf0 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x707cf0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x707cf0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x707cf0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000024c, 8) (unique, 0xef00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x707cf0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x707cf0 | 43 |
| expr_87 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_88 | StmtNode | store | 0x707cf4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000264, 8), (unique, 0x47c00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x707cf4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x707cf4 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ec, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x707cf4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000264, 8) (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | store | 0x707cf8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x707cf8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x707cf8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x707cf8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x707cf8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000104, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x707cf8 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000274, 8) | — | — |
| stmt_108 | StmtNode | store | 0x707cfc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x707cfc | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x707cfc | 56 |
| expr_113 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x707cfc | 57 |
| expr_115 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x707cfc | 58 |
| expr_117 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x707d00 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x707d00 | 60 |
| expr_121 | ExprNode | None (ram, 0x707d0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | call | 0x707d08 | 61 |
| expr_123 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000284, 8), (unique, 0x1000028c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x707d08 | 62 |
| expr_125 | ExprNode | (unique, 0x10000284, 8) (unique, 0x48400, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x707d08 | 63 |
| expr_127 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x707d14 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | store | 0x707d1c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x10000294, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x707d1c | 66 |
| expr_133 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x936838, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x707d1c | 67 |
| expr_135 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x707d1c | 68 |
| expr_137 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x707d1c | 69 |
| expr_139 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000024, 8) | — | — |
| stmt_140 | StmtNode | load | 0x707d20 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x707d20 | 71 |
| expr_143 | ExprNode | (unique, 0x10000134, 8) (unique, 0x48700, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x707d20 | 72 |
| expr_145 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000134, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x707d20 | 73 |
| expr_147 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x707d20 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f4, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x707d24 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x707d24 | 76 |
| expr_153 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x707d24 | 77 |
| expr_155 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x707d24 | 78 |
| expr_157 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000014c, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x707d24 | 79 |
| expr_159 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000029c, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x707d24 | 80 |
| expr_161 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000204, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x707d24 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a4, 8) | — | — |
| stmt_164 | StmtNode | load | 0x707d28 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ac, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x707d28 | 83 |
| expr_167 | ExprNode | (unique, 0x10000234, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x707d28 | 84 |
| expr_169 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x10000234, 8) | — | — |
| stmt_170 | StmtNode | store | 0x707d2c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b4, 8), (unique, 0x48000, 4) | — | — |
| stmt_172 | StmtNode | store | 0x707d2c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x707d2c | 87 |
| expr_175 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x707d2c | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000015c, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x707d2c | 89 |
| expr_179 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x707d2c | 90 |
| expr_181 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x707d2c | 91 |
| expr_183 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x707d2c | 92 |
| expr_185 | ExprNode | (unique, 0x100002b4, 8) (unique, 0xef00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x707d2c | 93 |
| expr_187 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x10000174, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x707d2c | 94 |
| expr_189 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x707d30 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x707d30 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x707d30 | 97 |
| expr_195 | ExprNode | (unique, 0x1000018c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x707d30 | 98 |
| expr_197 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x707d30 | 99 |
| expr_199 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x10000214, 8) | — | — |
| stmt_200 | StmtNode | store | 0x707d34 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x707d34 | 101 |
| expr_203 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x707d34 | 102 |
| expr_205 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x707d34 | 103 |
| expr_207 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x707d34 | 104 |
| expr_209 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x707d34 | 105 |
| expr_211 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x707d34 | 106 |
| expr_213 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002dc, 8) | — | — |
| stmt_214 | StmtNode | return | 0x707d4c | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (unique, 0x100002e4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x707d4c | 108 |
| expr_217 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x707ca8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x707cac | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x707cac | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x707cac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x707cac | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 5 | 0x707cb0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x707cb0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 7 | 0x707cb0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x707cb0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x707cb4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x707cb4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 11 | 0x707cb4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x707cb4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x707cb8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x707cb8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 15 | 0x707cb8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x707cb8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 17 | 0x707cc0 | (register, 0x4048, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4048, 8) | (unique, 0x48000, 4) | inferred |
| 18 | 0x707cc0 | (register, 0x4048, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4048, 8) | (unique, 0x48000, 4) | inferred |
| 19 | 0x707ccc | (unique, 0x10000094, 8) = ptrsub((unique, 0x48700, 8), (const, 0x4, 8)) | (unique, 0x10000094, 8) | (unique, 0x48700, 8), (const, 0x4, 8) | inferred |
| 20 | 0x707ccc | (unique, 0x23700, 8) = ptradd((unique, 0x10000094, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000094, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 21 | 0x707cd0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x707ce8 | *((unique, 0x100001b4, 8)) = (unique, 0x1000023c, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x1000023c, 8) | exact |
| 23 | 0x707ce8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936688, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936688, 8) | inferred |
| 24 | 0x707ce8 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x707ce8 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 26 | 0x707ce8 | (unique, 0x1000023c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000023c, 8) | (unique, 0x1000001c, 8) | inferred |
| 27 | 0x707cec | *((unique, 0x100001bc, 8)) = (unique, 0x10000244, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x10000244, 8) | exact |
| 28 | 0x707cec | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x707cec | (unique, 0x100000b4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x707cec | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 31 | 0x707cec | (unique, 0x10000244, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000244, 8) | (unique, 0x48400, 8) | inferred |
| 32 | 0x707cf0 | *((unique, 0x1000024c, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024c, 8), (unique, 0x47c00, 4) | exact |
| 33 | 0x707cf0 | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 34 | 0x707cf0 | (unique, 0x100000bc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x707cf0 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 36 | 0x707cf0 | (unique, 0x100000d4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 37 | 0x707cf0 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 38 | 0x707cf0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 39 | 0x707cf0 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 40 | 0x707cf0 | (unique, 0x1000025c, 8) = (unique, 0x10000254, 8) + (const, 0x4, 8) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0x4, 8) | exact |
| 41 | 0x707cf0 | (unique, 0x1000024c, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000024c, 8) | (unique, 0xef00, 8) | inferred |
| 42 | 0x707cf0 | (unique, 0x10000254, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x10000254, 8) | (unique, 0x100001cc, 8) | inferred |
| 43 | 0x707cf0 | (unique, 0x73e00, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000025c, 8) | inferred |
| 44 | 0x707cf4 | *((unique, 0x10000264, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000264, 8), (unique, 0x47c00, 4) | exact |
| 45 | 0x707cf4 | (unique, 0x100000ec, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 46 | 0x707cf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ec, 8), (const, 0x10, 8) | inferred |
| 47 | 0x707cf4 | (unique, 0x10000264, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000264, 8) | (unique, 0xc000, 8) | inferred |
| 48 | 0x707cf8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 49 | 0x707cf8 | (unique, 0x100000fc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 50 | 0x707cf8 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x10, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x10, 8) | inferred |
| 51 | 0x707cf8 | (unique, 0x10000274, 8) = (unique, 0x1000026c, 8) + (const, 0x4, 8) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (const, 0x4, 8) | exact |
| 52 | 0x707cf8 | (unique, 0x1000026c, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000104, 8) | inferred |
| 53 | 0x707cf8 | (unique, 0xbc00, 8) = cast((unique, 0x10000274, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000274, 8) | inferred |
| 54 | 0x707cfc | *((unique, 0x1000027c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x0, 1) | exact |
| 55 | 0x707cfc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 56 | 0x707cfc | (unique, 0x1000011c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x707cfc | (unique, 0x100001dc, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 58 | 0x707cfc | (unique, 0x1000027c, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x1000027c, 8) | (unique, 0x100001dc, 8) | inferred |
| 59 | 0x707d00 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 60 | 0x707d00 | if ((unique, 0x31600, 1)) goto (ram, 0x707d0c, 1) |  | (ram, 0x707d0c, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x707d08 | (ram, 0x325aa0, 8)((unique, 0x10000284, 8), (unique, 0x1000028c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000284, 8), (unique, 0x1000028c, 8) | inferred |
| 62 | 0x707d08 | (unique, 0x10000284, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000284, 8) | (unique, 0x48400, 8) | inferred |
| 63 | 0x707d08 | (unique, 0x1000028c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000028c, 8) | (register, 0x4008, 8) | inferred |
| 64 | 0x707d14 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x707d1c | *((unique, 0x100001e4, 8)) = (unique, 0x10000294, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x10000294, 8) | exact |
| 66 | 0x707d1c | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x936838, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x936838, 8) | inferred |
| 67 | 0x707d1c | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x707d1c | (unique, 0x100001e4, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 69 | 0x707d1c | (unique, 0x10000294, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000024, 8) | inferred |
| 70 | 0x707d20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x707d20 | (unique, 0x10000134, 8) = ptrsub((unique, 0x48700, 8), (const, 0x4, 8)) | (unique, 0x10000134, 8) | (unique, 0x48700, 8), (const, 0x4, 8) | inferred |
| 72 | 0x707d20 | (unique, 0x100001ec, 8) = ptradd((unique, 0x10000134, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000134, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 73 | 0x707d20 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 74 | 0x707d20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f4, 8), (const, 0x8, 8) | inferred |
| 75 | 0x707d24 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 76 | 0x707d24 | (unique, 0x10000144, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 77 | 0x707d24 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 78 | 0x707d24 | (unique, 0x10000204, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x8, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000014c, 8), (const, 0x8, 8) | inferred |
| 79 | 0x707d24 | (unique, 0x100002a4, 8) = (unique, 0x1000029c, 8) + (const, 0x4, 8) | (unique, 0x100002a4, 8) | (unique, 0x1000029c, 8), (const, 0x4, 8) | exact |
| 80 | 0x707d24 | (unique, 0x1000029c, 8) = cast((unique, 0x10000204, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000204, 8) | inferred |
| 81 | 0x707d24 | (unique, 0xc000, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a4, 8) | inferred |
| 82 | 0x707d28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ac, 8) | exact |
| 83 | 0x707d28 | (unique, 0x10000234, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 84 | 0x707d28 | (unique, 0x100002ac, 8) = cast((unique, 0x10000234, 8)) | (unique, 0x100002ac, 8) | (unique, 0x10000234, 8) | inferred |
| 85 | 0x707d2c | *((unique, 0x100002b4, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b4, 8), (unique, 0x48000, 4) | exact |
| 86 | 0x707d2c | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 87 | 0x707d2c | (unique, 0x1000015c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 88 | 0x707d2c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000015c, 8), (const, 0x10, 8) | inferred |
| 89 | 0x707d2c | (unique, 0x1000016c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 90 | 0x707d2c | (unique, 0x10000174, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x10, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0x10, 8) | inferred |
| 91 | 0x707d2c | (unique, 0x100002c4, 8) = (unique, 0x100002bc, 8) + (const, 0x4, 8) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (const, 0x4, 8) | exact |
| 92 | 0x707d2c | (unique, 0x100002b4, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002b4, 8) | (unique, 0xef00, 8) | inferred |
| 93 | 0x707d2c | (unique, 0x100002bc, 8) = cast((unique, 0x10000174, 8)) | (unique, 0x100002bc, 8) | (unique, 0x10000174, 8) | inferred |
| 94 | 0x707d2c | (unique, 0x73e00, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002c4, 8) | inferred |
| 95 | 0x707d30 | *((unique, 0x100002cc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002cc, 8), (const, 0x0, 1) | exact |
| 96 | 0x707d30 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 97 | 0x707d30 | (unique, 0x1000018c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 98 | 0x707d30 | (unique, 0x10000214, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 99 | 0x707d30 | (unique, 0x100002cc, 8) = cast((unique, 0x10000214, 8)) | (unique, 0x100002cc, 8) | (unique, 0x10000214, 8) | inferred |
| 100 | 0x707d34 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 101 | 0x707d34 | (unique, 0x10000194, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 102 | 0x707d34 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 103 | 0x707d34 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 104 | 0x707d34 | (unique, 0x100002dc, 8) = (unique, 0x100002d4, 8) + (const, 0x4, 8) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x4, 8) | exact |
| 105 | 0x707d34 | (unique, 0x100002d4, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0x100002d4, 8) | (unique, 0x1000021c, 8) | inferred |
| 106 | 0x707d34 | (unique, 0xcb00, 8) = cast((unique, 0x100002dc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002dc, 8) | inferred |
| 107 | 0x707d4c | return (unique, 0x100002e4, 8) |  | (const, 0x0, 8), (unique, 0x100002e4, 8) | inferred |
| 108 | 0x707d4c | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x707c88\n0x707d00"]
    BB1["Block 1\n0x707d04\n0x707d08"]
    BB2["Block 2\n0x707d0c\n0x707d4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707c88 | 0x707d00 | 0 | 2 |
| 1 | 0x707d04 | 0x707d08 | 1 | 1 |
| 2 | 0x707d0c | 0x707d4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x707c88\n0x707d03"]
    BB1["Block 1\n0x707d04\n0x707d0b"]
    BB2["Block 2\n0x707d0c\n0x707d4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x707c88 | 0x707d03 | 31 |
| 1 | 0x707d04 | 0x707d0b | 2 |
| 2 | 0x707d0c | 0x707d4f | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDrivePointRoute * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0x1000024c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000264, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000027c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100001e4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002b4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100002cc, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002e4 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x707ca8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x707cd0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x707d08` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880ac0` | — | — | INDIRECTION | No | Yes |
| `0x8f2550` | — | — | DATA | No | Yes |
| `0x936920` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexDrivePointRoute::CreateFirstSubTask | CTaskComplexDrivePointRoute | WRITE | Yes | Yes |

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
