# Function: `Clone`

> **Qualified Name:** `CTaskComplexDrivePointRoute::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70c4fc` |
| **Signature** | `CTask * Clone(CTaskComplexDrivePointRoute * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDrivePointRoute` |
| **Class** | `CTaskComplexDrivePointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x70c4fc` .. `0x70c5bb` |

## Function Metadata

**Comment:**

TaskCar.h:1773
DWARF DIE: f0d009
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexDrivePointRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70c4fc
 * Qualified namespace: CTaskComplexDrivePointRoute
 * Class / struct (namespace): CTaskComplexDrivePointRoute
 * Signature: CTask * Clone(CTaskComplexDrivePointRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * TYPE: undefined8 * | undefined8
 * TYPE: CVector * | CVector
 * TYPE: CTask * | CTask
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CTaskComplexDrivePointRoute * | CTaskComplexDrivePointRoute
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1773
   DWARF DIE: f0d009
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexDrivePointRoute * this) */

CTask * __thiscall CTaskComplexDrivePointRoute::Clone(CTaskComplexDrivePointRoute *this)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  CVehicle *pCVar5;
  CPointRoute *pCVar6;
  int iVar7;
  int iVar8;
  CTaskComplex *this_00;
  CTask *pCVar9;
  long lVar10;
  undefined8 *puVar11;
  CVector *pCVar12;
  
  this_00 = CTask::operator_new(0x40);
  pCVar5 = this->m_pVehicle;
  pCVar6 = this->m_pRoute;
  fVar1 = this->m_fCruiseSpeed;
  iVar3 = this->m_iMode;
  iVar2 = this->m_iDesiredCarModel;
  fVar4 = this->m_fTargetRadius;
  iVar7 = this->m_iDrivingStyle;
                    /* Begin: inline void CTaskComplexDrivePointRoute(CTaskComplexDrivePointRoute *
                       this, CVehicle * pVehicle, CPointRoute * route, float fCruiseSpeed, int
                       iMode, int iDesiredCarModel, float fTargetRadius, int iDrivingStyle) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pCVar5;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexDrivePointRoute_009368c8;
  pCVar9 = CPointRoute::operator_new(100);
                    /* Begin: inline void CPointRoute(CPointRoute * this, CPointRoute * src)
                       Begin: inline void From(CPointRoute * this, CPointRoute * src)
                       Unresolved local var: int i@[???] */
  iVar8 = pCVar6->m_iRouteSize;
  *(int *)&pCVar9->_vptr_CTask = iVar8;
  if (0 < iVar8) {
    lVar10 = 0;
    puVar11 = (undefined8 *)((long)&pCVar9->_vptr_CTask + 4);
    pCVar12 = pCVar6->m_routePoints;
    do {
      lVar10 = lVar10 + 1;
      *(RwReal *)(puVar11 + 1) = (pCVar12->super_RwV3d).z;
      *puVar11 = *(undefined8 *)&pCVar12->super_RwV3d;
      puVar11 = (undefined8 *)((long)puVar11 + 0xc);
      pCVar12 = pCVar12 + 1;
    } while (lVar10 < *(int *)&pCVar9->_vptr_CTask);
  }
  this_00[1].super_CTask.m_pParent = pCVar9;
  *(float *)&this_00[1].m_pSubTask = fVar1;
  *(int *)((long)&this_00[1].m_pSubTask + 4) = iVar3;
  *(int *)&this_00[2].super_CTask._vptr_CTask = iVar2;
  *(float *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = fVar4;
  *(int *)&this_00[2].super_CTask.m_pParent = iVar7;
  *(undefined4 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70c51c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1 | `0x70c520` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x70c520` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x70c520` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70c520` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70c524` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 6 | `0x70c524` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x70c524` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70c524` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70c528` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 10 | `0x70c528` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 11 | `0x70c528` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70c528` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70c52c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x70c52c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70c534` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x70c544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x100001f0, 8)` | Store value to memory address |
| 17 | `0x70c544` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x70c544` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70c544` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70c544` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 21 | `0x70c54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (unique, 0x100001f8, 8)` | Store value to memory address |
| 22 | `0x70c54c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x9368c8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70c54c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70c54c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70c54c` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 26 | `0x70c550` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 27 | `0x70c554` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 28 | `0x70c554` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70c55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000200, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 30 | `0x70c55c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x70c55c` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 32 | `0x70c560` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 33 | `0x70c560` | **CBRANCH** | `` | `(ram, 0x70c590, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x70c564` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x70c568` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70c568` | **INT_ADD** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x70c568` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 38 | `0x70c568` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 39 | `0x70c56c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70c56c` | **COPY** | `(unique, 0x100001d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x70c56c` | **COPY** | `(unique, 0x100001e0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 42 | `0x70c570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x70c570` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x70c570` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100001d0, 8), (unique, 0x100001d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x70c570` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100001e0, 8), (unique, 0x100001e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x70c570` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x70c570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x70c574` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 49 | `0x70c578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000218, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x70c578` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x70c578` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 52 | `0x70c57c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000220, 8)` | Load value from memory address |
| 53 | `0x70c57c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x70c57c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70c57c` | **CAST** | `(unique, 0x10000220, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 56 | `0x70c580` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4058, 8)` | Store value to memory address |
| 57 | `0x70c580` | **INT_ADD** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0xc, 8)` | Integer addition |
| 58 | `0x70c580` | **CAST** | `(unique, 0x10000228, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 59 | `0x70c580` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000230, 8)` | Type cast without changing bit representation |
| 60 | `0x70c584` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 61 | `0x70c584` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x70c584` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x70c584` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 64 | `0x70c58c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 65 | `0x70c58c` | **CBRANCH** | `` | `(ram, 0x70c570, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x70c58c` | **COPY** | `(unique, 0x100001d8, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 67 | `0x70c58c` | **COPY** | `(unique, 0x100001e8, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 68 | `0x70c590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 69 | `0x70c590` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x70c590` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x70c590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x70c594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000240, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 73 | `0x70c594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 74 | `0x70c594` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x70c594` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x70c594` | **PTRADD** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x70c594` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x70c594` | **INT_ADD** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0x4, 8)` | Integer addition |
| 79 | `0x70c594` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 80 | `0x70c594` | **CAST** | `(unique, 0x10000248, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 81 | `0x70c594` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 82 | `0x70c598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 83 | `0x70c598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 84 | `0x70c598` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x70c598` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x70c598` | **PTRADD** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x70c598` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x70c598` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x70c598` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x70c598` | **INT_ADD** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0x4, 8)` | Integer addition |
| 91 | `0x70c598` | **CAST** | `(unique, 0x10000258, 8)` | `(unique, 0x100001a0, 8)` | Type cast without changing bit representation |
| 92 | `0x70c598` | **CAST** | `(unique, 0x10000260, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 93 | `0x70c598` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000268, 8)` | Type cast without changing bit representation |
| 94 | `0x70c59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 95 | `0x70c59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x70c59c` | **PTRADD** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x70c59c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x70c59c` | **PTRADD** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x70c59c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x70c59c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000150, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x70c59c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000168, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x70c59c` | **INT_ADD** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0x4, 8)` | Integer addition |
| 103 | `0x70c59c` | **CAST** | `(unique, 0x10000270, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 104 | `0x70c59c` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 105 | `0x70c59c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000280, 8)` | Type cast without changing bit representation |
| 106 | `0x70c5a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 107 | `0x70c5b8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000288, 8)` | Return from current function |
| 108 | `0x70c5b8` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar11 | (unique, 0x100001d0, 8) | ? | — | 289 | 403 | 114 |
| puVar11 | (unique, 0x100001d8, 8) | ? | — | 289 | 404 | 115 |
| puVar11 | (register, 0x4048, 8) | ? | — | 136 | 414 | 278 |
| pCVar12 | (unique, 0x100001e0, 8) | ? | — | 294 | 405 | 111 |
| pCVar12 | (unique, 0x100001e8, 8) | ? | — | 294 | 406 | 112 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 294 | 370 | 76 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 85 | 372 | 287 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 124 | 284 | 160 |
| lVar10 | (register, 0x4040, 8) | ? | — | 124 | 284 | 160 |
| lVar10 | (register, 0x4040, 8) | ? | — | 103 | 284 | 181 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 87 | 101 | 14 |
| this_00 | (register, 0x4000, 8) | ? | — | 40 | 389 | 349 |
| pCVar6 | (unique, 0x48700, 8) | ? | — | 44 | 365 | 321 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 64 | 169 | 105 |
| this | (register, 0x4000, 8) | ? | — | 351 | 357 | 6 |
| fVar4 | (unique, 0x48000, 4) | ? | — | 59 | 164 | 105 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 42 | 407 | 365 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 56 | 162 | 106 |
| iVar3 | (unique, 0x48000, 4) | ? | — | 51 | 158 | 107 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 48 | 156 | 108 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDrivePointRoute * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar11 | (register, 0x4048, 8) | 0x70c570 | PTRADD@0x70c578, CAST@0x70c580, STORE@0x70c580 |
| pCVar12 | (register, 0x4050, 8) | 0x70c570 | PTRSUB@0x70c570, PTRADD@0x70c57c, PTRSUB@0x70c57c |
| lVar10 | (register, 0x4040, 8) | 0x70c570 | INT_ADD@0x70c574 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 65

## Decompiler AST

Nodes: 223 | Edges: 222

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70c4fc | — |
| block_1 | BlockNode | B1 | 0x70c564 | — |
| block_2 | BlockNode | B2 | 0x70c570 | — |
| block_3 | BlockNode | B3 | 0x70c590 | — |
| stmt_0 | StmtNode | call | 0x70c51c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70c520 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x70c520 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70c520 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70c520 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x70c524 | 5 |
| expr_11 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x70c524 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70c524 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70c524 | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | load | 0x70c528 | 9 |
| expr_19 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | load | 0x70c528 | 10 |
| expr_21 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70c528 | 11 |
| expr_23 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70c528 | 12 |
| expr_25 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_26 | StmtNode | load | 0x70c52c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70c52c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | call | 0x70c534 | 15 |
| expr_31 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x70c544 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x100001f0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70c544 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70c544 | 18 |
| expr_37 | ExprNode | (unique, 0x10000070, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70c544 | 19 |
| expr_39 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70c544 | 20 |
| expr_41 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x48400, 8) | — | — |
| stmt_42 | StmtNode | store | 0x70c54c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (unique, 0x100001f8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70c54c | 22 |
| expr_45 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x9368c8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70c54c | 23 |
| expr_47 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70c54c | 24 |
| expr_49 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70c54c | 25 |
| expr_51 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000028, 8) | — | — |
| stmt_52 | StmtNode | call | 0x70c550 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_54 | StmtNode | load | 0x70c554 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70c554 | 28 |
| expr_57 | ExprNode | (unique, 0x10000080, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x70c55c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000200, 8), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x70c55c | 30 |
| expr_61 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70c55c | 31 |
| expr_63 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000088, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70c560 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x70c560 | 33 |
| expr_67 | ExprNode | None (ram, 0x70c590, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x70c564 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70c568 | 35 |
| expr_71 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70c568 | 36 |
| expr_73 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70c568 | 37 |
| expr_75 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000090, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70c568 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000210, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70c56c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x48700, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70c56c | 40 |
| expr_81 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70c56c | 41 |
| expr_83 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | load | 0x70c570 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70c570 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70c570 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (unique, 0x100001d0, 8), (unique, 0x100001d8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70c570 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (unique, 0x100001e0, 8), (unique, 0x100001e8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70c570 | 46 |
| expr_93 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70c570 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70c574 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | store | 0x70c578 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000218, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x70c578 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70c578 | 51 |
| expr_103 | ExprNode | (unique, 0x10000218, 8) (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | load | 0x70c57c | 52 |
| expr_105 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000220, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70c57c | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70c57c | 54 |
| expr_109 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70c57c | 55 |
| expr_111 | ExprNode | (unique, 0x10000220, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_112 | StmtNode | store | 0x70c580 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70c580 | 57 |
| expr_115 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0xc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70c580 | 58 |
| expr_117 | ExprNode | (unique, 0x10000228, 8) (register, 0x4048, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70c580 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x10000230, 8) | — | — |
| stmt_120 | StmtNode | load | 0x70c584 | 60 |
| expr_121 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70c584 | 61 |
| expr_123 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x70c584 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70c584 | 63 |
| expr_127 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70c58c | 64 |
| expr_129 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x70c58c | 65 |
| expr_131 | ExprNode | None (ram, 0x70c570, 1), (unique, 0x2400, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x70c58c | 66 |
| expr_133 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70c58c | 67 |
| expr_135 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4050, 8) | — | — |
| stmt_136 | StmtNode | store | 0x70c590 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70c590 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70c590 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70c590 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x70c594 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000240, 8), (unique, 0x47c00, 4) | — | — |
| stmt_146 | StmtNode | store | 0x70c594 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x70c594 | 74 |
| expr_149 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70c594 | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f8, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70c594 | 76 |
| expr_153 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70c594 | 77 |
| expr_155 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x70c594 | 78 |
| expr_157 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70c594 | 79 |
| expr_159 | ExprNode | (unique, 0x10000240, 8) (unique, 0xef00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x70c594 | 80 |
| expr_161 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000110, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x70c594 | 81 |
| expr_163 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000250, 8) | — | — |
| stmt_164 | StmtNode | store | 0x70c598 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000258, 8), (unique, 0x47c00, 4) | — | — |
| stmt_166 | StmtNode | store | 0x70c598 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x70c598 | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x70c598 | 85 |
| expr_171 | ExprNode | (unique, 0x10000128, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x70c598 | 86 |
| expr_173 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70c598 | 87 |
| expr_175 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70c598 | 88 |
| expr_177 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x70c598 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x70c598 | 90 |
| expr_181 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70c598 | 91 |
| expr_183 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100001a0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70c598 | 92 |
| expr_185 | ExprNode | (unique, 0x10000260, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x70c598 | 93 |
| expr_187 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000268, 8) | — | — |
| stmt_188 | StmtNode | store | 0x70c59c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | store | 0x70c59c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x70c59c | 96 |
| expr_193 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x70c59c | 97 |
| expr_195 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x70c59c | 98 |
| expr_197 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x70c59c | 99 |
| expr_199 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x70c59c | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000150, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x70c59c | 101 |
| expr_203 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000168, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x70c59c | 102 |
| expr_205 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000278, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x70c59c | 103 |
| expr_207 | ExprNode | (unique, 0x10000270, 8) (unique, 0xef00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x70c59c | 104 |
| expr_209 | ExprNode | (unique, 0x10000278, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x70c59c | 105 |
| expr_211 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000280, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x70c5a0 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | return | 0x70c5b8 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (unique, 0x10000288, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x70c5b8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70c51c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 1 | 0x70c520 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x70c520 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x70c520 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x70c520 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x70c524 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 6 | 0x70c524 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x70c524 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x70c524 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x70c528 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 10 | 0x70c528 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 11 | 0x70c528 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x70c528 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 13 | 0x70c52c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x70c52c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x70c534 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x70c544 | *((unique, 0x10000178, 8)) = (unique, 0x100001f0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x100001f0, 8) | exact |
| 17 | 0x70c544 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x70c544 | (unique, 0x10000070, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 19 | 0x70c544 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 20 | 0x70c544 | (unique, 0x100001f0, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100001f0, 8) | (unique, 0x48400, 8) | inferred |
| 21 | 0x70c54c | *((unique, 0x10000180, 8)) = (unique, 0x100001f8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (unique, 0x100001f8, 8) | exact |
| 22 | 0x70c54c | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x9368c8, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x9368c8, 8) | inferred |
| 23 | 0x70c54c | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70c54c | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70c54c | (unique, 0x100001f8, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000028, 8) | inferred |
| 26 | 0x70c550 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 27 | 0x70c554 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 28 | 0x70c554 | (unique, 0x10000080, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 29 | 0x70c55c | *((unique, 0x10000200, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000200, 8), (unique, 0x48f00, 4) | exact |
| 30 | 0x70c55c | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x70c55c | (unique, 0x10000200, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000088, 8) | inferred |
| 32 | 0x70c560 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 33 | 0x70c560 | if ((unique, 0x2400, 1)) goto (ram, 0x70c590, 1) |  | (ram, 0x70c590, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x70c564 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x70c568 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x70c568 | (unique, 0x10000210, 8) = (unique, 0x10000208, 8) + (const, 0x4, 8) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x4, 8) | exact |
| 37 | 0x70c568 | (unique, 0x10000208, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000090, 8) | inferred |
| 38 | 0x70c568 | (unique, 0x23700, 8) = cast((unique, 0x10000210, 8)) | (unique, 0x23700, 8) | (unique, 0x10000210, 8) | inferred |
| 39 | 0x70c56c | (unique, 0x23700, 8) = ptrsub((unique, 0x48700, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x48700, 8), (const, 0x4, 8) | inferred |
| 40 | 0x70c56c | (unique, 0x100001d0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001d0, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x70c56c | (unique, 0x100001e0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001e0, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x70c570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x70c570 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x70c570 | (register, 0x4048, 8) = phi((unique, 0x100001d0, 8), (unique, 0x100001d8, 8)) | (register, 0x4048, 8) | (unique, 0x100001d0, 8), (unique, 0x100001d8, 8) | inferred |
| 45 | 0x70c570 | (register, 0x4050, 8) = phi((unique, 0x100001e0, 8), (unique, 0x100001e8, 8)) | (register, 0x4050, 8) | (unique, 0x100001e0, 8), (unique, 0x100001e8, 8) | inferred |
| 46 | 0x70c570 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 47 | 0x70c570 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 48 | 0x70c574 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 49 | 0x70c578 | *((unique, 0x10000218, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000218, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x70c578 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 51 | 0x70c578 | (unique, 0x10000218, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000218, 8) | (unique, 0xc000, 8) | inferred |
| 52 | 0x70c57c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000220, 8) | exact |
| 53 | 0x70c57c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 54 | 0x70c57c | (unique, 0x100000c8, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 55 | 0x70c57c | (unique, 0x10000220, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x10000220, 8) | (unique, 0x100000c8, 8) | inferred |
| 56 | 0x70c580 | *((register, 0x4048, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4058, 8) | exact |
| 57 | 0x70c580 | (unique, 0x10000230, 8) = (unique, 0x10000228, 8) + (const, 0xc, 8) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0xc, 8) | exact |
| 58 | 0x70c580 | (unique, 0x10000228, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000228, 8) | (register, 0x4048, 8) | inferred |
| 59 | 0x70c580 | (register, 0x4048, 8) = cast((unique, 0x10000230, 8)) | (register, 0x4048, 8) | (unique, 0x10000230, 8) | inferred |
| 60 | 0x70c584 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 61 | 0x70c584 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 62 | 0x70c584 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x70c584 | (unique, 0x10000238, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x10000238, 8) | (unique, 0x100000d8, 8) | inferred |
| 64 | 0x70c58c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 65 | 0x70c58c | if ((unique, 0x2400, 1)) goto (ram, 0x70c570, 1) |  | (ram, 0x70c570, 1), (unique, 0x2400, 1) | inferred |
| 66 | 0x70c58c | (unique, 0x100001d8, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001d8, 8) | (register, 0x4048, 8) | inferred |
| 67 | 0x70c58c | (unique, 0x100001e8, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001e8, 8) | (register, 0x4050, 8) | inferred |
| 68 | 0x70c590 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 69 | 0x70c590 | (unique, 0x100000e0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 70 | 0x70c590 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x70c590 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 72 | 0x70c594 | *((unique, 0x10000240, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000240, 8), (unique, 0x47c00, 4) | exact |
| 73 | 0x70c594 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 74 | 0x70c594 | (unique, 0x100000f8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 75 | 0x70c594 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f8, 8), (const, 0x10, 8) | inferred |
| 76 | 0x70c594 | (unique, 0x10000108, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 77 | 0x70c594 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x10, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x10, 8) | inferred |
| 78 | 0x70c594 | (unique, 0x10000250, 8) = (unique, 0x10000248, 8) + (const, 0x4, 8) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0x4, 8) | exact |
| 79 | 0x70c594 | (unique, 0x10000240, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000240, 8) | (unique, 0xef00, 8) | inferred |
| 80 | 0x70c594 | (unique, 0x10000248, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000110, 8) | inferred |
| 81 | 0x70c594 | (unique, 0x73e00, 8) = cast((unique, 0x10000250, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000250, 8) | inferred |
| 82 | 0x70c598 | *((unique, 0x10000258, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (unique, 0x47c00, 4) | exact |
| 83 | 0x70c598 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 84 | 0x70c598 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 85 | 0x70c598 | (unique, 0x10000128, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 86 | 0x70c598 | (unique, 0x10000130, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 87 | 0x70c598 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 88 | 0x70c598 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 89 | 0x70c598 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 90 | 0x70c598 | (unique, 0x10000268, 8) = (unique, 0x10000260, 8) + (const, 0x4, 8) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0x4, 8) | exact |
| 91 | 0x70c598 | (unique, 0x10000258, 8) = cast((unique, 0x100001a0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100001a0, 8) | inferred |
| 92 | 0x70c598 | (unique, 0x10000260, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x10000260, 8) | (unique, 0x100001a8, 8) | inferred |
| 93 | 0x70c598 | (unique, 0x73e00, 8) = cast((unique, 0x10000268, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000268, 8) | inferred |
| 94 | 0x70c59c | *((unique, 0x10000270, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (unique, 0x48f00, 4) | exact |
| 95 | 0x70c59c | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 96 | 0x70c59c | (unique, 0x10000148, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 97 | 0x70c59c | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 98 | 0x70c59c | (unique, 0x10000160, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 99 | 0x70c59c | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 100 | 0x70c59c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000150, 8), (const, 0x8, 8) | inferred |
| 101 | 0x70c59c | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x8, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000168, 8), (const, 0x8, 8) | inferred |
| 102 | 0x70c59c | (unique, 0x10000280, 8) = (unique, 0x10000278, 8) + (const, 0x4, 8) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (const, 0x4, 8) | exact |
| 103 | 0x70c59c | (unique, 0x10000270, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000270, 8) | (unique, 0xef00, 8) | inferred |
| 104 | 0x70c59c | (unique, 0x10000278, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0x10000278, 8) | (unique, 0x100001c0, 8) | inferred |
| 105 | 0x70c59c | (unique, 0x73e00, 8) = cast((unique, 0x10000280, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000280, 8) | inferred |
| 106 | 0x70c5a0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x70c5b8 | return (unique, 0x10000288, 8) |  | (const, 0x0, 8), (unique, 0x10000288, 8) | inferred |
| 108 | 0x70c5b8 | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x70c4fc\n0x70c560"]
    BB1["Block 1\n0x70c564\n0x70c56c"]
    BB2["Block 2\n0x70c570\n0x70c58c"]
    BB3["Block 3\n0x70c590\n0x70c5b8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70c4fc | 0x70c560 | 0 | 2 |
| 1 | 0x70c564 | 0x70c56c | 1 | 1 |
| 2 | 0x70c570 | 0x70c58c | 2 | 2 |
| 3 | 0x70c590 | 0x70c5b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x70c4fc\n0x70c563"]
    BB1["Block 1\n0x70c564\n0x70c56f"]
    BB2["Block 2\n0x70c570\n0x70c58f"]
    BB3["Block 3\n0x70c590\n0x70c5bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70c4fc | 0x70c563 | 26 |
| 1 | 0x70c564 | 0x70c56f | 3 |
| 2 | 0x70c570 | 0x70c58f | 8 |
| 3 | 0x70c590 | 0x70c5bb | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDrivePointRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x10000200, 8) |
| global_write | addr: (unique, 0x10000218, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000240, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000258, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000270, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000288 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x70c51c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70c534` | No | Yes | CTaskComplex |
| `operator_new` | `CPointRoute` | `0x325760` | `0x70c550` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880de8` | — | — | INDIRECTION | No | Yes |
| `0x8f31e0` | — | — | DATA | No | Yes |
| `0x9368d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexDrivePointRoute::Clone | CTaskComplexDrivePointRoute | WRITE | Yes | Yes |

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
