# Function: `ComputeResponseNewGangMember`

> **Qualified Name:** `CGroupEventHandler::ComputeResponseNewGangMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b056c` |
| **Signature** | `CTaskAllocator * ComputeResponseNewGangMember(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x6b056c` .. `0x6b0703` |

## Function Metadata

**Comment:**

PedGroup.cpp:2554
DWARF DIE: db4768
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b056c
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponseNewGangMember(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskComplexGangJoinRespond @ 0x31e500 | CTaskComplexGangJoinRespond
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskComplexSequence @ 0x3274d0 | CTaskComplexSequence
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTas | /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTask *   8   m_pParent   ""
}
Length: 16 Alignment: 8
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexGangJoinRespond * | CTaskComplexGangJoinRespond
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2554
   DWARF DIE: db4768
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeResponseNewGangMember
          (CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  CSimpleTransform *vTarget;
  CTaskComplex *this;
  CTaskComplexGangJoinRespond *this_00;
  CPlayerPed *pCVar1;
  CTaskSimpleGoToPoint *this_01;
  CPedGroupIntelligence *this_02;
  CMatrix *pCVar2;
  CPed *pPed;
  CPlayerPed *pCVar3;
  CTask local_b0;
  CTaskComplexSequence CStack_a0;
  
                    /* Unresolved local var: CPedGroupMembership * pMembership@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???]
                       Unresolved local var: CPed * pNewPed@[???] */
  pPed = (CPed *)rEvent[1]._vptr_CEvent;
                    /* Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
  if ((pPed != (CPed *)0x0) &&
     ((((((pPedGroup->m_membership).m_pMembers[0] == pPed ||
         ((pPedGroup->m_membership).m_pMembers[1] == pPed)) ||
        ((pPedGroup->m_membership).m_pMembers[2] == pPed)) ||
       (((pPedGroup->m_membership).m_pMembers[3] == pPed ||
        ((pPedGroup->m_membership).m_pMembers[4] == pPed)))) ||
      (((pPedGroup->m_membership).m_pMembers[5] == pPed ||
       (((pPedGroup->m_membership).m_pMembers[6] == pPed ||
        ((pPedGroup->m_membership).m_pMembers[7] == pPed)))))))) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskComplexSequence taskSeq@[???] */
    CTaskComplexSequence::CTaskComplexSequence(&CStack_a0);
    this = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
    CTaskComplex::CTaskComplex(this);
    *(undefined4 *)&this[1].super_CTask._vptr_CTask = 0;
    (this->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00936b10;
    *(undefined2 *)((long)&this[1].super_CTask._vptr_CTask + 4) = 0x100;
    CTaskComplexSequence::AddTask(&CStack_a0,&this->super_CTask);
    this_00 = CTask::operator_new(0x20);
    CTaskComplexGangJoinRespond::CTaskComplexGangJoinRespond(this_00,'\x01');
    CTaskComplexSequence::AddTask(&CStack_a0,(CTask *)this_00);
    pCVar3 = (CPlayerPed *)(pPedGroup->m_membership).m_pMembers[7];
    pCVar1 = FindPlayerPed(0);
    if (pCVar3 == pCVar1) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: CTaskSimpleGoToPoint * pTask2@[???] */
      this_01 = CTask::operator_new(0x38);
      pCVar1 = FindPlayerPed(0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar2 = (pCVar1->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      vTarget = &(pCVar1->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar2 != (CMatrix *)0x0) {
        vTarget = (CSimpleTransform *)&pCVar2->tx;
      }
      CTaskSimpleGoToPoint::CTaskSimpleGoToPoint(this_01,6,&vTarget->m_translate,3.0,true,false);
      CTaskComplexSequence::AddTask(&CStack_a0,(CTask *)this_01);
    }
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)&local_b0);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
    local_b0._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
    CPedGroupIntelligence::SetTask
              (this_02,pPed,(CTask *)&CStack_a0,(pPedGroup->m_intelligence).m_pedTaskPairs,-1,false)
    ;
    CTask::~CTask(&local_b0);
    CTaskComplexSequence::~CTaskComplexSequence(&CStack_a0);
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b056c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b056c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b0580` | **LOAD** | `(unique, 0x100003ac, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 3 | `0x6b0580` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6b0580` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b0580` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100003ac, 8)` | Type cast without changing bit representation |
| 6 | `0x6b0588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6b0588` | **CBRANCH** | `` | `(ram, 0x6b06ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6b058c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6b058c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b058c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b0590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 12 | `0x6b0594` | **CBRANCH** | `` | `(ram, 0x6b05ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6b0598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6b0598` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6b0598` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x10000124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6b0598` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000244, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6b059c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 18 | `0x6b05a0` | **CBRANCH** | `` | `(ram, 0x6b05ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b05a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6b05a4` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6b05a4` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x10000134, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b05a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000254, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6b05a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 24 | `0x6b05ac` | **CBRANCH** | `` | `(ram, 0x6b05ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6b05b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6b05b0` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6b05b0` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b05b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000264, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6b05b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 30 | `0x6b05b8` | **CBRANCH** | `` | `(ram, 0x6b05ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6b05bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6b05bc` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b05bc` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b05bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000274, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6b05c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 36 | `0x6b05c4` | **CBRANCH** | `` | `(ram, 0x6b05ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6b05c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6b05c8` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b05c8` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x10000164, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6b05c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000284, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6b05cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 42 | `0x6b05d0` | **CBRANCH** | `` | `(ram, 0x6b05ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6b05d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6b05d4` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6b05d4` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x10000174, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6b05d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000294, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6b05d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 48 | `0x6b05dc` | **CBRANCH** | `` | `(ram, 0x6b05ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6b05e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x6b05e0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6b05e0` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6b05e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002a4, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6b05e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 54 | `0x6b05e8` | **CBRANCH** | `` | `(ram, 0x6b06ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6b05ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b05f0` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x23700, 8)` | Direct function call |
| 57 | `0x6b05f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 58 | `0x6b0600` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x6b0610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6b061c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b4, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x6b061c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6b061c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6b061c` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6b061c` | **CAST** | `(unique, 0x100003b4, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 65 | `0x6b0620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8), (unique, 0x100003bc, 8)` | Store value to memory address |
| 66 | `0x6b0620` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0x936b10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6b0620` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6b0620` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6b0620` | **CAST** | `(unique, 0x100003bc, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 70 | `0x6b0624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x100, 2)` | Store value to memory address |
| 71 | `0x6b0624` | **PTRADD** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6b0624` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6b0624` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b0624` | **INT_ADD** | `(unique, 0x100003cc, 8)` | `(unique, 0x100003c4, 8), (const, 0x4, 8)` | Integer addition |
| 75 | `0x6b0624` | **CAST** | `(unique, 0x100003c4, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 76 | `0x6b0624` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100003cc, 8)` | Type cast without changing bit representation |
| 77 | `0x6b0628` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100003d4, 8)` | Direct function call |
| 78 | `0x6b0628` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x6b0630` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 80 | `0x6b063c` | **CALL** | `` | `(ram, 0x31e500, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 81 | `0x6b0640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6b0648` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100003dc, 8)` | Direct function call |
| 83 | `0x6b0648` | **CAST** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x6b064c` | **LOAD** | `(unique, 0x100003e4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x6b064c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6b064c` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100001dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6b064c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002d4, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6b064c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100003e4, 8)` | Type cast without changing bit representation |
| 89 | `0x6b0654` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 90 | `0x6b0658` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 91 | `0x6b065c` | **CBRANCH** | `` | `(ram, 0x6b06ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6b0664` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 93 | `0x6b0670` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 94 | `0x6b0674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x6b0674` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6b0674` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6b0674` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6b0674` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6b0674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6b0678` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6b0678` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6b0678` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6b0678` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6b0678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000037c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6b0684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6b0688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x6b068c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6b068c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000039c, 8), (unique, 0x100003a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6b068c` | **COPY** | `(unique, 0x1000039c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 110 | `0x6b068c` | **COPY** | `(unique, 0x100003a4, 8)` | `(unique, 0x100003ec, 8)` | Direct copy/assignment of a value |
| 111 | `0x6b068c` | **CAST** | `(unique, 0x100003ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 112 | `0x6b069c` | **CALL** | `` | `(ram, 0x324dc0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, ...` | Direct function call |
| 113 | `0x6b069c` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x6b06a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6b06a8` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100003fc, 8)` | Direct function call |
| 116 | `0x6b06a8` | **CAST** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 117 | `0x6b06b0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000404, 8)` | Direct function call |
| 118 | `0x6b06b0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6b06b0` | **CAST** | `(unique, 0x10000404, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 120 | `0x6b06bc` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6b06bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6b06c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6b06c8` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6b06c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000040c, 8)` | Type cast without changing bit representation |
| 125 | `0x6b06d8` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x4098, 8), (un...` | Direct function call |
| 126 | `0x6b06d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x23700, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6b06d8` | **CAST** | `(unique, 0x10000414, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 128 | `0x6b06e0` | **CALL** | `` | `(ram, 0x330470, 8), (register, 0x8, 8)` | Direct function call |
| 129 | `0x6b06e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6b06e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6b06e8` | **CALL** | `` | `(ram, 0x3274d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 132 | `0x6b06e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6b06f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 134 | `0x6b0700` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rEvent | (register, 0x4000, 8) | ? | — | 978 | 978 | 0 |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | — | — | — |
| pPedGroup | (register, 0x4008, 8) | ? | — | 980 | 1013 | 33 |
| local_b0 | (unique, 0x23700, 8) | ? | — | 874 | 1075 | 201 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 874 | 875 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 875 | 876 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 876 | 876 | 0 |
| pPed | (register, 0x4098, 8) | ? | — | 25 | 1063 | 1038 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 195 | 1070 | 875 |
| this_02 | (register, 0x4000, 8) | ? | — | 300 | 590 | 290 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 213 | 1011 | 798 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 190 | 195 | 5 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 211 | 1009 | 798 |
| this_01 | (register, 0x4000, 8) | ? | — | 206 | 1073 | 867 |
| this | (register, 0x4000, 8) | ? | — | 135 | 1068 | 933 |
| this_00 | (register, 0x4000, 8) | ? | — | 170 | 1069 | 899 |
| vTarget | (unique, 0x3b500, 8) | ? | — | 395 | 1072 | 677 |
| vTarget | (unique, 0x1000039c, 8) | ? | — | 395 | 1061 | 666 |
| vTarget | (unique, 0x100003a4, 8) | ? | — | 395 | 1062 | 667 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rEvent | CEvent * | 1 |
| pOriginatorPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| rEvent | CEvent * | (register, 0x4000, 8) |
| this_02 | CPedGroupIntelligence * | (register, 0x4000, 8) |
| pCVar1 | CPlayerPed * | (register, 0x4000, 8) |
| pCVar1 | CPlayerPed * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleGoToPoint * | (register, 0x4000, 8) |
| this | CTaskComplex * | (register, 0x4000, 8) |
| this_00 | CTaskComplexGangJoinRespond * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vTarget | (unique, 0x3b500, 8) | 0x6b068c | PTRSUB@0x6b069c |

### SSA Def-Use Graph

Nodes: 19 | Edges: 59

## Decompiler AST

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b056c | — |
| block_1 | BlockNode | B1 | 0x6b058c | — |
| block_2 | BlockNode | B2 | 0x6b0598 | — |
| block_3 | BlockNode | B3 | 0x6b05a4 | — |
| block_4 | BlockNode | B4 | 0x6b05b0 | — |
| block_5 | BlockNode | B5 | 0x6b05bc | — |
| block_6 | BlockNode | B6 | 0x6b05c8 | — |
| block_7 | BlockNode | B7 | 0x6b05d4 | — |
| block_8 | BlockNode | B8 | 0x6b05e0 | — |
| block_9 | BlockNode | B9 | 0x6b05ec | — |
| block_10 | BlockNode | B10 | 0x6b0660 | — |
| block_11 | BlockNode | B11 | 0x6b068c | — |
| block_12 | BlockNode | B12 | 0x6b068c | — |
| block_13 | BlockNode | B13 | 0x6b06ac | — |
| block_14 | BlockNode | B14 | 0x6b06ec | — |
| stmt_0 | StmtNode | assignment | 0x6b056c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b056c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6b0580 | 2 |
| expr_5 | ExprNode | (unique, 0x100003ac, 8) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b0580 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b0580 | 4 |
| expr_9 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b0580 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (unique, 0x100003ac, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b0588 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6b0588 | 7 |
| expr_15 | ExprNode | None (ram, 0x6b06ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6b058c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b058c | 9 |
| expr_19 | ExprNode | (unique, 0x10000114, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b058c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b0590 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6b0594 | 12 |
| expr_25 | ExprNode | None (ram, 0x6b05ec, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6b0598 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b0598 | 14 |
| expr_29 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b0598 | 15 |
| expr_31 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000124, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b0598 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000244, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b059c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6b05a0 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b05ec, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6b05a4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b05a4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000134, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b05a4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000134, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b05a4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000254, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b05a8 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6b05ac | 24 |
| expr_49 | ExprNode | None (ram, 0x6b05ec, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6b05b0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b05b0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000144, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b05b0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b05b0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000264, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b05b4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6b05b8 | 30 |
| expr_61 | ExprNode | None (ram, 0x6b05ec, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6b05bc | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b05bc | 32 |
| expr_65 | ExprNode | (unique, 0x10000154, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b05bc | 33 |
| expr_67 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b05bc | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000274, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b05c0 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6b05c4 | 36 |
| expr_73 | ExprNode | None (ram, 0x6b05ec, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6b05c8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b05c8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000164, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b05c8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000164, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b05c8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000284, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b05cc | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6b05d0 | 42 |
| expr_85 | ExprNode | None (ram, 0x6b05ec, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6b05d4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b05d4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000174, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b05d4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000174, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b05d4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000294, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b05d8 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6b05dc | 48 |
| expr_97 | ExprNode | None (ram, 0x6b05ec, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6b05e0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b05e0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b05e0 | 51 |
| expr_103 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b05e0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a4, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b05e4 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6b05e8 | 54 |
| expr_109 | ExprNode | None (ram, 0x6b06ec, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b05ec | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_112 | StmtNode | call | 0x6b05f0 | 56 |
| expr_113 | ExprNode | None (ram, 0x32ed90, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | call | 0x6b05f8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6b0600 | 58 |
| expr_117 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b0610 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6b061c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b4, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b061c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b061c | 62 |
| expr_125 | ExprNode | (unique, 0x100001ac, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b061c | 63 |
| expr_127 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b061c | 64 |
| expr_129 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x100002b4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x6b0620 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bc, 8), (unique, 0x100003bc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b0620 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0x936b10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b0620 | 67 |
| expr_135 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b0620 | 68 |
| expr_137 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b0620 | 69 |
| expr_139 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_140 | StmtNode | store | 0x6b0624 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x100, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b0624 | 71 |
| expr_143 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b0624 | 72 |
| expr_145 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b0624 | 73 |
| expr_147 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b0624 | 74 |
| expr_149 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100003c4, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b0624 | 75 |
| expr_151 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b0624 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003cc, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6b0628 | 77 |
| expr_155 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100003d4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b0628 | 78 |
| expr_157 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | call | 0x6b0630 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | call | 0x6b063c | 80 |
| expr_161 | ExprNode | None (ram, 0x31e500, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b0640 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_164 | StmtNode | call | 0x6b0648 | 82 |
| expr_165 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100003dc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b0648 | 83 |
| expr_167 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6b064c | 84 |
| expr_169 | ExprNode | (unique, 0x100003e4, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b064c | 85 |
| expr_171 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b064c | 86 |
| expr_173 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100001dc, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b064c | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d4, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6b064c | 88 |
| expr_177 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003e4, 8) | — | — |
| stmt_178 | StmtNode | call | 0x6b0654 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b0658 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x6b065c | 91 |
| expr_183 | ExprNode | None (ram, 0x6b06ac, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | call | 0x6b0664 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_186 | StmtNode | call | 0x6b0670 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | load | 0x6b0674 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b0674 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b0674 | 96 |
| expr_193 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b0674 | 97 |
| expr_195 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x100002e4, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b0674 | 98 |
| expr_197 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b0674 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036c, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b0678 | 100 |
| expr_201 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b0678 | 101 |
| expr_203 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b0678 | 102 |
| expr_205 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b0678 | 103 |
| expr_207 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x1000035c, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b0678 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000037c, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b0684 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b0688 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x6b068c | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b068c | 108 |
| expr_217 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000039c, 8), (unique, 0x100003a4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b068c | 109 |
| expr_219 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b068c | 110 |
| expr_221 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x100003ec, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b068c | 111 |
| expr_223 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | call | 0x6b069c | 112 |
| expr_225 | ExprNode | None (ram, 0x324dc0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, 0x1... | — | — |
| stmt_226 | StmtNode | assignment | 0x6b069c | 113 |
| expr_227 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b06a0 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_230 | StmtNode | call | 0x6b06a8 | 115 |
| expr_231 | ExprNode | None (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100003fc, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b06a8 | 116 |
| expr_233 | ExprNode | (unique, 0x100003fc, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6b06b0 | 117 |
| expr_235 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000404, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b06b0 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x10c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b06b0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000404, 8) (register, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b06bc | 120 |
| expr_241 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b06bc | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021c, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b06c0 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b06c8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000040c, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b06c8 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000040c, 8) | — | — |
| stmt_250 | StmtNode | call | 0x6b06d8 | 125 |
| expr_251 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x4098, 8), (uniqu... | — | — |
| stmt_252 | StmtNode | assignment | 0x6b06d8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff50, 8) (unique, 0x23700, 8), (const, 0x12c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b06d8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000414, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | call | 0x6b06e0 | 128 |
| expr_257 | ExprNode | None (ram, 0x330470, 8), (register, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b06e0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x12f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b06e4 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_262 | StmtNode | call | 0x6b06e8 | 131 |
| expr_263 | ExprNode | None (ram, 0x3274d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b06e8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x138, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b06f8 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | return | 0x6b0700 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b056c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x6b056c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x6b0580 | (unique, 0x100003ac, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003ac, 8) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 3 | 0x6b0580 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6b0580 | (unique, 0x1000010c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6b0580 | (register, 0x4098, 8) = cast((unique, 0x100003ac, 8)) | (register, 0x4098, 8) | (unique, 0x100003ac, 8) | inferred |
| 6 | 0x6b0588 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6b0588 | if ((unique, 0x31600, 1)) goto (ram, 0x6b06ec, 1) |  | (ram, 0x6b06ec, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6b058c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6b058c | (unique, 0x10000114, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000114, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6b058c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6b0590 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 12 | 0x6b0594 | if ((register, 0x108, 1)) goto (ram, 0x6b05ec, 1) |  | (ram, 0x6b05ec, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6b0598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6b0598 | (unique, 0x10000124, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000124, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 15 | 0x6b0598 | (unique, 0x10000244, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x8, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000124, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6b0598 | (unique, 0xc200, 8) = ptradd((unique, 0x10000244, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000244, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6b059c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 18 | 0x6b05a0 | if ((register, 0x108, 1)) goto (ram, 0x6b05ec, 1) |  | (ram, 0x6b05ec, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6b05a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6b05a4 | (unique, 0x10000134, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000134, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6b05a4 | (unique, 0x10000254, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x8, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000134, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6b05a4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000254, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000254, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6b05a8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 24 | 0x6b05ac | if ((register, 0x108, 1)) goto (ram, 0x6b05ec, 1) |  | (ram, 0x6b05ec, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6b05b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6b05b0 | (unique, 0x10000144, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000144, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6b05b0 | (unique, 0x10000264, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6b05b0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000264, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000264, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6b05b4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 30 | 0x6b05b8 | if ((register, 0x108, 1)) goto (ram, 0x6b05ec, 1) |  | (ram, 0x6b05ec, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6b05bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6b05bc | (unique, 0x10000154, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000154, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6b05bc | (unique, 0x10000274, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6b05bc | (unique, 0xc200, 8) = ptradd((unique, 0x10000274, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000274, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6b05c0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 36 | 0x6b05c4 | if ((register, 0x108, 1)) goto (ram, 0x6b05ec, 1) |  | (ram, 0x6b05ec, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6b05c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6b05c8 | (unique, 0x10000164, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000164, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 39 | 0x6b05c8 | (unique, 0x10000284, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x8, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000164, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6b05c8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000284, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000284, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6b05cc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 42 | 0x6b05d0 | if ((register, 0x108, 1)) goto (ram, 0x6b05ec, 1) |  | (ram, 0x6b05ec, 1), (register, 0x108, 1) | inferred |
| 43 | 0x6b05d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6b05d4 | (unique, 0x10000174, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000174, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 45 | 0x6b05d4 | (unique, 0x10000294, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x8, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000174, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6b05d4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000294, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000294, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6b05d8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 48 | 0x6b05dc | if ((register, 0x108, 1)) goto (ram, 0x6b05ec, 1) |  | (ram, 0x6b05ec, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6b05e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x6b05e0 | (unique, 0x10000184, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 51 | 0x6b05e0 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0x100002a4, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6b05e0 | (unique, 0xc200, 8) = ptradd((unique, 0x100002a4, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a4, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6b05e4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 54 | 0x6b05e8 | if ((register, 0x108, 1)) goto (ram, 0x6b06ec, 1) |  | (ram, 0x6b06ec, 1), (register, 0x108, 1) | inferred |
| 55 | 0x6b05ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 56 | 0x6b05f0 | (ram, 0x32ed90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ed90, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x6b05f8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 58 | 0x6b0600 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x6b0610 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 60 | 0x6b061c | *((unique, 0x100003b4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b4, 8), (const, 0x0, 4) | exact |
| 61 | 0x6b061c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 62 | 0x6b061c | (unique, 0x100001ac, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6b061c | (unique, 0x100002b4, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6b061c | (unique, 0x100003b4, 8) = cast((unique, 0x100002b4, 8)) | (unique, 0x100003b4, 8) | (unique, 0x100002b4, 8) | inferred |
| 65 | 0x6b0620 | *((unique, 0x100002bc, 8)) = (unique, 0x100003bc, 8) |  | (const, 0x1b1, 4), (unique, 0x100002bc, 8), (unique, 0x100003bc, 8) | exact |
| 66 | 0x6b0620 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0x936b10, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0x936b10, 8) | inferred |
| 67 | 0x6b0620 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6b0620 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6b0620 | (unique, 0x100003bc, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100000ec, 8) | inferred |
| 70 | 0x6b0624 | *((unique, 0xbe00, 8)) = (const, 0x100, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x100, 2) | exact |
| 71 | 0x6b0624 | (unique, 0x100001bc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 72 | 0x6b0624 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6b0624 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6b0624 | (unique, 0x100003cc, 8) = (unique, 0x100003c4, 8) + (const, 0x4, 8) | (unique, 0x100003cc, 8) | (unique, 0x100003c4, 8), (const, 0x4, 8) | exact |
| 75 | 0x6b0624 | (unique, 0x100003c4, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100002c4, 8) | inferred |
| 76 | 0x6b0624 | (unique, 0xbe00, 8) = cast((unique, 0x100003cc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003cc, 8) | inferred |
| 77 | 0x6b0628 | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x100003d4, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100003d4, 8) | inferred |
| 78 | 0x6b0628 | (unique, 0x100003d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 79 | 0x6b0630 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 80 | 0x6b063c | (ram, 0x31e500, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x31e500, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 81 | 0x6b0640 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 82 | 0x6b0648 | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x100003dc, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100003dc, 8) | inferred |
| 83 | 0x6b0648 | (unique, 0x100003dc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x6b064c | (unique, 0x100003e4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003e4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x6b064c | (unique, 0x100001dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100001dc, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 86 | 0x6b064c | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x8, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100001dc, 8), (const, 0x8, 8) | inferred |
| 87 | 0x6b064c | (unique, 0xc200, 8) = ptradd((unique, 0x100002d4, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d4, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6b064c | (register, 0x40a8, 8) = cast((unique, 0x100003e4, 8)) | (register, 0x40a8, 8) | (unique, 0x100003e4, 8) | inferred |
| 89 | 0x6b0654 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 90 | 0x6b0658 | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x6b065c | if ((register, 0x108, 1)) goto (ram, 0x6b06ac, 1) |  | (ram, 0x6b06ac, 1), (register, 0x108, 1) | inferred |
| 92 | 0x6b0664 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 93 | 0x6b0670 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 94 | 0x6b0674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x6b0674 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6b0674 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6b0674 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6b0674 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6b0674 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036c, 8), (const, 0x18, 8) | inferred |
| 100 | 0x6b0678 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6b0678 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6b0678 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6b0678 | (unique, 0x1000037c, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6b0678 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037c, 8), (const, 0x8, 8) | inferred |
| 105 | 0x6b0684 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 106 | 0x6b0688 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6b068c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 108 | 0x6b068c | (unique, 0x3b500, 8) = phi((unique, 0x1000039c, 8), (unique, 0x100003a4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000039c, 8), (unique, 0x100003a4, 8) | inferred |
| 109 | 0x6b068c | (unique, 0x1000039c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000039c, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x6b068c | (unique, 0x100003a4, 8) = copy((unique, 0x100003ec, 8)) | (unique, 0x100003a4, 8) | (unique, 0x100003ec, 8) | inferred |
| 111 | 0x6b068c | (unique, 0x100003ec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ec, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x6b069c | (ram, 0x324dc0, 8)((register, 0x4000, 8), (const, 0x6, 4), (unique, 0x100003f4, 8), (const, 0x40400000, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique... | inferred |
| 113 | 0x6b069c | (unique, 0x100003f4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100003f4, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 114 | 0x6b06a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 115 | 0x6b06a8 | (ram, 0x319f60, 8)((unique, 0x23700, 8), (unique, 0x100003fc, 8)) |  | (ram, 0x319f60, 8), (unique, 0x23700, 8), (unique, 0x100003fc, 8) | inferred |
| 116 | 0x6b06a8 | (unique, 0x100003fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x6b06b0 | (ram, 0x32b7f0, 8)((unique, 0x10000404, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000404, 8) | inferred |
| 118 | 0x6b06b0 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x10c, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x10c, 4) | inferred |
| 119 | 0x6b06b0 | (unique, 0x10000404, 8) = cast((register, 0x8, 8)) | (unique, 0x10000404, 8) | (register, 0x8, 8) | inferred |
| 120 | 0x6b06bc | (unique, 0x1000021c, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x1000021c, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 121 | 0x6b06bc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021c, 8), (const, 0x18, 8) | inferred |
| 122 | 0x6b06c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 123 | 0x6b06c8 | (unique, 0x1000040c, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x1000040c, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 124 | 0x6b06c8 | (unique, 0x23700, 8) = cast((unique, 0x1000040c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040c, 8) | inferred |
| 125 | 0x6b06d8 | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x4098, 8), (unique, 0x10000414, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x4098, 8), (... | inferred |
| 126 | 0x6b06d8 | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x23700, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x23700, 8), (const, 0x12c, 4) | inferred |
| 127 | 0x6b06d8 | (unique, 0x10000414, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000414, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x6b06e0 | (ram, 0x330470, 8)((register, 0x8, 8)) |  | (ram, 0x330470, 8), (register, 0x8, 8) | inferred |
| 129 | 0x6b06e0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x12f, 4) | inferred |
| 130 | 0x6b06e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 131 | 0x6b06e8 | (ram, 0x3274d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3274d0, 8), (unique, 0x23700, 8) | inferred |
| 132 | 0x6b06e8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x138, 4) | inferred |
| 133 | 0x6b06f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 134 | 0x6b0700 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6b056c\n0x6b0588"]
    BB1["Block 1\n0x6b058c\n0x6b0594"]
    BB2["Block 2\n0x6b0598\n0x6b05a0"]
    BB3["Block 3\n0x6b05a4\n0x6b05ac"]
    BB4["Block 4\n0x6b05b0\n0x6b05b8"]
    BB5["Block 5\n0x6b05bc\n0x6b05c4"]
    BB6["Block 6\n0x6b05c8\n0x6b05d0"]
    BB7["Block 7\n0x6b05d4\n0x6b05dc"]
    BB8["Block 8\n0x6b05e0\n0x6b05e8"]
    BB9["Block 9\n0x6b05ec\n0x6b065c"]
    BB10["Block 10\n0x6b0660\n0x6b068c"]
    BB11["Block 11\n0x6b068c\n0x6b068c"]
    BB12["Block 12\n0x6b068c\n0x6b06a8"]
    BB13["Block 13\n0x6b06ac\n0x6b06e8"]
    BB14["Block 14\n0x6b06ec\n0x6b0700"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b056c | 0x6b0588 | 0 | 2 |
| 1 | 0x6b058c | 0x6b0594 | 1 | 2 |
| 2 | 0x6b0598 | 0x6b05a0 | 1 | 2 |
| 3 | 0x6b05a4 | 0x6b05ac | 1 | 2 |
| 4 | 0x6b05b0 | 0x6b05b8 | 1 | 2 |
| 5 | 0x6b05bc | 0x6b05c4 | 1 | 2 |
| 6 | 0x6b05c8 | 0x6b05d0 | 1 | 2 |
| 7 | 0x6b05d4 | 0x6b05dc | 1 | 2 |
| 8 | 0x6b05e0 | 0x6b05e8 | 1 | 2 |
| 9 | 0x6b05ec | 0x6b065c | 8 | 2 |
| 10 | 0x6b0660 | 0x6b068c | 1 | 2 |
| 11 | 0x6b068c | 0x6b068c | 1 | 1 |
| 12 | 0x6b068c | 0x6b06a8 | 2 | 1 |
| 13 | 0x6b06ac | 0x6b06e8 | 2 | 1 |
| 14 | 0x6b06ec | 0x6b0700 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6b056c\n0x6b058b"]
    BB1["Block 1\n0x6b058c\n0x6b0597"]
    BB2["Block 2\n0x6b0598\n0x6b05a3"]
    BB3["Block 3\n0x6b05a4\n0x6b05af"]
    BB4["Block 4\n0x6b05b0\n0x6b05bb"]
    BB5["Block 5\n0x6b05bc\n0x6b05c7"]
    BB6["Block 6\n0x6b05c8\n0x6b05d3"]
    BB7["Block 7\n0x6b05d4\n0x6b05df"]
    BB8["Block 8\n0x6b05e0\n0x6b05eb"]
    BB9["Block 9\n0x6b05ec\n0x6b065f"]
    BB10["Block 10\n0x6b0660\n0x6b06ab"]
    BB11["Block 11\n0x6b06ac\n0x6b06eb"]
    BB12["Block 12\n0x6b06ec\n0x6b0703"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b056c | 0x6b058b | 8 |
| 1 | 0x6b058c | 0x6b0597 | 3 |
| 2 | 0x6b0598 | 0x6b05a3 | 3 |
| 3 | 0x6b05a4 | 0x6b05af | 3 |
| 4 | 0x6b05b0 | 0x6b05bb | 3 |
| 5 | 0x6b05bc | 0x6b05c7 | 3 |
| 6 | 0x6b05c8 | 0x6b05d3 | 3 |
| 7 | 0x6b05d4 | 0x6b05df | 3 |
| 8 | 0x6b05e0 | 0x6b05eb | 3 |
| 9 | 0x6b05ec | 0x6b065f | 29 |
| 10 | 0x6b0660 | 0x6b06ab | 19 |
| 11 | 0x6b06ac | 0x6b06eb | 16 |
| 12 | 0x6b06ec | 0x6b0703 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 1 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rEvent | CEvent * |
| parameter | pOriginatorPed | CPed * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100003b4, 8) |
| global_write | addr: (unique, 0x100002bc, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e500, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x3274d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseNewGangMember["ComputeResponseNewGangMember"]
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeResponseNewGangMember
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ComputeResponseNewGangMember -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    ComputeResponseNewGangMember -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    ComputeResponseNewGangMember -->|"call"| CTaskComplex_callee
    AddTask_callee["AddTask"]
    ComputeResponseNewGangMember -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ComputeResponseNewGangMember -->|"call"| operator_new_callee
    CTaskComplexGangJoinRespond_callee["CTaskComplexGangJoinRespond"]
    ComputeResponseNewGangMember -->|"call"| CTaskComplexGangJoinRespond_callee
    AddTask_callee["AddTask"]
    ComputeResponseNewGangMember -->|"call"| AddTask_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeResponseNewGangMember -->|"call"| FindPlayerPed_callee
    operator_new_callee["operator_new"]
    ComputeResponseNewGangMember -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeResponseNewGangMember -->|"call"| FindPlayerPed_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    ComputeResponseNewGangMember -->|"call"| CTaskSimpleGoToPoint_callee
    AddTask_callee["AddTask"]
    ComputeResponseNewGangMember -->|"call"| AddTask_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeResponseNewGangMember -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeResponseNewGangMember -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeResponseNewGangMember -->|"call"| _CTask_callee
    _CTaskComplexSequence_callee["~CTaskComplexSequence"]
    ComputeResponseNewGangMember -->|"call"| _CTaskComplexSequence_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTasks` | `CGroupEventHandler` | `0x6aeab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6b05f0` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x6b05f8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6b0600` | No | Yes | CTaskComplex |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6b0628` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6b0630` | No | Yes | operator_new |
| `CTaskComplexGangJoinRespond` | `CTaskComplexGangJoinRespond` | `0x31e500` | `0x6b063c` | No | Yes | CTaskComplexGangJoinRespond |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6b0648` | No | Yes | AddTask |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6b0654` | No | Yes | FindPlayerPed |
| `operator_new` | `CTask` | `0x32c460` | `0x6b0664` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6b0670` | No | Yes | FindPlayerPed |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x6b069c` | No | Yes | CTaskSimpleGoToPoint |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6b06a8` | No | Yes | AddTask |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b06b0` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6b06d8` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6b06e0` | No | Yes | ~CTask |
| `~CTaskComplexSequence` | `CTaskComplexSequence` | `0x3274d0` | `0x6b06e8` | No | Yes | ~CTaskComplexSequence |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d630` | — | — | INDIRECTION | No | Yes |
| `0x8e4ec0` | — | — | DATA | No | Yes |
| `0x6aeca4` | CGroupEventHandler::ComputeEventResponseTasks | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGroupEventHandler`

```mermaid
classDiagram
    class CGroupEventHandler {
        undefined ?
        ComputeEventResponseTasks()
        ComputeResponseLeaderEnteredCar()
        ComputeResponseLeaderExitedCar()
        ComputeResponsLeaderQuitEnteringCar()
        ComputeResponseLeaderEnterExit()
    }
    note "No inheritance relations found"
```

