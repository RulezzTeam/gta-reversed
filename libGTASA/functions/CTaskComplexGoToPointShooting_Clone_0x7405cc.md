# Function: `Clone`

> **Qualified Name:** `CTaskComplexGoToPointShooting::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7405cc` |
| **Signature** | `CTask * Clone(CTaskComplexGoToPointShooting * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointShooting` |
| **Class** | `CTaskComplexGoToPointShooting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x7405cc` .. `0x7406df` |

## Function Metadata

**Comment:**

TaskGoTo.h:338
DWARF DIE: fd1abb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGoToPointShooting * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7405cc
 * Qualified namespace: CTaskComplexGoToPointShooting
 * Class / struct (namespace): CTaskComplexGoToPointShooting
 * Signature: CTask * Clone(CTaskComplexGoToPointShooting * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CTask * * | CTask
 * TYPE: byte | byte
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskComplexGoToPointShooting * | CTaskComplexGoToPointShooting
 * TYPE: CVector * | CVector
 */

/* TaskGoTo.h:338
   DWARF DIE: fd1abb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGoToPointShooting * this) */

CTask * __thiscall CTaskComplexGoToPointShooting::Clone(CTaskComplexGoToPointShooting *this)

{
  CVector *pCVar1;
  RwReal RVar2;
  RwReal RVar3;
  int iVar4;
  RwReal RVar5;
  byte bVar6;
  CTaskComplex *this_00;
  CTask **ppAddress;
  float *pfVar7;
  CEntity *this_01;
  float fVar8;
  float fVar9;
  
  this_00 = CTask::operator_new(0x50);
  iVar4 = (this->super_CTaskComplexGoToPointAiming).m_iMoveState;
  this_01 = (this->super_CTaskComplexGoToPointAiming).m_pAimEntity;
  RVar2 = (this->super_CTaskComplexGoToPointAiming).m_vecAimPos.super_RwV3d.x;
  RVar3 = (this->super_CTaskComplexGoToPointAiming).m_vecAimPos.super_RwV3d.y;
  RVar5 = (this->super_CTaskComplexGoToPointAiming).m_vecAimPos.super_RwV3d.z;
  fVar8 = (this->super_CTaskComplexGoToPointAiming).m_fMoveTargetRadius;
  fVar9 = (this->super_CTaskComplexGoToPointAiming).m_fSlowDownDistance;
  pCVar1 = &(this->super_CTaskComplexGoToPointAiming).m_vecMovePos;
                    /* Begin: inline void
                       CTaskComplexGoToPointShooting(CTaskComplexGoToPointShooting * this, int
                       iMoveState, CVector * vecMovePos, CEntity * pAimEntity, CVector vecAimPos,
                       float fTargetRadius, float fSlowDownDistance)
                       Begin: inline void CTaskComplexGoToPointAiming(CTaskComplexGoToPointAiming *
                       this, int iMoveState, CVector * vecMovePos, CEntity * pAimEntity, CVector
                       vecAimPos, float fTargetRadius, float fSlowDownDistance) */
  CTaskComplex::CTaskComplex(this_00);
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar4;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexGoToPointAiming_00939140;
  ppAddress = &this_00[1].super_CTask.m_pParent;
  *ppAddress = (CTask *)this_01;
  *(RwReal *)&this_00[1].m_pSubTask = RVar2;
  *(RwReal *)((long)&this_00[1].m_pSubTask + 4) = RVar3;
  *(RwReal *)&this_00[2].super_CTask._vptr_CTask = RVar5;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)ppAddress);
  }
  pfVar7 = (float *)((long)&this_00[2].super_CTask._vptr_CTask + 4);
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAiming * this, CVector *
                       vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  if ((((*pfVar7 != (pCVar1->super_RwV3d).x) ||
       (*(float *)&this_00[2].super_CTask.m_pParent !=
        (this->super_CTaskComplexGoToPointAiming).m_vecMovePos.super_RwV3d.y)) ||
      (*(float *)((long)&this_00[2].super_CTask.m_pParent + 4) !=
       (this->super_CTaskComplexGoToPointAiming).m_vecMovePos.super_RwV3d.z)) ||
     ((*(float *)&this_00[2].m_pSubTask != fVar8 ||
      (*(float *)((long)&this_00[2].m_pSubTask + 4) != fVar9)))) {
    *(RwReal *)((long)&this_00[2].super_CTask.m_pParent + 4) =
         (this->super_CTaskComplexGoToPointAiming).m_vecMovePos.super_RwV3d.z;
    RVar2 = (pCVar1->super_RwV3d).y;
    pfVar7[0] = (pCVar1->super_RwV3d).x;
    pfVar7[1] = RVar2;
    bVar6 = *(byte *)&this_00[3].super_CTask._vptr_CTask;
    *(float *)&this_00[2].m_pSubTask = fVar8;
    *(float *)((long)&this_00[2].m_pSubTask + 4) = fVar9;
    *(byte *)&this_00[3].super_CTask._vptr_CTask = bVar6 | 1;
  }
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexGoToPointAiming_00939ba8;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7405f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x7405f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x7405f4` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7405f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7405f8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7405f8` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7405f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7405fc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 8 | `0x7405fc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x7405fc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7405fc` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7405fc` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7405fc` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7405fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000006e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7405fc` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000086, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7405fc` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7405fc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000035b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x740600` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x740600` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x740600` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000096, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x740600` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x740600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x740604` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 23 | `0x740604` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x740604` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x740604` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x740604` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a6, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x740604` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b6, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x74060c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x74060c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c6, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x740610` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x740620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x740620` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x740620` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x740620` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x740620` | **CAST** | `(unique, 0x1000040b, 8)` | `(unique, 0x100002ae, 8)` | Type cast without changing bit representation |
| 36 | `0x740628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b6, 8), (unique, 0x10000413, 8)` | Store value to memory address |
| 37 | `0x740628` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x939140, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x740628` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x740628` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x740628` | **CAST** | `(unique, 0x10000413, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 41 | `0x74062c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000041b, 8)` | Store value to memory address |
| 42 | `0x74062c` | **PTRADD** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x74062c` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x74062c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x74062c` | **CAST** | `(unique, 0x1000041b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 46 | `0x740630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000423, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 47 | `0x740630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 48 | `0x740630` | **PTRADD** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x740630` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000106, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x740630` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x740630` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x740630` | **INT_ADD** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x4, 8)` | Integer addition |
| 53 | `0x740630` | **CAST** | `(unique, 0x10000423, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 54 | `0x740630` | **CAST** | `(unique, 0x1000042b, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 55 | `0x740630` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000433, 8)` | Type cast without changing bit representation |
| 56 | `0x740634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 57 | `0x740634` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x740634` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x740634` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x740634` | **CAST** | `(unique, 0x1000043b, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 61 | `0x740638` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x740638` | **CBRANCH** | `` | `(ram, 0x740644, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x740640` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000443, 8)` | Direct function call |
| 64 | `0x740640` | **CAST** | `(unique, 0x10000443, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 65 | `0x740648` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 66 | `0x740648` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x740648` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x740648` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x740648` | **INT_ADD** | `(unique, 0x10000453, 8)` | `(unique, 0x1000044b, 8), (const, 0x4, 8)` | Integer addition |
| 70 | `0x740648` | **CAST** | `(unique, 0x1000044b, 8)` | `(unique, 0x100002ce, 8)` | Type cast without changing bit representation |
| 71 | `0x740648` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000453, 8)` | Type cast without changing bit representation |
| 72 | `0x74064c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002de, 8)` | Load value from memory address |
| 73 | `0x74064c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x74064c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x740650` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 76 | `0x740654` | **CBRANCH** | `` | `(ram, 0x740690, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 77 | `0x740658` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045b, 8)` | Load value from memory address |
| 78 | `0x740658` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x740658` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x740658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000166, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x740658` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 82 | `0x74065c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x74065c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x74065c` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x10000176, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x74065c` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x74065c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x740660` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 88 | `0x740664` | **CBRANCH** | `` | `(ram, 0x740690, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 89 | `0x740668` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x740668` | **PTRADD** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x740668` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x740668` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x1000018e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x740668` | **INT_ADD** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (const, 0x4, 8)` | Integer addition |
| 94 | `0x740668` | **CAST** | `(unique, 0x10000463, 8)` | `(unique, 0x100002fe, 8)` | Type cast without changing bit representation |
| 95 | `0x740668` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000046b, 8)` | Type cast without changing bit representation |
| 96 | `0x74066c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x74066c` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x74066c` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x1000019e, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x74066c` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x74066c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x740670` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 102 | `0x740674` | **CBRANCH** | `` | `(ram, 0x740690, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 103 | `0x740678` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000473, 8)` | Load value from memory address |
| 104 | `0x740678` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x740678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ae, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x740678` | **CAST** | `(unique, 0x10000473, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 107 | `0x74067c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point inequality comparison |
| 108 | `0x740680` | **CBRANCH** | `` | `(ram, 0x740690, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 109 | `0x740684` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x740684` | **PTRADD** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x740684` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001be, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x740684` | **INT_ADD** | `(unique, 0x10000483, 8)` | `(unique, 0x1000047b, 8), (const, 0x4, 8)` | Integer addition |
| 113 | `0x740684` | **CAST** | `(unique, 0x1000047b, 8)` | `(unique, 0x100001c6, 8)` | Type cast without changing bit representation |
| 114 | `0x740684` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000483, 8)` | Type cast without changing bit representation |
| 115 | `0x740688` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point inequality comparison |
| 116 | `0x74068c` | **CBRANCH** | `` | `(ram, 0x7406b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 117 | `0x740690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x740690` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x740690` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x100001d6, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x740690` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x740690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x740694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 123 | `0x740694` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x740694` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x740694` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x100001ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x740694` | **INT_ADD** | `(unique, 0x10000493, 8)` | `(unique, 0x1000048b, 8), (const, 0x4, 8)` | Integer addition |
| 127 | `0x740694` | **CAST** | `(unique, 0x1000048b, 8)` | `(unique, 0x1000032e, 8)` | Type cast without changing bit representation |
| 128 | `0x740694` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000493, 8)` | Type cast without changing bit representation |
| 129 | `0x740698` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x740698` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x740698` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x740698` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x740698` | **LOAD** | `(unique, 0x100003f3, 4)` | `(const, 0x1b1, 4), (unique, 0x100003db, 8)` | Load value from memory address |
| 134 | `0x740698` | **LOAD** | `(unique, 0x100003f7, 4)` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8)` | Load value from memory address |
| 135 | `0x74069c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fb, 8), (unique, 0x100003f3, 4)` | Store value to memory address |
| 136 | `0x74069c` | **PTRADD** | `(unique, 0x100003fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x74069c` | **PTRADD** | `(unique, 0x10000403, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x74069c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000403, 8), (unique, 0x100003f7, 4)` | Store value to memory address |
| 139 | `0x7406a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000049b, 8)` | Load value from memory address |
| 140 | `0x7406a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7406a0` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7406a0` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7406a0` | **CAST** | `(unique, 0x1000049b, 8)` | `(unique, 0x1000033e, 8)` | Type cast without changing bit representation |
| 144 | `0x7406a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8), (register, 0x5100, 4)` | Store value to memory address |
| 145 | `0x7406a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 146 | `0x7406a4` | **PTRADD** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7406a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000216, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7406a4` | **PTRADD** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x7406a4` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000226, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7406a4` | **INT_ADD** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004ab, 8), (const, 0x4, 8)` | Integer addition |
| 151 | `0x7406a4` | **CAST** | `(unique, 0x100004a3, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 152 | `0x7406a4` | **CAST** | `(unique, 0x100004ab, 8)` | `(unique, 0x1000022e, 8)` | Type cast without changing bit representation |
| 153 | `0x7406a4` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100004b3, 8)` | Type cast without changing bit representation |
| 154 | `0x7406a8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 155 | `0x7406ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 156 | `0x7406ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7406ac` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7406ac` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7406ac` | **CAST** | `(unique, 0x100004bb, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 160 | `0x7406b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 161 | `0x7406c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8), (unique, 0x100004c3, 8)` | Store value to memory address |
| 162 | `0x7406c0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0x939ba8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7406c0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7406c0` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7406c0` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 166 | `0x7406dc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100004cb, 8)` | Return from current function |
| 167 | `0x7406dc` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a8, 8) | ? | — | 49 | 761 | 712 |
| fVar8 | (register, 0x5100, 4) | ? | — | 62 | 548 | 486 |
| ppAddress | (register, 0x4008, 8) | ? | — | 100 | 766 | 666 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 116 | 768 | 652 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 242 | 558 | 316 |
| this_00 | (register, 0x4000, 8) | ? | — | 44 | 697 | 653 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 46 | 88 | 42 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 59 | 108 | 49 |
| fVar9 | (register, 0x5120, 4) | ? | — | 68 | 552 | 484 |
| this | (register, 0x4000, 8) | ? | — | 633 | 682 | 49 |
| RVar2 | (unique, 0x47c00, 4) | ? | — | 51 | 104 | 53 |
| RVar2 | (unique, 0x100003f7, 4) | ? | — | 755 | 758 | 3 |
| RVar3 | (unique, 0x48000, 4) | ? | — | 54 | 106 | 52 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 666 | 752 | 86 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointShooting * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 64

## Decompiler AST

Nodes: 346 | Edges: 345

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7405cc | — |
| block_1 | BlockNode | B1 | 0x74063c | — |
| block_2 | BlockNode | B2 | 0x740644 | — |
| block_3 | BlockNode | B3 | 0x740658 | — |
| block_4 | BlockNode | B4 | 0x740668 | — |
| block_5 | BlockNode | B5 | 0x740678 | — |
| block_6 | BlockNode | B6 | 0x740684 | — |
| block_7 | BlockNode | B7 | 0x740690 | — |
| block_8 | BlockNode | B8 | 0x7406b0 | — |
| stmt_0 | StmtNode | call | 0x7405f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7405f4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7405f4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7405f4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004e, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7405f8 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7405f8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7405f8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005e, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7405fc | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7405fc | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7405fc | 9 |
| expr_19 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7405fc | 10 |
| expr_21 | ExprNode | (unique, 0x1000007e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7405fc | 11 |
| expr_23 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7405fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7405fc | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000006e, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7405fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000086, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7405fc | 15 |
| expr_31 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7405fc | 16 |
| expr_33 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000035b, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x740600 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x740600 | 18 |
| expr_37 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x740600 | 19 |
| expr_39 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000096, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x740600 | 20 |
| expr_41 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x740600 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036b, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x740604 | 22 |
| expr_45 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_46 | StmtNode | load | 0x740604 | 23 |
| expr_47 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x740604 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x740604 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x740604 | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a6, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x740604 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b6, 8), (const, 0x44, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74060c | 28 |
| expr_57 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74060c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c6, 8), (const, 0x34, 8) | — | — |
| stmt_60 | StmtNode | call | 0x740610 | 30 |
| expr_61 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | store | 0x740620 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040b, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x740620 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x740620 | 33 |
| expr_67 | ExprNode | (unique, 0x100000de, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x740620 | 34 |
| expr_69 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x740620 | 35 |
| expr_71 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x100002ae, 8) | — | — |
| stmt_72 | StmtNode | store | 0x740628 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b6, 8), (unique, 0x10000413, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x740628 | 37 |
| expr_75 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x939140, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x740628 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x740628 | 39 |
| expr_79 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x740628 | 40 |
| expr_81 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_82 | StmtNode | store | 0x74062c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000041b, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74062c | 42 |
| expr_85 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74062c | 43 |
| expr_87 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74062c | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74062c | 45 |
| expr_91 | ExprNode | (unique, 0x1000041b, 8) (register, 0x40a8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x740630 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000423, 8), (unique, 0x47c00, 4) | — | — |
| stmt_94 | StmtNode | store | 0x740630 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x740630 | 48 |
| expr_97 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x740630 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000106, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x740630 | 50 |
| expr_101 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x740630 | 51 |
| expr_103 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x740630 | 52 |
| expr_105 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x740630 | 53 |
| expr_107 | ExprNode | (unique, 0x10000423, 8) (unique, 0xef00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x740630 | 54 |
| expr_109 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x740630 | 55 |
| expr_111 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000433, 8) | — | — |
| stmt_112 | StmtNode | store | 0x740634 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043b, 8), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x740634 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x740634 | 58 |
| expr_117 | ExprNode | (unique, 0x10000136, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x740634 | 59 |
| expr_119 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x740634 | 60 |
| expr_121 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x740638 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x740638 | 62 |
| expr_125 | ExprNode | None (ram, 0x740644, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x740640 | 63 |
| expr_127 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000443, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x740640 | 64 |
| expr_129 | ExprNode | (unique, 0x10000443, 8) (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | load | 0x740648 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x740648 | 66 |
| expr_133 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x740648 | 67 |
| expr_135 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x740648 | 68 |
| expr_137 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x740648 | 69 |
| expr_139 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000044b, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x740648 | 70 |
| expr_141 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x100002ce, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x740648 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x10000453, 8) | — | — |
| stmt_144 | StmtNode | load | 0x74064c | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002de, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x74064c | 73 |
| expr_147 | ExprNode | (unique, 0x10000156, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74064c | 74 |
| expr_149 | ExprNode | (unique, 0x100002de, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x740650 | 75 |
| expr_151 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x740654 | 76 |
| expr_153 | ExprNode | None (ram, 0x740690, 1), (register, 0x101, 1) | — | — |
| stmt_154 | StmtNode | load | 0x740658 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000045b, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x740658 | 78 |
| expr_157 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x740658 | 79 |
| expr_159 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x740658 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000166, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x740658 | 81 |
| expr_163 | ExprNode | (unique, 0x1000045b, 8) (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | load | 0x74065c | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x74065c | 83 |
| expr_167 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x74065c | 84 |
| expr_169 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x10000176, 8), (const, 0x34, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x74065c | 85 |
| expr_171 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x74065c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037b, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x740660 | 87 |
| expr_175 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x740664 | 88 |
| expr_177 | ExprNode | None (ram, 0x740690, 1), (register, 0x101, 1) | — | — |
| stmt_178 | StmtNode | load | 0x740668 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x740668 | 90 |
| expr_181 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x740668 | 91 |
| expr_183 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x740668 | 92 |
| expr_185 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x1000018e, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x740668 | 93 |
| expr_187 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000463, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x740668 | 94 |
| expr_189 | ExprNode | (unique, 0x10000463, 8) (unique, 0x100002fe, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x740668 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000046b, 8) | — | — |
| stmt_192 | StmtNode | load | 0x74066c | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x74066c | 97 |
| expr_195 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x74066c | 98 |
| expr_197 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x1000019e, 8), (const, 0x34, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x74066c | 99 |
| expr_199 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x74066c | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038b, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x740670 | 101 |
| expr_203 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x740674 | 102 |
| expr_205 | ExprNode | None (ram, 0x740690, 1), (register, 0x101, 1) | — | — |
| stmt_206 | StmtNode | load | 0x740678 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000473, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x740678 | 104 |
| expr_209 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x740678 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ae, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x740678 | 106 |
| expr_213 | ExprNode | (unique, 0x10000473, 8) (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x74067c | 107 |
| expr_215 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x740680 | 108 |
| expr_217 | ExprNode | None (ram, 0x740690, 1), (register, 0x101, 1) | — | — |
| stmt_218 | StmtNode | load | 0x740684 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x740684 | 110 |
| expr_221 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x740684 | 111 |
| expr_223 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100001be, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x740684 | 112 |
| expr_225 | ExprNode | (unique, 0x10000483, 8) (unique, 0x1000047b, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x740684 | 113 |
| expr_227 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x100001c6, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x740684 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000483, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x740688 | 115 |
| expr_231 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x74068c | 116 |
| expr_233 | ExprNode | None (ram, 0x7406b0, 1), (register, 0x101, 1) | — | — |
| stmt_234 | StmtNode | load | 0x740690 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x740690 | 118 |
| expr_237 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x740690 | 119 |
| expr_239 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x100001d6, 8), (const, 0x34, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x740690 | 120 |
| expr_241 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x1000031e, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x740690 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039b, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | store | 0x740694 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x740694 | 123 |
| expr_247 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x740694 | 124 |
| expr_249 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x740694 | 125 |
| expr_251 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100001ee, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x740694 | 126 |
| expr_253 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000048b, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x740694 | 127 |
| expr_255 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x1000032e, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x740694 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000493, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x740698 | 129 |
| expr_259 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x740698 | 130 |
| expr_261 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x740698 | 131 |
| expr_263 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x740698 | 132 |
| expr_265 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100003e3, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | load | 0x740698 | 133 |
| expr_267 | ExprNode | (unique, 0x100003f3, 4) (const, 0x1b1, 4), (unique, 0x100003db, 8) | — | — |
| stmt_268 | StmtNode | load | 0x740698 | 134 |
| expr_269 | ExprNode | (unique, 0x100003f7, 4) (const, 0x1b1, 4), (unique, 0x100003eb, 8) | — | — |
| stmt_270 | StmtNode | store | 0x74069c | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fb, 8), (unique, 0x100003f3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x74069c | 136 |
| expr_273 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x74069c | 137 |
| expr_275 | ExprNode | (unique, 0x10000403, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | store | 0x74069c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000403, 8), (unique, 0x100003f7, 4) | — | — |
| stmt_278 | StmtNode | load | 0x7406a0 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000049b, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7406a0 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7406a0 | 141 |
| expr_283 | ExprNode | (unique, 0x1000020e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7406a0 | 142 |
| expr_285 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7406a0 | 143 |
| expr_287 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x1000033e, 8) | — | — |
| stmt_288 | StmtNode | store | 0x7406a4 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a3, 8), (register, 0x5100, 4) | — | — |
| stmt_290 | StmtNode | store | 0x7406a4 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7406a4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7406a4 | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000216, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7406a4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7406a4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000226, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7406a4 | 150 |
| expr_301 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x100004ab, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7406a4 | 151 |
| expr_303 | ExprNode | (unique, 0x100004a3, 8) (unique, 0xef00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7406a4 | 152 |
| expr_305 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x1000022e, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7406a4 | 153 |
| expr_307 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004b3, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7406a8 | 154 |
| expr_309 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | store | 0x7406ac | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x59b00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7406ac | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7406ac | 157 |
| expr_315 | ExprNode | (unique, 0x10000246, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7406ac | 158 |
| expr_317 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7406ac | 159 |
| expr_319 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x10000346, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7406b8 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | store | 0x7406c0 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034e, 8), (unique, 0x100004c3, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7406c0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0x939ba8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7406c0 | 163 |
| expr_327 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7406c0 | 164 |
| expr_329 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x1000024e, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7406c0 | 165 |
| expr_331 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x10000046, 8) | — | — |
| stmt_332 | StmtNode | return | 0x7406dc | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (unique, 0x100004cb, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7406dc | 167 |
| expr_335 | ExprNode | (unique, 0x100004cb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7405f0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x7405f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x7405f4 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7405f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004e, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7405f8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7405f8 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7405f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005e, 8), (const, 0x20, 8) | inferred |
| 7 | 0x7405fc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 8 | 0x7405fc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x7405fc | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7405fc | (unique, 0x1000007e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7405fc | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7405fc | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7405fc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x1000006e, 8), (const, 0x28, 8) | inferred |
| 14 | 0x7405fc | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x28, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000086, 8), (const, 0x28, 8) | inferred |
| 15 | 0x7405fc | (unique, 0x1000035b, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7405fc | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000035b, 8), (const, 0x4, 8) | inferred |
| 17 | 0x740600 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x740600 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x740600 | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x28, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000096, 8), (const, 0x28, 8) | inferred |
| 20 | 0x740600 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 21 | 0x740600 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036b, 8), (const, 0x8, 8) | inferred |
| 22 | 0x740604 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 23 | 0x740604 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x740604 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x740604 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x740604 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a6, 8), (const, 0x40, 8) | inferred |
| 27 | 0x740604 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x44, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b6, 8), (const, 0x44, 8) | inferred |
| 28 | 0x74060c | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x74060c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c6, 8), (const, 0x34, 8) | inferred |
| 30 | 0x740610 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x740620 | *((unique, 0x1000040b, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040b, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x740620 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 33 | 0x740620 | (unique, 0x100000de, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x740620 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 35 | 0x740620 | (unique, 0x1000040b, 8) = cast((unique, 0x100002ae, 8)) | (unique, 0x1000040b, 8) | (unique, 0x100002ae, 8) | inferred |
| 36 | 0x740628 | *((unique, 0x100002b6, 8)) = (unique, 0x10000413, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b6, 8), (unique, 0x10000413, 8) | exact |
| 37 | 0x740628 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x939140, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x939140, 8) | inferred |
| 38 | 0x740628 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x740628 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 40 | 0x740628 | (unique, 0x10000413, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000003e, 8) | inferred |
| 41 | 0x74062c | *((register, 0x4008, 8)) = (unique, 0x1000041b, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000041b, 8) | exact |
| 42 | 0x74062c | (unique, 0x100000ee, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 43 | 0x74062c | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 44 | 0x74062c | (register, 0x4008, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 45 | 0x74062c | (unique, 0x1000041b, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000041b, 8) | (register, 0x40a8, 8) | inferred |
| 46 | 0x740630 | *((unique, 0x10000423, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000423, 8), (unique, 0x47c00, 4) | exact |
| 47 | 0x740630 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 48 | 0x740630 | (unique, 0x10000106, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 49 | 0x740630 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000106, 8), (const, 0x10, 8) | inferred |
| 50 | 0x740630 | (unique, 0x10000116, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 51 | 0x740630 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x10, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x10, 8) | inferred |
| 52 | 0x740630 | (unique, 0x10000433, 8) = (unique, 0x1000042b, 8) + (const, 0x4, 8) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x4, 8) | exact |
| 53 | 0x740630 | (unique, 0x10000423, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000423, 8) | (unique, 0xef00, 8) | inferred |
| 54 | 0x740630 | (unique, 0x1000042b, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0x1000042b, 8) | (unique, 0x1000011e, 8) | inferred |
| 55 | 0x740630 | (unique, 0x73e00, 8) = cast((unique, 0x10000433, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000433, 8) | inferred |
| 56 | 0x740634 | *((unique, 0x1000043b, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043b, 8), (unique, 0x48f00, 4) | exact |
| 57 | 0x740634 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 58 | 0x740634 | (unique, 0x10000136, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x740634 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 60 | 0x740634 | (unique, 0x1000043b, 8) = cast((unique, 0x100002c6, 8)) | (unique, 0x1000043b, 8) | (unique, 0x100002c6, 8) | inferred |
| 61 | 0x740638 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 62 | 0x740638 | if ((unique, 0x31600, 1)) goto (ram, 0x740644, 1) |  | (ram, 0x740644, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x740640 | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x10000443, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000443, 8) | inferred |
| 64 | 0x740640 | (unique, 0x10000443, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000443, 8) | (register, 0x4008, 8) | inferred |
| 65 | 0x740648 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 66 | 0x740648 | (unique, 0x1000013e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 67 | 0x740648 | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 68 | 0x740648 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 69 | 0x740648 | (unique, 0x10000453, 8) = (unique, 0x1000044b, 8) + (const, 0x4, 8) | (unique, 0x10000453, 8) | (unique, 0x1000044b, 8), (const, 0x4, 8) | exact |
| 70 | 0x740648 | (unique, 0x1000044b, 8) = cast((unique, 0x100002ce, 8)) | (unique, 0x1000044b, 8) | (unique, 0x100002ce, 8) | inferred |
| 71 | 0x740648 | (register, 0x4040, 8) = cast((unique, 0x10000453, 8)) | (register, 0x4040, 8) | (unique, 0x10000453, 8) | inferred |
| 72 | 0x74064c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002de, 8) | exact |
| 73 | 0x74064c | (unique, 0x10000156, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 74 | 0x74064c | (unique, 0x100002de, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 75 | 0x740650 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x740654 | if ((register, 0x101, 1)) goto (ram, 0x740690, 1) |  | (ram, 0x740690, 1), (register, 0x101, 1) | inferred |
| 77 | 0x740658 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000045b, 8) | exact |
| 78 | 0x740658 | (unique, 0x1000015e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 79 | 0x740658 | (unique, 0x10000166, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 80 | 0x740658 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000166, 8), (const, 0x8, 8) | inferred |
| 81 | 0x740658 | (unique, 0x1000045b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000045b, 8) | (unique, 0xc000, 8) | inferred |
| 82 | 0x74065c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x74065c | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x74065c | (unique, 0x100002ee, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x34, 8)) | (unique, 0x100002ee, 8) | (unique, 0x10000176, 8), (const, 0x34, 8) | inferred |
| 85 | 0x74065c | (unique, 0x1000037b, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 86 | 0x74065c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037b, 8), (const, 0x4, 8) | inferred |
| 87 | 0x740660 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x740664 | if ((register, 0x101, 1)) goto (ram, 0x740690, 1) |  | (ram, 0x740690, 1), (register, 0x101, 1) | inferred |
| 89 | 0x740668 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x740668 | (unique, 0x10000186, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 91 | 0x740668 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 92 | 0x740668 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x8, 8)) | (unique, 0x100002fe, 8) | (unique, 0x1000018e, 8), (const, 0x8, 8) | inferred |
| 93 | 0x740668 | (unique, 0x1000046b, 8) = (unique, 0x10000463, 8) + (const, 0x4, 8) | (unique, 0x1000046b, 8) | (unique, 0x10000463, 8), (const, 0x4, 8) | exact |
| 94 | 0x740668 | (unique, 0x10000463, 8) = cast((unique, 0x100002fe, 8)) | (unique, 0x10000463, 8) | (unique, 0x100002fe, 8) | inferred |
| 95 | 0x740668 | (unique, 0xc000, 8) = cast((unique, 0x1000046b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046b, 8) | inferred |
| 96 | 0x74066c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x74066c | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x74066c | (unique, 0x1000030e, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x34, 8)) | (unique, 0x1000030e, 8) | (unique, 0x1000019e, 8), (const, 0x34, 8) | inferred |
| 99 | 0x74066c | (unique, 0x1000038b, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 100 | 0x74066c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038b, 8), (const, 0x8, 8) | inferred |
| 101 | 0x740670 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x740674 | if ((register, 0x101, 1)) goto (ram, 0x740690, 1) |  | (ram, 0x740690, 1), (register, 0x101, 1) | inferred |
| 103 | 0x740678 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000473, 8) | exact |
| 104 | 0x740678 | (unique, 0x100001ae, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 105 | 0x740678 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ae, 8), (const, 0x10, 8) | inferred |
| 106 | 0x740678 | (unique, 0x10000473, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000473, 8) | (unique, 0xc000, 8) | inferred |
| 107 | 0x74067c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 108 | 0x740680 | if ((register, 0x101, 1)) goto (ram, 0x740690, 1) |  | (ram, 0x740690, 1), (register, 0x101, 1) | inferred |
| 109 | 0x740684 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x740684 | (unique, 0x100001be, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 111 | 0x740684 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x10, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100001be, 8), (const, 0x10, 8) | inferred |
| 112 | 0x740684 | (unique, 0x10000483, 8) = (unique, 0x1000047b, 8) + (const, 0x4, 8) | (unique, 0x10000483, 8) | (unique, 0x1000047b, 8), (const, 0x4, 8) | exact |
| 113 | 0x740684 | (unique, 0x1000047b, 8) = cast((unique, 0x100001c6, 8)) | (unique, 0x1000047b, 8) | (unique, 0x100001c6, 8) | inferred |
| 114 | 0x740684 | (unique, 0xc000, 8) = cast((unique, 0x10000483, 8)) | (unique, 0xc000, 8) | (unique, 0x10000483, 8) | inferred |
| 115 | 0x740688 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 116 | 0x74068c | if ((register, 0x101, 1)) goto (ram, 0x7406b0, 1) |  | (ram, 0x7406b0, 1), (register, 0x101, 1) | inferred |
| 117 | 0x740690 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x740690 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x740690 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x34, 8)) | (unique, 0x1000031e, 8) | (unique, 0x100001d6, 8), (const, 0x34, 8) | inferred |
| 120 | 0x740690 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 121 | 0x740690 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039b, 8), (const, 0x8, 8) | inferred |
| 122 | 0x740694 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 123 | 0x740694 | (unique, 0x100001e6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 124 | 0x740694 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 125 | 0x740694 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x8, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100001ee, 8), (const, 0x8, 8) | inferred |
| 126 | 0x740694 | (unique, 0x10000493, 8) = (unique, 0x1000048b, 8) + (const, 0x4, 8) | (unique, 0x10000493, 8) | (unique, 0x1000048b, 8), (const, 0x4, 8) | exact |
| 127 | 0x740694 | (unique, 0x1000048b, 8) = cast((unique, 0x1000032e, 8)) | (unique, 0x1000048b, 8) | (unique, 0x1000032e, 8) | inferred |
| 128 | 0x740694 | (unique, 0xc000, 8) = cast((unique, 0x10000493, 8)) | (unique, 0xc000, 8) | (unique, 0x10000493, 8) | inferred |
| 129 | 0x740698 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 130 | 0x740698 | (unique, 0x100003db, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 131 | 0x740698 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 132 | 0x740698 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x4, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100003e3, 8), (const, 0x4, 8) | inferred |
| 133 | 0x740698 | (unique, 0x100003f3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003f3, 4) | (const, 0x1b1, 4), (unique, 0x100003db, 8) | exact |
| 134 | 0x740698 | (unique, 0x100003f7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003f7, 4) | (const, 0x1b1, 4), (unique, 0x100003eb, 8) | exact |
| 135 | 0x74069c | *((unique, 0x100003fb, 8)) = (unique, 0x100003f3, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fb, 8), (unique, 0x100003f3, 4) | exact |
| 136 | 0x74069c | (unique, 0x100003fb, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100003fb, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 137 | 0x74069c | (unique, 0x10000403, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000403, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 138 | 0x74069c | *((unique, 0x10000403, 8)) = (unique, 0x100003f7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000403, 8), (unique, 0x100003f7, 4) | exact |
| 139 | 0x7406a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000049b, 8) | exact |
| 140 | 0x7406a0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 141 | 0x7406a0 | (unique, 0x1000020e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7406a0 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7406a0 | (unique, 0x1000049b, 8) = cast((unique, 0x1000033e, 8)) | (unique, 0x1000049b, 8) | (unique, 0x1000033e, 8) | inferred |
| 144 | 0x7406a4 | *((unique, 0x100004a3, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a3, 8), (register, 0x5100, 4) | exact |
| 145 | 0x7406a4 | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 146 | 0x7406a4 | (unique, 0x10000216, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 147 | 0x7406a4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000216, 8), (const, 0x10, 8) | inferred |
| 148 | 0x7406a4 | (unique, 0x10000226, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 149 | 0x7406a4 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x10, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000226, 8), (const, 0x10, 8) | inferred |
| 150 | 0x7406a4 | (unique, 0x100004b3, 8) = (unique, 0x100004ab, 8) + (const, 0x4, 8) | (unique, 0x100004b3, 8) | (unique, 0x100004ab, 8), (const, 0x4, 8) | exact |
| 151 | 0x7406a4 | (unique, 0x100004a3, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100004a3, 8) | (unique, 0xef00, 8) | inferred |
| 152 | 0x7406a4 | (unique, 0x100004ab, 8) = cast((unique, 0x1000022e, 8)) | (unique, 0x100004ab, 8) | (unique, 0x1000022e, 8) | inferred |
| 153 | 0x7406a4 | (unique, 0x282500, 8) = cast((unique, 0x100004b3, 8)) | (unique, 0x282500, 8) | (unique, 0x100004b3, 8) | inferred |
| 154 | 0x7406a8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 155 | 0x7406ac | *((unique, 0x100004bb, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100004bb, 8), (unique, 0x59b00, 1) | exact |
| 156 | 0x7406ac | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 157 | 0x7406ac | (unique, 0x10000246, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7406ac | (unique, 0x10000346, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7406ac | (unique, 0x100004bb, 8) = cast((unique, 0x10000346, 8)) | (unique, 0x100004bb, 8) | (unique, 0x10000346, 8) | inferred |
| 160 | 0x7406b8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 161 | 0x7406c0 | *((unique, 0x1000034e, 8)) = (unique, 0x100004c3, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034e, 8), (unique, 0x100004c3, 8) | exact |
| 162 | 0x7406c0 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0x939ba8, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0x939ba8, 8) | inferred |
| 163 | 0x7406c0 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7406c0 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x1000024e, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7406c0 | (unique, 0x100004c3, 8) = cast((unique, 0x10000046, 8)) | (unique, 0x100004c3, 8) | (unique, 0x10000046, 8) | inferred |
| 166 | 0x7406dc | return (unique, 0x100004cb, 8) |  | (const, 0x0, 8), (unique, 0x100004cb, 8) | inferred |
| 167 | 0x7406dc | (unique, 0x100004cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004cb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7405cc\n0x740638"]
    BB1["Block 1\n0x74063c\n0x740640"]
    BB2["Block 2\n0x740644\n0x740654"]
    BB3["Block 3\n0x740658\n0x740664"]
    BB4["Block 4\n0x740668\n0x740674"]
    BB5["Block 5\n0x740678\n0x740680"]
    BB6["Block 6\n0x740684\n0x74068c"]
    BB7["Block 7\n0x740690\n0x7406ac"]
    BB8["Block 8\n0x7406b0\n0x7406dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7405cc | 0x740638 | 0 | 2 |
| 1 | 0x74063c | 0x740640 | 1 | 1 |
| 2 | 0x740644 | 0x740654 | 2 | 2 |
| 3 | 0x740658 | 0x740664 | 1 | 2 |
| 4 | 0x740668 | 0x740674 | 1 | 2 |
| 5 | 0x740678 | 0x740680 | 1 | 2 |
| 6 | 0x740684 | 0x74068c | 1 | 2 |
| 7 | 0x740690 | 0x7406ac | 5 | 1 |
| 8 | 0x7406b0 | 0x7406dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7405cc\n0x74063b"]
    BB1["Block 1\n0x74063c\n0x740643"]
    BB2["Block 2\n0x740644\n0x740657"]
    BB3["Block 3\n0x740658\n0x740667"]
    BB4["Block 4\n0x740668\n0x740677"]
    BB5["Block 5\n0x740678\n0x740683"]
    BB6["Block 6\n0x740684\n0x74068f"]
    BB7["Block 7\n0x740690\n0x7406af"]
    BB8["Block 8\n0x7406b0\n0x7406df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7405cc | 0x74063b | 28 |
| 1 | 0x74063c | 0x740643 | 2 |
| 2 | 0x740644 | 0x740657 | 5 |
| 3 | 0x740658 | 0x740667 | 4 |
| 4 | 0x740668 | 0x740677 | 4 |
| 5 | 0x740678 | 0x740683 | 3 |
| 6 | 0x740684 | 0x74068f | 3 |
| 7 | 0x740690 | 0x7406af | 8 |
| 8 | 0x7406b0 | 0x7406df | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointShooting * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000040b, 8) |
| global_write | addr: (unique, 0x100002b6, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000423, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000043b, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003fb, 8) |
| global_write | addr: (unique, 0x10000403, 8) |
| global_write | addr: (unique, 0x100004a3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100004bb, 8) |
| global_write | addr: (unique, 0x1000034e, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100004cb |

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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7405f0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x740610` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x740640` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8830b0` | — | — | INDIRECTION | No | Yes |
| `0x8fc108` | — | — | DATA | No | Yes |
| `0x939bb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexGoToPointShooting::Clone | CTaskComplexGoToPointShooting | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointShooting`

```mermaid
classDiagram
    class CTaskComplexGoToPointShooting {
        CTaskComplexGoToPointAiming super_CTaskComplexGoToPointAiming
        CreateTask()
        CTaskComplexGoToPointShooting()
        CreateTask()
        CTaskComplexGoToPointShooting()
        virtual ~CTaskComplexGoToPointShooting()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939b98`
