# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexFleePoint::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7255cc` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexFleePoint * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleePoint` |
| **Class** | `CTaskComplexFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 199 |
| **Body Range** | `0x7255cc` .. `0x7258e7` |

## Function Metadata

**Comment:**

TaskFlee.cpp:176
DWARF DIE: f79afa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFleePoint * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7255cc
 * Qualified namespace: CTaskComplexFleePoint
 * Class / struct (namespace): CTaskComplexFleePoint
 * Signature: CTask * CreateNextSubTask(CTaskComplexFleePoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleTired @ 0x325010 | CTaskSimpleTired
 * CALLEE: CreateSubTask @ 0x725368 | CTaskComplexFleePoint
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleTired * | CTaskSimpleTired
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFleePoint * | CTaskComplexFleePoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskFlee.cpp:176
   DWARF DIE: f79afa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFleePoint * this, CPed * pPed) */

CTask * __thiscall CTaskComplexFleePoint::CreateNextSubTask(CTaskComplexFleePoint *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  CTaskComplexSequence *this_00;
  CTaskSimpleRunAnim *this_01;
  CTaskSimpleTired *this_02;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector local_50;
  
                    /* Unresolved local var: CTask * pSubTask@[???]
                       Unresolved local var: int iType@[???] */
  (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar3 == 0x387) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFleePoint * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: CTaskComplexSequence * pTaskSeq@[???] */
    this_00 = CTask::operator_new(0x70);
    CTaskComplexSequence::CTaskComplexSequence(this_00);
    this_01 = CTask::operator_new(0x30);
    CTaskSimpleRunAnim::CTaskSimpleRunAnim(this_01,ANIM_STD_PED,ANIM_STD_LOOK,4.0,false);
    CTaskComplexSequence::AddTask(this_00,(CTask *)this_01);
    this_02 = CTask::operator_new(0x28);
    CTaskSimpleTired::CTaskSimpleTired(this_02,2000);
    CTaskComplexSequence::AddTask(this_00,(CTask *)this_02);
  }
  else if (iVar3 == 900) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector vDir@[???]
                       Begin: inline void ComputeTargetPoint(CTaskComplexFleePoint * this, CPed *
                       pPed)
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: float fTheta@[???]
                       Unresolved local var: float fCosTheta@[???]
                       Unresolved local var: float fSinTheta@[???]
                       Unresolved local var: float fDist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    pCVar1 = pCVar2;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    local_50.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - (this->m_vFleePos).super_RwV3d.x;
    local_50.super_RwV3d.z = 0.0;
    local_50.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - (this->m_vFleePos).super_RwV3d.y;
    CVector::Normalise(&local_50);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar3 = rand();
    fVar9 = (float)iVar3 * 4.656613e-10 * 0.66 + -0.33;
                    /* Begin: inline float Cos(float f) */
    fVar5 = cosf(fVar9);
                    /* Begin: inline float Sin(float f) */
    fVar9 = sinf(fVar9);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar3 = rand();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar4->tx;
    }
    fVar6 = (float)iVar3 * 4.656613e-10 * 3.0 + 3.0;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
    fVar7 = (pCVar2->m_translate).super_RwV3d.x +
            (fVar5 * local_50.super_RwV3d.x + fVar9 * local_50.super_RwV3d.y) * fVar6;
    (this->m_vTargetPoint).super_RwV3d.x = fVar7;
    fVar5 = (pCVar2->m_translate).super_RwV3d.y +
            (fVar5 * local_50.super_RwV3d.x - fVar9 * local_50.super_RwV3d.y) * fVar6;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    fVar6 = (this->m_vFleePos).super_RwV3d.x;
    fVar9 = (this->m_vFleePos).super_RwV3d.y;
    (this->m_vTargetPoint).super_RwV3d.y = fVar5;
    fVar5 = fVar5 - fVar9;
    fVar7 = fVar7 - fVar6;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar6 = (pCVar2->m_translate).super_RwV3d.z + 0.0;
    fVar8 = (this->m_vFleePos).super_RwV3d.z;
    fVar9 = this->m_fSafeDistance;
    (this->m_vTargetPoint).super_RwV3d.z = fVar6;
    fVar6 = fVar6 - fVar8;
    iVar3 = 0x387;
    if (fVar5 * fVar5 + fVar7 * fVar7 + fVar6 * fVar6 <= fVar9 * fVar9) {
      iVar3 = 900;
    }
    this_00 = (CTaskComplexSequence *)CreateSubTask(this,iVar3);
  }
  else if (iVar3 == 0x2ca) {
                    /* Begin: inline void ComputeTargetPoint(CTaskComplexFleePoint * this, CPed *
                       pPed)
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: float fTheta@[???]
                       Unresolved local var: float fCosTheta@[???]
                       Unresolved local var: float fSinTheta@[???]
                       Unresolved local var: float fDist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    pCVar1 = pCVar2;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    local_50.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - (this->m_vFleePos).super_RwV3d.x;
    local_50.super_RwV3d.z = 0.0;
    local_50.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - (this->m_vFleePos).super_RwV3d.y;
    CVector::Normalise(&local_50);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar3 = rand();
    fVar9 = (float)iVar3 * 4.656613e-10 * 0.66 + -0.33;
                    /* Begin: inline float Cos(float f) */
    fVar5 = cosf(fVar9);
                    /* Begin: inline float Sin(float f) */
    fVar9 = sinf(fVar9);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar3 = rand();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar4->tx;
    }
    fVar6 = (float)iVar3 * 4.656613e-10 * 3.0 + 3.0;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
    (this->m_vTargetPoint).super_RwV3d.x =
         (pCVar2->m_translate).super_RwV3d.x +
         (fVar5 * local_50.super_RwV3d.x + fVar9 * local_50.super_RwV3d.y) * fVar6;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFleePoint * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
    (this->m_vTargetPoint).super_RwV3d.y =
         (pCVar2->m_translate).super_RwV3d.y +
         (fVar5 * local_50.super_RwV3d.x - fVar9 * local_50.super_RwV3d.y) * fVar6;
    (this->m_vTargetPoint).super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z + 0.0;
    this_00 = CTask::operator_new(0x38);
    CTaskSimpleGoToPoint::CTaskSimpleGoToPoint
              ((CTaskSimpleGoToPoint *)this_00,7,&this->m_vTargetPoint,0.5,false,false);
  }
  else {
    this_00 = (CTaskComplexSequence *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7255cc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7255cc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7255ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7255ec` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7255ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000121, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7255f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 6 | `0x7255f4` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7255f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7255f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7255fc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x725600` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x725600` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x725600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x725604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 14 | `0x725604` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x725608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x725608` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x72560c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x725610` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 19 | `0x725614` | **CBRANCH** | `` | `(ram, 0x72573c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x725618` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 21 | `0x72561c` | **CBRANCH** | `` | `(ram, 0x72579c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x725620` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2ca, 4)` | Integer equality comparison (==) |
| 23 | `0x725624` | **CBRANCH** | `` | `(ram, 0x7258c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x725628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x725628` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x725628` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x725628` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x725628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72562c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72562c` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72562c` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x72562c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x725630` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000371, 8)` | Load value from memory address |
| 34 | `0x725630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x725630` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x725630` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x725638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72563c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x725640` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x725640` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000619, 8), (unique, 0x10000621, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x725640` | **COPY** | `(unique, 0x10000619, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 42 | `0x725640` | **COPY** | `(unique, 0x10000621, 8)` | `(unique, 0x10000661, 8)` | Direct copy/assignment of a value |
| 43 | `0x725640` | **CAST** | `(unique, 0x10000661, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x725644` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f9, 8)` | Load value from memory address |
| 45 | `0x725644` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x725644` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x725644` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x725648` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 49 | `0x725650` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x725650` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x725650` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x725650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000381, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x725654` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x725654` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x725654` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x725654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000391, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x725658` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x72565c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 59 | `0x725664` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 60 | `0x725664` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x725664` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x725664` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x725668` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 64 | `0x725668` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x725668` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x725668` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x725684` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 68 | `0x725688` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 69 | `0x72568c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f28f5c3, 4)` | Floating-point multiplication |
| 70 | `0x72568c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0xbea8f5c3, 4)` | Floating-point addition |
| 71 | `0x725694` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 72 | `0x725694` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x725694` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x725694` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7256a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 76 | `0x7256a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7256a0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7256a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7256a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 80 | `0x7256a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7256a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7256a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7256ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x7256ac` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7256ac` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7256ac` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7256ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000511, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7256b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 89 | `0x7256bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7256c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x7256c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 92 | `0x7256c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7256c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005f9, 8), (unique, 0x10000601, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7256c8` | **COPY** | `(unique, 0x100005f9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 95 | `0x7256c8` | **COPY** | `(unique, 0x10000601, 8)` | `(unique, 0x10000669, 8)` | Direct copy/assignment of a value |
| 96 | `0x7256c8` | **CAST** | `(unique, 0x10000669, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x7256cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 98 | `0x7256cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 99 | `0x7256d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 100 | `0x7256d0` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7256d0` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7256d0` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x100003b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7256d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| 104 | `0x7256d8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 105 | `0x7256dc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 106 | `0x7256e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 107 | `0x7256e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x7256e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8), (register, 0x5020, 4)` | Store value to memory address |
| 109 | `0x7256e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7256e4` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7256e4` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7256e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x7256e8` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7256e8` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7256e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7256ec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 117 | `0x7256f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7256f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 119 | `0x7256f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x7256fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 121 | `0x7256fc` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7256fc` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7256fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x725700` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x725700` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x725700` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x725700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x725708` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 129 | `0x72570c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 130 | `0x72570c` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x72570c` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x72570c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x725710` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 134 | `0x725710` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x725710` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x725710` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x725734` | **CALL** | `` | `(ram, 0x324dc0, 8), (unique, 0x10000671, 8), (const, 0x7, 4), (unique...` | Direct function call |
| 138 | `0x725734` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x725734` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x725734` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x725734` | **CAST** | `(unique, 0x10000671, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x725738` | **BRANCH** | `` | `(ram, 0x7258c8, 1)` | Unconditional jump to target address |
| 143 | `0x725740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 144 | `0x725748` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 145 | `0x725750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 146 | `0x725768` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 147 | `0x725774` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000639, 8)` | Direct function call |
| 148 | `0x725774` | **CAST** | `(unique, 0x10000639, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x72577c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 150 | `0x725788` | **CALL** | `` | `(ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x7d0, 4)` | Direct function call |
| 151 | `0x725794` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000641, 8)` | Direct function call |
| 152 | `0x725794` | **CAST** | `(unique, 0x10000641, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 153 | `0x725798` | **BRANCH** | `` | `(ram, 0x7258c8, 1)` | Unconditional jump to target address |
| 154 | `0x72579c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x72579c` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x72579c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x72579c` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x72579c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000549, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7257a0` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7257a0` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7257a0` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x10000411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7257a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000559, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7257a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000421, 8)` | Load value from memory address |
| 164 | `0x7257a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7257a4` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7257a4` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7257ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7257b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x7257b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7257b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000629, 8), (unique, 0x10000631, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7257b4` | **COPY** | `(unique, 0x10000629, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 172 | `0x7257b4` | **COPY** | `(unique, 0x10000631, 8)` | `(unique, 0x10000649, 8)` | Direct copy/assignment of a value |
| 173 | `0x7257b4` | **CAST** | `(unique, 0x10000649, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 174 | `0x7257b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000569, 8)` | Load value from memory address |
| 175 | `0x7257b8` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7257b8` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7257b8` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7257bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 179 | `0x7257c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x7257c4` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7257c4` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7257c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000431, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7257c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x7257c8` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7257c8` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7257c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000441, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7257cc` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x7257d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 189 | `0x7257d8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 190 | `0x7257d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7257d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7257d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7257dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 194 | `0x7257dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7257dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7257dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7257f8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 198 | `0x7257fc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 199 | `0x725800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f28f5c3, 4)` | Floating-point multiplication |
| 200 | `0x725800` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0xbea8f5c3, 4)` | Floating-point addition |
| 201 | `0x725808` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 202 | `0x725808` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x725808` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x725808` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x725814` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 206 | `0x725814` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x725814` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x725814` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x72581c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 210 | `0x72581c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x72581c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x72581c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x725820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x725820` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x725820` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x725820` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x725820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000581, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x725824` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 219 | `0x725830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x725834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 221 | `0x725838` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 222 | `0x72583c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x72583c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000609, 8), (unique, 0x10000611, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x72583c` | **COPY** | `(unique, 0x10000609, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 225 | `0x72583c` | **COPY** | `(unique, 0x10000611, 8)` | `(unique, 0x10000651, 8)` | Direct copy/assignment of a value |
| 226 | `0x72583c` | **CAST** | `(unique, 0x10000651, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 227 | `0x725840` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 228 | `0x725840` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 229 | `0x725844` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000591, 8)` | Load value from memory address |
| 230 | `0x725844` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x725844` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x725844` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x10000461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x725848` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| 234 | `0x72584c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 235 | `0x725850` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 236 | `0x725854` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 237 | `0x725854` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 238 | `0x725858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000469, 8), (register, 0x5020, 4)` | Store value to memory address |
| 239 | `0x725858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x725858` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x725858` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x72585c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x72585c` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x72585c` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x72585c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000471, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x725860` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 247 | `0x72586c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 248 | `0x72586c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 249 | `0x725870` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000481, 8)` | Load value from memory address |
| 250 | `0x725870` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 251 | `0x725870` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x725870` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x725870` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x725870` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x725870` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x725870` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000489, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x725874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 258 | `0x725874` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x725874` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x725874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000499, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x72587c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 262 | `0x725880` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x725880` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x725880` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x725880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x725884` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 267 | `0x725888` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 268 | `0x72588c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 269 | `0x72588c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 270 | `0x725890` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 271 | `0x725894` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x725894` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x725894` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x725894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x725898` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x725898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x72589c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 278 | `0x72589c` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x72589c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x72589c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7258a4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 282 | `0x7258a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 283 | `0x7258ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 284 | `0x7258ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 285 | `0x7258b4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 286 | `0x7258b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 287 | `0x7258b4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7258b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 289 | `0x7258b4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 290 | `0x7258b8` | **CALL** | `(unique, 0x10000659, 8)` | `(ram, 0x725368, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 291 | `0x7258b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7258b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7258b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7258b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000659, 8)` | Type cast without changing bit representation |
| 295 | `0x7258c0` | **BRANCH** | `` | `(ram, 0x7258c8, 1)` | Unconditional jump to target address |
| 296 | `0x7258c4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 297 | `0x7258c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 298 | `0x7258c8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7258e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000679, 8)` | Return from current function |
| 300 | `0x7258e4` | **CAST** | `(unique, 0x10000679, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | ? | — | 514 | 583 | 69 |
| fVar9 | (register, 0x5000, 4) | ? | — | 203 | 272 | 69 |
| fVar9 | (register, 0x5020, 4) | ? | — | 667 | 680 | 13 |
| fVar9 | (register, 0x5040, 4) | ? | — | 624 | 632 | 8 |
| fVar9 | (register, 0x5100, 4) | ? | — | 501 | 514 | 13 |
| fVar9 | (register, 0x5100, 4) | ? | — | 190 | 203 | 13 |
| fVar8 | (register, 0x5060, 4) | ? | — | 661 | 675 | 14 |
| fVar7 | (register, 0x5020, 4) | ? | — | 643 | 653 | 10 |
| fVar7 | (register, 0x5020, 4) | ? | — | 594 | 643 | 49 |
| fVar6 | (register, 0x5000, 4) | ? | — | 571 | 615 | 44 |
| fVar6 | (register, 0x5000, 4) | ? | — | 260 | 307 | 47 |
| fVar6 | (register, 0x5040, 4) | ? | — | 675 | 685 | 10 |
| fVar6 | (register, 0x5040, 4) | ? | — | 655 | 675 | 20 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 618 | 643 | 25 |
| fVar5 | (register, 0x5000, 4) | ? | — | 506 | 578 | 72 |
| fVar5 | (register, 0x5000, 4) | ? | — | 632 | 648 | 16 |
| fVar5 | (register, 0x5000, 4) | ? | — | 616 | 632 | 16 |
| fVar5 | (register, 0x5000, 4) | ? | — | 195 | 267 | 72 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 394 | 2769 | 2375 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 521 | 2777 | 2256 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 83 | 2742 | 2659 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 210 | 2750 | 2540 |
| this_02 | (register, 0x4000, 8) | ? | — | 742 | 2894 | 2152 |
| local_50 | (register, 0x5000, 4) | ? | — | 125 | 2470 | 2345 |
| local_50 | (register, 0x5000, 4) | ? | — | 436 | 2464 | 2028 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2470 | 2471 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2471 | 2472 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2472 | 2473 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2473 | 2474 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 267 | 2475 | 2208 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2475 | 2476 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2476 | 2476 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2464 | 2465 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2465 | 2466 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2466 | 2467 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2467 | 2468 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 578 | 2469 | 1891 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2469 | 2469 | 0 |
| this_01 | (register, 0x4000, 8) | ? | — | 722 | 2893 | 2171 |
| this_00 | (register, 0x4000, 8) | ? | — | 331 | 2900 | 2569 |
| this_00 | (register, 0x4000, 8) | ? | — | 1283 | 2897 | 1614 |
| this_00 | (register, 0x4000, 8) | ? | — | 714 | 1283 | 569 |
| this_00 | (register, 0x4098, 8) | ? | — | 353 | 1283 | 930 |
| this_00 | (register, 0x4098, 8) | ? | — | 392 | 1283 | 891 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 707 | 843 | 136 |
| iVar3 | (register, 0x4000, 4) | ? | — | 47 | 75 | 28 |
| iVar3 | (register, 0x4000, 4) | ? | — | 468 | 490 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 519 | 522 | 3 |
| iVar3 | (register, 0x4000, 4) | ? | — | 157 | 179 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 208 | 211 | 3 |
| iVar3 | (register, 0x4040, 4) | ? | — | 843 | 1233 | 390 |
| iVar3 | (register, 0x4048, 4) | ? | — | 843 | 1258 | 415 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2883 | 2891 | 8 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2880 | 2889 | 9 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 847 | 2789 | 1942 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 845 | 2759 | 1914 |
| pCVar2 | (unique, 0x100005f9, 8) | ? | — | 845 | 2885 | 2040 |
| pCVar2 | (unique, 0x10000601, 8) | ? | — | 845 | 2886 | 2041 |
| pCVar2 | (unique, 0x10000609, 8) | ? | — | 847 | 2887 | 2040 |
| pCVar2 | (unique, 0x10000611, 8) | ? | — | 847 | 2888 | 2041 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 849 | 2771 | 1922 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 848 | 2744 | 1896 |
| pCVar1 | (unique, 0x10000619, 8) | ? | — | 848 | 2889 | 2041 |
| pCVar1 | (unique, 0x10000621, 8) | ? | — | 848 | 2890 | 2042 |
| pCVar1 | (unique, 0x10000629, 8) | ? | — | 849 | 2891 | 2042 |
| pCVar1 | (unique, 0x10000631, 8) | ? | — | 849 | 2892 | 2043 |
| pPed | (register, 0x4008, 8) | ? | — | 2736 | 2775 | 39 |
| this | (register, 0x4000, 8) | ? | — | 707 | 2794 | 2087 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFleePoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x7258c8 | COPY@0x7258c8 |
| iVar3 | (unique, 0x3b200, 4) | 0x7258b4 | CALL@0x7258b8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x72583c | PTRSUB@0x725844, PTRSUB@0x72585c, PTRSUB@0x725880 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7256c8 | PTRSUB@0x7256d0, PTRSUB@0x7256e8, PTRSUB@0x725700 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7257b4 | PTRSUB@0x7257b8, PTRSUB@0x7257c4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x725640 | PTRSUB@0x725644, PTRSUB@0x725650 |

### SSA Def-Use Graph

Nodes: 68 | Edges: 187

## Decompiler AST

Nodes: 621 | Edges: 620

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7255cc | — |
| block_1 | BlockNode | B1 | 0x72573c | — |
| block_2 | BlockNode | B2 | 0x725618 | — |
| block_3 | BlockNode | B3 | 0x72579c | — |
| block_4 | BlockNode | B4 | 0x7257b4 | — |
| block_5 | BlockNode | B5 | 0x7257b4 | — |
| block_6 | BlockNode | B6 | 0x72583c | — |
| block_7 | BlockNode | B7 | 0x72583c | — |
| block_8 | BlockNode | B8 | 0x7258b4 | — |
| block_9 | BlockNode | B9 | 0x7258b4 | — |
| block_10 | BlockNode | B10 | 0x725620 | — |
| block_11 | BlockNode | B11 | 0x7258c4 | — |
| block_12 | BlockNode | B12 | 0x725628 | — |
| block_13 | BlockNode | B13 | 0x725640 | — |
| block_14 | BlockNode | B14 | 0x725640 | — |
| block_15 | BlockNode | B15 | 0x7256c8 | — |
| block_16 | BlockNode | B16 | 0x7256c8 | — |
| block_17 | BlockNode | B17 | 0x7258c8 | — |
| stmt_0 | StmtNode | assignment | 0x7255cc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7255cc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7255ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7255ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7255ec | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000121, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7255f4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7255f4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7255f8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7255f8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7255fc | 9 |
| expr_19 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x725600 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x725600 | 11 |
| expr_23 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x725600 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x725604 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x725604 | 14 |
| expr_29 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x725608 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x725608 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x72560c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x725610 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x725614 | 19 |
| expr_39 | ExprNode | None (ram, 0x72573c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x725618 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x72561c | 21 |
| expr_43 | ExprNode | None (ram, 0x72579c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x725620 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2ca, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x725624 | 23 |
| expr_47 | ExprNode | None (ram, 0x7258c4, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x725628 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x725628 | 25 |
| expr_51 | ExprNode | (unique, 0x10000151, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x725628 | 26 |
| expr_53 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x725628 | 27 |
| expr_55 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x10000351, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x725628 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004d9, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72562c | 29 |
| expr_59 | ExprNode | (unique, 0x10000161, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72562c | 30 |
| expr_61 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72562c | 31 |
| expr_63 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x10000361, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72562c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004e9, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x725630 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000371, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x725630 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x725630 | 35 |
| expr_71 | ExprNode | (unique, 0x10000179, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x725630 | 36 |
| expr_73 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x725638 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72563c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x725640 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x725640 | 40 |
| expr_81 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000619, 8), (unique, 0x10000621, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x725640 | 41 |
| expr_83 | ExprNode | (unique, 0x10000619, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x725640 | 42 |
| expr_85 | ExprNode | (unique, 0x10000621, 8) (unique, 0x10000661, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x725640 | 43 |
| expr_87 | ExprNode | (unique, 0x10000661, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | load | 0x725644 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004f9, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x725644 | 45 |
| expr_91 | ExprNode | (unique, 0x10000189, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x725644 | 46 |
| expr_93 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x725644 | 47 |
| expr_95 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x10000379, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x725648 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | load | 0x725650 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x725650 | 50 |
| expr_101 | ExprNode | (unique, 0x10000191, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x725650 | 51 |
| expr_103 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x725650 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000381, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | load | 0x725654 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x725654 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x725654 | 55 |
| expr_111 | ExprNode | (unique, 0x10000391, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x725654 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000391, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x725658 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x72565c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | call | 0x725664 | 59 |
| expr_119 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x725664 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x9b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x725664 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4), (const, 0x9b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x725664 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4) | — | — |
| stmt_126 | StmtNode | call | 0x725668 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x725668 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x725668 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x725668 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x725684 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x725688 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x72568c | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f28f5c3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x72568c | 70 |
| expr_141 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0xbea8f5c3, 4) | — | — |
| stmt_142 | StmtNode | call | 0x725694 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x725694 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x725694 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc3, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x725694 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4) | — | — |
| stmt_150 | StmtNode | call | 0x7256a0 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7256a0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7256a0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7256a0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4) | — | — |
| stmt_158 | StmtNode | call | 0x7256a8 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7256a8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xd0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7256a8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xd0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7256a8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4) | — | — |
| stmt_166 | StmtNode | load | 0x7256ac | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7256ac | 84 |
| expr_169 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7256ac | 85 |
| expr_171 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7256ac | 86 |
| expr_173 | ExprNode | (unique, 0x10000511, 8) (unique, 0x100003a1, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7256ac | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000511, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7256b0 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7256bc | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7256c0 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7256c4 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x7256c8 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7256c8 | 93 |
| expr_187 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005f9, 8), (unique, 0x10000601, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7256c8 | 94 |
| expr_189 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7256c8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000601, 8) (unique, 0x10000669, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7256c8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000669, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7256cc | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7256cc | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40400000, 4) | — | — |
| stmt_198 | StmtNode | load | 0x7256d0 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000521, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7256d0 | 100 |
| expr_201 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7256d0 | 101 |
| expr_203 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7256d0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000521, 8) (unique, 0x100003b1, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7256d4 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7256d8 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7256dc | 105 |
| expr_211 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7256e0 | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7256e0 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | store | 0x7256e4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b9, 8), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7256e4 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7256e4 | 110 |
| expr_221 | ExprNode | (unique, 0x100001d9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7256e4 | 111 |
| expr_223 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x7256e8 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7256e8 | 113 |
| expr_227 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7256e8 | 114 |
| expr_229 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7256e8 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c1, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7256ec | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7256f4 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7256f8 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7256f8 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | store | 0x7256fc | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7256fc | 121 |
| expr_243 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7256fc | 122 |
| expr_245 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7256fc | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d1, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | load | 0x725700 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x725700 | 125 |
| expr_251 | ExprNode | (unique, 0x10000209, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x725700 | 126 |
| expr_253 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x725700 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e1, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x725708 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | store | 0x72570c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x72570c | 130 |
| expr_261 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x72570c | 131 |
| expr_263 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x72570c | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f1, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x725710 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x725710 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x14b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x725710 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x14b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x725710 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x14b, 4) | — | — |
| stmt_274 | StmtNode | call | 0x725734 | 137 |
| expr_275 | ExprNode | None (ram, 0x324dc0, 8), (unique, 0x10000671, 8), (const, 0x7, 4), (unique, 0... | — | — |
| stmt_276 | StmtNode | assignment | 0x725734 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x15f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x725734 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x15f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x725734 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x15f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x725734 | 141 |
| expr_283 | ExprNode | (unique, 0x10000671, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x725738 | 142 |
| expr_285 | ExprNode | None (ram, 0x7258c8, 1) | — | — |
| stmt_286 | StmtNode | call | 0x725740 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_288 | StmtNode | call | 0x725748 | 144 |
| expr_289 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | call | 0x725750 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | call | 0x725768 | 146 |
| expr_293 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xa5... | — | — |
| stmt_294 | StmtNode | call | 0x725774 | 147 |
| expr_295 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000639, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x725774 | 148 |
| expr_297 | ExprNode | (unique, 0x10000639, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | call | 0x72577c | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_300 | StmtNode | call | 0x725788 | 150 |
| expr_301 | ExprNode | None (ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x7d0, 4) | — | — |
| stmt_302 | StmtNode | call | 0x725794 | 151 |
| expr_303 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000641, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x725794 | 152 |
| expr_305 | ExprNode | (unique, 0x10000641, 8) (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x725798 | 153 |
| expr_307 | ExprNode | None (ram, 0x7258c8, 1) | — | — |
| stmt_308 | StmtNode | load | 0x72579c | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x72579c | 155 |
| expr_311 | ExprNode | (unique, 0x10000229, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x72579c | 156 |
| expr_313 | ExprNode | (unique, 0x10000401, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x72579c | 157 |
| expr_315 | ExprNode | (unique, 0x10000549, 8) (unique, 0x10000401, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x72579c | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000549, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7257a0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000239, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7257a0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7257a0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000559, 8) (unique, 0x10000411, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7257a0 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000559, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | load | 0x7257a4 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000421, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7257a4 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7257a4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000251, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7257a4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7257ac | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7257b0 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x7257b4 | 169 |
| expr_339 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7257b4 | 170 |
| expr_341 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000629, 8), (unique, 0x10000631, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7257b4 | 171 |
| expr_343 | ExprNode | (unique, 0x10000629, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7257b4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000631, 8) (unique, 0x10000649, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7257b4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000649, 8) (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | load | 0x7257b8 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000569, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7257b8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000261, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7257b8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7257b8 | 177 |
| expr_355 | ExprNode | (unique, 0x10000569, 8) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7257bc | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | load | 0x7257c4 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7257c4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000269, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7257c4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7257c4 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000431, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | load | 0x7257c8 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7257c8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7257c8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7257c8 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000441, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7257cc | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7257d0 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | call | 0x7257d8 | 189 |
| expr_379 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7257d8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x1d2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7257d8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4), (const, 0x1d2, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7257d8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1d2, 4) | — | — |
| stmt_386 | StmtNode | call | 0x7257dc | 193 |
| expr_387 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7257dc | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1d4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7257dc | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1d4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7257dc | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1d4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7257f8 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7257fc | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x725800 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f28f5c3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x725800 | 200 |
| expr_401 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0xbea8f5c3, 4) | — | — |
| stmt_402 | StmtNode | call | 0x725808 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x725808 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1fa, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x725808 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1fa, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x725808 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1fa, 4) | — | — |
| stmt_410 | StmtNode | call | 0x725814 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x725814 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x202, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x725814 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x202, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x725814 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x202, 4) | — | — |
| stmt_418 | StmtNode | call | 0x72581c | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x72581c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x207, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x72581c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x207, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x72581c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x207, 4) | — | — |
| stmt_426 | StmtNode | load | 0x725820 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x725820 | 214 |
| expr_429 | ExprNode | (unique, 0x10000289, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x725820 | 215 |
| expr_431 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x725820 | 216 |
| expr_433 | ExprNode | (unique, 0x10000581, 8) (unique, 0x10000451, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x725820 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000581, 8), (const, 0x18, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x725824 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x725830 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x725834 | 220 |
| expr_441 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x725838 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x72583c | 222 |
| expr_445 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x72583c | 223 |
| expr_447 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000609, 8), (unique, 0x10000611, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x72583c | 224 |
| expr_449 | ExprNode | (unique, 0x10000609, 8) (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x72583c | 225 |
| expr_451 | ExprNode | (unique, 0x10000611, 8) (unique, 0x10000651, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x72583c | 226 |
| expr_453 | ExprNode | (unique, 0x10000651, 8) (unique, 0x23700, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x725840 | 227 |
| expr_455 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x725840 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40400000, 4) | — | — |
| stmt_458 | StmtNode | load | 0x725844 | 229 |
| expr_459 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000591, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x725844 | 230 |
| expr_461 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x725844 | 231 |
| expr_463 | ExprNode | (unique, 0x10000461, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x725844 | 232 |
| expr_465 | ExprNode | (unique, 0x10000591, 8) (unique, 0x10000461, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x725848 | 233 |
| expr_467 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x72584c | 234 |
| expr_469 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x725850 | 235 |
| expr_471 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x725854 | 236 |
| expr_473 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x725854 | 237 |
| expr_475 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_476 | StmtNode | store | 0x725858 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000469, 8), (register, 0x5020, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x725858 | 239 |
| expr_479 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x725858 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7255cc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x7255cc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x7255ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7255ec | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7255ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000121, 8), (const, 0x10, 8) | inferred |
| 5 | 0x7255f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 6 | 0x7255f4 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7255f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7255f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7255fc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 10 | 0x725600 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x725600 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x725600 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8), (const, 0x10, 8) | inferred |
| 13 | 0x725604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 14 | 0x725604 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x725608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x725608 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x72560c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 18 | 0x725610 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 19 | 0x725614 | if ((register, 0x108, 1)) goto (ram, 0x72573c, 1) |  | (ram, 0x72573c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x725618 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 21 | 0x72561c | if ((register, 0x108, 1)) goto (ram, 0x72579c, 1) |  | (ram, 0x72579c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x725620 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2ca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2ca, 4) | inferred |
| 23 | 0x725624 | if ((register, 0x108, 1)) goto (ram, 0x7258c4, 1) |  | (ram, 0x7258c4, 1), (register, 0x108, 1) | inferred |
| 24 | 0x725628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x725628 | (unique, 0x10000151, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x725628 | (unique, 0x10000351, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 27 | 0x725628 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 28 | 0x725628 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d9, 8), (const, 0x18, 8) | inferred |
| 29 | 0x72562c | (unique, 0x10000161, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x72562c | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 31 | 0x72562c | (unique, 0x100004e9, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 32 | 0x72562c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e9, 8), (const, 0x8, 8) | inferred |
| 33 | 0x725630 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000371, 8) | exact |
| 34 | 0x725630 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x725630 | (unique, 0x10000179, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x725630 | (unique, 0x10000371, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 37 | 0x725638 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 38 | 0x72563c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x725640 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x725640 | (unique, 0x3b500, 8) = phi((unique, 0x10000619, 8), (unique, 0x10000621, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000619, 8), (unique, 0x10000621, 8) | inferred |
| 41 | 0x725640 | (unique, 0x10000619, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000619, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x725640 | (unique, 0x10000621, 8) = copy((unique, 0x10000661, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000661, 8) | inferred |
| 43 | 0x725640 | (unique, 0x10000661, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000661, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x725644 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004f9, 8) | exact |
| 45 | 0x725644 | (unique, 0x10000189, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x725644 | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 47 | 0x725644 | (unique, 0x100004f9, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 48 | 0x725648 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x725650 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x725650 | (unique, 0x10000191, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x725650 | (unique, 0x10000381, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 52 | 0x725650 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000381, 8), (const, 0x4, 8) | inferred |
| 53 | 0x725654 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x725654 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x725654 | (unique, 0x10000391, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 56 | 0x725654 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000391, 8), (const, 0x4, 8) | inferred |
| 57 | 0x725658 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x72565c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x725664 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 60 | 0x725664 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x9b, 4) | inferred |
| 61 | 0x725664 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0x9b, 4) | inferred |
| 62 | 0x725664 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4) | inferred |
| 63 | 0x725668 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 64 | 0x725668 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4) | inferred |
| 65 | 0x725668 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4) | inferred |
| 66 | 0x725668 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9d, 4) | inferred |
| 67 | 0x725684 | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 68 | 0x725688 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 69 | 0x72568c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f28f5c3, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f28f5c3, 4) | inferred |
| 70 | 0x72568c | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0xbea8f5c3, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0xbea8f5c3, 4) | inferred |
| 71 | 0x725694 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 72 | 0x725694 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc3, 4) | inferred |
| 73 | 0x725694 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc3, 4) | inferred |
| 74 | 0x725694 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4) | inferred |
| 75 | 0x7256a0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 76 | 0x7256a0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xcb, 4) | inferred |
| 77 | 0x7256a0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xcb, 4) | inferred |
| 78 | 0x7256a0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xcb, 4) | inferred |
| 79 | 0x7256a8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 80 | 0x7256a8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xd0, 4) | inferred |
| 81 | 0x7256a8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xd0, 4) | inferred |
| 82 | 0x7256a8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd0, 4) | inferred |
| 83 | 0x7256ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x7256ac | (unique, 0x100001b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7256ac | (unique, 0x100003a1, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7256ac | (unique, 0x10000511, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7256ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000511, 8), (const, 0x18, 8) | inferred |
| 88 | 0x7256b0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 89 | 0x7256bc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 90 | 0x7256c0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7256c4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 92 | 0x7256c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 93 | 0x7256c8 | (unique, 0x3b500, 8) = phi((unique, 0x100005f9, 8), (unique, 0x10000601, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005f9, 8), (unique, 0x10000601, 8) | inferred |
| 94 | 0x7256c8 | (unique, 0x100005f9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005f9, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x7256c8 | (unique, 0x10000601, 8) = copy((unique, 0x10000669, 8)) | (unique, 0x10000601, 8) | (unique, 0x10000669, 8) | inferred |
| 96 | 0x7256c8 | (unique, 0x10000669, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000669, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x7256cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 98 | 0x7256cc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40400000, 4) | inferred |
| 99 | 0x7256d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000521, 8) | exact |
| 100 | 0x7256d0 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7256d0 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7256d0 | (unique, 0x10000521, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0x100003b1, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7256d4 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 104 | 0x7256d8 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 105 | 0x7256dc | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 106 | 0x7256e0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x7256e0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x7256e4 | *((unique, 0x100003b9, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b9, 8), (register, 0x5020, 4) | exact |
| 109 | 0x7256e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 110 | 0x7256e4 | (unique, 0x100001d9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7256e4 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7256e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x7256e8 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7256e8 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7256e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c1, 8), (const, 0x4, 8) | inferred |
| 116 | 0x7256ec | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 117 | 0x7256f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 118 | 0x7256f8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x7256f8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x7256fc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 121 | 0x7256fc | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 122 | 0x7256fc | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7256fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d1, 8), (const, 0x4, 8) | inferred |
| 124 | 0x725700 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x725700 | (unique, 0x10000209, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 126 | 0x725700 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 127 | 0x725700 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e1, 8), (const, 0x8, 8) | inferred |
| 128 | 0x725708 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 129 | 0x72570c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 130 | 0x72570c | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 131 | 0x72570c | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 132 | 0x72570c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f1, 8), (const, 0x8, 8) | inferred |
| 133 | 0x725710 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 134 | 0x725710 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x14b, 4) | inferred |
| 135 | 0x725710 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x14b, 4) | inferred |
| 136 | 0x725710 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x14b, 4) | inferred |
| 137 | 0x725734 | (ram, 0x324dc0, 8)((unique, 0x10000671, 8), (const, 0x7, 4), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (unique, 0x10000671, 8), (const, 0x7, 4), (uniq... | inferred |
| 138 | 0x725734 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x15f, 4) | inferred |
| 139 | 0x725734 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x15f, 4) | inferred |
| 140 | 0x725734 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x15f, 4) | inferred |
| 141 | 0x725734 | (unique, 0x10000671, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000671, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x725738 | branch((ram, 0x7258c8, 1)) |  | (ram, 0x7258c8, 1) | inferred |
| 143 | 0x725740 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 144 | 0x725748 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x725750 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 146 | 0x725768 | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xa5, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 147 | 0x725774 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000639, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000639, 8) | inferred |
| 148 | 0x725774 | (unique, 0x10000639, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000639, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x72577c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 150 | 0x725788 | (ram, 0x325010, 8)((register, 0x4000, 8), (const, 0x7d0, 4)) |  | (ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x7d0, 4) | inferred |
| 151 | 0x725794 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000641, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000641, 8) | inferred |
| 152 | 0x725794 | (unique, 0x10000641, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000641, 8) | (register, 0x4000, 8) | inferred |
| 153 | 0x725798 | branch((ram, 0x7258c8, 1)) |  | (ram, 0x7258c8, 1) | inferred |
| 154 | 0x72579c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x72579c | (unique, 0x10000229, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 156 | 0x72579c | (unique, 0x10000401, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 157 | 0x72579c | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 158 | 0x72579c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000549, 8), (const, 0x18, 8) | inferred |
| 159 | 0x7257a0 | (unique, 0x10000239, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7257a0 | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7257a0 | (unique, 0x10000559, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000411, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7257a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000559, 8), (const, 0x8, 8) | inferred |
| 163 | 0x7257a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000421, 8) | exact |
| 164 | 0x7257a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 165 | 0x7257a4 | (unique, 0x10000251, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7257a4 | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7257ac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 168 | 0x7257b0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7257b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 170 | 0x7257b4 | (unique, 0x3b500, 8) = phi((unique, 0x10000629, 8), (unique, 0x10000631, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000629, 8), (unique, 0x10000631, 8) | inferred |
| 171 | 0x7257b4 | (unique, 0x10000629, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000629, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x7257b4 | (unique, 0x10000631, 8) = copy((unique, 0x10000649, 8)) | (unique, 0x10000631, 8) | (unique, 0x10000649, 8) | inferred |
| 173 | 0x7257b4 | (unique, 0x10000649, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000649, 8) | (unique, 0x23700, 8) | inferred |
| 174 | 0x7257b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000569, 8) | exact |
| 175 | 0x7257b8 | (unique, 0x10000261, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7257b8 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7257b8 | (unique, 0x10000569, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7257bc | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x7257c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x7257c4 | (unique, 0x10000269, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7257c4 | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7257c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000431, 8), (const, 0x4, 8) | inferred |
| 183 | 0x7257c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x7257c8 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 185 | 0x7257c8 | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7257c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000441, 8), (const, 0x4, 8) | inferred |
| 187 | 0x7257cc | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 188 | 0x7257d0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 189 | 0x7257d8 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 190 | 0x7257d8 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x1d2, 4) | inferred |
| 191 | 0x7257d8 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0x1d2, 4) | inferred |
| 192 | 0x7257d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d2, 4) | inferred |
| 193 | 0x7257dc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 194 | 0x7257dc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1d4, 4) | inferred |
| 195 | 0x7257dc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1d4, 4) | inferred |
| 196 | 0x7257dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d4, 4) | inferred |
| 197 | 0x7257f8 | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 198 | 0x7257fc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 199 | 0x725800 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f28f5c3, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f28f5c3, 4) | inferred |
| 200 | 0x725800 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0xbea8f5c3, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0xbea8f5c3, 4) | inferred |
| 201 | 0x725808 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 202 | 0x725808 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1fa, 4) | inferred |
| 203 | 0x725808 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1fa, 4) | inferred |
| 204 | 0x725808 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1fa, 4) | inferred |
| 205 | 0x725814 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 206 | 0x725814 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x202, 4) | inferred |
| 207 | 0x725814 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x202, 4) | inferred |
| 208 | 0x725814 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x202, 4) | inferred |
| 209 | 0x72581c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 210 | 0x72581c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x207, 4) | inferred |
| 211 | 0x72581c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x207, 4) | inferred |
| 212 | 0x72581c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x207, 4) | inferred |
| 213 | 0x725820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x725820 | (unique, 0x10000289, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 215 | 0x725820 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 216 | 0x725820 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 217 | 0x725820 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000581, 8), (const, 0x18, 8) | inferred |
| 218 | 0x725824 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 219 | 0x725830 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 220 | 0x725834 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 221 | 0x725838 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 222 | 0x72583c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 223 | 0x72583c | (unique, 0x3b500, 8) = phi((unique, 0x10000609, 8), (unique, 0x10000611, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000609, 8), (unique, 0x10000611, 8) | inferred |
| 224 | 0x72583c | (unique, 0x10000609, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000609, 8) | (unique, 0x23700, 8) | inferred |
| 225 | 0x72583c | (unique, 0x10000611, 8) = copy((unique, 0x10000651, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000651, 8) | inferred |
| 226 | 0x72583c | (unique, 0x10000651, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000651, 8) | (unique, 0x23700, 8) | inferred |
| 227 | 0x725840 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 228 | 0x725840 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40400000, 4) | inferred |
| 229 | 0x725844 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000591, 8) | exact |
| 230 | 0x725844 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 231 | 0x725844 | (unique, 0x10000461, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 232 | 0x725844 | (unique, 0x10000591, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x10000461, 8), (const, 0x0, 8) | inferred |
| 233 | 0x725848 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 234 | 0x72584c | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 235 | 0x725850 | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 236 | 0x725854 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x725854 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 238 | 0x725858 | *((unique, 0x10000469, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000469, 8), (register, 0x5020, 4) | exact |
| 239 | 0x725858 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 240 | 0x725858 | (unique, 0x100002b1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x725858 | (unique, 0x10000469, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 242 | 0x72585c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x72585c | (unique, 0x100002b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 244 | 0x72585c | (unique, 0x10000471, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 245 | 0x72585c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000471, 8), (const, 0x4, 8) | inferred |
| 246 | 0x725860 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 247 | 0x72586c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x72586c | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 249 | 0x725870 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000481, 8) | exact |
| 250 | 0x725870 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 251 | 0x725870 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 252 | 0x725870 | (unique, 0x100002d1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 253 | 0x725870 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 254 | 0x725870 | (unique, 0x10000481, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 255 | 0x725870 | (unique, 0x10000489, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 256 | 0x725870 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000489, 8), (const, 0x4, 8) | inferred |
| 257 | 0x725874 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 258 | 0x725874 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 259 | 0x725874 | (unique, 0x10000499, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 260 | 0x725874 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000499, 8), (const, 0x4, 8) | inferred |
| 261 | 0x72587c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 262 | 0x725880 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x725880 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 264 | 0x725880 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 265 | 0x725880 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a9, 8), (const, 0x8, 8) | inferred |
| 266 | 0x725884 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 267 | 0x725888 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 268 | 0x72588c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 269 | 0x72588c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 270 | 0x725890 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 271 | 0x725894 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x725894 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 273 | 0x725894 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 274 | 0x725894 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b9, 8), (const, 0x8, 8) | inferred |
| 275 | 0x725898 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x725898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 277 | 0x72589c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 278 | 0x72589c | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 279 | 0x72589c | (unique, 0x100004c9, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x10000321, 8), (const, 0x0, 8) | inferred |
| 280 | 0x72589c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c9, 8), (const, 0x8, 8) | inferred |
| 281 | 0x7258a4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 282 | 0x7258a8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 283 | 0x7258ac | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 284 | 0x7258ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 285 | 0x7258b4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 286 | 0x7258b4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 287 | 0x7258b4 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 288 | 0x7258b4 | (register, 0x4040, 4) = copy((const, 0x384, 4)) | (register, 0x4040, 4) | (const, 0x384, 4) | inferred |
| 289 | 0x7258b4 | (register, 0x4048, 4) = copy((const, 0x387, 4)) | (register, 0x4048, 4) | (const, 0x387, 4) | inferred |
| 290 | 0x7258b8 | (unique, 0x10000659, 8) = (ram, 0x725368, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (unique, 0x10000659, 8) | (ram, 0x725368, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 291 | 0x7258b8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2c3, 4) | inferred |
| 292 | 0x7258b8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2c3, 4) | inferred |
| 293 | 0x7258b8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2c3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2c3, 4) | inferred |
| 294 | 0x7258b8 | (register, 0x4000, 8) = cast((unique, 0x10000659, 8)) | (register, 0x4000, 8) | (unique, 0x10000659, 8) | inferred |
| 295 | 0x7258c0 | branch((ram, 0x7258c8, 1)) |  | (ram, 0x7258c8, 1) | inferred |
| 296 | 0x7258c4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 297 | 0x7258c8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 298 | 0x7258c8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 299 | 0x7258e4 | return (unique, 0x10000679, 8) |  | (const, 0x0, 8), (unique, 0x10000679, 8) | inferred |
| 300 | 0x7258e4 | (unique, 0x10000679, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000679, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7255cc\n0x725614"]
    BB1["Block 1\n0x72573c\n0x725798"]
    BB2["Block 2\n0x725618\n0x72561c"]
    BB3["Block 3\n0x72579c\n0x7257b4"]
    BB4["Block 4\n0x7257b4\n0x7257b4"]
    BB5["Block 5\n0x7257b4\n0x72583c"]
    BB6["Block 6\n0x72583c\n0x72583c"]
    BB7["Block 7\n0x72583c\n0x7258b4"]
    BB8["Block 8\n0x7258b4\n0x7258b4"]
    BB9["Block 9\n0x7258b4\n0x7258c0"]
    BB10["Block 10\n0x725620\n0x725624"]
    BB11["Block 11\n0x7258c4\n0x7258c4"]
    BB12["Block 12\n0x725628\n0x725640"]
    BB13["Block 13\n0x725640\n0x725640"]
    BB14["Block 14\n0x725640\n0x7256c8"]
    BB15["Block 15\n0x7256c8\n0x7256c8"]
    BB16["Block 16\n0x7256c8\n0x725738"]
    BB17["Block 17\n0x7258c8\n0x7258e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7255cc | 0x725614 | 0 | 2 |
| 1 | 0x72573c | 0x725798 | 1 | 1 |
| 2 | 0x725618 | 0x72561c | 1 | 2 |
| 3 | 0x72579c | 0x7257b4 | 1 | 2 |
| 4 | 0x7257b4 | 0x7257b4 | 1 | 1 |
| 5 | 0x7257b4 | 0x72583c | 2 | 2 |
| 6 | 0x72583c | 0x72583c | 1 | 1 |
| 7 | 0x72583c | 0x7258b4 | 2 | 2 |
| 8 | 0x7258b4 | 0x7258b4 | 1 | 1 |
| 9 | 0x7258b4 | 0x7258c0 | 2 | 1 |
| 10 | 0x725620 | 0x725624 | 1 | 2 |
| 11 | 0x7258c4 | 0x7258c4 | 1 | 1 |
| 12 | 0x725628 | 0x725640 | 1 | 2 |
| 13 | 0x725640 | 0x725640 | 1 | 1 |
| 14 | 0x725640 | 0x7256c8 | 2 | 2 |
| 15 | 0x7256c8 | 0x7256c8 | 1 | 1 |
| 16 | 0x7256c8 | 0x725738 | 2 | 1 |
| 17 | 0x7258c8 | 0x7258e4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7255cc\n0x725617"]
    BB1["Block 1\n0x725618\n0x72561f"]
    BB2["Block 2\n0x725620\n0x725627"]
    BB3["Block 3\n0x725628\n0x72573b"]
    BB4["Block 4\n0x72573c\n0x72579b"]
    BB5["Block 5\n0x72579c\n0x7258c3"]
    BB6["Block 6\n0x7258c4\n0x7258c7"]
    BB7["Block 7\n0x7258c8\n0x7258e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7255cc | 0x725617 | 19 |
| 1 | 0x725618 | 0x72561f | 2 |
| 2 | 0x725620 | 0x725627 | 2 |
| 3 | 0x725628 | 0x72573b | 69 |
| 4 | 0x72573c | 0x72579b | 24 |
| 5 | 0x72579c | 0x7258c3 | 74 |
| 6 | 0x7258c4 | 0x7258c7 | 1 |
| 7 | 0x7258c8 | 0x7258e7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFleePoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100003b9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325010, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000469, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x725368, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000679 |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    Normalise_callee["Normalise"]
    CreateNextSubTask -->|"call"| Normalise_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    cosf_callee["cosf"]
    CreateNextSubTask -->|"call"| cosf_callee
    sinf_callee["sinf"]
    CreateNextSubTask -->|"call"| sinf_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CreateNextSubTask -->|"call"| CTaskSimpleGoToPoint_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    CreateNextSubTask -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunAnim_callee
    AddTask_callee["AddTask"]
    CreateNextSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleTired_callee["CTaskSimpleTired"]
    CreateNextSubTask -->|"call"| CTaskSimpleTired_callee
    AddTask_callee["AddTask"]
    CreateNextSubTask -->|"call"| AddTask_callee
    Normalise_callee["Normalise"]
    CreateNextSubTask -->|"call"| Normalise_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    cosf_callee["cosf"]
    CreateNextSubTask -->|"call"| cosf_callee
    sinf_callee["sinf"]
    CreateNextSubTask -->|"call"| sinf_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7255fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72560c` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x725664` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x725668` | No | Yes | rand |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x725694` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7256a0` | No | Yes | sinf |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7256a8` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x725710` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x725734` | No | Yes | CTaskSimpleGoToPoint |
| `operator_new` | `CTask` | `0x32c460` | `0x725740` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x725748` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x725750` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x725768` | No | Yes | CTaskSimpleRunAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x725774` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x72577c` | No | Yes | operator_new |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` | `0x725788` | No | Yes | CTaskSimpleTired |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x725794` | No | Yes | AddTask |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7257d8` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7257dc` | No | Yes | rand |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x725808` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x725814` | No | Yes | sinf |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72581c` | No | Yes | rand |
| `CreateSubTask` | `CTaskComplexFleePoint` | `0x725368` | `0x7258b8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882120` | — | — | INDIRECTION | No | Yes |
| `0x8f7fe8` | — | — | DATA | No | Yes |
| `0x938500` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFleePoint`

```mermaid
classDiagram
    class CTaskComplexFleePoint {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFleePoint()
        CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9384a0`
