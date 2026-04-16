# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764f8c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` |
| **Class** | `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x764f8c` .. `0x7650b7` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:1056
DWARF DIE: 10814a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x764f8c
 * Qualified namespace: CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
 * Class / struct (namespace): CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
 * Signature: CTask * ControlSubTask(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: ComputeClearTarget @ 0x32dd20 | CPedGeometryAnalyser
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:1056
   DWARF DIE: 10814a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   ControlSubTask(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::ControlSubTask
          (CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  uint32 uVar2;
  int iVar3;
  uint32 uVar4;
  CEntity *pCVar5;
  CMatrix *pCVar6;
  CTaskComplex *this_00;
  CTask *pCVar7;
  RwV3d local_40;
  CVector local_30;
  
  uVar4 = CTimer::m_snTimeInMilliseconds;
  pCVar5 = this->m_pEntity;
  if (pCVar5 == (CEntity *)0x0) {
    this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
    CTaskComplex::CTaskComplex(this_00);
    *(undefined4 *)&this_00[1].super_CTask._vptr_CTask = 0;
    *(undefined2 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = 1;
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00936b10;
  }
  else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_scanTimer).m_bIsActive != '\0') {
      if ((this->m_scanTimer).m_bIsStopped == '\0') {
        uVar2 = (this->m_scanTimer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_scanTimer).m_bIsStopped = '\0';
        (this->m_scanTimer).m_iStartTime = uVar4;
        uVar2 = uVar4;
      }
      if ((this->m_scanTimer).m_iDuration + uVar2 <= uVar4) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskComplexDriveToPoint * p@[???]
                       Unresolved local var: CVector vTarget@[???] */
        iVar3 = this->m_iPeriod;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        (this->m_scanTimer).m_bIsActive = '\x01';
                    /* Begin: inline void
                       ComputeSeekPos(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
                       * this, CPed * pPed, CVector * vSeekPos)
                       Begin: inline void ComputeEntitySeekPos(CEntitySeekPosCalculatorXYOffset *
                       this, CPed * ped, CEntity * entity, CVector * vSeekPos)
                       Unresolved local var: CVector vTarget@[???]
                       Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
        local_30.super_RwV3d.x = (this->m_entitySeekPosCalculator).m_vOffset.super_RwV3d.x;
        (this->m_scanTimer).m_iStartTime = uVar4;
        (this->m_scanTimer).m_iDuration = iVar3;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pCVar5->super_CPlaceable).m_pMat;
        pCVar7 = (this->super_CTaskComplex).m_pSubTask;
        pCVar1 = &(pCVar5->super_CPlaceable).m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar6->tx;
        }
        local_30.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x + local_30.super_RwV3d.x;
        local_30.super_RwV3d.y =
             (pCVar1->m_translate).super_RwV3d.y +
             (this->m_entitySeekPosCalculator).m_vOffset.super_RwV3d.y;
        local_30.super_RwV3d.z =
             (pCVar1->m_translate).super_RwV3d.z +
             (this->m_entitySeekPosCalculator).m_vOffset.super_RwV3d.z;
        CPedGeometryAnalyser::ComputeClearTarget(pPed,&local_30,(CVector *)&local_40);
                    /* Begin: inline void SetTarget(CTaskComplexDriveToPoint * this, CVector *
                       vNewTarget) */
        *(RwReal *)((long)&pCVar7[3].m_pParent + 4) = local_40.z;
        *(undefined8 *)((long)&pCVar7[3]._vptr_CTask + 4) = local_40._0_8_;
      }
    }
    this_00 = (CTaskComplex *)(this->super_CTaskComplex).m_pSubTask;
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764f8c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x764f8c` | **COPY** | `(unique, 0x10000306, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2 | `0x764fa0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x764fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x764fa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x764fa8` | **CBRANCH** | `` | `(ram, 0x764fd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x764fac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x764fac` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x764fac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x764fb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x764fb0` | **CBRANCH** | `` | `(ram, 0x7650a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x764fb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x764fb4` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x764fb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005e, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x764fb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x764fb8` | **CBRANCH** | `` | `(ram, 0x765008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x764fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x764fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x764fc8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x764fc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006e, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x764fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (unique, 0x10000306, 4)` | Store value to memory address |
| 21 | `0x764fd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x764fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x764fd0` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x764fd4` | **BRANCH** | `` | `(ram, 0x765018, 1)` | Unconditional jump to target address |
| 25 | `0x764fd4` | **COPY** | `(unique, 0x1000031a, 4)` | `(unique, 0x10000306, 4)` | Direct copy/assignment of a value |
| 26 | `0x764fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 27 | `0x764fdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x764fe4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x764fe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x764ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x764ff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x764ff4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x764ff4` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x764ff4` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x764ff4` | **CAST** | `(unique, 0x1000031e, 8)` | `(unique, 0x1000020e, 8)` | Type cast without changing bit representation |
| 36 | `0x764ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 37 | `0x764ff8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x764ff8` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x764ff8` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x764ff8` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x764ff8` | **INT_ADD** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000326, 8), (const, 0x4, 8)` | Integer addition |
| 42 | `0x764ff8` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0x10000216, 8)` | Type cast without changing bit representation |
| 43 | `0x764ff8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000032e, 8)` | Type cast without changing bit representation |
| 44 | `0x765000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000226, 8), (unique, 0x10000336, 8)` | Store value to memory address |
| 45 | `0x765000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x765000` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x936b10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x765000` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x765000` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x765000` | **CAST** | `(unique, 0x10000336, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 50 | `0x765004` | **BRANCH** | `` | `(ram, 0x7650a4, 1)` | Unconditional jump to target address |
| 51 | `0x76500c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 52 | `0x76500c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x76500c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x765018` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x765018` | **MULTIEQUAL** | `(unique, 0x10000023, 4)` | `(unique, 0x1000031a, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x765018` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x765018` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x765018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x76501c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000023, 4)` | Integer addition |
| 60 | `0x765024` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000306, 4)` | Unsigned integer less-than-or-equal (<=) |
| 61 | `0x765024` | **CBRANCH** | `` | `(ram, 0x7650a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x765028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x765028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x765030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 65 | `0x765030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x765030` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x765030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x765034` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 69 | `0x765034` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x765034` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x765034` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x765034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x765038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x10000306, 4)` | Store value to memory address |
| 74 | `0x765038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 75 | `0x765038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x765038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x765038` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x765038` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x765038` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x765038` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000011e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x76503c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x76503c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x76503c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x765040` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x765040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x765044` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x765044` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x765044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x765048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x76504c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x765050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x765054` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x765054` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000030a, 8), (unique, 0x10000312, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x765054` | **COPY** | `(unique, 0x1000030a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 95 | `0x765054` | **COPY** | `(unique, 0x10000312, 8)` | `(unique, 0x1000033e, 8)` | Direct copy/assignment of a value |
| 96 | `0x765054` | **CAST** | `(unique, 0x1000033e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x765058` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002be, 8)` | Load value from memory address |
| 98 | `0x765058` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x765058` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x765058` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x765064` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 102 | `0x76506c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x76506c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x76506c` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x76506c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000276, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x765070` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x765070` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x765070` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000186, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x765070` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x765070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x765074` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 112 | `0x76507c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x76507c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x76507c` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x76507c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000296, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x765080` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x765080` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x765080` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x765080` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x765080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x765084` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 122 | `0x76508c` | **CALL** | `` | `(ram, 0x32dd20, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 123 | `0x76508c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x76508c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x76508c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x76508c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5000, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x76508c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x76508c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x76508c` | **CAST** | `(unique, 0x10000346, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 130 | `0x765094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 131 | `0x765094` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x765094` | **PTRADD** | `(unique, 0x100001b6, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x765094` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x765094` | **INT_ADD** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (const, 0x4, 8)` | Integer addition |
| 135 | `0x765094` | **CAST** | `(unique, 0x1000034e, 8)` | `(unique, 0x100001be, 8)` | Type cast without changing bit representation |
| 136 | `0x765094` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000356, 8)` | Type cast without changing bit representation |
| 137 | `0x76509c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffc0, 8)` | Store value to memory address |
| 138 | `0x76509c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x76509c` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x76509c` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x76509c` | **INT_ADD** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (const, 0x4, 8)` | Integer addition |
| 142 | `0x76509c` | **CAST** | `(unique, 0x1000035e, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 143 | `0x76509c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000366, 8)` | Type cast without changing bit representation |
| 144 | `0x7650a0` | **LOAD** | `(unique, 0x1000036e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x7650a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7650a0` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7650a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7650a0` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000036e, 8)` | Type cast without changing bit representation |
| 149 | `0x7650a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 150 | `0x7650a4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7650a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7650b4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000376, 8)` | Return from current function |
| 153 | `0x7650b4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 154 | `0x7650b4` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 101 | 618 | 517 |
| this_00 | (register, 0x4000, 8) | ? | — | 230 | 583 | 353 |
| this_00 | (register, 0x4098, 8) | ? | — | 197 | 430 | 233 |
| this_00 | (register, 0x4098, 8) | ? | — | 430 | 671 | 241 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 92 | 605 | 513 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 22 | 600 | 578 |
| uVar4 | (unique, 0x10000306, 4) | ? | — | 48 | 660 | 612 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 73 | 90 | 17 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 221 | 493 | 272 |
| uVar2 | (unique, 0x10000023, 4) | ? | — | 56 | 493 | 437 |
| uVar2 | (unique, 0x1000031a, 4) | ? | — | 493 | 660 | 167 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 302 | 611 | 309 |
| pCVar1 | (unique, 0x1000030a, 8) | ? | — | 302 | 658 | 356 |
| pCVar1 | (unique, 0x10000312, 8) | ? | — | 302 | 659 | 357 |
| local_30 | (register, 0x5000, 4) | ? | — | 138 | 514 | 376 |
| local_30 | (register, 0x5000, 4) | ? | — | 80 | 138 | 58 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 514 | 514 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 504 | 504 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 194 | 504 | 310 |
| pPed | (register, 0x4008, 8) | ? | — | 184 | 184 | 0 |
| this | (register, 0x4000, 8) | ? | — | 569 | 621 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x7650a4 | COPY@0x7650a4 |
| uVar2 | (unique, 0x10000023, 4) | 0x765018 | INT_ADD@0x76501c |
| pCVar1 | (unique, 0x3b500, 8) | 0x765054 | PTRSUB@0x765058, PTRSUB@0x76506c, PTRSUB@0x76507c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 66

## Decompiler AST

Nodes: 323 | Edges: 322

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x764f8c | — |
| block_1 | BlockNode | B1 | 0x764fd8 | — |
| block_2 | BlockNode | B2 | 0x764fac | — |
| block_3 | BlockNode | B3 | 0x764fb4 | — |
| block_4 | BlockNode | B4 | 0x765008 | — |
| block_5 | BlockNode | B5 | 0x764fbc | — |
| block_6 | BlockNode | B6 | 0x765018 | — |
| block_7 | BlockNode | B7 | 0x765028 | — |
| block_8 | BlockNode | B8 | 0x765054 | — |
| block_9 | BlockNode | B9 | 0x765054 | — |
| block_10 | BlockNode | B10 | 0x7650a0 | — |
| block_11 | BlockNode | B11 | 0x7650a4 | — |
| stmt_0 | StmtNode | assignment | 0x764f8c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x764f8c | 1 |
| expr_3 | ExprNode | (unique, 0x10000306, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_4 | StmtNode | load | 0x764fa0 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x764fa0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x764fa8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x764fa8 | 5 |
| expr_11 | ExprNode | None (ram, 0x764fd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x764fac | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x764fac | 7 |
| expr_15 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x764fac | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004e, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x764fb0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x764fb0 | 10 |
| expr_21 | ExprNode | None (ram, 0x7650a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x764fb4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x764fb4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x764fb4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005e, 8), (const, 0x9, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x764fb8 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x764fb8 | 15 |
| expr_31 | ExprNode | None (ram, 0x765008, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | store | 0x764fc8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x764fc8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x764fc8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x764fc8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006e, 8), (const, 0x9, 8) | — | — |
| stmt_40 | StmtNode | store | 0x764fd0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (unique, 0x10000306, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x764fd0 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x764fd0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x764fd0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000086, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x764fd4 | 24 |
| expr_49 | ExprNode | None (ram, 0x765018, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x764fd4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000031a, 4) (unique, 0x10000306, 4) | — | — |
| stmt_52 | StmtNode | call | 0x764fdc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x764fdc | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe6, 4) | — | — |
| stmt_56 | StmtNode | call | 0x764fe4 | 28 |
| expr_57 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x764fe4 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_60 | StmtNode | store | 0x764ff4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031e, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x764ff4 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x764ff4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x764ff4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000096, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x764ff4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x764ff4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x1000020e, 8) | — | — |
| stmt_72 | StmtNode | store | 0x764ff8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x764ff8 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x764ff8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x764ff8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x764ff8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x764ff8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000326, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x764ff8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000216, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x764ff8 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000032e, 8) | — | — |
| stmt_88 | StmtNode | store | 0x765000 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000226, 8), (unique, 0x10000336, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x765000 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x765000 | 46 |
| expr_93 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x936b10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x765000 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x765000 | 48 |
| expr_97 | ExprNode | (unique, 0x10000226, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x765000 | 49 |
| expr_99 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000036, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x765004 | 50 |
| expr_101 | ExprNode | None (ram, 0x7650a4, 1) | — | — |
| stmt_102 | StmtNode | load | 0x76500c | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76500c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76500c | 53 |
| expr_107 | ExprNode | (unique, 0x100000c6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x765018 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x765018 | 55 |
| expr_111 | ExprNode | (unique, 0x10000023, 4) (unique, 0x1000031a, 4), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x765018 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x765018 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x765018 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x76501c | 59 |
| expr_119 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000023, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x765024 | 60 |
| expr_121 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x10000306, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x765024 | 61 |
| expr_123 | ExprNode | None (ram, 0x7650a0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_124 | StmtNode | load | 0x765028 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x765028 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | store | 0x765030 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x765030 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x765030 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x765030 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x765034 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x765034 | 69 |
| expr_139 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x765034 | 70 |
| expr_141 | ExprNode | (unique, 0x10000106, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x765034 | 71 |
| expr_143 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x765034 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | store | 0x765038 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x10000306, 4) | — | — |
| stmt_148 | StmtNode | store | 0x765038 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x765038 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x765038 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x765038 | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x765038 | 78 |
| expr_157 | ExprNode | (unique, 0x10000116, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x765038 | 79 |
| expr_159 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x765038 | 80 |
| expr_161 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000011e, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x76503c | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x76503c | 82 |
| expr_165 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x76503c | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012e, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x765040 | 84 |
| expr_169 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x765040 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013e, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x765044 | 86 |
| expr_173 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x765044 | 87 |
| expr_175 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x765044 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x765048 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x76504c | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x765050 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x765054 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x765054 | 93 |
| expr_187 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000030a, 8), (unique, 0x10000312, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x765054 | 94 |
| expr_189 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x765054 | 95 |
| expr_191 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000033e, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x765054 | 96 |
| expr_193 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | load | 0x765058 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002be, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x765058 | 98 |
| expr_197 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x765058 | 99 |
| expr_199 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x765058 | 100 |
| expr_201 | ExprNode | (unique, 0x100002be, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x765064 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | load | 0x76506c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x76506c | 103 |
| expr_207 | ExprNode | (unique, 0x10000176, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x76506c | 104 |
| expr_209 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x76506c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000276, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x765070 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x765070 | 107 |
| expr_215 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x765070 | 108 |
| expr_217 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000186, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x765070 | 109 |
| expr_219 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x765070 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ce, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x765074 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | load | 0x76507c | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x76507c | 113 |
| expr_227 | ExprNode | (unique, 0x10000196, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x76507c | 114 |
| expr_229 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x76507c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000296, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x765080 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x765080 | 117 |
| expr_235 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x765080 | 118 |
| expr_237 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x765080 | 119 |
| expr_239 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x765080 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e6, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x765084 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | call | 0x76508c | 122 |
| expr_245 | ExprNode | None (ram, 0x32dd20, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_246 | StmtNode | assignment | 0x76508c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x76508c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x76508c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0xb8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x76508c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5000, 4), (const, 0xb8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x76508c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0xb8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x76508c | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x76508c | 129 |
| expr_259 | ExprNode | (unique, 0x10000346, 8) (register, 0x8, 8) | — | — |
| stmt_260 | StmtNode | store | 0x765094 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x765094 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbd, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x765094 | 132 |
| expr_265 | ExprNode | (unique, 0x100001b6, 8) (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x765094 | 133 |
| expr_267 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001b6, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x765094 | 134 |
| expr_269 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000034e, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x765094 | 135 |
| expr_271 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x100001be, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x765094 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000356, 8) | — | — |
| stmt_274 | StmtNode | store | 0x76509c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x76509c | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x76509c | 139 |
| expr_279 | ExprNode | (unique, 0x100001ce, 8) (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x76509c | 140 |
| expr_281 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x76509c | 141 |
| expr_283 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000035e, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x76509c | 142 |
| expr_285 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x76509c | 143 |
| expr_287 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000366, 8) | — | — |
| stmt_288 | StmtNode | load | 0x7650a0 | 144 |
| expr_289 | ExprNode | (unique, 0x1000036e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7650a0 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7650a0 | 146 |
| expr_293 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7650a0 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7650a0 | 148 |
| expr_297 | ExprNode | (register, 0x4098, 8) (unique, 0x1000036e, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7650a4 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7650a4 | 150 |
| expr_301 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7650a4 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_304 | StmtNode | return | 0x7650b4 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8), (unique, 0x10000376, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7650b4 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7650b4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x764f8c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x764f8c | (unique, 0x10000306, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000306, 4) | (ram, 0xcdc558, 4) | inferred |
| 2 | 0x764fa0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x764fa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x764fa8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 5 | 0x764fa8 | if ((unique, 0x31600, 1)) goto (ram, 0x764fd8, 1) |  | (ram, 0x764fd8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x764fac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x764fac | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x764fac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004e, 8), (const, 0x8, 8) | inferred |
| 9 | 0x764fb0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x764fb0 | if ((unique, 0x31500, 1)) goto (ram, 0x7650a0, 1) |  | (ram, 0x7650a0, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x764fb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x764fb4 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x764fb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005e, 8), (const, 0x9, 8) | inferred |
| 14 | 0x764fb8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x764fb8 | if ((unique, 0x31500, 1)) goto (ram, 0x765008, 1) |  | (ram, 0x765008, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x764fc8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 17 | 0x764fc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d, 4) | inferred |
| 18 | 0x764fc8 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x764fc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006e, 8), (const, 0x9, 8) | inferred |
| 20 | 0x764fd0 | *((unique, 0x10000086, 8)) = (unique, 0x10000306, 4) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (unique, 0x10000306, 4) | exact |
| 21 | 0x764fd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 22 | 0x764fd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x764fd0 | (unique, 0x10000086, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x764fd4 | branch((ram, 0x765018, 1)) |  | (ram, 0x765018, 1) | inferred |
| 25 | 0x764fd4 | (unique, 0x1000031a, 4) = copy((unique, 0x10000306, 4)) | (unique, 0x1000031a, 4) | (unique, 0x10000306, 4) | inferred |
| 26 | 0x764fdc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 27 | 0x764fdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 28 | 0x764fe4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x764fe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 30 | 0x764ff4 | *((unique, 0x1000031e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031e, 8), (const, 0x0, 4) | exact |
| 31 | 0x764ff4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 32 | 0x764ff4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 33 | 0x764ff4 | (unique, 0x10000096, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x764ff4 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 35 | 0x764ff4 | (unique, 0x1000031e, 8) = cast((unique, 0x1000020e, 8)) | (unique, 0x1000031e, 8) | (unique, 0x1000020e, 8) | inferred |
| 36 | 0x764ff8 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 37 | 0x764ff8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 38 | 0x764ff8 | (unique, 0x1000009e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 39 | 0x764ff8 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 40 | 0x764ff8 | (unique, 0x10000216, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 41 | 0x764ff8 | (unique, 0x1000032e, 8) = (unique, 0x10000326, 8) + (const, 0x4, 8) | (unique, 0x1000032e, 8) | (unique, 0x10000326, 8), (const, 0x4, 8) | exact |
| 42 | 0x764ff8 | (unique, 0x10000326, 8) = cast((unique, 0x10000216, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000216, 8) | inferred |
| 43 | 0x764ff8 | (unique, 0xbe00, 8) = cast((unique, 0x1000032e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000032e, 8) | inferred |
| 44 | 0x765000 | *((unique, 0x10000226, 8)) = (unique, 0x10000336, 8) |  | (const, 0x1b1, 4), (unique, 0x10000226, 8), (unique, 0x10000336, 8) | exact |
| 45 | 0x765000 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 46 | 0x765000 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x936b10, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x936b10, 8) | inferred |
| 47 | 0x765000 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x765000 | (unique, 0x10000226, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 49 | 0x765000 | (unique, 0x10000336, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000036, 8) | inferred |
| 50 | 0x765004 | branch((ram, 0x7650a4, 1)) |  | (ram, 0x7650a4, 1) | inferred |
| 51 | 0x76500c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 52 | 0x76500c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 53 | 0x76500c | (unique, 0x100000c6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x765018 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x765018 | (unique, 0x10000023, 4) = phi((unique, 0x1000031a, 4), (unique, 0x48f00, 4)) | (unique, 0x10000023, 4) | (unique, 0x1000031a, 4), (unique, 0x48f00, 4) | inferred |
| 56 | 0x765018 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 57 | 0x765018 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 58 | 0x765018 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x4, 8) | inferred |
| 59 | 0x76501c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000023, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000023, 4) | exact |
| 60 | 0x765024 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000306, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000306, 4) | inferred |
| 61 | 0x765024 | if ((unique, 0x1d00, 1)) goto (ram, 0x7650a0, 1) |  | (ram, 0x7650a0, 1), (unique, 0x1d00, 1) | inferred |
| 62 | 0x765028 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x765028 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 64 | 0x765030 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 65 | 0x765030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 66 | 0x765030 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 67 | 0x765030 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 68 | 0x765034 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 69 | 0x765034 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 70 | 0x765034 | (unique, 0x10000106, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x765034 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 72 | 0x765034 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 73 | 0x765038 | *((unique, 0x10000116, 8)) = (unique, 0x10000306, 4) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x10000306, 4) | exact |
| 74 | 0x765038 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 75 | 0x765038 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 76 | 0x765038 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 77 | 0x765038 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 78 | 0x765038 | (unique, 0x10000116, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 79 | 0x765038 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 80 | 0x765038 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000011e, 8), (const, 0x4, 8) | inferred |
| 81 | 0x76503c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x76503c | (unique, 0x1000012e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 83 | 0x76503c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012e, 8), (const, 0x18, 8) | inferred |
| 84 | 0x765040 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 85 | 0x765040 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013e, 8), (const, 0x8, 8) | inferred |
| 86 | 0x765044 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x765044 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x765044 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8), (const, 0x10, 8) | inferred |
| 89 | 0x765048 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 90 | 0x76504c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 91 | 0x765050 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 92 | 0x765054 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 93 | 0x765054 | (unique, 0x3b500, 8) = phi((unique, 0x1000030a, 8), (unique, 0x10000312, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000030a, 8), (unique, 0x10000312, 8) | inferred |
| 94 | 0x765054 | (unique, 0x1000030a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000030a, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x765054 | (unique, 0x10000312, 8) = copy((unique, 0x1000033e, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000033e, 8) | inferred |
| 96 | 0x765054 | (unique, 0x1000033e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000033e, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x765058 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002be, 8) | exact |
| 98 | 0x765058 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x765058 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 100 | 0x765058 | (unique, 0x100002be, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 101 | 0x765064 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x76506c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x76506c | (unique, 0x10000176, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 104 | 0x76506c | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 105 | 0x76506c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000276, 8), (const, 0x4, 8) | inferred |
| 106 | 0x765070 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x765070 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 108 | 0x765070 | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x8, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000186, 8), (const, 0x8, 8) | inferred |
| 109 | 0x765070 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 110 | 0x765070 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ce, 8), (const, 0x4, 8) | inferred |
| 111 | 0x765074 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 112 | 0x76507c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x76507c | (unique, 0x10000196, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x76507c | (unique, 0x10000296, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 115 | 0x76507c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000296, 8), (const, 0x8, 8) | inferred |
| 116 | 0x765080 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x765080 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 118 | 0x765080 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0x100002a6, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 119 | 0x765080 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 120 | 0x765080 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e6, 8), (const, 0x8, 8) | inferred |
| 121 | 0x765084 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x76508c | (ram, 0x32dd20, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x10000346, 8)) |  | (ram, 0x32dd20, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 123 | 0x76508c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb8, 4) | inferred |
| 124 | 0x76508c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb8, 4) | inferred |
| 125 | 0x76508c | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0xb8, 4) | inferred |
| 126 | 0x76508c | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5000, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5000, 4), (const, 0xb8, 4) | inferred |
| 127 | 0x76508c | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0xb8, 4) | inferred |
| 128 | 0x76508c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 129 | 0x76508c | (unique, 0x10000346, 8) = cast((register, 0x8, 8)) | (unique, 0x10000346, 8) | (register, 0x8, 8) | inferred |
| 130 | 0x765094 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | exact |
| 131 | 0x765094 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd, 4) | inferred |
| 132 | 0x765094 | (unique, 0x100001b6, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100001b6, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 133 | 0x765094 | (unique, 0x100001be, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x8, 8)) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (const, 0x8, 8) | inferred |
| 134 | 0x765094 | (unique, 0x10000356, 8) = (unique, 0x1000034e, 8) + (const, 0x4, 8) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (const, 0x4, 8) | exact |
| 135 | 0x765094 | (unique, 0x1000034e, 8) = cast((unique, 0x100001be, 8)) | (unique, 0x1000034e, 8) | (unique, 0x100001be, 8) | inferred |
| 136 | 0x765094 | (unique, 0xc000, 8) = cast((unique, 0x10000356, 8)) | (unique, 0xc000, 8) | (unique, 0x10000356, 8) | inferred |
| 137 | 0x76509c | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffffc0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffc0, 8) | exact |
| 138 | 0x76509c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 139 | 0x76509c | (unique, 0x100001ce, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100001ce, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 140 | 0x76509c | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 141 | 0x76509c | (unique, 0x10000366, 8) = (unique, 0x1000035e, 8) + (const, 0x4, 8) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (const, 0x4, 8) | exact |
| 142 | 0x76509c | (unique, 0x1000035e, 8) = cast((unique, 0x100001d6, 8)) | (unique, 0x1000035e, 8) | (unique, 0x100001d6, 8) | inferred |
| 143 | 0x76509c | (unique, 0xcb00, 8) = cast((unique, 0x10000366, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000366, 8) | inferred |
| 144 | 0x7650a0 | (unique, 0x1000036e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000036e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x7650a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 146 | 0x7650a0 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7650a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x10, 8) | inferred |
| 148 | 0x7650a0 | (register, 0x4098, 8) = cast((unique, 0x1000036e, 8)) | (register, 0x4098, 8) | (unique, 0x1000036e, 8) | inferred |
| 149 | 0x7650a4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 150 | 0x7650a4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x7650a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 152 | 0x7650b4 | return (unique, 0x10000376, 8) |  | (const, 0x0, 8), (unique, 0x10000376, 8) | inferred |
| 153 | 0x7650b4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 154 | 0x7650b4 | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x764f8c\n0x764fa8"]
    BB1["Block 1\n0x764fd8\n0x765004"]
    BB2["Block 2\n0x764fac\n0x764fb0"]
    BB3["Block 3\n0x764fb4\n0x764fb8"]
    BB4["Block 4\n0x765008\n0x765014"]
    BB5["Block 5\n0x764fbc\n0x764fd4"]
    BB6["Block 6\n0x765018\n0x765024"]
    BB7["Block 7\n0x765028\n0x765054"]
    BB8["Block 8\n0x765054\n0x765054"]
    BB9["Block 9\n0x765054\n0x76509c"]
    BB10["Block 10\n0x7650a0\n0x7650a0"]
    BB11["Block 11\n0x7650a4\n0x7650b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764f8c | 0x764fa8 | 0 | 2 |
| 1 | 0x764fd8 | 0x765004 | 1 | 1 |
| 2 | 0x764fac | 0x764fb0 | 1 | 2 |
| 3 | 0x764fb4 | 0x764fb8 | 1 | 2 |
| 4 | 0x765008 | 0x765014 | 1 | 1 |
| 5 | 0x764fbc | 0x764fd4 | 1 | 1 |
| 6 | 0x765018 | 0x765024 | 2 | 2 |
| 7 | 0x765028 | 0x765054 | 1 | 2 |
| 8 | 0x765054 | 0x765054 | 1 | 1 |
| 9 | 0x765054 | 0x76509c | 2 | 1 |
| 10 | 0x7650a0 | 0x7650a0 | 3 | 1 |
| 11 | 0x7650a4 | 0x7650b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x764f8c\n0x764fab"]
    BB1["Block 1\n0x764fac\n0x764fb3"]
    BB2["Block 2\n0x764fb4\n0x764fbb"]
    BB3["Block 3\n0x764fbc\n0x764fd7"]
    BB4["Block 4\n0x764fd8\n0x765007"]
    BB5["Block 5\n0x765008\n0x765017"]
    BB6["Block 6\n0x765018\n0x765027"]
    BB7["Block 7\n0x765028\n0x76509f"]
    BB8["Block 8\n0x7650a0\n0x7650a3"]
    BB9["Block 9\n0x7650a4\n0x7650b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x764f8c | 0x764fab | 8 |
| 1 | 0x764fac | 0x764fb3 | 2 |
| 2 | 0x764fb4 | 0x764fbb | 2 |
| 3 | 0x764fbc | 0x764fd7 | 7 |
| 4 | 0x764fd8 | 0x765007 | 12 |
| 5 | 0x765008 | 0x765017 | 4 |
| 6 | 0x765018 | 0x765027 | 4 |
| 7 | 0x765028 | 0x76509f | 30 |
| 8 | 0x7650a0 | 0x7650a3 | 1 |
| 9 | 0x7650a4 | 0x7650b7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSeekEntityAnyMeans<CEntit... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000086, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000031e, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000226, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32dd20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000376 |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    ControlSubTask -->|"call"| CTaskComplex_callee
    ComputeClearTarget_callee["ComputeClearTarget"]
    ControlSubTask -->|"call"| ComputeClearTarget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x764fdc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x764fe4` | No | Yes | CTaskComplex |
| `ComputeClearTarget` | `CPedGeometryAnalyser` | `0x32dd20` | `0x76508c` | No | Yes | ComputeClearTarget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884340` | — | — | INDIRECTION | No | Yes |
| `0x900fc0` | — | — | DATA | No | Yes |
| `0x93b6d0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>`

```mermaid
classDiagram
    class CTaskComplexSeekEntityAnyMeans_CEntitySeekPosCalculatorXYOffset_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iPeriod
        float m_fTargetRadius
        CTaskTimer m_scanTimer
        ~CTaskComplexSeekEntityAnyMeans()
        ~CTaskComplexSeekEntityAnyMeans()
        Clone()
        GetTaskType()
        CreateNextSubTask()
    }
    note "No inheritance relations found"
```

