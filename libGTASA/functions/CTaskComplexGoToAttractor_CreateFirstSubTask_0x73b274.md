# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexGoToAttractor::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b274` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexGoToAttractor * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToAttractor` |
| **Class** | `CTaskComplexGoToAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x73b274` .. `0x73b453` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5314
DWARF DIE: fc8a6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoToAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73b274
 * Qualified namespace: CTaskComplexGoToAttractor
 * Class / struct (namespace): CTaskComplexGoToAttractor
 * Signature: CTask * CreateFirstSubTask(CTaskComplexGoToAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleAnim @ 0x326090 | CTaskSimpleAnim
 * CALLEE: FindZCoorForPed @ 0x32e3c0 | CPedPlacement
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: CTaskComplexGoToAttractor * | CTaskComplexGoToAttractor
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CTaskSimpleAnim * | CTaskSimpleAnim
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5314
   DWARF DIE: fc8a6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoToAttractor * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGoToAttractor::CreateFirstSubTask(CTaskComplexGoToAttractor *this,CPed *pPed)

{
  int iVar1;
  RwReal RVar2;
  RwReal RVar3;
  int iVar4;
  float fVar5;
  RwReal RVar6;
  byte bVar7;
  int iVar8;
  CTaskComplexSequence *this_00;
  CTaskComplex *this_01;
  CTaskSimpleAnim *this_02;
  float *pfVar9;
  undefined8 uVar10;
  CMatrix *pCVar11;
  CVector *pCVar12;
  
                    /* Unresolved local var: eMoveState moveState@[???]
                       Unresolved local var: CTaskComplexSequence * pSeq@[???] */
  iVar4 = this->m_iMoveState;
  iVar8 = (**this->m_pAttractor->_vptr_CPedAttractor)();
  if (((byte)(pPed->m_nPedFlags).field_0xa >> 5 & 1) == 0) {
    iVar1 = 6;
    if (iVar8 != 4) {
      iVar1 = iVar4;
    }
    this_00 = CTask::operator_new(0x70);
    CTaskComplexSequence::CTaskComplexSequence(this_00);
    this_01 = CTask::operator_new(0x38);
                    /* Begin: inline void
                       CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this,
                       int iMoveState, CVector * vTarget, float fTargetRadius, float
                       fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly) */
    CTaskComplex::CTaskComplex(this_01);
    bVar7 = *(byte *)&this_01[2].super_CTask._vptr_CTask;
    *(int *)&this_01[1].super_CTask._vptr_CTask = iVar1;
    (this_01->super_CTask)._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexGoToPointAndStandStill_00939050;
    bVar7 = bVar7 & 0xe4;
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
    *(byte *)&this_01[2].super_CTask._vptr_CTask = bVar7;
    pCVar12 = &this->m_vAttractPos;
    pfVar9 = (float *)((long)&this_01[1].super_CTask._vptr_CTask + 4);
    if ((((*pfVar9 != (pCVar12->super_RwV3d).x) ||
         (*(float *)&this_01[1].super_CTask.m_pParent != (this->m_vAttractPos).super_RwV3d.y)) ||
        (*(float *)((long)&this_01[1].super_CTask.m_pParent + 4) !=
         (this->m_vAttractPos).super_RwV3d.z)) ||
       (*(float *)((long)&this_01[1].m_pSubTask + 4) != 2.0)) {
      *(RwReal *)((long)&this_01[1].super_CTask.m_pParent + 4) = (this->m_vAttractPos).super_RwV3d.z
      ;
      RVar2 = (pCVar12->super_RwV3d).y;
      pfVar9[0] = (pCVar12->super_RwV3d).x;
      pfVar9[1] = RVar2;
      this_01[1].m_pSubTask = (CTask *)0x400000003f000000;
      *(byte *)&this_01[2].super_CTask._vptr_CTask = bVar7 | 4;
    }
    CTaskComplexSequence::AddTask(this_00,&this_01->super_CTask);
    this_02 = CTask::operator_new(0x90);
    fVar5 = this->m_fAttractHeading;
                    /* Begin: inline void CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord * this,
                       CVector * vPos, float fHeading, float fSpeed)
                       Begin: inline void CTaskSimpleRunNamedAnim(CTaskSimpleRunNamedAnim * this) */
    CTaskSimpleAnim::CTaskSimpleAnim(this_02,false);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_02[2].field_0x1c = 0;
    *(undefined8 *)((long)&this_02[2].m_pAnim + 4) = 0;
    bVar7 = *(byte *)&this_02[4].super_CTaskSimple.super_CTask.m_pParent;
    (this_02->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleSlideToCoord_00939798;
    *(RwReal *)&this_02[3].field_0x1c = (this->m_vAttractPos).super_RwV3d.z;
    uVar10 = *(undefined8 *)&pCVar12->super_RwV3d;
    *(float *)&this_02[4].super_CTaskSimple.super_CTask._vptr_CTask = fVar5;
    *(undefined4 *)((long)&this_02[4].super_CTaskSimple.super_CTask._vptr_CTask + 4) = 0x3f000000;
    *(byte *)&this_02[4].super_CTaskSimple.super_CTask.m_pParent = bVar7 & 0xfc | 1;
    *(undefined8 *)((long)&this_02[3].m_pAnim + 4) = uVar10;
    CTaskComplexSequence::AddTask(this_00,(CTask *)this_02);
  }
  else {
    CPedPlacement::FindZCoorForPed(&this->m_vAttractPos);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
    RVar2 = (this->m_vAttractPos).super_RwV3d.x;
    RVar3 = (this->m_vAttractPos).super_RwV3d.y;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    RVar6 = (this->m_vAttractPos).super_RwV3d.z;
    if (pCVar11 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           RVar2;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           RVar3;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           RVar6;
    }
    else {
      pCVar11->tx = RVar2;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = RVar3;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = RVar6;
    }
    pPed->m_fDesiredHeading = this->m_fAttractHeading;
    pPed->m_fCurrentHeading = this->m_fAttractHeading;
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill((CTaskSimpleStandStill *)this_00,0,false,false,8.0)
    ;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73b288` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73b288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73b28c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x73b28c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73b294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 5 | `0x73b294` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73b298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x73b29c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x73b2a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x73b2a0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73b2a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b2, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73b2a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x73b2a4` | **CBRANCH** | `` | `(ram, 0x73b3d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x73b2a4` | **INT_RIGHT** | `(unique, 0x1000007c, 1)` | `(unique, 0x1000069a, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x73b2a4` | **INT_AND** | `(unique, 0x1000007d, 1)` | `(unique, 0x1000007c, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x73b2a4` | **CAST** | `(unique, 0x1000069a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 16 | `0x73b2a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 17 | `0x73b2ac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 18 | `0x73b2b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x73b2b4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000692, 4), (unique, 0x10000696, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x73b2b4` | **COPY** | `(unique, 0x10000692, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 21 | `0x73b2b4` | **COPY** | `(unique, 0x10000696, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 22 | `0x73b2b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 23 | `0x73b2c0` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x73b2c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 25 | `0x73b2d0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x73b2dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8)` | Load value from memory address |
| 27 | `0x73b2dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x73b2dc` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73b2dc` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73b2dc` | **CAST** | `(unique, 0x100006a3, 8)` | `(unique, 0x100005f2, 8)` | Type cast without changing bit representation |
| 31 | `0x73b2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ab, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 32 | `0x73b2e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x73b2e4` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73b2e4` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73b2e4` | **CAST** | `(unique, 0x100006ab, 8)` | `(unique, 0x100005fa, 8)` | Type cast without changing bit representation |
| 36 | `0x73b2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000602, 8), (unique, 0x100006b3, 8)` | Store value to memory address |
| 37 | `0x73b2ec` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0x939050, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73b2ec` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73b2ec` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73b2ec` | **CAST** | `(unique, 0x100006b3, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 41 | `0x73b2f0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe4, 1)` | Bitwise AND |
| 42 | `0x73b2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006bb, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 43 | `0x73b2fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x73b2fc` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73b2fc` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73b2fc` | **CAST** | `(unique, 0x100006bb, 8)` | `(unique, 0x1000060a, 8)` | Type cast without changing bit representation |
| 47 | `0x73b300` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000612, 8)` | Load value from memory address |
| 48 | `0x73b300` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73b300` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73b300` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73b304` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 52 | `0x73b304` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x73b304` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73b304` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73b304` | **INT_ADD** | `(unique, 0x100006cb, 8)` | `(unique, 0x100006c3, 8), (const, 0x4, 8)` | Integer addition |
| 56 | `0x73b304` | **CAST** | `(unique, 0x100006c3, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 57 | `0x73b304` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006cb, 8)` | Type cast without changing bit representation |
| 58 | `0x73b308` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 59 | `0x73b30c` | **CBRANCH** | `` | `(ram, 0x73b340, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 60 | `0x73b310` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d3, 8)` | Load value from memory address |
| 61 | `0x73b310` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x73b310` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73b310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000142, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73b310` | **CAST** | `(unique, 0x100006d3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 65 | `0x73b314` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x73b314` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73b314` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73b314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73b318` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 70 | `0x73b31c` | **CBRANCH** | `` | `(ram, 0x73b340, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 71 | `0x73b320` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x73b320` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x73b320` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73b320` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000018a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x73b320` | **INT_ADD** | `(unique, 0x100006e3, 8)` | `(unique, 0x100006db, 8), (const, 0x4, 8)` | Integer addition |
| 76 | `0x73b320` | **CAST** | `(unique, 0x100006db, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 77 | `0x73b320` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006e3, 8)` | Type cast without changing bit representation |
| 78 | `0x73b324` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x73b324` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73b324` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73b324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73b328` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 83 | `0x73b32c` | **CBRANCH** | `` | `(ram, 0x73b340, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 84 | `0x73b330` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x73b330` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x73b330` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73b330` | **INT_ADD** | `(unique, 0x100006f3, 8)` | `(unique, 0x100006eb, 8), (const, 0x4, 8)` | Integer addition |
| 88 | `0x73b330` | **CAST** | `(unique, 0x100006eb, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 89 | `0x73b330` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006f3, 8)` | Type cast without changing bit representation |
| 90 | `0x73b338` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point inequality comparison |
| 91 | `0x73b33c` | **CBRANCH** | `` | `(ram, 0x73b364, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 92 | `0x73b340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x73b340` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x73b340` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x73b340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x73b34c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 97 | `0x73b350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 98 | `0x73b350` | **PTRADD** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x73b350` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x73b350` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000021a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x73b350` | **INT_ADD** | `(unique, 0x10000703, 8)` | `(unique, 0x100006fb, 8), (const, 0x4, 8)` | Integer addition |
| 102 | `0x73b350` | **CAST** | `(unique, 0x100006fb, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 103 | `0x73b350` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000703, 8)` | Type cast without changing bit representation |
| 104 | `0x73b354` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x73b354` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x1000065a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x73b354` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x73b354` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000066a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x73b354` | **LOAD** | `(unique, 0x1000067a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000662, 8)` | Load value from memory address |
| 109 | `0x73b354` | **LOAD** | `(unique, 0x1000067e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000672, 8)` | Load value from memory address |
| 110 | `0x73b358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000682, 8), (unique, 0x1000067a, 4)` | Store value to memory address |
| 111 | `0x73b358` | **PTRADD** | `(unique, 0x10000682, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x73b358` | **PTRADD** | `(unique, 0x1000068a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x73b358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068a, 8), (unique, 0x1000067e, 4)` | Store value to memory address |
| 114 | `0x73b35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x400000003f000000, 8)` | Store value to memory address |
| 115 | `0x73b35c` | **PTRADD** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x73b35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000242, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x73b360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070b, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 118 | `0x73b360` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x73b360` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x73b360` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x73b360` | **CAST** | `(unique, 0x1000070b, 8)` | `(unique, 0x1000061a, 8)` | Type cast without changing bit representation |
| 122 | `0x73b36c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000713, 8)` | Direct function call |
| 123 | `0x73b36c` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x73b374` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x90, 8)` | Direct function call |
| 125 | `0x73b378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x73b378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x73b384` | **CALL** | `` | `(ram, 0x326090, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 128 | `0x73b388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071b, 8), (const, 0x0, 2)` | Store value to memory address |
| 129 | `0x73b388` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x73b388` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000026a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x73b388` | **CAST** | `(unique, 0x1000071b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 132 | `0x73b38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 133 | `0x73b38c` | **PTRADD** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x73b38c` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x73b38c` | **INT_ADD** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000723, 8), (const, 0x4, 8)` | Integer addition |
| 136 | `0x73b38c` | **CAST** | `(unique, 0x10000723, 8)` | `(unique, 0x10000282, 8)` | Type cast without changing bit representation |
| 137 | `0x73b38c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000072b, 8)` | Type cast without changing bit representation |
| 138 | `0x73b398` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000733, 8)` | Load value from memory address |
| 139 | `0x73b398` | **PTRADD** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x73b398` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x73b398` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x73b398` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x73b398` | **CAST** | `(unique, 0x10000733, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 144 | `0x73b3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000642, 8), (unique, 0x1000073b, 8)` | Store value to memory address |
| 145 | `0x73b3a8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0x939798, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x73b3a8` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x73b3a8` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x73b3a8` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x10000622, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x73b3a8` | **CAST** | `(unique, 0x1000073b, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 150 | `0x73b3ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x73b3ac` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x73b3ac` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x73b3ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x73b3b0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 155 | `0x73b3b4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 156 | `0x73b3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000743, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 157 | `0x73b3b8` | **PTRADD** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x73b3b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x73b3b8` | **CAST** | `(unique, 0x10000743, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 160 | `0x73b3bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000074b, 8)` | Load value from memory address |
| 161 | `0x73b3bc` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x73b3bc` | **CAST** | `(unique, 0x1000074b, 8)` | `(unique, 0x10000302, 8)` | Type cast without changing bit representation |
| 163 | `0x73b3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000753, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 164 | `0x73b3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 165 | `0x73b3c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x73b3c4` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x73b3c4` | **PTRADD** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x73b3c4` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x73b3c4` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x73b3c4` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x73b3c4` | **INT_ADD** | `(unique, 0x10000763, 8)` | `(unique, 0x1000075b, 8), (const, 0x4, 8)` | Integer addition |
| 172 | `0x73b3c4` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x73b3c4` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(unique, 0x1000062a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x73b3c4` | **CAST** | `(unique, 0x10000753, 8)` | `(unique, 0x1000064a, 8)` | Type cast without changing bit representation |
| 175 | `0x73b3c4` | **CAST** | `(unique, 0x1000075b, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 176 | `0x73b3c4` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000763, 8)` | Type cast without changing bit representation |
| 177 | `0x73b3c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076b, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 178 | `0x73b3c8` | **PTRADD** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x73b3c8` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x73b3c8` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x73b3c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x73b3c8` | **CAST** | `(unique, 0x1000076b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 183 | `0x73b3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8)` | Store value to memory address |
| 184 | `0x73b3cc` | **PTRADD** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x73b3cc` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000382, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x73b3cc` | **INT_ADD** | `(unique, 0x1000077b, 8)` | `(unique, 0x10000773, 8), (const, 0x4, 8)` | Integer addition |
| 187 | `0x73b3cc` | **CAST** | `(unique, 0x10000773, 8)` | `(unique, 0x1000038a, 8)` | Type cast without changing bit representation |
| 188 | `0x73b3cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000077b, 8)` | Type cast without changing bit representation |
| 189 | `0x73b3d0` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000783, 8)` | Direct function call |
| 190 | `0x73b3d0` | **CAST** | `(unique, 0x10000783, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 191 | `0x73b3d4` | **BRANCH** | `` | `(ram, 0x73b440, 1)` | Unconditional jump to target address |
| 192 | `0x73b3d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x73b3dc` | **CALL** | `` | `(ram, 0x32e3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 194 | `0x73b3e0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000632, 8)` | Load value from memory address |
| 195 | `0x73b3e0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 196 | `0x73b3e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x73b3e0` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x73b3e0` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x73b3e0` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x73b3e0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100003c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x73b3e0` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x73b3e4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x73b3e4` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x73b3e4` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x73b3e4` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x73b3e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x73b3e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x73b3e8` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x73b3e8` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x73b3e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000422, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x73b3ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 212 | `0x73b3ec` | **CBRANCH** | `` | `(ram, 0x73b408, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x73b3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 214 | `0x73b3f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x73b3f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x73b3f4` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x73b3f4` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x73b3f4` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x73b3f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000462, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x73b3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 221 | `0x73b3f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x73b3fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x73b3fc` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x73b3fc` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x73b3fc` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x73b3fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x73b400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 228 | `0x73b400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x73b404` | **BRANCH** | `` | `(ram, 0x73b410, 1)` | Unconditional jump to target address |
| 230 | `0x73b408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000652, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 231 | `0x73b408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 232 | `0x73b408` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x73b408` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x73b408` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x73b408` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x73b408` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x73b408` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x100004ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x73b408` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x73b408` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000050a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x73b408` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x1000051a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x73b408` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x73b408` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x10000542, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x73b408` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000552, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x73b408` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x73b408` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x73b40c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 247 | `0x73b40c` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x73b40c` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x1000056a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x73b40c` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x1000057a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x73b40c` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0x1000058a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x73b40c` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x1000059a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x73b40c` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x100005aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x73b40c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x73b410` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x73b410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x73b418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 257 | `0x73b418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x73b41c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x73b41c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x73b420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 261 | `0x73b420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x73b424` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 263 | `0x73b43c` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x1000069b, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 264 | `0x73b43c` | **CAST** | `(unique, 0x1000069b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 265 | `0x73b440` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 266 | `0x73b440` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x73b450` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000078b, 8)` | Return from current function |
| 268 | `0x73b450` | **CAST** | `(unique, 0x1000078b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 337 | 386 | 49 |
| fVar5 | (unique, 0x48f00, 4) | ? | — | 234 | 283 | 49 |
| this | (register, 0x4000, 8) | ? | — | 1080 | 1249 | 169 |
| iVar8 | (register, 0x4000, 4) | ? | — | 38 | 52 | 14 |
| bVar7 | (unique, 0x24900, 1) | ? | — | 104 | 935 | 831 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 84 | 931 | 847 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 253 | 965 | 712 |
| this_01 | (register, 0x4000, 8) | ? | — | 76 | 1291 | 1215 |
| this_00 | (register, 0x4000, 8) | ? | — | 68 | 766 | 698 |
| this_00 | (register, 0x4000, 8) | ? | — | 364 | 1276 | 912 |
| this_00 | (register, 0x40a0, 8) | ? | — | 295 | 766 | 471 |
| pfVar9 | (register, 0x4040, 8) | ? | — | 112 | 1282 | 1170 |
| this_02 | (register, 0x4000, 8) | ? | — | 232 | 1305 | 1073 |
| pCVar11 | (register, 0x4058, 8) | ? | — | 335 | 1196 | 861 |
| uVar10 | (register, 0x4050, 8) | ? | — | 276 | 291 | 15 |
| pCVar12 | (register, 0x40b0, 8) | ? | — | 1093 | 1266 | 173 |
| pPed | (register, 0x4008, 8) | ? | — | 1083 | 1250 | 167 |
| RVar2 | (unique, 0x47c00, 4) | ? | — | 327 | 382 | 55 |
| RVar2 | (unique, 0x1000067e, 4) | ? | — | 1269 | 1272 | 3 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 88 | 453 | 365 |
| iVar1 | (unique, 0x10000692, 4) | ? | — | 453 | 1273 | 820 |
| iVar1 | (unique, 0x10000696, 4) | ? | — | 453 | 1274 | 821 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 29 | 1274 | 1245 |
| RVar3 | (unique, 0x48000, 4) | ? | — | 330 | 384 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToAttractor * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x73b440 | COPY@0x73b440 |
| iVar1 | (unique, 0x3b200, 4) | 0x73b2b4 | STORE@0x73b2e4 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 103

## Decompiler AST

Nodes: 553 | Edges: 552

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73b274 | — |
| block_1 | BlockNode | B1 | 0x73b3d8 | — |
| block_2 | BlockNode | B2 | 0x73b408 | — |
| block_3 | BlockNode | B3 | 0x73b3f0 | — |
| block_4 | BlockNode | B4 | 0x73b410 | — |
| block_5 | BlockNode | B5 | 0x73b2a8 | — |
| block_6 | BlockNode | B6 | 0x73b2b4 | — |
| block_7 | BlockNode | B7 | 0x73b2b4 | — |
| block_8 | BlockNode | B8 | 0x73b310 | — |
| block_9 | BlockNode | B9 | 0x73b320 | — |
| block_10 | BlockNode | B10 | 0x73b330 | — |
| block_11 | BlockNode | B11 | 0x73b340 | — |
| block_12 | BlockNode | B12 | 0x73b364 | — |
| block_13 | BlockNode | B13 | 0x73b440 | — |
| stmt_0 | StmtNode | load | 0x73b288 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73b288 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x73b28c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73b28c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73b294 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73b294 | 5 |
| expr_11 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x73b298 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | call | 0x73b29c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | load | 0x73b2a0 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73b2a0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73b2a0 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b2, 8), (const, 0xa, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73b2a4 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007d, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x73b2a4 | 12 |
| expr_25 | ExprNode | None (ram, 0x73b3d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x73b2a4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x1000069a, 1), (const, 0x5, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x73b2a4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x1000007c, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x73b2a4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000069a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x73b2a8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x73b2ac | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (const, 0x6, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x73b2b4 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x73b2b4 | 19 |
| expr_39 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000692, 4), (unique, 0x10000696, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x73b2b4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000692, 4) (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x73b2b4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000696, 4) (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | call | 0x73b2b8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_46 | StmtNode | call | 0x73b2c0 | 23 |
| expr_47 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | call | 0x73b2c8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | call | 0x73b2d0 | 25 |
| expr_51 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x73b2dc | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100006a3, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73b2dc | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73b2dc | 28 |
| expr_57 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73b2dc | 29 |
| expr_59 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73b2dc | 30 |
| expr_61 | ExprNode | (unique, 0x100006a3, 8) (unique, 0x100005f2, 8) | — | — |
| stmt_62 | StmtNode | store | 0x73b2e4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ab, 8), (unique, 0x3b200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x73b2e4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73b2e4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73b2e4 | 34 |
| expr_69 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73b2e4 | 35 |
| expr_71 | ExprNode | (unique, 0x100006ab, 8) (unique, 0x100005fa, 8) | — | — |
| stmt_72 | StmtNode | store | 0x73b2ec | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000602, 8), (unique, 0x100006b3, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73b2ec | 37 |
| expr_75 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0x939050, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73b2ec | 38 |
| expr_77 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73b2ec | 39 |
| expr_79 | ExprNode | (unique, 0x10000602, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73b2ec | 40 |
| expr_81 | ExprNode | (unique, 0x100006b3, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73b2f0 | 41 |
| expr_83 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xe4, 1) | — | — |
| stmt_84 | StmtNode | store | 0x73b2fc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006bb, 8), (unique, 0x24900, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x73b2fc | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73b2fc | 44 |
| expr_89 | ExprNode | (unique, 0x100000fa, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73b2fc | 45 |
| expr_91 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73b2fc | 46 |
| expr_93 | ExprNode | (unique, 0x100006bb, 8) (unique, 0x1000060a, 8) | — | — |
| stmt_94 | StmtNode | load | 0x73b300 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000612, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73b300 | 48 |
| expr_97 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73b300 | 49 |
| expr_99 | ExprNode | (unique, 0x1000010a, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73b300 | 50 |
| expr_101 | ExprNode | (unique, 0x10000612, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x73b304 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73b304 | 52 |
| expr_105 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73b304 | 53 |
| expr_107 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73b304 | 54 |
| expr_109 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73b304 | 55 |
| expr_111 | ExprNode | (unique, 0x100006cb, 8) (unique, 0x100006c3, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73b304 | 56 |
| expr_113 | ExprNode | (unique, 0x100006c3, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73b304 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x100006cb, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73b308 | 58 |
| expr_117 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x73b30c | 59 |
| expr_119 | ExprNode | None (ram, 0x73b340, 1), (register, 0x101, 1) | — | — |
| stmt_120 | StmtNode | load | 0x73b310 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006d3, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73b310 | 61 |
| expr_123 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73b310 | 62 |
| expr_125 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73b310 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000142, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73b310 | 64 |
| expr_129 | ExprNode | (unique, 0x100006d3, 8) (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | load | 0x73b314 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73b314 | 66 |
| expr_133 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73b314 | 67 |
| expr_135 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73b314 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016a, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73b318 | 69 |
| expr_139 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x73b31c | 70 |
| expr_141 | ExprNode | None (ram, 0x73b340, 1), (register, 0x101, 1) | — | — |
| stmt_142 | StmtNode | load | 0x73b320 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73b320 | 72 |
| expr_145 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73b320 | 73 |
| expr_147 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73b320 | 74 |
| expr_149 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000018a, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73b320 | 75 |
| expr_151 | ExprNode | (unique, 0x100006e3, 8) (unique, 0x100006db, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73b320 | 76 |
| expr_153 | ExprNode | (unique, 0x100006db, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73b320 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006e3, 8) | — | — |
| stmt_156 | StmtNode | load | 0x73b324 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73b324 | 79 |
| expr_159 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73b324 | 80 |
| expr_161 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73b324 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ba, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73b328 | 82 |
| expr_165 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x73b32c | 83 |
| expr_167 | ExprNode | None (ram, 0x73b340, 1), (register, 0x101, 1) | — | — |
| stmt_168 | StmtNode | load | 0x73b330 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73b330 | 85 |
| expr_171 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73b330 | 86 |
| expr_173 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73b330 | 87 |
| expr_175 | ExprNode | (unique, 0x100006f3, 8) (unique, 0x100006eb, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73b330 | 88 |
| expr_177 | ExprNode | (unique, 0x100006eb, 8) (unique, 0x100001da, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73b330 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006f3, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73b338 | 90 |
| expr_181 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x73b33c | 91 |
| expr_183 | ExprNode | None (ram, 0x73b364, 1), (register, 0x101, 1) | — | — |
| stmt_184 | StmtNode | load | 0x73b340 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73b340 | 93 |
| expr_187 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73b340 | 94 |
| expr_189 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73b340 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fa, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73b34c | 96 |
| expr_193 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_194 | StmtNode | store | 0x73b350 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x73b350 | 98 |
| expr_197 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73b350 | 99 |
| expr_199 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73b350 | 100 |
| expr_201 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000021a, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73b350 | 101 |
| expr_203 | ExprNode | (unique, 0x10000703, 8) (unique, 0x100006fb, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73b350 | 102 |
| expr_205 | ExprNode | (unique, 0x100006fb, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73b350 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000703, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73b354 | 104 |
| expr_209 | ExprNode | (unique, 0x1000065a, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x73b354 | 105 |
| expr_211 | ExprNode | (unique, 0x10000662, 8) (unique, 0x1000065a, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73b354 | 106 |
| expr_213 | ExprNode | (unique, 0x1000066a, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73b354 | 107 |
| expr_215 | ExprNode | (unique, 0x10000672, 8) (unique, 0x1000066a, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x73b354 | 108 |
| expr_217 | ExprNode | (unique, 0x1000067a, 4) (const, 0x1b1, 4), (unique, 0x10000662, 8) | — | — |
| stmt_218 | StmtNode | load | 0x73b354 | 109 |
| expr_219 | ExprNode | (unique, 0x1000067e, 4) (const, 0x1b1, 4), (unique, 0x10000672, 8) | — | — |
| stmt_220 | StmtNode | store | 0x73b358 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000682, 8), (unique, 0x1000067a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x73b358 | 111 |
| expr_223 | ExprNode | (unique, 0x10000682, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73b358 | 112 |
| expr_225 | ExprNode | (unique, 0x1000068a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | store | 0x73b358 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000068a, 8), (unique, 0x1000067e, 4) | — | — |
| stmt_228 | StmtNode | store | 0x73b35c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x400000003f000000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73b35c | 115 |
| expr_231 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73b35c | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000242, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | store | 0x73b360 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000070b, 8), (unique, 0x59b00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x73b360 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x73b360 | 119 |
| expr_239 | ExprNode | (unique, 0x1000025a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x73b360 | 120 |
| expr_241 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73b360 | 121 |
| expr_243 | ExprNode | (unique, 0x1000070b, 8) (unique, 0x1000061a, 8) | — | — |
| stmt_244 | StmtNode | call | 0x73b36c | 122 |
| expr_245 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000713, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73b36c | 123 |
| expr_247 | ExprNode | (unique, 0x10000713, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x73b374 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x90, 8) | — | — |
| stmt_250 | StmtNode | load | 0x73b378 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x73b378 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_254 | StmtNode | call | 0x73b384 | 127 |
| expr_255 | ExprNode | None (ram, 0x326090, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | store | 0x73b388 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000071b, 8), (const, 0x0, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x73b388 | 129 |
| expr_259 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x73b388 | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000026a, 8), (const, 0x1c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x73b388 | 131 |
| expr_263 | ExprNode | (unique, 0x1000071b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_264 | StmtNode | store | 0x73b38c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x73b38c | 133 |
| expr_267 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x73b38c | 134 |
| expr_269 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x73b38c | 135 |
| expr_271 | ExprNode | (unique, 0x1000072b, 8) (unique, 0x10000723, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x73b38c | 136 |
| expr_273 | ExprNode | (unique, 0x10000723, 8) (unique, 0x10000282, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x73b38c | 137 |
| expr_275 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000072b, 8) | — | — |
| stmt_276 | StmtNode | load | 0x73b398 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000733, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x73b398 | 139 |
| expr_279 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x73b398 | 140 |
| expr_281 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x73b398 | 141 |
| expr_283 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x73b398 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002aa, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x73b398 | 143 |
| expr_287 | ExprNode | (unique, 0x10000733, 8) (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | store | 0x73b3a8 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000642, 8), (unique, 0x1000073b, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x73b3a8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0x939798, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x73b3a8 | 146 |
| expr_293 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x73b3a8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000622, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x73b3a8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000642, 8) (unique, 0x10000622, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x73b3a8 | 149 |
| expr_299 | ExprNode | (unique, 0x1000073b, 8) (unique, 0x10000092, 8) | — | — |
| stmt_300 | StmtNode | load | 0x73b3ac | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x73b3ac | 151 |
| expr_303 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x73b3ac | 152 |
| expr_305 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x73b3ac | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002da, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x73b3b0 | 154 |
| expr_309 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x73b3b4 | 155 |
| expr_311 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_312 | StmtNode | store | 0x73b3b8 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000743, 8), (unique, 0x48f00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x73b3b8 | 157 |
| expr_315 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x73b3b8 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f2, 8), (const, 0x1c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x73b3b8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000743, 8) (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | load | 0x73b3bc | 160 |
| expr_321 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000074b, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x73b3bc | 161 |
| expr_323 | ExprNode | (unique, 0x10000302, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x73b3bc | 162 |
| expr_325 | ExprNode | (unique, 0x1000074b, 8) (unique, 0x10000302, 8) | — | — |
| stmt_326 | StmtNode | store | 0x73b3c4 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000753, 8), (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | store | 0x73b3c4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f000000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x73b3c4 | 165 |
| expr_331 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x73b3c4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000312, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x73b3c4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x73b3c4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000031a, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x73b3c4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x73b3c4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000342, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x73b3c4 | 171 |
| expr_343 | ExprNode | (unique, 0x10000763, 8) (unique, 0x1000075b, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x73b3c4 | 172 |
| expr_345 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x73b3c4 | 173 |
| expr_347 | ExprNode | (unique, 0x1000064a, 8) (unique, 0x1000062a, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x73b3c4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000753, 8) (unique, 0x1000064a, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x73b3c4 | 175 |
| expr_351 | ExprNode | (unique, 0x1000075b, 8) (unique, 0x10000342, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x73b3c4 | 176 |
| expr_353 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000763, 8) | — | — |
| stmt_354 | StmtNode | store | 0x73b3c8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000076b, 8), (unique, 0x59b00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x73b3c8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x73b3c8 | 179 |
| expr_359 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x73b3c8 | 180 |
| expr_361 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x73b3c8 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000036a, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x73b3c8 | 182 |
| expr_365 | ExprNode | (unique, 0x1000076b, 8) (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | store | 0x73b3cc | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x73b3cc | 184 |
| expr_369 | ExprNode | (unique, 0x10000382, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x73b3cc | 185 |
| expr_371 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000382, 8), (const, 0x10, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x73b3cc | 186 |
| expr_373 | ExprNode | (unique, 0x1000077b, 8) (unique, 0x10000773, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x73b3cc | 187 |
| expr_375 | ExprNode | (unique, 0x10000773, 8) (unique, 0x1000038a, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x73b3cc | 188 |
| expr_377 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000077b, 8) | — | — |
| stmt_378 | StmtNode | call | 0x73b3d0 | 189 |
| expr_379 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000783, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x73b3d0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000783, 8) (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x73b3d4 | 191 |
| expr_383 | ExprNode | None (ram, 0x73b440, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x73b3d8 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_386 | StmtNode | call | 0x73b3dc | 193 |
| expr_387 | ExprNode | None (ram, 0x32e3c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | load | 0x73b3e0 | 194 |
| expr_389 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000632, 8) | — | — |
| stmt_390 | StmtNode | load | 0x73b3e0 | 195 |
| expr_391 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x73b3e0 | 196 |
| expr_393 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x73b3e0 | 197 |
| expr_395 | ExprNode | (unique, 0x100003aa, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x73b3e0 | 198 |
| expr_397 | ExprNode | (unique, 0x100003b2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x73b3e0 | 199 |
| expr_399 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x73b3e0 | 200 |
| expr_401 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100003c2, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x73b3e0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000632, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | load | 0x73b3e4 | 202 |
| expr_405 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x73b3e4 | 203 |
| expr_407 | ExprNode | (unique, 0x100003da, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x73b3e4 | 204 |
| expr_409 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100003da, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x73b3e4 | 205 |
| expr_411 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100003ea, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x73b3e4 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fa, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | load | 0x73b3e8 | 207 |
| expr_415 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x73b3e8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000412, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x73b3e8 | 209 |
| expr_419 | ExprNode | (unique, 0x10000422, 8) (unique, 0x10000412, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x73b3e8 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000422, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x73b3ec | 211 |
| expr_423 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x73b3ec | 212 |
| expr_425 | ExprNode | None (ram, 0x73b408, 1), (unique, 0x31600, 1) | — | — |
| stmt_426 | StmtNode | store | 0x73b3f0 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x73b3f0 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_430 | StmtNode | load | 0x73b3f4 | 215 |
| expr_431 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x73b3f4 | 216 |
| expr_433 | ExprNode | (unique, 0x10000442, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x73b3f4 | 217 |
| expr_435 | ExprNode | (unique, 0x10000452, 8) (unique, 0x10000442, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x73b3f4 | 218 |
| expr_437 | ExprNode | (unique, 0x10000462, 8) (unique, 0x10000452, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x73b3f4 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000462, 8), (const, 0x18, 8) | — | — |
| stmt_440 | StmtNode | store | 0x73b3f8 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x73b3f8 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_444 | StmtNode | load | 0x73b3fc | 222 |
| expr_445 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x73b3fc | 223 |
| expr_447 | ExprNode | (unique, 0x10000482, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x73b3fc | 224 |
| expr_449 | ExprNode | (unique, 0x10000492, 8) (unique, 0x10000482, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x73b3fc | 225 |
| expr_451 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x10000492, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x73b3fc | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a2, 8), (const, 0x18, 8) | — | — |
| stmt_454 | StmtNode | store | 0x73b400 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x73b400 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x73b404 | 229 |
| expr_459 | ExprNode | None (ram, 0x73b410, 1) | — | — |
| stmt_460 | StmtNode | store | 0x73b408 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000652, 8), (unique, 0x47c00, 4) | — | — |
| stmt_462 | StmtNode | store | 0x73b408 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x73b408 | 232 |
| expr_465 | ExprNode | (unique, 0x100004c2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x73b408 | 233 |
| expr_467 | ExprNode | (unique, 0x100004d2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x73b408 | 234 |
| expr_469 | ExprNode | (unique, 0x100004da, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x73b408 | 235 |
| expr_471 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x100004c2, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x73b408 | 236 |
| expr_473 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x100004da, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x73b408 | 237 |
| expr_475 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x100004ea, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x73b408 | 238 |
| expr_477 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x100004fa, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x73b408 | 239 |
| expr_479 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000050a, 8), (const, 0x8, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x73b408 | 240 |
| expr_481 | ExprNode | (unique, 0x10000532, 8) (unique, 0x1000051a, 8), (const, 0x8, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x73b408 | 241 |
| expr_483 | ExprNode | (unique, 0x10000542, 8) (unique, 0x10000532, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x73b408 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73b288 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73b288 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x73b28c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x73b28c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x73b294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 5 | 0x73b294 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73b298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x73b29c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x73b2a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x73b2a0 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 10 | 0x73b2a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b2, 8), (const, 0xa, 8) | inferred |
| 11 | 0x73b2a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007d, 1), (const, 0x0, 1) | inferred |
| 12 | 0x73b2a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x73b3d8, 1) |  | (ram, 0x73b3d8, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x73b2a4 | (unique, 0x1000007c, 1) = int_right((unique, 0x1000069a, 1), (const, 0x5, 4)) | (unique, 0x1000007c, 1) | (unique, 0x1000069a, 1), (const, 0x5, 4) | inferred |
| 14 | 0x73b2a4 | (unique, 0x1000007d, 1) = int_and((unique, 0x1000007c, 1), (const, 0x1, 1)) | (unique, 0x1000007d, 1) | (unique, 0x1000007c, 1), (const, 0x1, 1) | inferred |
| 15 | 0x73b2a4 | (unique, 0x1000069a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000069a, 1) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x73b2a8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 17 | 0x73b2ac | (register, 0x4040, 4) = copy((const, 0x6, 4)) | (register, 0x4040, 4) | (const, 0x6, 4) | inferred |
| 18 | 0x73b2b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x73b2b4 | (unique, 0x3b200, 4) = phi((unique, 0x10000692, 4), (unique, 0x10000696, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000692, 4), (unique, 0x10000696, 4) | inferred |
| 20 | 0x73b2b4 | (unique, 0x10000692, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000692, 4) | (register, 0x4040, 4) | inferred |
| 21 | 0x73b2b4 | (unique, 0x10000696, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000696, 4) | (unique, 0x48f00, 4) | inferred |
| 22 | 0x73b2b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 23 | 0x73b2c0 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x73b2c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 25 | 0x73b2d0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x73b2dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100006a3, 8) | exact |
| 27 | 0x73b2dc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 28 | 0x73b2dc | (unique, 0x100000d2, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73b2dc | (unique, 0x100005f2, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100005f2, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 30 | 0x73b2dc | (unique, 0x100006a3, 8) = cast((unique, 0x100005f2, 8)) | (unique, 0x100006a3, 8) | (unique, 0x100005f2, 8) | inferred |
| 31 | 0x73b2e4 | *((unique, 0x100006ab, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ab, 8), (unique, 0x3b200, 4) | exact |
| 32 | 0x73b2e4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 33 | 0x73b2e4 | (unique, 0x100000e2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x73b2e4 | (unique, 0x100005fa, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73b2e4 | (unique, 0x100006ab, 8) = cast((unique, 0x100005fa, 8)) | (unique, 0x100006ab, 8) | (unique, 0x100005fa, 8) | inferred |
| 36 | 0x73b2ec | *((unique, 0x10000602, 8)) = (unique, 0x100006b3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000602, 8), (unique, 0x100006b3, 8) | exact |
| 37 | 0x73b2ec | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0x939050, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0x939050, 8) | inferred |
| 38 | 0x73b2ec | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x73b2ec | (unique, 0x10000602, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000602, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 40 | 0x73b2ec | (unique, 0x100006b3, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x100006b3, 8) | (unique, 0x1000008a, 8) | inferred |
| 41 | 0x73b2f0 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe4, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe4, 1) | inferred |
| 42 | 0x73b2fc | *((unique, 0x100006bb, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x100006bb, 8), (unique, 0x24900, 1) | exact |
| 43 | 0x73b2fc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 44 | 0x73b2fc | (unique, 0x100000fa, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 45 | 0x73b2fc | (unique, 0x1000060a, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000060a, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 46 | 0x73b2fc | (unique, 0x100006bb, 8) = cast((unique, 0x1000060a, 8)) | (unique, 0x100006bb, 8) | (unique, 0x1000060a, 8) | inferred |
| 47 | 0x73b300 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000612, 8) | exact |
| 48 | 0x73b300 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x73b300 | (unique, 0x1000010a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73b300 | (unique, 0x10000612, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000612, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73b304 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 52 | 0x73b304 | (unique, 0x10000112, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 53 | 0x73b304 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 54 | 0x73b304 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 55 | 0x73b304 | (unique, 0x100006cb, 8) = (unique, 0x100006c3, 8) + (const, 0x4, 8) | (unique, 0x100006cb, 8) | (unique, 0x100006c3, 8), (const, 0x4, 8) | exact |
| 56 | 0x73b304 | (unique, 0x100006c3, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x100006c3, 8) | (unique, 0x1000012a, 8) | inferred |
| 57 | 0x73b304 | (register, 0x4040, 8) = cast((unique, 0x100006cb, 8)) | (register, 0x4040, 8) | (unique, 0x100006cb, 8) | inferred |
| 58 | 0x73b308 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x73b30c | if ((register, 0x101, 1)) goto (ram, 0x73b340, 1) |  | (ram, 0x73b340, 1), (register, 0x101, 1) | inferred |
| 60 | 0x73b310 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006d3, 8) | exact |
| 61 | 0x73b310 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 62 | 0x73b310 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 63 | 0x73b310 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000142, 8), (const, 0x8, 8) | inferred |
| 64 | 0x73b310 | (unique, 0x100006d3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006d3, 8) | (unique, 0xc000, 8) | inferred |
| 65 | 0x73b314 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x73b314 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 67 | 0x73b314 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 68 | 0x73b314 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016a, 8), (const, 0x4, 8) | inferred |
| 69 | 0x73b318 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x73b31c | if ((register, 0x101, 1)) goto (ram, 0x73b340, 1) |  | (ram, 0x73b340, 1), (register, 0x101, 1) | inferred |
| 71 | 0x73b320 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x73b320 | (unique, 0x10000182, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 73 | 0x73b320 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 74 | 0x73b320 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x8, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000018a, 8), (const, 0x8, 8) | inferred |
| 75 | 0x73b320 | (unique, 0x100006e3, 8) = (unique, 0x100006db, 8) + (const, 0x4, 8) | (unique, 0x100006e3, 8) | (unique, 0x100006db, 8), (const, 0x4, 8) | exact |
| 76 | 0x73b320 | (unique, 0x100006db, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x100006db, 8) | (unique, 0x1000019a, 8) | inferred |
| 77 | 0x73b320 | (unique, 0xc000, 8) = cast((unique, 0x100006e3, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e3, 8) | inferred |
| 78 | 0x73b324 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x73b324 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 80 | 0x73b324 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 81 | 0x73b324 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ba, 8), (const, 0x8, 8) | inferred |
| 82 | 0x73b328 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x73b32c | if ((register, 0x101, 1)) goto (ram, 0x73b340, 1) |  | (ram, 0x73b340, 1), (register, 0x101, 1) | inferred |
| 84 | 0x73b330 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x73b330 | (unique, 0x100001d2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 86 | 0x73b330 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x10, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x10, 8) | inferred |
| 87 | 0x73b330 | (unique, 0x100006f3, 8) = (unique, 0x100006eb, 8) + (const, 0x4, 8) | (unique, 0x100006f3, 8) | (unique, 0x100006eb, 8), (const, 0x4, 8) | exact |
| 88 | 0x73b330 | (unique, 0x100006eb, 8) = cast((unique, 0x100001da, 8)) | (unique, 0x100006eb, 8) | (unique, 0x100001da, 8) | inferred |
| 89 | 0x73b330 | (unique, 0xc000, 8) = cast((unique, 0x100006f3, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f3, 8) | inferred |
| 90 | 0x73b338 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 91 | 0x73b33c | if ((register, 0x101, 1)) goto (ram, 0x73b364, 1) |  | (ram, 0x73b364, 1), (register, 0x101, 1) | inferred |
| 92 | 0x73b340 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x73b340 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 94 | 0x73b340 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 95 | 0x73b340 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fa, 8), (const, 0x8, 8) | inferred |
| 96 | 0x73b34c | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 97 | 0x73b350 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 98 | 0x73b350 | (unique, 0x10000212, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 99 | 0x73b350 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 100 | 0x73b350 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x8, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000021a, 8), (const, 0x8, 8) | inferred |
| 101 | 0x73b350 | (unique, 0x10000703, 8) = (unique, 0x100006fb, 8) + (const, 0x4, 8) | (unique, 0x10000703, 8) | (unique, 0x100006fb, 8), (const, 0x4, 8) | exact |
| 102 | 0x73b350 | (unique, 0x100006fb, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0x100006fb, 8) | (unique, 0x1000022a, 8) | inferred |
| 103 | 0x73b350 | (unique, 0xc000, 8) = cast((unique, 0x10000703, 8)) | (unique, 0xc000, 8) | (unique, 0x10000703, 8) | inferred |
| 104 | 0x73b354 | (unique, 0x1000065a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000065a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x73b354 | (unique, 0x10000662, 8) = ptrsub((unique, 0x1000065a, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (unique, 0x1000065a, 8), (const, 0x0, 8) | inferred |
| 106 | 0x73b354 | (unique, 0x1000066a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 107 | 0x73b354 | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x4, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000066a, 8), (const, 0x4, 8) | inferred |
| 108 | 0x73b354 | (unique, 0x1000067a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000067a, 4) | (const, 0x1b1, 4), (unique, 0x10000662, 8) | exact |
| 109 | 0x73b354 | (unique, 0x1000067e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000067e, 4) | (const, 0x1b1, 4), (unique, 0x10000672, 8) | exact |
| 110 | 0x73b358 | *((unique, 0x10000682, 8)) = (unique, 0x1000067a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000682, 8), (unique, 0x1000067a, 4) | exact |
| 111 | 0x73b358 | (unique, 0x10000682, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000682, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 112 | 0x73b358 | (unique, 0x1000068a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000068a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 113 | 0x73b358 | *((unique, 0x1000068a, 8)) = (unique, 0x1000067e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000068a, 8), (unique, 0x1000067e, 4) | exact |
| 114 | 0x73b35c | *((unique, 0xc200, 8)) = (const, 0x400000003f000000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x400000003f000000, 8) | exact |
| 115 | 0x73b35c | (unique, 0x10000242, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 116 | 0x73b35c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000242, 8), (const, 0x10, 8) | inferred |
| 117 | 0x73b360 | *((unique, 0x1000070b, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000070b, 8), (unique, 0x59b00, 1) | exact |
| 118 | 0x73b360 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 119 | 0x73b360 | (unique, 0x1000025a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 120 | 0x73b360 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 121 | 0x73b360 | (unique, 0x1000070b, 8) = cast((unique, 0x1000061a, 8)) | (unique, 0x1000070b, 8) | (unique, 0x1000061a, 8) | inferred |
| 122 | 0x73b36c | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000713, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000713, 8) | inferred |
| 123 | 0x73b36c | (unique, 0x10000713, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000713, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 124 | 0x73b374 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x90, 8) | inferred |
| 125 | 0x73b378 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x73b378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 127 | 0x73b384 | (ram, 0x326090, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x326090, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 128 | 0x73b388 | *((unique, 0x1000071b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000071b, 8), (const, 0x0, 2) | exact |
| 129 | 0x73b388 | (unique, 0x1000026a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 130 | 0x73b388 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000026a, 8), (const, 0x1c, 8) | inferred |
| 131 | 0x73b388 | (unique, 0x1000071b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000071b, 8) | (unique, 0xbe00, 8) | inferred |
| 132 | 0x73b38c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 133 | 0x73b38c | (unique, 0x1000027a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 134 | 0x73b38c | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x10, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x10, 8) | inferred |
| 135 | 0x73b38c | (unique, 0x1000072b, 8) = (unique, 0x10000723, 8) + (const, 0x4, 8) | (unique, 0x1000072b, 8) | (unique, 0x10000723, 8), (const, 0x4, 8) | exact |
| 136 | 0x73b38c | (unique, 0x10000723, 8) = cast((unique, 0x10000282, 8)) | (unique, 0x10000723, 8) | (unique, 0x10000282, 8) | inferred |
| 137 | 0x73b38c | (unique, 0xcb00, 8) = cast((unique, 0x1000072b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000072b, 8) | inferred |
| 138 | 0x73b398 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000733, 8) | exact |
| 139 | 0x73b398 | (unique, 0x10000292, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 140 | 0x73b398 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 141 | 0x73b398 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 142 | 0x73b398 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002aa, 8), (const, 0x8, 8) | inferred |
| 143 | 0x73b398 | (unique, 0x10000733, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000733, 8) | (unique, 0xbc00, 8) | inferred |
| 144 | 0x73b3a8 | *((unique, 0x10000642, 8)) = (unique, 0x1000073b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000642, 8), (unique, 0x1000073b, 8) | exact |
| 145 | 0x73b3a8 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0x939798, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0x939798, 8) | inferred |
| 146 | 0x73b3a8 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x73b3a8 | (unique, 0x10000622, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x10000622, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 148 | 0x73b3a8 | (unique, 0x10000642, 8) = ptrsub((unique, 0x10000622, 8), (const, 0x0, 8)) | (unique, 0x10000642, 8) | (unique, 0x10000622, 8), (const, 0x0, 8) | inferred |
| 149 | 0x73b3a8 | (unique, 0x1000073b, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x1000073b, 8) | (unique, 0x10000092, 8) | inferred |
| 150 | 0x73b3ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x73b3ac | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 152 | 0x73b3ac | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 153 | 0x73b3ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002da, 8), (const, 0x8, 8) | inferred |
| 154 | 0x73b3b0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 155 | 0x73b3b4 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 156 | 0x73b3b8 | *((unique, 0x10000743, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000743, 8), (unique, 0x48f00, 4) | exact |
| 157 | 0x73b3b8 | (unique, 0x100002f2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 158 | 0x73b3b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f2, 8), (const, 0x1c, 8) | inferred |
| 159 | 0x73b3b8 | (unique, 0x10000743, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000743, 8) | (unique, 0xc000, 8) | inferred |
| 160 | 0x73b3bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000074b, 8) | exact |
| 161 | 0x73b3bc | (unique, 0x10000302, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 162 | 0x73b3bc | (unique, 0x1000074b, 8) = cast((unique, 0x10000302, 8)) | (unique, 0x1000074b, 8) | (unique, 0x10000302, 8) | inferred |
| 163 | 0x73b3c4 | *((unique, 0x10000753, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000753, 8), (unique, 0x48f00, 4) | exact |
| 164 | 0x73b3c4 | *((unique, 0x73e00, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f000000, 4) | exact |
| 165 | 0x73b3c4 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 166 | 0x73b3c4 | (unique, 0x10000312, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 167 | 0x73b3c4 | (unique, 0x1000031a, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 168 | 0x73b3c4 | (unique, 0x10000322, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 169 | 0x73b3c4 | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 170 | 0x73b3c4 | (unique, 0x10000342, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 171 | 0x73b3c4 | (unique, 0x10000763, 8) = (unique, 0x1000075b, 8) + (const, 0x4, 8) | (unique, 0x10000763, 8) | (unique, 0x1000075b, 8), (const, 0x4, 8) | exact |
| 172 | 0x73b3c4 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 173 | 0x73b3c4 | (unique, 0x1000064a, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0x0, 8)) | (unique, 0x1000064a, 8) | (unique, 0x1000062a, 8), (const, 0x0, 8) | inferred |
| 174 | 0x73b3c4 | (unique, 0x10000753, 8) = cast((unique, 0x1000064a, 8)) | (unique, 0x10000753, 8) | (unique, 0x1000064a, 8) | inferred |
| 175 | 0x73b3c4 | (unique, 0x1000075b, 8) = cast((unique, 0x10000342, 8)) | (unique, 0x1000075b, 8) | (unique, 0x10000342, 8) | inferred |
| 176 | 0x73b3c4 | (unique, 0x73e00, 8) = cast((unique, 0x10000763, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000763, 8) | inferred |
| 177 | 0x73b3c8 | *((unique, 0x1000076b, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000076b, 8), (unique, 0x59b00, 1) | exact |
| 178 | 0x73b3c8 | (unique, 0x10000352, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 179 | 0x73b3c8 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 180 | 0x73b3c8 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 181 | 0x73b3c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036a, 8), (const, 0x8, 8) | inferred |
| 182 | 0x73b3c8 | (unique, 0x1000076b, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000076b, 8) | (unique, 0xbc00, 8) | inferred |
| 183 | 0x73b3cc | *((unique, 0xcb00, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | exact |
| 184 | 0x73b3cc | (unique, 0x10000382, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 185 | 0x73b3cc | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x10, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000382, 8), (const, 0x10, 8) | inferred |
| 186 | 0x73b3cc | (unique, 0x1000077b, 8) = (unique, 0x10000773, 8) + (const, 0x4, 8) | (unique, 0x1000077b, 8) | (unique, 0x10000773, 8), (const, 0x4, 8) | exact |
| 187 | 0x73b3cc | (unique, 0x10000773, 8) = cast((unique, 0x1000038a, 8)) | (unique, 0x10000773, 8) | (unique, 0x1000038a, 8) | inferred |
| 188 | 0x73b3cc | (unique, 0xcb00, 8) = cast((unique, 0x1000077b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000077b, 8) | inferred |
| 189 | 0x73b3d0 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000783, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000783, 8) | inferred |
| 190 | 0x73b3d0 | (unique, 0x10000783, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000783, 8) | (register, 0x4000, 8) | inferred |
| 191 | 0x73b3d4 | branch((ram, 0x73b440, 1)) |  | (ram, 0x73b440, 1) | inferred |
| 192 | 0x73b3d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 193 | 0x73b3dc | (ram, 0x32e3c0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e3c0, 8), (unique, 0x23700, 8) | inferred |
| 194 | 0x73b3e0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000632, 8) | exact |
| 195 | 0x73b3e0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 196 | 0x73b3e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 197 | 0x73b3e0 | (unique, 0x100003aa, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 198 | 0x73b3e0 | (unique, 0x100003b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 199 | 0x73b3e0 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 200 | 0x73b3e0 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100003c2, 8), (const, 0x4, 8) | inferred |
| 201 | 0x73b3e0 | (unique, 0x10000632, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 202 | 0x73b3e4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x73b3e4 | (unique, 0x100003da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 204 | 0x73b3e4 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 205 | 0x73b3e4 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 206 | 0x73b3e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fa, 8), (const, 0x18, 8) | inferred |
| 207 | 0x73b3e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x73b3e8 | (unique, 0x10000412, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000412, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 209 | 0x73b3e8 | (unique, 0x10000422, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 210 | 0x73b3e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000422, 8), (const, 0x8, 8) | inferred |
| 211 | 0x73b3ec | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 212 | 0x73b3ec | if ((unique, 0x31600, 1)) goto (ram, 0x73b408, 1) |  | (ram, 0x73b408, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x73b3f0 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 214 | 0x73b3f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 215 | 0x73b3f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x73b3f4 | (unique, 0x10000442, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 217 | 0x73b3f4 | (unique, 0x10000452, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 218 | 0x73b3f4 | (unique, 0x10000462, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 219 | 0x73b3f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000462, 8), (const, 0x18, 8) | inferred |
| 220 | 0x73b3f8 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 221 | 0x73b3f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 222 | 0x73b3fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x73b3fc | (unique, 0x10000482, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 224 | 0x73b3fc | (unique, 0x10000492, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 225 | 0x73b3fc | (unique, 0x100004a2, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 226 | 0x73b3fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a2, 8), (const, 0x18, 8) | inferred |
| 227 | 0x73b400 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 228 | 0x73b400 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 229 | 0x73b404 | branch((ram, 0x73b410, 1)) |  | (ram, 0x73b410, 1) | inferred |
| 230 | 0x73b408 | *((unique, 0x10000652, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000652, 8), (unique, 0x47c00, 4) | exact |
| 231 | 0x73b408 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 232 | 0x73b408 | (unique, 0x100004c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 233 | 0x73b408 | (unique, 0x100004d2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 234 | 0x73b408 | (unique, 0x100004da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 235 | 0x73b408 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 236 | 0x73b408 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100004da, 8), (const, 0x0, 8) | inferred |
| 237 | 0x73b408 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x100004ea, 8), (const, 0x0, 8) | inferred |
| 238 | 0x73b408 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x100004fa, 8), (const, 0x0, 8) | inferred |
| 239 | 0x73b408 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000050a, 8), (const, 0x8, 8) | inferred |
| 240 | 0x73b408 | (unique, 0x10000532, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x8, 8)) | (unique, 0x10000532, 8) | (unique, 0x1000051a, 8), (const, 0x8, 8) | inferred |
| 241 | 0x73b408 | (unique, 0x10000542, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x10000532, 8), (const, 0x0, 8) | inferred |
| 242 | 0x73b408 | (unique, 0x10000552, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x10000542, 8), (const, 0x0, 8) | inferred |
| 243 | 0x73b408 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000552, 8), (const, 0x4, 8) | inferred |
| 244 | 0x73b408 | (unique, 0x1000063a, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 245 | 0x73b408 | (unique, 0x10000652, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000063a, 8), (const, 0x0, 8) | inferred |
| 246 | 0x73b40c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 247 | 0x73b40c | (unique, 0x1000056a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 248 | 0x73b40c | (unique, 0x1000057a, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0x1000056a, 8), (const, 0x0, 8) | inferred |
| 249 | 0x73b40c | (unique, 0x1000058a, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x1000057a, 8), (const, 0x0, 8) | inferred |
| 250 | 0x73b40c | (unique, 0x1000059a, 8) = ptrsub((unique, 0x1000058a, 8), (const, 0x8, 8)) | (unique, 0x1000059a, 8) | (unique, 0x1000058a, 8), (const, 0x8, 8) | inferred |
| 251 | 0x73b40c | (unique, 0x100005aa, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x0, 8)) | (unique, 0x100005aa, 8) | (unique, 0x1000059a, 8), (const, 0x0, 8) | inferred |
| 252 | 0x73b40c | (unique, 0x100005ba, 8) = ptrsub((unique, 0x100005aa, 8), (const, 0x0, 8)) | (unique, 0x100005ba, 8) | (unique, 0x100005aa, 8), (const, 0x0, 8) | inferred |
| 253 | 0x73b40c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ba, 8), (const, 0x8, 8) | inferred |
| 254 | 0x73b410 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x73b410 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 256 | 0x73b418 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 257 | 0x73b418 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 258 | 0x73b41c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x73b41c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 260 | 0x73b420 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 261 | 0x73b420 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 262 | 0x73b424 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 263 | 0x73b43c | (ram, 0x322130, 8)((unique, 0x1000069b, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x1000069b, 8), (const, 0x0, 4), (cons... | inferred |
| 264 | 0x73b43c | (unique, 0x1000069b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000069b, 8) | (register, 0x4000, 8) | inferred |
| 265 | 0x73b440 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 266 | 0x73b440 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 267 | 0x73b450 | return (unique, 0x1000078b, 8) |  | (const, 0x0, 8), (unique, 0x1000078b, 8) | inferred |
| 268 | 0x73b450 | (unique, 0x1000078b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000078b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x73b274\n0x73b2a4"]
    BB1["Block 1\n0x73b3d8\n0x73b3ec"]
    BB2["Block 2\n0x73b408\n0x73b40c"]
    BB3["Block 3\n0x73b3f0\n0x73b404"]
    BB4["Block 4\n0x73b410\n0x73b43c"]
    BB5["Block 5\n0x73b2a8\n0x73b2b4"]
    BB6["Block 6\n0x73b2b4\n0x73b2b4"]
    BB7["Block 7\n0x73b2b4\n0x73b30c"]
    BB8["Block 8\n0x73b310\n0x73b31c"]
    BB9["Block 9\n0x73b320\n0x73b32c"]
    BB10["Block 10\n0x73b330\n0x73b33c"]
    BB11["Block 11\n0x73b340\n0x73b360"]
    BB12["Block 12\n0x73b364\n0x73b3d4"]
    BB13["Block 13\n0x73b440\n0x73b450"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b274 | 0x73b2a4 | 0 | 2 |
| 1 | 0x73b3d8 | 0x73b3ec | 1 | 2 |
| 2 | 0x73b408 | 0x73b40c | 1 | 1 |
| 3 | 0x73b3f0 | 0x73b404 | 1 | 1 |
| 4 | 0x73b410 | 0x73b43c | 2 | 1 |
| 5 | 0x73b2a8 | 0x73b2b4 | 1 | 2 |
| 6 | 0x73b2b4 | 0x73b2b4 | 1 | 1 |
| 7 | 0x73b2b4 | 0x73b30c | 2 | 2 |
| 8 | 0x73b310 | 0x73b31c | 1 | 2 |
| 9 | 0x73b320 | 0x73b32c | 1 | 2 |
| 10 | 0x73b330 | 0x73b33c | 1 | 2 |
| 11 | 0x73b340 | 0x73b360 | 4 | 1 |
| 12 | 0x73b364 | 0x73b3d4 | 2 | 1 |
| 13 | 0x73b440 | 0x73b450 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x73b274\n0x73b2a7"]
    BB1["Block 1\n0x73b2a8\n0x73b30f"]
    BB2["Block 2\n0x73b310\n0x73b31f"]
    BB3["Block 3\n0x73b320\n0x73b32f"]
    BB4["Block 4\n0x73b330\n0x73b33f"]
    BB5["Block 5\n0x73b340\n0x73b363"]
    BB6["Block 6\n0x73b364\n0x73b3d7"]
    BB7["Block 7\n0x73b3d8\n0x73b3ef"]
    BB8["Block 8\n0x73b3f0\n0x73b407"]
    BB9["Block 9\n0x73b408\n0x73b40f"]
    BB10["Block 10\n0x73b410\n0x73b43f"]
    BB11["Block 11\n0x73b440\n0x73b453"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73b274 | 0x73b2a7 | 13 |
| 1 | 0x73b2a8 | 0x73b30f | 26 |
| 2 | 0x73b310 | 0x73b31f | 4 |
| 3 | 0x73b320 | 0x73b32f | 4 |
| 4 | 0x73b330 | 0x73b33f | 4 |
| 5 | 0x73b340 | 0x73b363 | 9 |
| 6 | 0x73b364 | 0x73b3d7 | 29 |
| 7 | 0x73b3d8 | 0x73b3ef | 6 |
| 8 | 0x73b3f0 | 0x73b407 | 6 |
| 9 | 0x73b408 | 0x73b40f | 2 |
| 10 | 0x73b410 | 0x73b43f | 12 |
| 11 | 0x73b440 | 0x73b453 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 7 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToAttractor * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100006ab, 8) |
| global_write | addr: (unique, 0x10000602, 8) |
| global_write | addr: (unique, 0x100006bb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000682, 8) |
| global_write | addr: (unique, 0x1000068a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000070b, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x326090, 8) |
| global_write | addr: (unique, 0x1000071b, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000642, 8) |
| global_write | addr: (unique, 0x10000743, 8) |
| global_write | addr: (unique, 0x10000753, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000076b, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32e3c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000652, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    CreateFirstSubTask -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    AddTask_callee["AddTask"]
    CreateFirstSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleAnim_callee["CTaskSimpleAnim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleAnim_callee
    AddTask_callee["AddTask"]
    CreateFirstSubTask -->|"call"| AddTask_callee
    FindZCoorForPed_callee["FindZCoorForPed"]
    CreateFirstSubTask -->|"call"| FindZCoorForPed_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateFirstSubTask -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73b29c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x73b2b8` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x73b2c0` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x73b2c8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73b2d0` | No | Yes | CTaskComplex |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x73b36c` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x73b374` | No | Yes | operator_new |
| `CTaskSimpleAnim` | `CTaskSimpleAnim` | `0x326090` | `0x73b384` | No | Yes | CTaskSimpleAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x73b3d0` | No | Yes | AddTask |
| `FindZCoorForPed` | `CPedPlacement` | `0x32e3c0` | `0x73b3dc` | No | Yes | FindZCoorForPed |
| `operator_new` | `CTask` | `0x32c460` | `0x73b424` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x73b43c` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882cc0` | — | — | INDIRECTION | No | Yes |
| `0x8fb0c8` | — | — | DATA | No | Yes |
| `0x939598` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoToAttractor::CreateFirstSubTask | CTaskComplexGoToAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToAttractor`

```mermaid
classDiagram
    class CTaskComplexGoToAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pAttractor
        CVector m_vAttractPos
        float m_fAttractHeading
        float m_fAttractTime
        CTaskComplexGoToAttractor()
        CTaskComplexGoToAttractor()
        virtual ~CTaskComplexGoToAttractor()
        virtual ~CTaskComplexGoToAttractor()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939530`
