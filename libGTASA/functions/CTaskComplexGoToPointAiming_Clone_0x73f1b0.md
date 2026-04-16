# Function: `Clone`

> **Qualified Name:** `CTaskComplexGoToPointAiming::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73f1b0` |
| **Signature** | `CTask * Clone(CTaskComplexGoToPointAiming * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAiming` |
| **Class** | `CTaskComplexGoToPointAiming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x73f1b0` .. `0x73f2b3` |

## Function Metadata

**Comment:**

TaskGoTo.h:257
DWARF DIE: fd03f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGoToPointAiming * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73f1b0
 * Qualified namespace: CTaskComplexGoToPointAiming
 * Class / struct (namespace): CTaskComplexGoToPointAiming
 * Signature: CTask * Clone(CTaskComplexGoToPointAiming * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexGoToPointAiming * | CTaskComplexGoToPointAiming
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: byte | byte
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CTask * * | CTask
 */

/* TaskGoTo.h:257
   DWARF DIE: fd03f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGoToPointAiming * this) */

CTask * __thiscall CTaskComplexGoToPointAiming::Clone(CTaskComplexGoToPointAiming *this)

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
  iVar4 = this->m_iMoveState;
  this_01 = this->m_pAimEntity;
  RVar2 = (this->m_vecAimPos).super_RwV3d.x;
  RVar3 = (this->m_vecAimPos).super_RwV3d.y;
  RVar5 = (this->m_vecAimPos).super_RwV3d.z;
  fVar8 = this->m_fMoveTargetRadius;
  fVar9 = this->m_fSlowDownDistance;
  pCVar1 = &this->m_vecMovePos;
                    /* Begin: inline void CTaskComplexGoToPointAiming(CTaskComplexGoToPointAiming *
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
       (*(float *)&this_00[2].super_CTask.m_pParent != (this->m_vecMovePos).super_RwV3d.y)) ||
      (*(float *)((long)&this_00[2].super_CTask.m_pParent + 4) != (this->m_vecMovePos).super_RwV3d.z
      )) || ((*(float *)&this_00[2].m_pSubTask != fVar8 ||
             (*(float *)((long)&this_00[2].m_pSubTask + 4) != fVar9)))) {
    *(RwReal *)((long)&this_00[2].super_CTask.m_pParent + 4) = (this->m_vecMovePos).super_RwV3d.z;
    RVar2 = (pCVar1->super_RwV3d).y;
    pfVar7[0] = (pCVar1->super_RwV3d).x;
    pfVar7[1] = RVar2;
    bVar6 = *(byte *)&this_00[3].super_CTask._vptr_CTask;
    *(float *)&this_00[2].m_pSubTask = fVar8;
    *(float *)((long)&this_00[2].m_pSubTask + 4) = fVar9;
    *(byte *)&this_00[3].super_CTask._vptr_CTask = bVar6 | 1;
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73f1d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x73f1d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x73f1d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73f1dc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x73f1dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73f1e0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 6 | `0x73f1e0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 7 | `0x73f1e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73f1e0` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73f1e0` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73f1e0` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73f1e0` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73f1e0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000021e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73f1e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x73f1e4` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73f1e4` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73f1e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73f1e8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x73f1e8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x73f1e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73f1e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73f1f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73f1f4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x73f204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000343, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 24 | `0x73f204` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x73f204` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73f204` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73f204` | **CAST** | `(unique, 0x10000343, 8)` | `(unique, 0x1000023e, 8)` | Type cast without changing bit representation |
| 28 | `0x73f20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000246, 8), (unique, 0x1000034b, 8)` | Store value to memory address |
| 29 | `0x73f20c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x939140, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73f20c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73f20c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73f20c` | **CAST** | `(unique, 0x1000034b, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 33 | `0x73f210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000353, 8)` | Store value to memory address |
| 34 | `0x73f210` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x73f210` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73f210` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73f210` | **CAST** | `(unique, 0x10000353, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 38 | `0x73f214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 39 | `0x73f214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 40 | `0x73f214` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x73f214` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000ce, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73f214` | **PTRADD** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x73f214` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73f214` | **INT_ADD** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000363, 8), (const, 0x4, 8)` | Integer addition |
| 45 | `0x73f214` | **CAST** | `(unique, 0x1000035b, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 46 | `0x73f214` | **CAST** | `(unique, 0x10000363, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 47 | `0x73f214` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 48 | `0x73f218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000373, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 49 | `0x73f218` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x73f218` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73f218` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73f218` | **CAST** | `(unique, 0x10000373, 8)` | `(unique, 0x10000256, 8)` | Type cast without changing bit representation |
| 53 | `0x73f21c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x73f21c` | **CBRANCH** | `` | `(ram, 0x73f228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x73f224` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x1000037b, 8)` | Direct function call |
| 56 | `0x73f224` | **CAST** | `(unique, 0x1000037b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 57 | `0x73f22c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 58 | `0x73f22c` | **PTRADD** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x73f22c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73f22c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73f22c` | **INT_ADD** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000383, 8), (const, 0x4, 8)` | Integer addition |
| 62 | `0x73f22c` | **CAST** | `(unique, 0x10000383, 8)` | `(unique, 0x1000025e, 8)` | Type cast without changing bit representation |
| 63 | `0x73f22c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| 64 | `0x73f230` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 65 | `0x73f230` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73f230` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73f234` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 68 | `0x73f238` | **CBRANCH** | `` | `(ram, 0x73f274, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 69 | `0x73f23c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 70 | `0x73f23c` | **PTRADD** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x73f23c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73f23c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73f23c` | **CAST** | `(unique, 0x10000393, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 74 | `0x73f240` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x73f240` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73f240` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73f240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73f244` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 79 | `0x73f248` | **CBRANCH** | `` | `(ram, 0x73f274, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 80 | `0x73f24c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x73f24c` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x73f24c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x73f24c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000156, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x73f24c` | **INT_ADD** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000039b, 8), (const, 0x4, 8)` | Integer addition |
| 85 | `0x73f24c` | **CAST** | `(unique, 0x1000039b, 8)` | `(unique, 0x1000028e, 8)` | Type cast without changing bit representation |
| 86 | `0x73f24c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003a3, 8)` | Type cast without changing bit representation |
| 87 | `0x73f250` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x73f250` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x73f250` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x73f250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x73f254` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 92 | `0x73f258` | **CBRANCH** | `` | `(ram, 0x73f274, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 93 | `0x73f25c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8)` | Load value from memory address |
| 94 | `0x73f25c` | **PTRADD** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x73f25c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000176, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x73f25c` | **CAST** | `(unique, 0x100003ab, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 97 | `0x73f260` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point inequality comparison |
| 98 | `0x73f264` | **CBRANCH** | `` | `(ram, 0x73f274, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 99 | `0x73f268` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x73f268` | **PTRADD** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x73f268` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x73f268` | **INT_ADD** | `(unique, 0x100003bb, 8)` | `(unique, 0x100003b3, 8), (const, 0x4, 8)` | Integer addition |
| 103 | `0x73f268` | **CAST** | `(unique, 0x100003b3, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 104 | `0x73f268` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003bb, 8)` | Type cast without changing bit representation |
| 105 | `0x73f26c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point inequality comparison |
| 106 | `0x73f270` | **CBRANCH** | `` | `(ram, 0x73f294, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 107 | `0x73f274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x73f274` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x73f274` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x73f274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x73f278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 112 | `0x73f278` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x73f278` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x73f278` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100001b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x73f278` | **INT_ADD** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x4, 8)` | Integer addition |
| 116 | `0x73f278` | **CAST** | `(unique, 0x100003c3, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 117 | `0x73f278` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003cb, 8)` | Type cast without changing bit representation |
| 118 | `0x73f27c` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x73f27c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x73f27c` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x73f27c` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x1000031b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x73f27c` | **LOAD** | `(unique, 0x1000032b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000313, 8)` | Load value from memory address |
| 123 | `0x73f27c` | **LOAD** | `(unique, 0x1000032f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000323, 8)` | Load value from memory address |
| 124 | `0x73f280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000333, 8), (unique, 0x1000032b, 4)` | Store value to memory address |
| 125 | `0x73f280` | **PTRADD** | `(unique, 0x10000333, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x73f280` | **PTRADD** | `(unique, 0x1000033b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x73f280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8), (unique, 0x1000032f, 4)` | Store value to memory address |
| 128 | `0x73f284` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8)` | Load value from memory address |
| 129 | `0x73f284` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x73f284` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x73f284` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x73f284` | **CAST** | `(unique, 0x100003d3, 8)` | `(unique, 0x100002ce, 8)` | Type cast without changing bit representation |
| 133 | `0x73f288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003db, 8), (register, 0x5100, 4)` | Store value to memory address |
| 134 | `0x73f288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 135 | `0x73f288` | **PTRADD** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x73f288` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x73f288` | **PTRADD** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x73f288` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001ee, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x73f288` | **INT_ADD** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003e3, 8), (const, 0x4, 8)` | Integer addition |
| 140 | `0x73f288` | **CAST** | `(unique, 0x100003db, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 141 | `0x73f288` | **CAST** | `(unique, 0x100003e3, 8)` | `(unique, 0x100001f6, 8)` | Type cast without changing bit representation |
| 142 | `0x73f288` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100003eb, 8)` | Type cast without changing bit representation |
| 143 | `0x73f28c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 144 | `0x73f290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f3, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 145 | `0x73f290` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x73f290` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x73f290` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x73f290` | **CAST** | `(unique, 0x100003f3, 8)` | `(unique, 0x100002d6, 8)` | Type cast without changing bit representation |
| 149 | `0x73f294` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 150 | `0x73f2b0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003fb, 8)` | Return from current function |
| 151 | `0x73f2b0` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 620 | 663 | 43 |
| RVar2 | (unique, 0x47c00, 4) | ? | — | 51 | 104 | 53 |
| RVar2 | (unique, 0x1000032f, 4) | ? | — | 718 | 721 | 3 |
| RVar3 | (unique, 0x48000, 4) | ? | — | 54 | 106 | 52 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 630 | 715 | 85 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 242 | 546 | 304 |
| this_00 | (register, 0x4000, 8) | ? | — | 44 | 676 | 632 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 46 | 88 | 42 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 59 | 108 | 49 |
| this_01 | (register, 0x40a8, 8) | ? | — | 49 | 724 | 675 |
| fVar8 | (register, 0x5100, 4) | ? | — | 62 | 536 | 474 |
| ppAddress | (register, 0x4008, 8) | ? | — | 100 | 729 | 629 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 116 | 731 | 615 |
| fVar9 | (register, 0x5120, 4) | ? | — | 68 | 540 | 472 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAiming * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 63

## Decompiler AST

Nodes: 314 | Edges: 313

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73f1b0 | — |
| block_1 | BlockNode | B1 | 0x73f220 | — |
| block_2 | BlockNode | B2 | 0x73f228 | — |
| block_3 | BlockNode | B3 | 0x73f23c | — |
| block_4 | BlockNode | B4 | 0x73f24c | — |
| block_5 | BlockNode | B5 | 0x73f25c | — |
| block_6 | BlockNode | B6 | 0x73f268 | — |
| block_7 | BlockNode | B7 | 0x73f274 | — |
| block_8 | BlockNode | B8 | 0x73f294 | — |
| stmt_0 | StmtNode | call | 0x73f1d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73f1d8 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73f1d8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73f1dc | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73f1dc | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x73f1e0 | 5 |
| expr_11 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000216, 8) | — | — |
| stmt_12 | StmtNode | load | 0x73f1e0 | 6 |
| expr_13 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73f1e0 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73f1e0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73f1e0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73f1e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73f1e0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73f1e0 | 12 |
| expr_25 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000021e, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x73f1e4 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73f1e4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73f1e4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73f1e4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022e, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x73f1e8 | 17 |
| expr_35 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x73f1e8 | 18 |
| expr_37 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73f1e8 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73f1e8 | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73f1f0 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_44 | StmtNode | call | 0x73f1f4 | 22 |
| expr_45 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x73f204 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000343, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x73f204 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73f204 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73f204 | 26 |
| expr_53 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73f204 | 27 |
| expr_55 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000023e, 8) | — | — |
| stmt_56 | StmtNode | store | 0x73f20c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000246, 8), (unique, 0x1000034b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73f20c | 29 |
| expr_59 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x939140, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73f20c | 30 |
| expr_61 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73f20c | 31 |
| expr_63 | ExprNode | (unique, 0x10000246, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73f20c | 32 |
| expr_65 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_66 | StmtNode | store | 0x73f210 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000353, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73f210 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73f210 | 35 |
| expr_71 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73f210 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (unique, 0x100000be, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73f210 | 37 |
| expr_75 | ExprNode | (unique, 0x10000353, 8) (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x73f214 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035b, 8), (unique, 0x47c00, 4) | — | — |
| stmt_78 | StmtNode | store | 0x73f214 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x73f214 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73f214 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000ce, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73f214 | 42 |
| expr_85 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73f214 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73f214 | 44 |
| expr_89 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000363, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73f214 | 45 |
| expr_91 | ExprNode | (unique, 0x1000035b, 8) (unique, 0xef00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73f214 | 46 |
| expr_93 | ExprNode | (unique, 0x10000363, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73f214 | 47 |
| expr_95 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000036b, 8) | — | — |
| stmt_96 | StmtNode | store | 0x73f218 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000373, 8), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x73f218 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73f218 | 50 |
| expr_101 | ExprNode | (unique, 0x100000fe, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73f218 | 51 |
| expr_103 | ExprNode | (unique, 0x10000256, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73f218 | 52 |
| expr_105 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000256, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73f21c | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x73f21c | 54 |
| expr_109 | ExprNode | None (ram, 0x73f228, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | call | 0x73f224 | 55 |
| expr_111 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x1000037b, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73f224 | 56 |
| expr_113 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | load | 0x73f22c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73f22c | 58 |
| expr_117 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73f22c | 59 |
| expr_119 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73f22c | 60 |
| expr_121 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73f22c | 61 |
| expr_123 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000383, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73f22c | 62 |
| expr_125 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000025e, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73f22c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x1000038b, 8) | — | — |
| stmt_128 | StmtNode | load | 0x73f230 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000026e, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73f230 | 65 |
| expr_131 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73f230 | 66 |
| expr_133 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73f234 | 67 |
| expr_135 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x73f238 | 68 |
| expr_137 | ExprNode | None (ram, 0x73f274, 1), (register, 0x101, 1) | — | — |
| stmt_138 | StmtNode | load | 0x73f23c | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000393, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73f23c | 70 |
| expr_141 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73f23c | 71 |
| expr_143 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73f23c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012e, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73f23c | 73 |
| expr_147 | ExprNode | (unique, 0x10000393, 8) (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | load | 0x73f240 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73f240 | 75 |
| expr_151 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73f240 | 76 |
| expr_153 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73f240 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027e, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73f244 | 78 |
| expr_157 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x73f248 | 79 |
| expr_159 | ExprNode | None (ram, 0x73f274, 1), (register, 0x101, 1) | — | — |
| stmt_160 | StmtNode | load | 0x73f24c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73f24c | 81 |
| expr_163 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73f24c | 82 |
| expr_165 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73f24c | 83 |
| expr_167 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000156, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73f24c | 84 |
| expr_169 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000039b, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73f24c | 85 |
| expr_171 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73f24c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a3, 8) | — | — |
| stmt_174 | StmtNode | load | 0x73f250 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73f250 | 88 |
| expr_177 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73f250 | 89 |
| expr_179 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73f250 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029e, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73f254 | 91 |
| expr_183 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x73f258 | 92 |
| expr_185 | ExprNode | None (ram, 0x73f274, 1), (register, 0x101, 1) | — | — |
| stmt_186 | StmtNode | load | 0x73f25c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003ab, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73f25c | 94 |
| expr_189 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73f25c | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000176, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73f25c | 96 |
| expr_193 | ExprNode | (unique, 0x100003ab, 8) (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73f260 | 97 |
| expr_195 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x73f264 | 98 |
| expr_197 | ExprNode | None (ram, 0x73f274, 1), (register, 0x101, 1) | — | — |
| stmt_198 | StmtNode | load | 0x73f268 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73f268 | 100 |
| expr_201 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73f268 | 101 |
| expr_203 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73f268 | 102 |
| expr_205 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100003b3, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73f268 | 103 |
| expr_207 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73f268 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bb, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73f26c | 105 |
| expr_211 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x73f270 | 106 |
| expr_213 | ExprNode | None (ram, 0x73f294, 1), (register, 0x101, 1) | — | — |
| stmt_214 | StmtNode | load | 0x73f274 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73f274 | 108 |
| expr_217 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73f274 | 109 |
| expr_219 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73f274 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ae, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | store | 0x73f278 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x73f278 | 112 |
| expr_225 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73f278 | 113 |
| expr_227 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73f278 | 114 |
| expr_229 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100001b6, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73f278 | 115 |
| expr_231 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003c3, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73f278 | 116 |
| expr_233 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100002be, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x73f278 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cb, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73f27c | 118 |
| expr_237 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x73f27c | 119 |
| expr_239 | ExprNode | (unique, 0x10000313, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x73f27c | 120 |
| expr_241 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73f27c | 121 |
| expr_243 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000031b, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | load | 0x73f27c | 122 |
| expr_245 | ExprNode | (unique, 0x1000032b, 4) (const, 0x1b1, 4), (unique, 0x10000313, 8) | — | — |
| stmt_246 | StmtNode | load | 0x73f27c | 123 |
| expr_247 | ExprNode | (unique, 0x1000032f, 4) (const, 0x1b1, 4), (unique, 0x10000323, 8) | — | — |
| stmt_248 | StmtNode | store | 0x73f280 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000333, 8), (unique, 0x1000032b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x73f280 | 125 |
| expr_251 | ExprNode | (unique, 0x10000333, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x73f280 | 126 |
| expr_253 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | store | 0x73f280 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033b, 8), (unique, 0x1000032f, 4) | — | — |
| stmt_256 | StmtNode | load | 0x73f284 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003d3, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x73f284 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x73f284 | 130 |
| expr_261 | ExprNode | (unique, 0x100001d6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x73f284 | 131 |
| expr_263 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x73f284 | 132 |
| expr_265 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100002ce, 8) | — | — |
| stmt_266 | StmtNode | store | 0x73f288 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003db, 8), (register, 0x5100, 4) | — | — |
| stmt_268 | StmtNode | store | 0x73f288 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x73f288 | 135 |
| expr_271 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x73f288 | 136 |
| expr_273 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001de, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x73f288 | 137 |
| expr_275 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x73f288 | 138 |
| expr_277 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001ee, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x73f288 | 139 |
| expr_279 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100003e3, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x73f288 | 140 |
| expr_281 | ExprNode | (unique, 0x100003db, 8) (unique, 0xef00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x73f288 | 141 |
| expr_283 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x73f288 | 142 |
| expr_285 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003eb, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x73f28c | 143 |
| expr_287 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | store | 0x73f290 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f3, 8), (unique, 0x59b00, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x73f290 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x73f290 | 146 |
| expr_293 | ExprNode | (unique, 0x1000020e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x73f290 | 147 |
| expr_295 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x73f290 | 148 |
| expr_297 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100002d6, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x73f294 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | return | 0x73f2b0 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (unique, 0x100003fb, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x73f2b0 | 151 |
| expr_303 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73f1d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x73f1d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x73f1d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x73f1dc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x73f1dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x73f1e0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 6 | 0x73f1e0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 7 | 0x73f1e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x73f1e0 | (unique, 0x1000005e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73f1e0 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x73f1e0 | (unique, 0x10000216, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73f1e0 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73f1e0 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000021e, 8), (const, 0x4, 8) | inferred |
| 13 | 0x73f1e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x73f1e4 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x73f1e4 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73f1e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022e, 8), (const, 0x8, 8) | inferred |
| 17 | 0x73f1e8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x73f1e8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x73f1e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 20 | 0x73f1e8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 21 | 0x73f1f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 22 | 0x73f1f4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x73f204 | *((unique, 0x10000343, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000343, 8), (unique, 0x48f00, 4) | exact |
| 24 | 0x73f204 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x73f204 | (unique, 0x100000a6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x73f204 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 27 | 0x73f204 | (unique, 0x10000343, 8) = cast((unique, 0x1000023e, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000023e, 8) | inferred |
| 28 | 0x73f20c | *((unique, 0x10000246, 8)) = (unique, 0x1000034b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000246, 8), (unique, 0x1000034b, 8) | exact |
| 29 | 0x73f20c | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x939140, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x939140, 8) | inferred |
| 30 | 0x73f20c | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x73f20c | (unique, 0x10000246, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73f20c | (unique, 0x1000034b, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0x1000034b, 8) | (unique, 0x1000003e, 8) | inferred |
| 33 | 0x73f210 | *((register, 0x4008, 8)) = (unique, 0x10000353, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000353, 8) | exact |
| 34 | 0x73f210 | (unique, 0x100000b6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x73f210 | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 36 | 0x73f210 | (register, 0x4008, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000be, 8), (const, 0x8, 8) | inferred |
| 37 | 0x73f210 | (unique, 0x10000353, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000353, 8) | (register, 0x40a8, 8) | inferred |
| 38 | 0x73f214 | *((unique, 0x1000035b, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035b, 8), (unique, 0x47c00, 4) | exact |
| 39 | 0x73f214 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 40 | 0x73f214 | (unique, 0x100000ce, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 41 | 0x73f214 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100000ce, 8), (const, 0x10, 8) | inferred |
| 42 | 0x73f214 | (unique, 0x100000de, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 43 | 0x73f214 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x10, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x10, 8) | inferred |
| 44 | 0x73f214 | (unique, 0x1000036b, 8) = (unique, 0x10000363, 8) + (const, 0x4, 8) | (unique, 0x1000036b, 8) | (unique, 0x10000363, 8), (const, 0x4, 8) | exact |
| 45 | 0x73f214 | (unique, 0x1000035b, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000035b, 8) | (unique, 0xef00, 8) | inferred |
| 46 | 0x73f214 | (unique, 0x10000363, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0x10000363, 8) | (unique, 0x100000e6, 8) | inferred |
| 47 | 0x73f214 | (unique, 0x73e00, 8) = cast((unique, 0x1000036b, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000036b, 8) | inferred |
| 48 | 0x73f218 | *((unique, 0x10000373, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000373, 8), (unique, 0x48f00, 4) | exact |
| 49 | 0x73f218 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 50 | 0x73f218 | (unique, 0x100000fe, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73f218 | (unique, 0x10000256, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 52 | 0x73f218 | (unique, 0x10000373, 8) = cast((unique, 0x10000256, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000256, 8) | inferred |
| 53 | 0x73f21c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 54 | 0x73f21c | if ((unique, 0x31600, 1)) goto (ram, 0x73f228, 1) |  | (ram, 0x73f228, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x73f224 | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x1000037b, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x1000037b, 8) | inferred |
| 56 | 0x73f224 | (unique, 0x1000037b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000037b, 8) | (register, 0x4008, 8) | inferred |
| 57 | 0x73f22c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 58 | 0x73f22c | (unique, 0x10000106, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 59 | 0x73f22c | (unique, 0x1000010e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 60 | 0x73f22c | (unique, 0x1000025e, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 61 | 0x73f22c | (unique, 0x1000038b, 8) = (unique, 0x10000383, 8) + (const, 0x4, 8) | (unique, 0x1000038b, 8) | (unique, 0x10000383, 8), (const, 0x4, 8) | exact |
| 62 | 0x73f22c | (unique, 0x10000383, 8) = cast((unique, 0x1000025e, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000025e, 8) | inferred |
| 63 | 0x73f22c | (register, 0x4040, 8) = cast((unique, 0x1000038b, 8)) | (register, 0x4040, 8) | (unique, 0x1000038b, 8) | inferred |
| 64 | 0x73f230 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 65 | 0x73f230 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 66 | 0x73f230 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73f234 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x73f238 | if ((register, 0x101, 1)) goto (ram, 0x73f274, 1) |  | (ram, 0x73f274, 1), (register, 0x101, 1) | inferred |
| 69 | 0x73f23c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 70 | 0x73f23c | (unique, 0x10000126, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 71 | 0x73f23c | (unique, 0x1000012e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 72 | 0x73f23c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012e, 8), (const, 0x8, 8) | inferred |
| 73 | 0x73f23c | (unique, 0x10000393, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000393, 8) | (unique, 0xc000, 8) | inferred |
| 74 | 0x73f240 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x73f240 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 76 | 0x73f240 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 77 | 0x73f240 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027e, 8), (const, 0x4, 8) | inferred |
| 78 | 0x73f244 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x73f248 | if ((register, 0x101, 1)) goto (ram, 0x73f274, 1) |  | (ram, 0x73f274, 1), (register, 0x101, 1) | inferred |
| 80 | 0x73f24c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x73f24c | (unique, 0x1000014e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 82 | 0x73f24c | (unique, 0x10000156, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 83 | 0x73f24c | (unique, 0x1000028e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x8, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000156, 8), (const, 0x8, 8) | inferred |
| 84 | 0x73f24c | (unique, 0x100003a3, 8) = (unique, 0x1000039b, 8) + (const, 0x4, 8) | (unique, 0x100003a3, 8) | (unique, 0x1000039b, 8), (const, 0x4, 8) | exact |
| 85 | 0x73f24c | (unique, 0x1000039b, 8) = cast((unique, 0x1000028e, 8)) | (unique, 0x1000039b, 8) | (unique, 0x1000028e, 8) | inferred |
| 86 | 0x73f24c | (unique, 0xc000, 8) = cast((unique, 0x100003a3, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a3, 8) | inferred |
| 87 | 0x73f250 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x73f250 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 89 | 0x73f250 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 90 | 0x73f250 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029e, 8), (const, 0x8, 8) | inferred |
| 91 | 0x73f254 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x73f258 | if ((register, 0x101, 1)) goto (ram, 0x73f274, 1) |  | (ram, 0x73f274, 1), (register, 0x101, 1) | inferred |
| 93 | 0x73f25c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003ab, 8) | exact |
| 94 | 0x73f25c | (unique, 0x10000176, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 95 | 0x73f25c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000176, 8), (const, 0x10, 8) | inferred |
| 96 | 0x73f25c | (unique, 0x100003ab, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003ab, 8) | (unique, 0xc000, 8) | inferred |
| 97 | 0x73f260 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 98 | 0x73f264 | if ((register, 0x101, 1)) goto (ram, 0x73f274, 1) |  | (ram, 0x73f274, 1), (register, 0x101, 1) | inferred |
| 99 | 0x73f268 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x73f268 | (unique, 0x10000186, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 101 | 0x73f268 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x10, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x10, 8) | inferred |
| 102 | 0x73f268 | (unique, 0x100003bb, 8) = (unique, 0x100003b3, 8) + (const, 0x4, 8) | (unique, 0x100003bb, 8) | (unique, 0x100003b3, 8), (const, 0x4, 8) | exact |
| 103 | 0x73f268 | (unique, 0x100003b3, 8) = cast((unique, 0x1000018e, 8)) | (unique, 0x100003b3, 8) | (unique, 0x1000018e, 8) | inferred |
| 104 | 0x73f268 | (unique, 0xc000, 8) = cast((unique, 0x100003bb, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bb, 8) | inferred |
| 105 | 0x73f26c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 106 | 0x73f270 | if ((register, 0x101, 1)) goto (ram, 0x73f294, 1) |  | (ram, 0x73f294, 1), (register, 0x101, 1) | inferred |
| 107 | 0x73f274 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x73f274 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 109 | 0x73f274 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 110 | 0x73f274 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ae, 8), (const, 0x8, 8) | inferred |
| 111 | 0x73f278 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 112 | 0x73f278 | (unique, 0x100001ae, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 113 | 0x73f278 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 114 | 0x73f278 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x8, 8)) | (unique, 0x100002be, 8) | (unique, 0x100001b6, 8), (const, 0x8, 8) | inferred |
| 115 | 0x73f278 | (unique, 0x100003cb, 8) = (unique, 0x100003c3, 8) + (const, 0x4, 8) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8), (const, 0x4, 8) | exact |
| 116 | 0x73f278 | (unique, 0x100003c3, 8) = cast((unique, 0x100002be, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100002be, 8) | inferred |
| 117 | 0x73f278 | (unique, 0xc000, 8) = cast((unique, 0x100003cb, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cb, 8) | inferred |
| 118 | 0x73f27c | (unique, 0x1000030b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 119 | 0x73f27c | (unique, 0x10000313, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 120 | 0x73f27c | (unique, 0x1000031b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 121 | 0x73f27c | (unique, 0x10000323, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x4, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000031b, 8), (const, 0x4, 8) | inferred |
| 122 | 0x73f27c | (unique, 0x1000032b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000032b, 4) | (const, 0x1b1, 4), (unique, 0x10000313, 8) | exact |
| 123 | 0x73f27c | (unique, 0x1000032f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000032f, 4) | (const, 0x1b1, 4), (unique, 0x10000323, 8) | exact |
| 124 | 0x73f280 | *((unique, 0x10000333, 8)) = (unique, 0x1000032b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000333, 8), (unique, 0x1000032b, 4) | exact |
| 125 | 0x73f280 | (unique, 0x10000333, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000333, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 126 | 0x73f280 | (unique, 0x1000033b, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000033b, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 127 | 0x73f280 | *((unique, 0x1000033b, 8)) = (unique, 0x1000032f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033b, 8), (unique, 0x1000032f, 4) | exact |
| 128 | 0x73f284 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003d3, 8) | exact |
| 129 | 0x73f284 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 130 | 0x73f284 | (unique, 0x100001d6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 131 | 0x73f284 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 132 | 0x73f284 | (unique, 0x100003d3, 8) = cast((unique, 0x100002ce, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100002ce, 8) | inferred |
| 133 | 0x73f288 | *((unique, 0x100003db, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x100003db, 8), (register, 0x5100, 4) | exact |
| 134 | 0x73f288 | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 135 | 0x73f288 | (unique, 0x100001de, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 136 | 0x73f288 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100001de, 8), (const, 0x10, 8) | inferred |
| 137 | 0x73f288 | (unique, 0x100001ee, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 138 | 0x73f288 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x10, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100001ee, 8), (const, 0x10, 8) | inferred |
| 139 | 0x73f288 | (unique, 0x100003eb, 8) = (unique, 0x100003e3, 8) + (const, 0x4, 8) | (unique, 0x100003eb, 8) | (unique, 0x100003e3, 8), (const, 0x4, 8) | exact |
| 140 | 0x73f288 | (unique, 0x100003db, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100003db, 8) | (unique, 0xef00, 8) | inferred |
| 141 | 0x73f288 | (unique, 0x100003e3, 8) = cast((unique, 0x100001f6, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100001f6, 8) | inferred |
| 142 | 0x73f288 | (unique, 0x282500, 8) = cast((unique, 0x100003eb, 8)) | (unique, 0x282500, 8) | (unique, 0x100003eb, 8) | inferred |
| 143 | 0x73f28c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 144 | 0x73f290 | *((unique, 0x100003f3, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f3, 8), (unique, 0x59b00, 1) | exact |
| 145 | 0x73f290 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 146 | 0x73f290 | (unique, 0x1000020e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 147 | 0x73f290 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 148 | 0x73f290 | (unique, 0x100003f3, 8) = cast((unique, 0x100002d6, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100002d6, 8) | inferred |
| 149 | 0x73f294 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 150 | 0x73f2b0 | return (unique, 0x100003fb, 8) |  | (const, 0x0, 8), (unique, 0x100003fb, 8) | inferred |
| 151 | 0x73f2b0 | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x73f1b0\n0x73f21c"]
    BB1["Block 1\n0x73f220\n0x73f224"]
    BB2["Block 2\n0x73f228\n0x73f238"]
    BB3["Block 3\n0x73f23c\n0x73f248"]
    BB4["Block 4\n0x73f24c\n0x73f258"]
    BB5["Block 5\n0x73f25c\n0x73f264"]
    BB6["Block 6\n0x73f268\n0x73f270"]
    BB7["Block 7\n0x73f274\n0x73f290"]
    BB8["Block 8\n0x73f294\n0x73f2b0"]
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
| 0 | 0x73f1b0 | 0x73f21c | 0 | 2 |
| 1 | 0x73f220 | 0x73f224 | 1 | 1 |
| 2 | 0x73f228 | 0x73f238 | 2 | 2 |
| 3 | 0x73f23c | 0x73f248 | 1 | 2 |
| 4 | 0x73f24c | 0x73f258 | 1 | 2 |
| 5 | 0x73f25c | 0x73f264 | 1 | 2 |
| 6 | 0x73f268 | 0x73f270 | 1 | 2 |
| 7 | 0x73f274 | 0x73f290 | 5 | 1 |
| 8 | 0x73f294 | 0x73f2b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x73f1b0\n0x73f21f"]
    BB1["Block 1\n0x73f220\n0x73f227"]
    BB2["Block 2\n0x73f228\n0x73f23b"]
    BB3["Block 3\n0x73f23c\n0x73f24b"]
    BB4["Block 4\n0x73f24c\n0x73f25b"]
    BB5["Block 5\n0x73f25c\n0x73f267"]
    BB6["Block 6\n0x73f268\n0x73f273"]
    BB7["Block 7\n0x73f274\n0x73f293"]
    BB8["Block 8\n0x73f294\n0x73f2b3"]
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
| 0 | 0x73f1b0 | 0x73f21f | 28 |
| 1 | 0x73f220 | 0x73f227 | 2 |
| 2 | 0x73f228 | 0x73f23b | 5 |
| 3 | 0x73f23c | 0x73f24b | 4 |
| 4 | 0x73f24c | 0x73f25b | 4 |
| 5 | 0x73f25c | 0x73f267 | 3 |
| 6 | 0x73f268 | 0x73f273 | 3 |
| 7 | 0x73f274 | 0x73f293 | 8 |
| 8 | 0x73f294 | 0x73f2b3 | 8 |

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
| parameter | this | CTaskComplexGoToPointAiming * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000343, 8) |
| global_write | addr: (unique, 0x10000246, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000035b, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000373, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000333, 8) |
| global_write | addr: (unique, 0x1000033b, 8) |
| global_write | addr: (unique, 0x100003db, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100003f3, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100003fb |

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
| `operator_new` | `CTask` | `0x32c460` | `0x73f1d4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73f1f4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x73f224` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882fa8` | — | — | INDIRECTION | No | Yes |
| `0x8fbcb8` | — | — | DATA | No | Yes |
| `0x939150` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexGoToPointAiming::Clone | CTaskComplexGoToPointAiming | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAiming`

```mermaid
classDiagram
    class CTaskComplexGoToPointAiming {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CEntity * m_pAimEntity
        CVector m_vecAimPos
        CVector m_vecMovePos
        CreateTask()
        CTaskComplexGoToPointAiming()
        CreateTask()
        CTaskComplexGoToPointAiming()
        virtual ~CTaskComplexGoToPointAiming()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939130`
