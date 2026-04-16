# Function: `Clone`

> **Qualified Name:** `CTaskComplexWalkRoundCar::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7211f0` |
| **Signature** | `CTask * Clone(CTaskComplexWalkRoundCar * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundCar` |
| **Class** | `CTaskComplexWalkRoundCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x7211f0` .. `0x7212b3` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:442
DWARF DIE: f5ba1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexWalkRoundCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7211f0
 * Qualified namespace: CTaskComplexWalkRoundCar
 * Class / struct (namespace): CTaskComplexWalkRoundCar
 * Signature: CTask * Clone(CTaskComplexWalkRoundCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: operator_new @ 0x325760 | CPointRoute
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: byte | byte
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: _func_int * * | _func_int
 * TYPE: typedef int8 char | typedef int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:442
   DWARF DIE: f5ba1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexWalkRoundCar * this) */

CTask * __thiscall CTaskComplexWalkRoundCar::Clone(CTaskComplexWalkRoundCar *this)

{
  int8 iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  CTaskComplex *this_00;
  _func_int **pp_Var6;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x70);
  iVar1 = this->m_iMoveState;
  this_01 = this->m_pVehicle;
  bVar2 = this->field_0x19;
  bVar3 = this->field_0x1a;
                    /* Begin: inline void CTaskComplexWalkRoundCar(CTaskComplexWalkRoundCar * this,
                       int iMoveState, CVector * vTargetPos, CVehicle * pVehicle, bool
                       bGoingForDoor, int iForceThisDirectionRoundCar) */
  CTaskComplex::CTaskComplex(this_00);
  bVar4 = *(byte *)((long)&this_00[1].super_CTask._vptr_CTask + 1);
  bVar5 = *(byte *)((long)&this_00[1].super_CTask._vptr_CTask + 2);
  *(int8 *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexWalkRoundCar_00937c78;
  *(byte *)((long)&this_00[1].super_CTask._vptr_CTask + 2) = bVar5 & 0xf0 | bVar3 & 0xf;
  *(byte *)((long)&this_00[1].super_CTask._vptr_CTask + 1) = bVar4 & 0xfc | bVar2 & 1;
  *(RwReal *)((long)&this_00[1].super_CTask.m_pParent + 4) = (this->m_vTargetPos).super_RwV3d.z;
  *(undefined8 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) =
       *(undefined8 *)&(this->m_vTargetPos).super_RwV3d;
  this_00[1].m_pSubTask = (CTask *)this_01;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].m_pSubTask = 0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
  *(undefined4 *)&this_00[4].super_CTask.m_pParent = 0xffffffff;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&this_00[1].m_pSubTask);
  }
  pp_Var6 = CPointRoute::operator_new(100);
  *(undefined4 *)pp_Var6 = 0;
  this_00[2].super_CTask._vptr_CTask = pp_Var6;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72120c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x721210` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x721210` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x721214` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x721214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x721218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x721218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72121c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x72121c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x721224` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x721230` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x721230` | **PTRADD** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x721230` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x721230` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x721230` | **INT_ADD** | `(unique, 0x10000235, 8)` | `(unique, 0x1000022d, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x721230` | **CAST** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 16 | `0x721230` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 17 | `0x721234` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x721234` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x721234` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x721234` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x721234` | **INT_ADD** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x2, 8)` | Integer addition |
| 22 | `0x721234` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 23 | `0x721234` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 24 | `0x721238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 25 | `0x721238` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x721238` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x721238` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x721238` | **CAST** | `(unique, 0x1000024d, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 29 | `0x721240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8), (unique, 0x10000255, 8)` | Store value to memory address |
| 30 | `0x721240` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x937c78, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x721240` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x721240` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x721240` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 34 | `0x721248` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 35 | `0x721248` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 36 | `0x721248` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000002c, 1), (unique, 0x1000002d, 1)` | Bitwise OR |
| 37 | `0x72124c` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 38 | `0x72124c` | **INT_AND** | `(unique, 0x10000033, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 39 | `0x72124c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000033, 1), (unique, 0x10000034, 1)` | Bitwise OR |
| 40 | `0x721250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 41 | `0x721250` | **PTRADD** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x721250` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x721250` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x721250` | **INT_ADD** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0x2, 8)` | Integer addition |
| 45 | `0x721250` | **CAST** | `(unique, 0x1000025d, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 46 | `0x721250` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 47 | `0x721254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 48 | `0x721254` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x721254` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x721254` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x721254` | **INT_ADD** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0x1, 8)` | Integer addition |
| 52 | `0x721254` | **CAST** | `(unique, 0x1000026d, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 53 | `0x721254` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 54 | `0x721258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x721258` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x721258` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x721258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x721264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 59 | `0x721264` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x721264` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x721264` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100000f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x721264` | **INT_ADD** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x721264` | **CAST** | `(unique, 0x1000027d, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 64 | `0x721264` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 65 | `0x721268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 66 | `0x721268` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x721268` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x721268` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 69 | `0x72126c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 70 | `0x72126c` | **PTRADD** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x72126c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x72126c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x72126c` | **INT_ADD** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (const, 0x4, 8)` | Integer addition |
| 74 | `0x72126c` | **CAST** | `(unique, 0x10000295, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 75 | `0x72126c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| 76 | `0x721270` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100002a5, 8)` | Store value to memory address |
| 77 | `0x721270` | **PTRADD** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x721270` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000012d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x721270` | **CAST** | `(unique, 0x100002a5, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 80 | `0x721274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 2)` | Store value to memory address |
| 81 | `0x721274` | **PTRADD** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x721274` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x721274` | **CAST** | `(unique, 0x100002ad, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 84 | `0x721278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x721278` | **PTRADD** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x721278` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x721278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000155, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x72127c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 89 | `0x72127c` | **PTRADD** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x72127c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x72127c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x72127c` | **CAST** | `(unique, 0x100002b5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 93 | `0x721280` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x721280` | **CBRANCH** | `` | `(ram, 0x72128c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x721288` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002bd, 8), (unique, 0x100002c5, 8)` | Direct function call |
| 96 | `0x721288` | **CAST** | `(unique, 0x100002bd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 97 | `0x721288` | **CAST** | `(unique, 0x100002c5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 98 | `0x721290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325760, 8), (const, 0x64, 8)` | Direct function call |
| 99 | `0x721294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x721294` | **CAST** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 101 | `0x721298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8), (register, 0x4000, 8)` | Store value to memory address |
| 102 | `0x721298` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x721298` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x721298` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x72129c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 106 | `0x7212b0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002d5, 8)` | Return from current function |
| 107 | `0x7212b0` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 299 | 323 | 24 |
| this_01 | (register, 0x40a0, 8) | ? | — | 41 | 378 | 337 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 55 | 87 | 32 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 58 | 79 | 21 |
| this_00 | (register, 0x4000, 8) | ? | — | 36 | 338 | 302 |
| pp_Var6 | (register, 0x4000, 8) | ? | — | 127 | 380 | 253 |
| iVar1 | (unique, 0x4a100, 1) | ? | — | 38 | 62 | 24 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 43 | 85 | 42 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 46 | 77 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundCar * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 39

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7211f0 | — |
| block_1 | BlockNode | B1 | 0x721284 | — |
| block_2 | BlockNode | B2 | 0x72128c | — |
| stmt_0 | StmtNode | call | 0x72120c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x721210 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x721210 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x721214 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x721214 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x721218 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x721218 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_14 | StmtNode | load | 0x72121c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72121c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_18 | StmtNode | call | 0x721224 | 9 |
| expr_19 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x721230 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x721230 | 11 |
| expr_23 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x721230 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x721230 | 13 |
| expr_27 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x721230 | 14 |
| expr_29 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000022d, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x721230 | 15 |
| expr_31 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x721230 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000235, 8) | — | — |
| stmt_34 | StmtNode | load | 0x721234 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x721234 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x721234 | 19 |
| expr_39 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x721234 | 20 |
| expr_41 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x721234 | 21 |
| expr_43 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x721234 | 22 |
| expr_45 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x721234 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000245, 8) | — | — |
| stmt_48 | StmtNode | store | 0x721238 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x721238 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x721238 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x721238 | 27 |
| expr_55 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x721238 | 28 |
| expr_57 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_58 | StmtNode | store | 0x721240 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b5, 8), (unique, 0x10000255, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x721240 | 30 |
| expr_61 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x937c78, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x721240 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x721240 | 32 |
| expr_65 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x721240 | 33 |
| expr_67 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x721248 | 34 |
| expr_69 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x721248 | 35 |
| expr_71 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x721248 | 36 |
| expr_73 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000002c, 1), (unique, 0x1000002d, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x72124c | 37 |
| expr_75 | ExprNode | (unique, 0x10000034, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x72124c | 38 |
| expr_77 | ExprNode | (unique, 0x10000033, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x72124c | 39 |
| expr_79 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000033, 1), (unique, 0x10000034, 1) | — | — |
| stmt_80 | StmtNode | store | 0x721250 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x721250 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x721250 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x721250 | 43 |
| expr_87 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x721250 | 44 |
| expr_89 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x721250 | 45 |
| expr_91 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x721250 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000265, 8) | — | — |
| stmt_94 | StmtNode | store | 0x721254 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x721254 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x721254 | 49 |
| expr_99 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x721254 | 50 |
| expr_101 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x721254 | 51 |
| expr_103 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x721254 | 52 |
| expr_105 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x721254 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000275, 8) | — | — |
| stmt_108 | StmtNode | load | 0x721258 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x721258 | 55 |
| expr_111 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x721258 | 56 |
| expr_113 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x721258 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001dd, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | store | 0x721264 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x721264 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x721264 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x721264 | 61 |
| expr_123 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100000f5, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x721264 | 62 |
| expr_125 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x721264 | 63 |
| expr_127 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x100001ed, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x721264 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000285, 8) | — | — |
| stmt_130 | StmtNode | load | 0x721268 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000028d, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x721268 | 66 |
| expr_133 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x721268 | 67 |
| expr_135 | ExprNode | (unique, 0x1000010d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x721268 | 68 |
| expr_137 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_138 | StmtNode | store | 0x72126c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72126c | 70 |
| expr_141 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72126c | 71 |
| expr_143 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72126c | 72 |
| expr_145 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72126c | 73 |
| expr_147 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72126c | 74 |
| expr_149 | ExprNode | (unique, 0x10000295, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x72126c | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000029d, 8) | — | — |
| stmt_152 | StmtNode | store | 0x721270 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100002a5, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x721270 | 77 |
| expr_155 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x721270 | 78 |
| expr_157 | ExprNode | (register, 0x4008, 8) (unique, 0x1000012d, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x721270 | 79 |
| expr_159 | ExprNode | (unique, 0x100002a5, 8) (register, 0x40a0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x721274 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x721274 | 81 |
| expr_163 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x721274 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013d, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x721274 | 83 |
| expr_167 | ExprNode | (unique, 0x100002ad, 8) (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | store | 0x721278 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x721278 | 85 |
| expr_171 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x721278 | 86 |
| expr_173 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x721278 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000155, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | store | 0x72127c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b5, 8), (const, 0xffffffff, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x72127c | 89 |
| expr_179 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72127c | 90 |
| expr_181 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72127c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016d, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x72127c | 92 |
| expr_185 | ExprNode | (unique, 0x100002b5, 8) (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x721280 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x721280 | 94 |
| expr_189 | ExprNode | None (ram, 0x72128c, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | call | 0x721288 | 95 |
| expr_191 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002bd, 8), (unique, 0x100002c5, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x721288 | 96 |
| expr_193 | ExprNode | (unique, 0x100002bd, 8) (register, 0x40a0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x721288 | 97 |
| expr_195 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4008, 8) | — | — |
| stmt_196 | StmtNode | call | 0x721290 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x325760, 8), (const, 0x64, 8) | — | — |
| stmt_198 | StmtNode | store | 0x721294 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x721294 | 100 |
| expr_201 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | store | 0x721298 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021d, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x721298 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x721298 | 103 |
| expr_207 | ExprNode | (unique, 0x10000185, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x721298 | 104 |
| expr_209 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72129c | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | return | 0x7212b0 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (unique, 0x100002d5, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7212b0 | 107 |
| expr_215 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72120c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x721210 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x721210 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x721214 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x721214 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x721218 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x721218 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 7 | 0x72121c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x72121c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 9 | 0x721224 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x721230 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x721230 | (unique, 0x10000065, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 12 | 0x721230 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 13 | 0x721230 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 14 | 0x721230 | (unique, 0x10000235, 8) = (unique, 0x1000022d, 8) + (const, 0x1, 8) | (unique, 0x10000235, 8) | (unique, 0x1000022d, 8), (const, 0x1, 8) | exact |
| 15 | 0x721230 | (unique, 0x1000022d, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000018d, 8) | inferred |
| 16 | 0x721230 | (unique, 0xbc00, 8) = cast((unique, 0x10000235, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000235, 8) | inferred |
| 17 | 0x721234 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x721234 | (unique, 0x1000007d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x721234 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 20 | 0x721234 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 21 | 0x721234 | (unique, 0x10000245, 8) = (unique, 0x1000023d, 8) + (const, 0x2, 8) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x2, 8) | exact |
| 22 | 0x721234 | (unique, 0x1000023d, 8) = cast((unique, 0x1000019d, 8)) | (unique, 0x1000023d, 8) | (unique, 0x1000019d, 8) | inferred |
| 23 | 0x721234 | (unique, 0xbc00, 8) = cast((unique, 0x10000245, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000245, 8) | inferred |
| 24 | 0x721238 | *((unique, 0x1000024d, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024d, 8), (unique, 0x4a100, 1) | exact |
| 25 | 0x721238 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x721238 | (unique, 0x1000009d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x721238 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x721238 | (unique, 0x1000024d, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100001ad, 8) | inferred |
| 29 | 0x721240 | *((unique, 0x100001b5, 8)) = (unique, 0x10000255, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b5, 8), (unique, 0x10000255, 8) | exact |
| 30 | 0x721240 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x937c78, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x937c78, 8) | inferred |
| 31 | 0x721240 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x721240 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 33 | 0x721240 | (unique, 0x10000255, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000003d, 8) | inferred |
| 34 | 0x721248 | (unique, 0x1000002d, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x1000002d, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 35 | 0x721248 | (unique, 0x1000002c, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 36 | 0x721248 | (unique, 0x74700, 1) = int_or((unique, 0x1000002c, 1), (unique, 0x1000002d, 1)) | (unique, 0x74700, 1) | (unique, 0x1000002c, 1), (unique, 0x1000002d, 1) | inferred |
| 37 | 0x72124c | (unique, 0x10000034, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000034, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 38 | 0x72124c | (unique, 0x10000033, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x10000033, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 39 | 0x72124c | (unique, 0x74700, 1) = int_or((unique, 0x10000033, 1), (unique, 0x10000034, 1)) | (unique, 0x74700, 1) | (unique, 0x10000033, 1), (unique, 0x10000034, 1) | inferred |
| 40 | 0x721250 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 41 | 0x721250 | (unique, 0x100000ad, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 42 | 0x721250 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 43 | 0x721250 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 44 | 0x721250 | (unique, 0x10000265, 8) = (unique, 0x1000025d, 8) + (const, 0x2, 8) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0x2, 8) | exact |
| 45 | 0x721250 | (unique, 0x1000025d, 8) = cast((unique, 0x100001bd, 8)) | (unique, 0x1000025d, 8) | (unique, 0x100001bd, 8) | inferred |
| 46 | 0x721250 | (unique, 0xbc00, 8) = cast((unique, 0x10000265, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000265, 8) | inferred |
| 47 | 0x721254 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 48 | 0x721254 | (unique, 0x100000c5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 49 | 0x721254 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 50 | 0x721254 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 51 | 0x721254 | (unique, 0x10000275, 8) = (unique, 0x1000026d, 8) + (const, 0x1, 8) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0x1, 8) | exact |
| 52 | 0x721254 | (unique, 0x1000026d, 8) = cast((unique, 0x100001cd, 8)) | (unique, 0x1000026d, 8) | (unique, 0x100001cd, 8) | inferred |
| 53 | 0x721254 | (unique, 0xbc00, 8) = cast((unique, 0x10000275, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000275, 8) | inferred |
| 54 | 0x721258 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x721258 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 56 | 0x721258 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 57 | 0x721258 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001dd, 8), (const, 0x8, 8) | inferred |
| 58 | 0x721264 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 59 | 0x721264 | (unique, 0x100000ed, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 60 | 0x721264 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 61 | 0x721264 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x8, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100000f5, 8), (const, 0x8, 8) | inferred |
| 62 | 0x721264 | (unique, 0x10000285, 8) = (unique, 0x1000027d, 8) + (const, 0x4, 8) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x4, 8) | exact |
| 63 | 0x721264 | (unique, 0x1000027d, 8) = cast((unique, 0x100001ed, 8)) | (unique, 0x1000027d, 8) | (unique, 0x100001ed, 8) | inferred |
| 64 | 0x721264 | (unique, 0xc000, 8) = cast((unique, 0x10000285, 8)) | (unique, 0xc000, 8) | (unique, 0x10000285, 8) | inferred |
| 65 | 0x721268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 66 | 0x721268 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 67 | 0x721268 | (unique, 0x1000010d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x721268 | (unique, 0x1000028d, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x1000028d, 8) | (unique, 0x1000010d, 8) | inferred |
| 69 | 0x72126c | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 70 | 0x72126c | (unique, 0x10000115, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 71 | 0x72126c | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 72 | 0x72126c | (unique, 0x100001fd, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 73 | 0x72126c | (unique, 0x1000029d, 8) = (unique, 0x10000295, 8) + (const, 0x4, 8) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (const, 0x4, 8) | exact |
| 74 | 0x72126c | (unique, 0x10000295, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0x10000295, 8) | (unique, 0x100001fd, 8) | inferred |
| 75 | 0x72126c | (unique, 0xcb00, 8) = cast((unique, 0x1000029d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000029d, 8) | inferred |
| 76 | 0x721270 | *((register, 0x4008, 8)) = (unique, 0x100002a5, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100002a5, 8) | exact |
| 77 | 0x721270 | (unique, 0x1000012d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 78 | 0x721270 | (register, 0x4008, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x1000012d, 8), (const, 0x10, 8) | inferred |
| 79 | 0x721270 | (unique, 0x100002a5, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002a5, 8) | (register, 0x40a0, 8) | inferred |
| 80 | 0x721274 | *((unique, 0x100002ad, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 2) | exact |
| 81 | 0x721274 | (unique, 0x1000013d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 82 | 0x721274 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013d, 8), (const, 0x10, 8) | inferred |
| 83 | 0x721274 | (unique, 0x100002ad, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002ad, 8) | (unique, 0xbe00, 8) | inferred |
| 84 | 0x721278 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 85 | 0x721278 | (unique, 0x1000014d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 86 | 0x721278 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 87 | 0x721278 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000155, 8), (const, 0x8, 8) | inferred |
| 88 | 0x72127c | *((unique, 0x100002b5, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b5, 8), (const, 0xffffffff, 4) | exact |
| 89 | 0x72127c | (unique, 0x10000165, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 90 | 0x72127c | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 91 | 0x72127c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016d, 8), (const, 0x8, 8) | inferred |
| 92 | 0x72127c | (unique, 0x100002b5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002b5, 8) | (unique, 0xc000, 8) | inferred |
| 93 | 0x721280 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 94 | 0x721280 | if ((unique, 0x31600, 1)) goto (ram, 0x72128c, 1) |  | (ram, 0x72128c, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x721288 | (ram, 0x325aa0, 8)((unique, 0x100002bd, 8), (unique, 0x100002c5, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002bd, 8), (unique, 0x100002c5, 8) | inferred |
| 96 | 0x721288 | (unique, 0x100002bd, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002bd, 8) | (register, 0x40a0, 8) | inferred |
| 97 | 0x721288 | (unique, 0x100002c5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002c5, 8) | (register, 0x4008, 8) | inferred |
| 98 | 0x721290 | (register, 0x4000, 8) = (ram, 0x325760, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x325760, 8), (const, 0x64, 8) | inferred |
| 99 | 0x721294 | *((unique, 0x100002cd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x0, 4) | exact |
| 100 | 0x721294 | (unique, 0x100002cd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x721298 | *((unique, 0x1000021d, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021d, 8), (register, 0x4000, 8) | exact |
| 102 | 0x721298 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 103 | 0x721298 | (unique, 0x10000185, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 104 | 0x721298 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 105 | 0x72129c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x7212b0 | return (unique, 0x100002d5, 8) |  | (const, 0x0, 8), (unique, 0x100002d5, 8) | inferred |
| 107 | 0x7212b0 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7211f0\n0x721280"]
    BB1["Block 1\n0x721284\n0x721288"]
    BB2["Block 2\n0x72128c\n0x7212b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7211f0 | 0x721280 | 0 | 2 |
| 1 | 0x721284 | 0x721288 | 1 | 1 |
| 2 | 0x72128c | 0x7212b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7211f0\n0x721283"]
    BB1["Block 1\n0x721284\n0x72128b"]
    BB2["Block 2\n0x72128c\n0x7212b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7211f0 | 0x721283 | 37 |
| 1 | 0x721284 | 0x72128b | 2 |
| 2 | 0x72128c | 0x7212b3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000024d, 8) |
| global_write | addr: (unique, 0x100001b5, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100002ad, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002b5, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325760, 8) |
| global_write | addr: (unique, 0x100002cd, 8) |
| global_write | addr: (unique, 0x1000021d, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002d5 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x72120c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x721224` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x721288` | No | Yes | RegisterReference |
| `operator_new` | `CPointRoute` | `0x325760` | `0x721290` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881d58` | — | — | INDIRECTION | No | Yes |
| `0x8f70f0` | — | — | DATA | No | Yes |
| `0x937c88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexWalkRoundCar::Clone | CTaskComplexWalkRoundCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundCar`

```mermaid
classDiagram
    class CTaskComplexWalkRoundCar {
        CTaskComplex super_CTaskComplex
        int8 m_iMoveState
        uint8:1 m_bGoingForDoor
        uint8:1 m_bNewVehicle
        int8:4 m_iDirectionGoingRoundCar
        CreateTask()
        SetNewVehicle()
        CTaskComplexWalkRoundCar()
        GoingForDoor()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c68`
