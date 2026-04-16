# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71dfe4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexWalkRoundBuildingAttempt * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x71dfe4` .. `0x71e1af` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1715
DWARF DIE: f58087
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWalkRoundBuildingAttempt * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71dfe4
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: CTask * CreateNextSubTask(CTaskComplexWalkRoundBuildingAttempt * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: CTaskComplexFollowPointRoute @ 0x31e7b0 | CTaskComplexFollowPointRoute
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: float | float
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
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
 * TYPE: undefined1 * | undefined1
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* TaskCollisionResponse.cpp:1715
   DWARF DIE: f58087
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWalkRoundBuildingAttempt * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexWalkRoundBuildingAttempt::CreateNextSubTask
          (CTaskComplexWalkRoundBuildingAttempt *this,CPed *pPed)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  CTaskSimpleRunTimedAnim *this_00;
  CTaskSimpleAchieveHeading *this_01;
  CTaskComplexFollowPointRoute *this_02;
  CMatrix *pCVar4;
  CPointRoute *pCVar5;
  float fVar6;
  CVector local_40;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  if (((byte)this->field_0x65 >> 4 & 1) == 0) {
    iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar3 < 0x1a6) {
      if ((iVar3 != 0xcb) && ((iVar3 == 0x19b || (iVar3 == 0x1a5)))) {
LAB_0071e054:
        if (((byte)this->field_0x65 >> 1 & 1) == 0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWalkRoundBuildingAttempt *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
          this_00 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleLookAbout(CTaskSimpleLookAbout * this, int
                       iDuration) */
          CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
                    (this_00,ANIM_STD_PED,ANIM_STD_IDLE_HBHB,4.0,-4.0,1000,0x1a6,"LookAbout",false);
          (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
               (_func_int **)&PTR__CTaskSimpleAnim_0092c1f0;
          return (CTask *)this_00;
        }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWalkRoundBuildingAttempt *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: CVector vDir@[???]
                       Unresolved local var: float fDesiredHeading@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar5 = this->m_pRoute;
        pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar4 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar4->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        local_40.super_RwV3d.x =
             pCVar5->m_routePoints[0].super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        local_40.super_RwV3d.y =
             pCVar5->m_routePoints[0].super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
        local_40.super_RwV3d.z =
             pCVar5->m_routePoints[0].super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
        CVector::Normalise(&local_40);
        fVar6 = CGeneral::GetRadianAngleBetweenPoints
                          (local_40.super_RwV3d.x,local_40.super_RwV3d.y,0.0,0.0);
        fVar6 = CGeneral::LimitRadianAngle(fVar6);
        this_01 = CTask::operator_new(0x20);
        CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(this_01,fVar6,1.0,0.1);
        return (CTask *)this_01;
      }
    }
    else if (iVar3 < 0x386) {
      if ((iVar3 == 0x1a6) || (iVar3 == 900)) goto LAB_0071e054;
    }
    else {
      if (iVar3 == 0x386) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWalkRoundBuildingAttempt *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        this_02 = CTask::operator_new(0x50);
        CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute
                  (this_02,(int)this->m_iMoveState,this->m_pRoute,0,0.5,0.5,false,false,true);
        return (CTask *)this_02;
      }
      if (iVar3 == 0x389) {
        return (CTask *)0x0;
      }
    }
  }
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffbfffffffff;
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71dfe4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x71dffc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x71dffc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71e004` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x71e004` | **CBRANCH** | `` | `(ram, 0x71e0bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x71e004` | **INT_RIGHT** | `(unique, 0x1000008e, 1)` | `(unique, 0x10000290, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x71e004` | **INT_AND** | `(unique, 0x1000008f, 1)` | `(unique, 0x1000008e, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x71e004` | **CAST** | `(unique, 0x10000290, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x71e008` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x71e008` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71e008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71e00c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 12 | `0x71e00c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71e010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x71e010` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x71e014` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x71e01c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x1a6, 4)` | Signed integer less-than (<) |
| 17 | `0x71e01c` | **CBRANCH** | `` | `(ram, 0x71e03c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x71e024` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Signed integer less-than (<) |
| 19 | `0x71e024` | **CBRANCH** | `` | `(ram, 0x71e0a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x71e028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1a6, 4)` | Integer equality comparison (==) |
| 21 | `0x71e02c` | **CBRANCH** | `` | `(ram, 0x71e054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x71e030` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 23 | `0x71e034` | **CBRANCH** | `` | `(ram, 0x71e054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x71e03c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 25 | `0x71e040` | **CBRANCH** | `` | `(ram, 0x71e0bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x71e044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x19b, 4)` | Integer equality comparison (==) |
| 27 | `0x71e048` | **CBRANCH** | `` | `(ram, 0x71e054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x71e04c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1a5, 4)` | Integer equality comparison (==) |
| 29 | `0x71e050` | **CBRANCH** | `` | `(ram, 0x71e0bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x71e054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x71e054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x71e058` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000091, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x71e058` | **CBRANCH** | `` | `(ram, 0x71e0e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x71e058` | **INT_RIGHT** | `(unique, 0x10000090, 1)` | `(unique, 0x10000299, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x71e058` | **INT_AND** | `(unique, 0x10000091, 1)` | `(unique, 0x10000090, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x71e058` | **CAST** | `(unique, 0x10000299, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 37 | `0x71e060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 38 | `0x71e08c` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 39 | `0x71e08c` | **COPY** | `(unique, 0x10000097, 8)` | `(const, 0x843c90, 8)` | Direct copy/assignment of a value |
| 40 | `0x71e09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000267, 8), (unique, 0x100002aa, 8)` | Store value to memory address |
| 41 | `0x71e09c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0x92c1f0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71e09c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71e09c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71e09c` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x71e09c` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x71e09c` | **CAST** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 47 | `0x71e0a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 48 | `0x71e0a8` | **CBRANCH** | `` | `(ram, 0x71e174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x71e0ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x389, 4)` | Integer equality comparison (==) |
| 50 | `0x71e0b0` | **CBRANCH** | `` | `(ram, 0x71e0bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x71e0bc` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x71e0bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71e0c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 54 | `0x71e0c0` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x71e0c8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)` | Bitwise AND |
| 56 | `0x71e0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8), (register, 0x4048, 8)` | Store value to memory address |
| 57 | `0x71e0cc` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x71e0d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x71e0d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 60 | `0x71e0d0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x71e0d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x71e0d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 63 | `0x71e0e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 64 | `0x71e0e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000291, 8)` | Return from current function |
| 65 | `0x71e0e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 66 | `0x71e0e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002a2, 8)` | Return from current function |
| 67 | `0x71e0e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002b2, 8)` | Return from current function |
| 68 | `0x71e0e4` | **CAST** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 69 | `0x71e0e4` | **CAST** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 70 | `0x71e0e4` | **CAST** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x71e0e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x71e0e8` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71e0e8` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x71e0e8` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x71e0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71e0ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x71e0ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x71e0f0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x71e0f0` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x71e0f0` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x71e0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000022f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x71e0f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x71e0fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x71e100` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x71e100` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000280, 8), (unique, 0x10000288, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x71e100` | **COPY** | `(unique, 0x10000280, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 87 | `0x71e100` | **COPY** | `(unique, 0x10000288, 8)` | `(unique, 0x1000029a, 8)` | Direct copy/assignment of a value |
| 88 | `0x71e100` | **CAST** | `(unique, 0x1000029a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 89 | `0x71e104` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 90 | `0x71e104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x71e104` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x71e104` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x71e108` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 94 | `0x71e108` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x71e108` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x71e108` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x71e10c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 98 | `0x71e114` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x71e114` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x71e114` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x71e114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x71e118` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x71e118` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x71e118` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x71e118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x71e11c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 107 | `0x71e124` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x71e124` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x71e124` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x71e124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x71e128` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x71e128` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x71e128` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x71e128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000207, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x71e12c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 116 | `0x71e134` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 117 | `0x71e134` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x71e134` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x71e134` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x71e144` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffff...` | Direct function call |
| 121 | `0x71e144` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x71e144` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x71e144` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x71e148` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 125 | `0x71e148` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x71e148` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x71e148` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x71e154` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 129 | `0x71e154` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x71e154` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x71e154` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x71e16c` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 133 | `0x71e16c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x71e16c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x71e16c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x71e178` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 137 | `0x71e180` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x71e180` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x71e184` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x71e184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x71e1a8` | **CALL** | `` | `(ram, 0x31e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 142 | `0x71e1a8` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 184 | 1286 | 1102 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 186 | 1294 | 1108 |
| fVar6 | (register, 0x5000, 4) | ? | — | 300 | 302 | 2 |
| fVar6 | (register, 0x5000, 4) | ? | — | 302 | 326 | 24 |
| this | (register, 0x4000, 8) | ? | — | 1273 | 1299 | 26 |
| local_40 | (register, 0x5000, 4) | ? | — | 228 | 1172 | 944 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 300 | 1173 | 873 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1173 | 1174 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1174 | 1175 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1175 | 1176 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1176 | 1176 | 0 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 1303 | 1354 | 51 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 484 | 1296 | 812 |
| pCVar2 | (unique, 0x10000280, 8) | ? | — | 484 | 1344 | 860 |
| pCVar2 | (unique, 0x10000288, 8) | ? | — | 484 | 1345 | 861 |
| iVar3 | (register, 0x4000, 4) | ? | — | 40 | 411 | 371 |
| this_00 | (register, 0x4000, 8) | ? | — | 141 | 1341 | 1200 |
| this_01 | (register, 0x4000, 8) | ? | — | 308 | 1338 | 1030 |
| pPed | (register, 0x4008, 8) | ? | — | 1279 | 1284 | 5 |
| this_02 | (register, 0x4000, 8) | ? | — | 355 | 1332 | 977 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexWalkRoundBuildingAttempt * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleAchieveHeading * | (register, 0x4000, 8) |
| this_02 | CTaskComplexFollowPointRoute * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x71e100 | PTRSUB@0x71e108, PTRSUB@0x71e118, PTRSUB@0x71e128 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 63

## Decompiler AST

Nodes: 305 | Edges: 304

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71dfe4 | — |
| block_1 | BlockNode | B1 | 0x71e008 | — |
| block_2 | BlockNode | B2 | 0x71e03c | — |
| block_3 | BlockNode | B3 | 0x71e044 | — |
| block_4 | BlockNode | B4 | 0x71e04c | — |
| block_5 | BlockNode | B5 | 0x71e020 | — |
| block_6 | BlockNode | B6 | 0x71e0a4 | — |
| block_7 | BlockNode | B7 | 0x71e0d0 | — |
| block_8 | BlockNode | B8 | 0x71e0ac | — |
| block_9 | BlockNode | B9 | 0x71e0b4 | — |
| block_10 | BlockNode | B10 | 0x71e028 | — |
| block_11 | BlockNode | B11 | 0x71e030 | — |
| block_12 | BlockNode | B12 | 0x71e054 | — |
| block_13 | BlockNode | B13 | 0x71e0e8 | — |
| block_14 | BlockNode | B14 | 0x71e100 | — |
| block_15 | BlockNode | B15 | 0x71e0d0 | — |
| block_16 | BlockNode | B16 | 0x71e05c | — |
| block_17 | BlockNode | B17 | 0x71e0bc | — |
| stmt_0 | StmtNode | assignment | 0x71dfe4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x71dffc | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71dffc | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71e004 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008f, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x71e004 | 4 |
| expr_9 | ExprNode | None (ram, 0x71e0bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x71e004 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x10000290, 1), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x71e004 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x1000008e, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x71e004 | 7 |
| expr_15 | ExprNode | (unique, 0x10000290, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | load | 0x71e008 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71e008 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71e008 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | load | 0x71e00c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71e00c | 12 |
| expr_25 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x71e010 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71e010 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x71e014 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71e01c | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0x1a6, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x71e01c | 17 |
| expr_35 | ExprNode | None (ram, 0x71e03c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x71e024 | 18 |
| expr_37 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x71e024 | 19 |
| expr_39 | ExprNode | None (ram, 0x71e0a4, 1), (unique, 0x2800, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x71e028 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1a6, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x71e02c | 21 |
| expr_43 | ExprNode | None (ram, 0x71e054, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x71e030 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x71e034 | 23 |
| expr_47 | ExprNode | None (ram, 0x71e054, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x71e03c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x71e040 | 25 |
| expr_51 | ExprNode | None (ram, 0x71e0bc, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x71e044 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x19b, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x71e048 | 27 |
| expr_55 | ExprNode | None (ram, 0x71e054, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x71e04c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1a5, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x71e050 | 29 |
| expr_59 | ExprNode | None (ram, 0x71e0bc, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x71e054 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71e054 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71e058 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000091, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x71e058 | 33 |
| expr_67 | ExprNode | None (ram, 0x71e0e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x71e058 | 34 |
| expr_69 | ExprNode | (unique, 0x10000090, 1) (unique, 0x10000299, 1), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x71e058 | 35 |
| expr_71 | ExprNode | (unique, 0x10000091, 1) (unique, 0x10000090, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x71e058 | 36 |
| expr_73 | ExprNode | (unique, 0x10000299, 1) (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | call | 0x71e060 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_76 | StmtNode | call | 0x71e08c | 38 |
| expr_77 | ExprNode | None (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x9,... | — | — |
| stmt_78 | StmtNode | assignment | 0x71e08c | 39 |
| expr_79 | ExprNode | (unique, 0x10000097, 8) (const, 0x843c90, 8) | — | — |
| stmt_80 | StmtNode | store | 0x71e09c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000267, 8), (unique, 0x100002aa, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71e09c | 41 |
| expr_83 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0x92c1f0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71e09c | 42 |
| expr_85 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71e09c | 43 |
| expr_87 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71e09c | 44 |
| expr_89 | ExprNode | (unique, 0x10000217, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71e09c | 45 |
| expr_91 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71e09c | 46 |
| expr_93 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71e0a4 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x71e0a8 | 48 |
| expr_97 | ExprNode | None (ram, 0x71e174, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x71e0ac | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x389, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x71e0b0 | 50 |
| expr_101 | ExprNode | None (ram, 0x71e0bc, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x71e0bc | 51 |
| expr_103 | ExprNode | (unique, 0x100000df, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71e0bc | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000df, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x71e0c0 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71e0c0 | 54 |
| expr_109 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71e0c8 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | — | — |
| stmt_112 | StmtNode | store | 0x71e0cc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c2, 8), (register, 0x4048, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71e0cc | 57 |
| expr_115 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x71e0d0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x71e0d0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71e0d0 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x71e0d0 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71e0d0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | return | 0x71e0e4 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | return | 0x71e0e4 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (unique, 0x10000291, 8) | — | — |
| stmt_130 | StmtNode | return | 0x71e0e4 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | return | 0x71e0e4 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (unique, 0x100002a2, 8) | — | — |
| stmt_134 | StmtNode | return | 0x71e0e4 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (unique, 0x100002b2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71e0e4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x71e0e4 | 69 |
| expr_139 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x71e0e4 | 70 |
| expr_141 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | load | 0x71e0e8 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71e0e8 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x71e0e8 | 73 |
| expr_147 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71e0e8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71e0e8 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021f, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | load | 0x71e0ec | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71e0ec | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x71e0f0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000107, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x71e0f0 | 79 |
| expr_159 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71e0f0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71e0f0 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022f, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71e0f8 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71e0fc | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x71e100 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x71e100 | 85 |
| expr_171 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000280, 8), (unique, 0x10000288, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x71e100 | 86 |
| expr_173 | ExprNode | (unique, 0x10000280, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x71e100 | 87 |
| expr_175 | ExprNode | (unique, 0x10000288, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x71e100 | 88 |
| expr_177 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | load | 0x71e104 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x71e104 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x71e104 | 91 |
| expr_183 | ExprNode | (unique, 0x10000127, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71e104 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x71e108 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x71e108 | 94 |
| expr_189 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x71e108 | 95 |
| expr_191 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x71e108 | 96 |
| expr_193 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x71e10c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | load | 0x71e114 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x71e114 | 99 |
| expr_199 | ExprNode | (unique, 0x10000137, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x71e114 | 100 |
| expr_201 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x71e114 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d7, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | load | 0x71e118 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x71e118 | 103 |
| expr_207 | ExprNode | (unique, 0x10000147, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x71e118 | 104 |
| expr_209 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x71e118 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e7, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x71e11c | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | load | 0x71e124 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x71e124 | 108 |
| expr_217 | ExprNode | (unique, 0x10000157, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x71e124 | 109 |
| expr_219 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x71e124 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f7, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x71e128 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x71e128 | 112 |
| expr_225 | ExprNode | (unique, 0x10000167, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x71e128 | 113 |
| expr_227 | ExprNode | (unique, 0x10000207, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x71e128 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000207, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x71e12c | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | call | 0x71e134 | 116 |
| expr_233 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x71e134 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x112, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x71e134 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0x112, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x71e134 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0x112, 4) | — | — |
| stmt_240 | StmtNode | call | 0x71e144 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (stack, 0xffffffffffffffc0, 4), (st... | — | — |
| stmt_242 | StmtNode | assignment | 0x71e144 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x12c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x71e144 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x12c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x71e144 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4) | — | — |
| stmt_248 | StmtNode | call | 0x71e148 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x71e148 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x71e148 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x71e148 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4) | — | — |
| stmt_256 | StmtNode | call | 0x71e154 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x71e154 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x134, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x71e154 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x134, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x71e154 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x134, 4) | — | — |
| stmt_264 | StmtNode | call | 0x71e16c | 132 |
| expr_265 | ExprNode | None (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_266 | StmtNode | assignment | 0x71e16c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x146, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x71e16c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x146, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x71e16c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x146, 4) | — | — |
| stmt_272 | StmtNode | call | 0x71e178 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_274 | StmtNode | load | 0x71e180 | 137 |
| expr_275 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x71e180 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_278 | StmtNode | load | 0x71e184 | 139 |
| expr_279 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x71e184 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | call | 0x71e1a8 | 141 |
| expr_283 | ExprNode | None (ram, 0x31e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_284 | StmtNode | assignment | 0x71e1a8 | 142 |
| expr_285 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71dfe4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x71dffc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x71dffc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 3 | 0x71e004 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008f, 1), (const, 0x0, 1) | inferred |
| 4 | 0x71e004 | if ((unique, 0x30c00, 1)) goto (ram, 0x71e0bc, 1) |  | (ram, 0x71e0bc, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x71e004 | (unique, 0x1000008e, 1) = int_right((unique, 0x10000290, 1), (const, 0x4, 4)) | (unique, 0x1000008e, 1) | (unique, 0x10000290, 1), (const, 0x4, 4) | inferred |
| 6 | 0x71e004 | (unique, 0x1000008f, 1) = int_and((unique, 0x1000008e, 1), (const, 0x1, 1)) | (unique, 0x1000008f, 1) | (unique, 0x1000008e, 1), (const, 0x1, 1) | inferred |
| 7 | 0x71e004 | (unique, 0x10000290, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000290, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x71e008 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x71e008 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x71e008 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8), (const, 0x10, 8) | inferred |
| 11 | 0x71e00c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 12 | 0x71e00c | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71e010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x71e010 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 15 | 0x71e014 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 16 | 0x71e01c | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x1a6, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x1a6, 4) | inferred |
| 17 | 0x71e01c | if ((unique, 0x2b00, 1)) goto (ram, 0x71e03c, 1) |  | (ram, 0x71e03c, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x71e024 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x386, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 19 | 0x71e024 | if ((unique, 0x2800, 1)) goto (ram, 0x71e0a4, 1) |  | (ram, 0x71e0a4, 1), (unique, 0x2800, 1) | inferred |
| 20 | 0x71e028 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1a6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1a6, 4) | inferred |
| 21 | 0x71e02c | if ((register, 0x108, 1)) goto (ram, 0x71e054, 1) |  | (ram, 0x71e054, 1), (register, 0x108, 1) | inferred |
| 22 | 0x71e030 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 23 | 0x71e034 | if ((register, 0x108, 1)) goto (ram, 0x71e054, 1) |  | (ram, 0x71e054, 1), (register, 0x108, 1) | inferred |
| 24 | 0x71e03c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 25 | 0x71e040 | if ((register, 0x108, 1)) goto (ram, 0x71e0bc, 1) |  | (ram, 0x71e0bc, 1), (register, 0x108, 1) | inferred |
| 26 | 0x71e044 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x19b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x19b, 4) | inferred |
| 27 | 0x71e048 | if ((register, 0x108, 1)) goto (ram, 0x71e054, 1) |  | (ram, 0x71e054, 1), (register, 0x108, 1) | inferred |
| 28 | 0x71e04c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1a5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1a5, 4) | inferred |
| 29 | 0x71e050 | if ((register, 0x108, 1)) goto (ram, 0x71e0bc, 1) |  | (ram, 0x71e0bc, 1), (register, 0x108, 1) | inferred |
| 30 | 0x71e054 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x71e054 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 32 | 0x71e058 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000091, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000091, 1), (const, 0x0, 1) | inferred |
| 33 | 0x71e058 | if ((unique, 0x30c00, 1)) goto (ram, 0x71e0e8, 1) |  | (ram, 0x71e0e8, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x71e058 | (unique, 0x10000090, 1) = int_right((unique, 0x10000299, 1), (const, 0x1, 4)) | (unique, 0x10000090, 1) | (unique, 0x10000299, 1), (const, 0x1, 4) | inferred |
| 35 | 0x71e058 | (unique, 0x10000091, 1) = int_and((unique, 0x10000090, 1), (const, 0x1, 1)) | (unique, 0x10000091, 1) | (unique, 0x10000090, 1), (const, 0x1, 1) | inferred |
| 36 | 0x71e058 | (unique, 0x10000299, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000299, 1) | (unique, 0x4a100, 1) | inferred |
| 37 | 0x71e060 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 38 | 0x71e08c | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x9, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (const, 0x3e8, 4), (const, 0x1a6, 4), (unique, 0x10000097, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 39 | 0x71e08c | (unique, 0x10000097, 8) = copy((const, 0x843c90, 8)) | (unique, 0x10000097, 8) | (const, 0x843c90, 8) | inferred |
| 40 | 0x71e09c | *((unique, 0x10000267, 8)) = (unique, 0x100002aa, 8) |  | (const, 0x1b1, 4), (unique, 0x10000267, 8), (unique, 0x100002aa, 8) | exact |
| 41 | 0x71e09c | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0x92c1f0, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0x92c1f0, 8) | inferred |
| 42 | 0x71e09c | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x71e09c | (unique, 0x10000197, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 44 | 0x71e09c | (unique, 0x10000217, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 45 | 0x71e09c | (unique, 0x10000267, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 46 | 0x71e09c | (unique, 0x100002aa, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000009f, 8) | inferred |
| 47 | 0x71e0a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 48 | 0x71e0a8 | if ((register, 0x108, 1)) goto (ram, 0x71e174, 1) |  | (ram, 0x71e174, 1), (register, 0x108, 1) | inferred |
| 49 | 0x71e0ac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x389, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x389, 4) | inferred |
| 50 | 0x71e0b0 | if ((register, 0x108, 1)) goto (ram, 0x71e0bc, 1) |  | (ram, 0x71e0bc, 1), (register, 0x108, 1) | inferred |
| 51 | 0x71e0bc | (unique, 0x100000df, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000df, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 52 | 0x71e0bc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000df, 8), (const, 0x8, 8) | inferred |
| 53 | 0x71e0c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 54 | 0x71e0c0 | (unique, 0x100002ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ba, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x71e0c8 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffbfffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffbfffffffff, 8) | inferred |
| 56 | 0x71e0cc | *((unique, 0x100002c2, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c2, 8), (register, 0x4048, 8) | exact |
| 57 | 0x71e0cc | (unique, 0x100002c2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c2, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x71e0d0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x71e0d0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x71e0d0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x71e0d0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x71e0d0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x71e0e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x71e0e4 | return (unique, 0x10000291, 8) |  | (const, 0x0, 8), (unique, 0x10000291, 8) | inferred |
| 65 | 0x71e0e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x71e0e4 | return (unique, 0x100002a2, 8) |  | (const, 0x0, 8), (unique, 0x100002a2, 8) | inferred |
| 67 | 0x71e0e4 | return (unique, 0x100002b2, 8) |  | (const, 0x0, 8), (unique, 0x100002b2, 8) | inferred |
| 68 | 0x71e0e4 | (unique, 0x10000291, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x71e0e4 | (unique, 0x100002a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x71e0e4 | (unique, 0x100002b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x71e0e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x71e0e8 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x71e0e8 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 74 | 0x71e0e8 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 75 | 0x71e0e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021f, 8), (const, 0x18, 8) | inferred |
| 76 | 0x71e0ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x71e0ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 78 | 0x71e0f0 | (unique, 0x10000107, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 79 | 0x71e0f0 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 80 | 0x71e0f0 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 81 | 0x71e0f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022f, 8), (const, 0x8, 8) | inferred |
| 82 | 0x71e0f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 83 | 0x71e0fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x71e100 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 85 | 0x71e100 | (unique, 0x3b500, 8) = phi((unique, 0x10000280, 8), (unique, 0x10000288, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000280, 8), (unique, 0x10000288, 8) | inferred |
| 86 | 0x71e100 | (unique, 0x10000280, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000280, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x71e100 | (unique, 0x10000288, 8) = copy((unique, 0x1000029a, 8)) | (unique, 0x10000288, 8) | (unique, 0x1000029a, 8) | inferred |
| 88 | 0x71e100 | (unique, 0x1000029a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029a, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x71e104 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 90 | 0x71e104 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 91 | 0x71e104 | (unique, 0x10000127, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x71e104 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 93 | 0x71e108 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 94 | 0x71e108 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x71e108 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 96 | 0x71e108 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 97 | 0x71e10c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 98 | 0x71e114 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x71e114 | (unique, 0x10000137, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000137, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 100 | 0x71e114 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 101 | 0x71e114 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d7, 8), (const, 0x4, 8) | inferred |
| 102 | 0x71e118 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x71e118 | (unique, 0x10000147, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 104 | 0x71e118 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 105 | 0x71e118 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e7, 8), (const, 0x4, 8) | inferred |
| 106 | 0x71e11c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x71e124 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x71e124 | (unique, 0x10000157, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000157, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 109 | 0x71e124 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 110 | 0x71e124 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f7, 8), (const, 0x8, 8) | inferred |
| 111 | 0x71e128 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x71e128 | (unique, 0x10000167, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 113 | 0x71e128 | (unique, 0x10000207, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 114 | 0x71e128 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000207, 8), (const, 0x8, 8) | inferred |
| 115 | 0x71e12c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x71e134 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 117 | 0x71e134 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x112, 4) | inferred |
| 118 | 0x71e134 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0x112, 4) | inferred |
| 119 | 0x71e134 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0x112, 4) | inferred |
| 120 | 0x71e144 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc4, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (stack, 0xffffffffffffffc0, 4), (stack, 0xfffff... | inferred |
| 121 | 0x71e144 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x12c, 4) | inferred |
| 122 | 0x71e144 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x12c, 4) | inferred |
| 123 | 0x71e144 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4) | inferred |
| 124 | 0x71e148 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 125 | 0x71e148 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x12e, 4) | inferred |
| 126 | 0x71e148 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x12e, 4) | inferred |
| 127 | 0x71e148 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x12e, 4) | inferred |
| 128 | 0x71e154 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 129 | 0x71e154 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x134, 4) | inferred |
| 130 | 0x71e154 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x134, 4) | inferred |
| 131 | 0x71e154 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x134, 4) | inferred |
| 132 | 0x71e16c | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x3f800000, 4), (const, 0x3dcccccd, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 133 | 0x71e16c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x146, 4) | inferred |
| 134 | 0x71e16c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x146, 4) | inferred |
| 135 | 0x71e16c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x146, 4) | inferred |
| 136 | 0x71e178 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 137 | 0x71e180 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x71e180 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 139 | 0x71e184 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x71e184 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 141 | 0x71e1a8 | (ram, 0x31e7b0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x3f000000, 4), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x31e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 142 | 0x71e1a8 | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x71dfe4\n0x71e004"]
    BB1["Block 1\n0x71e008\n0x71e01c"]
    BB2["Block 2\n0x71e03c\n0x71e040"]
    BB3["Block 3\n0x71e044\n0x71e048"]
    BB4["Block 4\n0x71e04c\n0x71e050"]
    BB5["Block 5\n0x71e020\n0x71e024"]
    BB6["Block 6\n0x71e0a4\n0x71e0a8"]
    BB7["Block 7\n0x71e0d0\n0x71e1ac"]
    BB8["Block 8\n0x71e0ac\n0x71e0b0"]
    BB9["Block 9\n0x71e0b4\n0x71e0e4"]
    BB10["Block 10\n0x71e028\n0x71e02c"]
    BB11["Block 11\n0x71e030\n0x71e034"]
    BB12["Block 12\n0x71e054\n0x71e058"]
    BB13["Block 13\n0x71e0e8\n0x71e100"]
    BB14["Block 14\n0x71e100\n0x71e100"]
    BB15["Block 15\n0x71e0d0\n0x71e170"]
    BB16["Block 16\n0x71e05c\n0x71e0e4"]
    BB17["Block 17\n0x71e0bc\n0x71e0e4"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71dfe4 | 0x71e004 | 0 | 2 |
| 1 | 0x71e008 | 0x71e01c | 1 | 2 |
| 2 | 0x71e03c | 0x71e040 | 1 | 2 |
| 3 | 0x71e044 | 0x71e048 | 1 | 2 |
| 4 | 0x71e04c | 0x71e050 | 1 | 2 |
| 5 | 0x71e020 | 0x71e024 | 1 | 2 |
| 6 | 0x71e0a4 | 0x71e0a8 | 1 | 2 |
| 7 | 0x71e0d0 | 0x71e1ac | 1 | 0 |
| 8 | 0x71e0ac | 0x71e0b0 | 1 | 2 |
| 9 | 0x71e0b4 | 0x71e0e4 | 1 | 0 |
| 10 | 0x71e028 | 0x71e02c | 1 | 2 |
| 11 | 0x71e030 | 0x71e034 | 1 | 2 |
| 12 | 0x71e054 | 0x71e058 | 4 | 2 |
| 13 | 0x71e0e8 | 0x71e100 | 1 | 2 |
| 14 | 0x71e100 | 0x71e100 | 1 | 1 |
| 15 | 0x71e0d0 | 0x71e170 | 2 | 0 |
| 16 | 0x71e05c | 0x71e0e4 | 1 | 0 |
| 17 | 0x71e0bc | 0x71e0e4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x71dfe4\n0x71e007"]
    BB1["Block 1\n0x71e008\n0x71e01f"]
    BB2["Block 2\n0x71e020\n0x71e027"]
    BB3["Block 3\n0x71e028\n0x71e02f"]
    BB4["Block 4\n0x71e030\n0x71e037"]
    BB5["Block 5\n0x71e038\n0x71e03b"]
    BB6["Block 6\n0x71e03c\n0x71e043"]
    BB7["Block 7\n0x71e044\n0x71e04b"]
    BB8["Block 8\n0x71e04c\n0x71e053"]
    BB9["Block 9\n0x71e054\n0x71e05b"]
    BB10["Block 10\n0x71e05c\n0x71e0a3"]
    BB11["Block 11\n0x71e0a4\n0x71e0ab"]
    BB12["Block 12\n0x71e0ac\n0x71e0b3"]
    BB13["Block 13\n0x71e0b4\n0x71e0bb"]
    BB14["Block 14\n0x71e0bc\n0x71e0cf"]
    BB15["Block 15\n0x71e0d0\n0x71e0e7"]
    BB16["Block 16\n0x71e0e8\n0x71e173"]
    BB17["Block 17\n0x71e174\n0x71e1af"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"UNCONDITIONAL JUMP"| BB15
    BB17 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71dfe4 | 0x71e007 | 9 |
| 1 | 0x71e008 | 0x71e01f | 6 |
| 2 | 0x71e020 | 0x71e027 | 2 |
| 3 | 0x71e028 | 0x71e02f | 2 |
| 4 | 0x71e030 | 0x71e037 | 2 |
| 5 | 0x71e038 | 0x71e03b | 1 |
| 6 | 0x71e03c | 0x71e043 | 2 |
| 7 | 0x71e044 | 0x71e04b | 2 |
| 8 | 0x71e04c | 0x71e053 | 2 |
| 9 | 0x71e054 | 0x71e05b | 2 |
| 10 | 0x71e05c | 0x71e0a3 | 18 |
| 11 | 0x71e0a4 | 0x71e0ab | 2 |
| 12 | 0x71e0ac | 0x71e0b3 | 2 |
| 13 | 0x71e0b4 | 0x71e0bb | 2 |
| 14 | 0x71e0bc | 0x71e0cf | 5 |
| 15 | 0x71e0d0 | 0x71e0e7 | 6 |
| 16 | 0x71e0e8 | 0x71e173 | 35 |
| 17 | 0x71e174 | 0x71e1af | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 9 |
| 5 | 10 |
| 10 | 11 |
| 1 | 12 |
| 12 | 13 |
| 13 | 14 |
| 1 | 15 |
| 12 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundBuildingAttempt * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d110, 8) |
| global_write | addr: (unique, 0x10000267, 8) |
| global_write | addr: (unique, 0x100002c2, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000291 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100002a2 |
| return | ['(const, 0x0, 8)', '(unique, 0x100002b2 |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e7b0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunTimedAnim_callee
    Normalise_callee["Normalise"]
    CreateNextSubTask -->|"call"| Normalise_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateNextSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateNextSubTask -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateNextSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    CreateNextSubTask -->|"call"| CTaskComplexFollowPointRoute_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71e014` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x71e060` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x71e08c` | No | Yes | CTaskSimpleRunTimedAnim |
| `Normalise` | `CVector` | `0x32b8a0` | `0x71e134` | No | Yes | Normalise |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x71e144` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x71e148` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x71e154` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x71e16c` | No | Yes | CTaskSimpleAchieveHeading |
| `operator_new` | `CTask` | `0x32c460` | `0x71e178` | No | Yes | operator_new |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x31e7b0` | `0x71e1a8` | No | Yes | CTaskComplexFollowPointRoute |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b10` | — | — | INDIRECTION | No | Yes |
| `0x8f67a8` | — | — | DATA | No | Yes |
| `0x937d40` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundBuildingAttempt`

```mermaid
classDiagram
    class CTaskComplexWalkRoundBuildingAttempt {
        CTaskComplex super_CTaskComplex
        CPointRoute * m_pRoute
        CPointRoute * m_pCrapRoute
        CVector m_vTarget
        CVector m_vPos
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ce0`
