# Function: `ComputeResponseGather`

> **Qualified Name:** `CGroupEventHandler::ComputeResponseGather`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b188c` |
| **Signature** | `CTaskAllocator * ComputeResponseGather(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x6b188c` .. `0x6b19e7` |

## Function Metadata

**Comment:**

PedGroup.cpp:2613
DWARF DIE: db654c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b188c
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeResponseGather(CEvent * rEvent, CPedGroup * pPedGroup, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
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
 * TYPE: long | long
 * TYPE: /DWARF/Task.h/CTaskComplex
pack()
Structure CTaskComplex {
   0   CTask   16   super_CTask   ""
   1 | /DWARF/Task.h/CTaskComplex
pack()
Structure CTaskComplex {
   0   CTask   16   super_CTask   ""
   16   CTask *   8   m_pSubTask   ""
}
Length: 24 Alignment: 8
 * TYPE: undefined8 | undefined8
 * TYPE: undefined2 | undefined2
 * TYPE: undefined * * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: CEvent * | CEvent
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:2613
   DWARF DIE: db654c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeResponseGather(CEvent *rEvent,CPedGroup *pPedGroup,CPed *pOriginatorPed)

{
  CPedGroupIntelligence *this;
  CPed *pPed;
  long lVar1;
  CTask local_d0;
  CTaskComplex local_c0;
  CPed *local_a8;
  undefined8 uStack_a0;
  undefined1[16] local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  ushort local_80;
  ulonglong local_7c;
  ushort local_74;
  undefined **local_70;
  uint local_68;
  byte local_64;
  
                    /* Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pIntelligence@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: CTaskAllocator * p@[???] */
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pMember@[???] */
    pPed = *(CPed **)((long)(pPedGroup->m_membership).m_pMembers + lVar1);
    if (pPed != (CPed *)0x0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: TTaskComplexSeekEntityStandard task@[???]
                       Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
      CTaskComplex::CTaskComplex(&local_c0);
      uStack_a0 = 0x3e80000c350;
      uStack_90 = 0x4000000000000000;
      local_98 = 0x4000000040f00000;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      local_80 = 0;
      local_88 = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      local_74 = 0;
      local_7c = 0;
      local_64 = local_64 & 0xf0 | 3;
      local_68 = 6;
      local_c0.super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
      local_a8 = pOriginatorPed;
      local_70 = &PTR_ComputeEntitySeekPos_0092be40;
      if (pOriginatorPed != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)pOriginatorPed,(CEntity **)&local_a8);
      }
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
      CTaskSimple::CTaskSimple((CTaskSimple *)&local_d0);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
      local_d0._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
      CPedGroupIntelligence::SetTask
                (this,pPed,&local_c0.super_CTask,(pPedGroup->m_intelligence).m_pedTaskPairs,-1,false
                );
      CTask::~CTask(&local_d0);
                    /* Begin: inline void
                       ~CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this) */
      local_c0.super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
      if (local_a8 != (CPed *)0x0) {
        CEntity::CleanUpOldReference((CEntity *)local_a8,(CEntity **)&local_a8);
      }
      CTaskComplex::~CTaskComplex(&local_c0);
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x38);
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b18ac` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b18ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000072, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b18d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b18ec` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x6b18f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b18f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b18fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b1900` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x6b1900` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6b1900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6b1900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6b1900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6b1900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6b1900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6b1900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6b1900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6b1900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6b1900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6b1900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6b1900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6b1900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6b1900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6b1900` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b1900` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6b1900` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (register, 0x40b8, 8)` | Integer addition |
| 25 | `0x6b1900` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 26 | `0x6b1900` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 27 | `0x6b1904` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6b1904` | **CBRANCH** | `` | `(ram, 0x6b19b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6b1908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b190c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x23700, 8)` | Direct function call |
| 31 | `0x6b190c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6b190c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6b190c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6b190c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6b190c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6b190c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6b190c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6b190c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6b190c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6b190c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6b190c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6b190c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6b190c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6b1920` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x3e80000c350, 8)` | Direct copy/assignment of a value |
| 45 | `0x6b1924` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x4000000000000000, 8)` | Direct copy/assignment of a value |
| 46 | `0x6b1924` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x4000000040f00000, 8)` | Direct copy/assignment of a value |
| 47 | `0x6b1928` | **COPY** | `(stack, 0xffffffffffffff80, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 48 | `0x6b192c` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x6b1930` | **COPY** | `(stack, 0xffffffffffffff8c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 50 | `0x6b1934` | **COPY** | `(stack, 0xffffffffffffff84, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x6b1940` | **INT_AND** | `(unique, 0x24300, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xf0, 1)` | Bitwise AND |
| 52 | `0x6b1944` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 53 | `0x6b1950` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 54 | `0x6b1954` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x6b1954` | **CBRANCH** | `` | `(ram, 0x6b1964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6b1954` | **COPY** | `(unique, 0x10000102, 8)` | `(unique, 0x1000013a, 8)` | Direct copy/assignment of a value |
| 57 | `0x6b1954` | **COPY** | `(unique, 0x10000112, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 58 | `0x6b1954` | **COPY** | `(unique, 0x10000122, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 59 | `0x6b1954` | **CAST** | `(unique, 0x1000013a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 60 | `0x6b1960` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000142, 8), (unique, 0x1000014a, 8)` | Direct function call |
| 61 | `0x6b1960` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6b1960` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000102, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6b1960` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000112, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6b1960` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6b1960` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6b1960` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6b1960` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6b1960` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6b1960` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6b1960` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6b1960` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000122, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6b1960` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6b1960` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(unique, 0x59b00, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6b1960` | **CAST** | `(unique, 0x10000142, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 75 | `0x6b1960` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x6b1964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6b1964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000102, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6b1964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x10000112, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6b1964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6b1964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6b1964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6b1964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6b1964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6b1964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6b1964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6b1964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000122, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6b1964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6b1964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(unique, 0x59b00, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6b1964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6b1968` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000152, 8)` | Direct function call |
| 91 | `0x6b1968` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6b1968` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6b1968` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6b1968` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6b1968` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6b1968` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6b1968` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6b1968` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6b1968` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6b1968` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6b1968` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6b1968` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6b1968` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6b1968` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6b1968` | **CAST** | `(unique, 0x10000152, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 106 | `0x6b1970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6b1984` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (un...` | Direct function call |
| 108 | `0x6b1984` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100000f2, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6b1984` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6b1984` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6b1984` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6b1984` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6b1984` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6b1984` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6b1984` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6b1984` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6b1984` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6b1984` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6b1984` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6b1984` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6b1984` | **COPY** | `(unique, 0x100000f2, 8)` | `(unique, 0x1000015a, 8)` | Direct copy/assignment of a value |
| 122 | `0x6b1984` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 123 | `0x6b1984` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x6b1988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6b198c` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 126 | `0x6b198c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6b198c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6b198c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6b198c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6b198c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6b198c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6b198c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6b198c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6b198c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6b198c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6b198c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6b198c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6b198c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6b199c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6b199c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 141 | `0x6b19a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x6b19a4` | **CBRANCH** | `` | `(ram, 0x6b19b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6b19ac` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000172, 8), (unique, 0x1000017a, 8)` | Direct function call |
| 144 | `0x6b19ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6b19ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x23700, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6b19ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6b19ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6b19ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6b19ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6b19ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6b19ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6b19ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6b19ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6b19ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6b19ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6b19ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6b19ac` | **CAST** | `(unique, 0x10000172, 8)` | `(stack, 0xffffffffffffff58, 8)` | Type cast without changing bit representation |
| 158 | `0x6b19ac` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 159 | `0x6b19b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6b19b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6b19b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6b19b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6b19b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6b19b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6b19b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6b19b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6b19b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6b19b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6b19b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6b19b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6b19b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6b19b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6b19b4` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x23700, 8)` | Direct function call |
| 174 | `0x6b19b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6b19b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6b19b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6b19b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6b19b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6b19b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6b19b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6b19b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6b19b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6b19b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6b19b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6b19b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6b19b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6b19b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 188 | `0x6b19b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6b19b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x6b19b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6b19b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x6b19b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x6b19b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x6b19b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6b19b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 2)` | `(stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6b19b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 8)` | `(stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6b19b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6b19b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6b19b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6b19b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6b19bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x38, 8)` | Integer inequality comparison (!=) |
| 202 | `0x6b19c0` | **CBRANCH** | `` | `(ram, 0x6b1900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x6b19dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 204 | `0x6b19e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x40b0, 8) | ? | — | 131 | 222 | 91 |
| this | (register, 0x4000, 8) | ? | — | 222 | 507 | 285 |
| local_d0 | (unique, 0x100000f2, 8) | ? | — | 722 | 1013 | 291 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 729 | 729 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 719 | 729 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 719 | 728 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 720 | 728 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 721 | 728 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 721 | 721 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 722 | 723 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 723 | 727 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 724 | 727 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 725 | 727 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 725 | 726 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 726 | 729 | 3 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 263 | 622 | 359 |
| lVar1 | (register, 0x40b8, 8) | ? | — | 263 | 1012 | 749 |
| lVar1 | (register, 0x40b8, 8) | ? | — | 98 | 622 | 524 |
| local_c0 | (unique, 0x23700, 8) | ? | — | 735 | 1028 | 293 |
| local_c0 | (unique, 0x10000102, 8) | ? | — | 731 | 1015 | 284 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 740 | 740 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 730 | 740 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 730 | 730 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 731 | 739 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 732 | 739 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 732 | 733 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 733 | 734 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 734 | 734 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 735 | 738 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 736 | 738 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 736 | 737 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 737 | 740 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 795 | 795 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 785 | 795 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 785 | 785 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 166 | 794 | 628 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 786 | 794 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 787 | 794 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 787 | 788 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 788 | 789 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 789 | 793 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 790 | 793 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 791 | 793 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 791 | 792 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 792 | 795 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 806 | 806 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 796 | 806 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 796 | 796 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 163 | 805 | 642 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 797 | 805 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 798 | 805 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 798 | 799 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 799 | 800 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 800 | 804 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 801 | 804 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 802 | 804 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 802 | 803 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 2) | ? | — | 803 | 806 | 3 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 762 | 762 | 0 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 752 | 762 | 10 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 752 | 752 | 0 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 157 | 761 | 604 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 753 | 761 | 8 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 754 | 761 | 7 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 754 | 755 | 1 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 755 | 756 | 1 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 756 | 760 | 4 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 757 | 760 | 3 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 758 | 760 | 2 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 758 | 759 | 1 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 759 | 762 | 3 |
| local_a8 | (unique, 0x10000112, 8) | ? | — | 742 | 1017 | 275 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 751 | 751 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 741 | 751 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 741 | 741 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 742 | 750 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 743 | 750 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 743 | 744 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 744 | 745 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 246 | 1029 | 783 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 746 | 749 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 747 | 749 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 747 | 748 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 748 | 751 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 773 | 773 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 763 | 773 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 763 | 763 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 349 | 772 | 423 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 764 | 772 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 765 | 772 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 765 | 766 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 766 | 767 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 767 | 771 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 768 | 771 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 769 | 771 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 769 | 770 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 770 | 773 | 3 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 784 | 784 | 0 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 774 | 784 | 10 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 774 | 774 | 0 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 348 | 783 | 435 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 775 | 783 | 8 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 776 | 783 | 7 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 776 | 777 | 1 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 777 | 778 | 1 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 778 | 782 | 4 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 779 | 782 | 3 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 780 | 782 | 2 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 780 | 781 | 1 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 781 | 784 | 3 |
| local_70 | (unique, 0x10000122, 8) | ? | — | 830 | 1019 | 189 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 839 | 839 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 829 | 839 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 829 | 829 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 830 | 838 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 831 | 838 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 831 | 832 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 832 | 833 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 833 | 837 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 834 | 837 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 835 | 837 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 835 | 836 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 836 | 839 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 850 | 850 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 840 | 850 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 840 | 840 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 190 | 849 | 659 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 841 | 849 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 842 | 849 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 842 | 843 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 843 | 844 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 844 | 848 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 845 | 848 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 846 | 848 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 846 | 847 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 847 | 850 | 3 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 817 | 817 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 807 | 817 | 10 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 807 | 807 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 173 | 816 | 643 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 808 | 816 | 8 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 809 | 816 | 7 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 809 | 810 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 810 | 811 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 811 | 815 | 4 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 812 | 815 | 3 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 813 | 815 | 2 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 813 | 814 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 8) | ? | — | 814 | 817 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 828 | 828 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 818 | 828 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 818 | 818 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 170 | 827 | 657 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 819 | 827 | 8 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 820 | 827 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 820 | 821 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 821 | 822 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 822 | 826 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 823 | 826 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 824 | 826 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 824 | 825 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 825 | 828 | 3 |
| local_64 | (unique, 0x59b00, 1) | ? | — | 677 | 860 | 183 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 861 | 861 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 851 | 861 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 674 | 851 | 177 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 852 | 860 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 853 | 860 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 853 | 854 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 854 | 855 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 855 | 859 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 856 | 859 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 857 | 859 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 857 | 858 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 858 | 861 | 3 |
| rEvent | (register, 0x4000, 8) | ? | — | — | — | — |
| pOriginatorPed | (register, 0x4010, 8) | ? | — | 191 | 1023 | 832 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 997 | 1002 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rEvent | CEvent * | 1 |
| pOriginatorPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |
| rEvent | CEvent * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b1900 | INDIRECT@0x6b190c, MULTIEQUAL@0x6b19b8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b1964 | INDIRECT@0x6b1968 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b19b0 | INDIRECT@0x6b19b4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x6b19b8 | MULTIEQUAL@0x6b1900 |
| lVar1 | (register, 0x40b8, 8) | 0x6b1900 | INT_ADD@0x6b1900, INT_ADD@0x6b19b8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b1900 | INDIRECT@0x6b190c, MULTIEQUAL@0x6b19b8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b1964 | INDIRECT@0x6b1968 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b19b0 | INDIRECT@0x6b19b4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x6b19b8 | MULTIEQUAL@0x6b1900 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b1900 | INDIRECT@0x6b190c, MULTIEQUAL@0x6b19b8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b1964 | INDIRECT@0x6b1968 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b19b0 | INDIRECT@0x6b19b4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6b19b8 | MULTIEQUAL@0x6b1900 |
| local_80 | (stack, 0xffffffffffffff80, 2) | 0x6b1900 | INDIRECT@0x6b190c, MULTIEQUAL@0x6b19b8 |
| local_80 | (stack, 0xffffffffffffff80, 2) | 0x6b1964 | INDIRECT@0x6b1968 |
| local_80 | (stack, 0xffffffffffffff80, 2) | 0x6b19b0 | INDIRECT@0x6b19b4 |
| local_80 | (stack, 0xffffffffffffff80, 2) | 0x6b19b8 | MULTIEQUAL@0x6b1900 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b1900 | INDIRECT@0x6b190c, MULTIEQUAL@0x6b19b8 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b1964 | INDIRECT@0x6b1968 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b19b0 | INDIRECT@0x6b19b4 |
| uStack_a0 | (stack, 0xffffffffffffff60, 8) | 0x6b19b8 | MULTIEQUAL@0x6b1900 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6b1900 | INDIRECT@0x6b190c, MULTIEQUAL@0x6b19b8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6b1964 | INDIRECT@0x6b1968 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6b19b0 | INDIRECT@0x6b19b4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6b19b8 | MULTIEQUAL@0x6b1900 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6b1900 | INDIRECT@0x6b190c, MULTIEQUAL@0x6b19b8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6b1964 | INDIRECT@0x6b1968 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6b19b0 | INDIRECT@0x6b19b4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x6b19b8 | MULTIEQUAL@0x6b1900 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | 0x6b1900 | INDIRECT@0x6b190c, MULTIEQUAL@0x6b19b8 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | 0x6b1964 | INDIRECT@0x6b1968 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | 0x6b19b0 | INDIRECT@0x6b19b4 |
| uStack_90 | (stack, 0xffffffffffffff70, 8) | 0x6b19b8 | MULTIEQUAL@0x6b1900 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6b1900 | INDIRECT@0x6b190c, MULTIEQUAL@0x6b19b8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6b1964 | INDIRECT@0x6b1968 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6b19b0 | INDIRECT@0x6b19b4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x6b19b8 | MULTIEQUAL@0x6b1900 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6b1900 | INDIRECT@0x6b190c, MULTIEQUAL@0x6b19b8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6b1964 | INDIRECT@0x6b1968 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6b19b0 | INDIRECT@0x6b19b4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x6b19b8 | MULTIEQUAL@0x6b1900 |
| local_7c | (stack, 0xffffffffffffff84, 8) | 0x6b1900 | INDIRECT@0x6b190c, MULTIEQUAL@0x6b19b8 |
| local_7c | (stack, 0xffffffffffffff84, 8) | 0x6b1964 | INDIRECT@0x6b1968 |
| local_7c | (stack, 0xffffffffffffff84, 8) | 0x6b19b0 | INDIRECT@0x6b19b4 |
| local_7c | (stack, 0xffffffffffffff84, 8) | 0x6b19b8 | MULTIEQUAL@0x6b1900 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x6b1900 | INDIRECT@0x6b190c, MULTIEQUAL@0x6b19b8 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x6b1964 | INDIRECT@0x6b1968 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x6b19b0 | INDIRECT@0x6b19b4 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | 0x6b19b8 | MULTIEQUAL@0x6b1900 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x6b1900 | INDIRECT@0x6b190c, MULTIEQUAL@0x6b19b8 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x6b1964 | INDIRECT@0x6b1968 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x6b19b0 | INDIRECT@0x6b19b4 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x6b19b8 | MULTIEQUAL@0x6b1900 |

### SSA Def-Use Graph

Nodes: 178 | Edges: 373

## Decompiler AST

Nodes: 420 | Edges: 419

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b188c | — |
| block_1 | BlockNode | B1 | 0x6b1900 | — |
| block_2 | BlockNode | B2 | 0x6b1908 | — |
| block_3 | BlockNode | B3 | 0x6b1958 | — |
| block_4 | BlockNode | B4 | 0x6b1964 | — |
| block_5 | BlockNode | B5 | 0x6b19a8 | — |
| block_6 | BlockNode | B6 | 0x6b19b0 | — |
| block_7 | BlockNode | B7 | 0x6b19b8 | — |
| block_8 | BlockNode | B8 | 0x6b19c4 | — |
| stmt_0 | StmtNode | assignment | 0x6b18ac | 0 |
| expr_1 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b18ac | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000072, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b18d0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b18ec | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b18f4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b18f8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x92be40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b18fc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6b1900 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b1900 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b1900 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x6b1900 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x6b1900 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x6b1900 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x6b1900 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x6b1900 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x6b1900 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x6b1900 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x6b1900 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x6b1900 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x6b1900 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x6b1900 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x6b1900 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x6b1900 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b1900 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b1900 | 24 |
| expr_49 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (register, 0x40b8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b1900 | 25 |
| expr_51 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b1900 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000132, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b1904 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6b1904 | 28 |
| expr_57 | ExprNode | None (ram, 0x6b19b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b1908 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6b190c | 30 |
| expr_61 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b190c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x8e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b190c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x8e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b190c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x8e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b190c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x8e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b190c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x8e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b190c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x8e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b190c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x8e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b190c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (const, 0x8e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b190c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x8e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b190c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x8e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b190c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b190c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b190c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x8e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b1920 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x3e80000c350, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b1924 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x4000000000000000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b1924 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff68, 8) (const, 0x4000000040f00000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b1928 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff80, 2) (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b192c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff78, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b1930 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff8c, 2) (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b1934 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff84, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b1940 | 51 |
| expr_103 | ExprNode | (unique, 0x24300, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xf0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b1944 | 52 |
| expr_105 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b1950 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x6, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b1954 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6b1954 | 55 |
| expr_111 | ExprNode | None (ram, 0x6b1964, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b1954 | 56 |
| expr_113 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b1954 | 57 |
| expr_115 | ExprNode | (unique, 0x10000112, 8) (register, 0x4010, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b1954 | 58 |
| expr_117 | ExprNode | (unique, 0x10000122, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b1954 | 59 |
| expr_119 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6b1960 | 60 |
| expr_121 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000142, 8), (unique, 0x1000014a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b1960 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xc4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b1960 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff40, 8) (unique, 0x10000102, 8), (const, 0xc4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b1960 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff58, 8) (unique, 0x10000112, 8), (const, 0xc4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b1960 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xc4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b1960 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xc4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b1960 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xc4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6b1960 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xc4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b1960 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (const, 0xc4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b1960 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0xc4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b1960 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0xc4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b1960 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x10000122, 8), (const, 0xc4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b1960 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b1960 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff9c, 1) (unique, 0x59b00, 1), (const, 0xc4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b1960 | 74 |
| expr_149 | ExprNode | (unique, 0x10000142, 8) (register, 0x4010, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b1960 | 75 |
| expr_151 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6b1964 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x6b1964 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff40, 8) (unique, 0x10000102, 8), (stack, 0xfffffffffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x6b1964 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff58, 8) (unique, 0x10000112, 8), (stack, 0xfffffffffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x6b1964 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x6b1964 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x6b1964 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x6b1964 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x6b1964 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x6b1964 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x6b1964 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x6b1964 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x10000122, 8), (stack, 0xfffffffffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x6b1964 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x6b1964 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff9c, 1) (unique, 0x59b00, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x6b1964 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_180 | StmtNode | call | 0x6b1968 | 90 |
| expr_181 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000152, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b1968 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xcd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6b1968 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xcd, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6b1968 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xcd, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b1968 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xcd, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6b1968 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xcd, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b1968 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xcd, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b1968 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xcd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b1968 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xcd, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b1968 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (const, 0xcd, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b1968 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0xcd, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b1968 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0xcd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b1968 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xcd, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b1968 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xcd, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b1968 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xcd, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b1968 | 105 |
| expr_211 | ExprNode | (unique, 0x10000152, 8) (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6b1970 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_214 | StmtNode | call | 0x6b1984 | 107 |
| expr_215 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (uniqu... | — | — |
| stmt_216 | StmtNode | assignment | 0x6b1984 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff30, 8) (unique, 0x100000f2, 8), (const, 0xde, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b1984 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xde, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b1984 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xde, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b1984 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xde, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b1984 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xde, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b1984 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xde, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b1984 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xde, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b1984 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (const, 0xde, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b1984 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0xde, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b1984 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0xde, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b1984 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xde, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b1984 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xde, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b1984 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xde, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6b1984 | 121 |
| expr_243 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b1984 | 122 |
| expr_245 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b1984 | 123 |
| expr_247 | ExprNode | (unique, 0x10000162, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b1988 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_250 | StmtNode | call | 0x6b198c | 125 |
| expr_251 | ExprNode | None (ram, 0x330470, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b198c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xe7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b198c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xe7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b198c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xe7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b198c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xe7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b198c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xe7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b198c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xe7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b198c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xe7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b198c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (const, 0xe7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b198c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0xe7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b198c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0xe7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b198c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xe7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b198c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b198c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xe7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b199c | 139 |
| expr_279 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b199c | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b19a4 | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff58, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x6b19a4 | 142 |
| expr_285 | ExprNode | None (ram, 0x6b19b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | call | 0x6b19ac | 143 |
| expr_287 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000172, 8), (unique, 0x1000017a, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6b19ac | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xfa, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b19ac | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff40, 8) (unique, 0x23700, 8), (const, 0xfa, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b19ac | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xfa, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b19ac | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xfa, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6b19ac | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xfa, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b19ac | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xfa, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b19ac | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xfa, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b19ac | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (const, 0xfa, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b19ac | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0xfa, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b19ac | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0xfa, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b19ac | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xfa, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b19ac | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xfa, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b19ac | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xfa, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b19ac | 157 |
| expr_315 | ExprNode | (unique, 0x10000172, 8) (stack, 0xffffffffffffff58, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6b19ac | 158 |
| expr_317 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6b19b0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x6b19b0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff40, 8) (unique, 0x23700, 8), (stack, 0xffffffffffffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x6b19b0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x6b19b0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x6b19b0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x6b19b0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x6b19b0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x6b19b0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x6b19b0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x6b19b0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x6b19b0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x6b19b0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x6b19b0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x6b19b0 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_346 | StmtNode | call | 0x6b19b4 | 173 |
| expr_347 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b19b4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x103, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b19b4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x103, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b19b4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x103, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6b19b4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x103, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b19b4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x103, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b19b4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x103, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b19b4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x103, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b19b4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (const, 0x103, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b19b4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (const, 0x103, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b19b4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (const, 0x103, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b19b4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x103, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b19b4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x103, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b19b4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x103, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b19b8 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b19b8 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x6b19b8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x6b19b8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x6b19b8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x6b19b8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x6b19b8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x6b19b8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x6b19b8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff80, 2) (stack, 0xffffffffffffff80, 2), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x6b19b8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff84, 8) (stack, 0xffffffffffffff84, 8), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x6b19b8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff8c, 2) (stack, 0xffffffffffffff8c, 2), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x6b19b8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x6b19b8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x6b19b8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x6b19bc | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x38, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x6b19c0 | 202 |
| expr_405 | ExprNode | None (ram, 0x6b1900, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b19dc | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | return | 0x6b19e4 | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b18ac | (unique, 0x10000072, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 1 | 0x6b18ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000072, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6b18d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 3 | 0x6b18ec | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x6b18f4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 5 | 0x6b18f8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 6 | 0x6b18fc | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 7 | 0x6b1900 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x6b1900 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x6b1900 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 10 | 0x6b1900 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 11 | 0x6b1900 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 12 | 0x6b1900 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 13 | 0x6b1900 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 14 | 0x6b1900 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 15 | 0x6b1900 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 16 | 0x6b1900 | (stack, 0xffffffffffffff80, 2) = phi((stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2) | inferred |
| 17 | 0x6b1900 | (stack, 0xffffffffffffff84, 8) = phi((stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8) | inferred |
| 18 | 0x6b1900 | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 19 | 0x6b1900 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 20 | 0x6b1900 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 21 | 0x6b1900 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 22 | 0x6b1900 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 23 | 0x6b1900 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6b1900 | (unique, 0x10000132, 8) = (unique, 0x1000012a, 8) + (register, 0x40b8, 8) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (register, 0x40b8, 8) | exact |
| 25 | 0x6b1900 | (unique, 0x1000012a, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000e2, 8) | inferred |
| 26 | 0x6b1900 | (unique, 0xe300, 8) = cast((unique, 0x10000132, 8)) | (unique, 0xe300, 8) | (unique, 0x10000132, 8) | inferred |
| 27 | 0x6b1904 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6b1904 | if ((unique, 0x31600, 1)) goto (ram, 0x6b19b8, 1) |  | (ram, 0x6b19b8, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6b1908 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 30 | 0x6b190c | (ram, 0x329ba0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x6b190c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x8e, 4) | inferred |
| 32 | 0x6b190c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x8e, 4) | inferred |
| 33 | 0x6b190c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x8e, 4) | inferred |
| 34 | 0x6b190c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x8e, 4) | inferred |
| 35 | 0x6b190c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x8e, 4) | inferred |
| 36 | 0x6b190c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x8e, 4) | inferred |
| 37 | 0x6b190c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x8e, 4) | inferred |
| 38 | 0x6b190c | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0x8e, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0x8e, 4) | inferred |
| 39 | 0x6b190c | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x8e, 4) | inferred |
| 40 | 0x6b190c | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x8e, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x8e, 4) | inferred |
| 41 | 0x6b190c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8e, 4) | inferred |
| 42 | 0x6b190c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8e, 4) | inferred |
| 43 | 0x6b190c | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x8e, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x8e, 4) | inferred |
| 44 | 0x6b1920 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x3e80000c350, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x3e80000c350, 8) | inferred |
| 45 | 0x6b1924 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x4000000000000000, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x4000000000000000, 8) | inferred |
| 46 | 0x6b1924 | (stack, 0xffffffffffffff68, 8) = copy((const, 0x4000000040f00000, 8)) | (stack, 0xffffffffffffff68, 8) | (const, 0x4000000040f00000, 8) | inferred |
| 47 | 0x6b1928 | (stack, 0xffffffffffffff80, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffff80, 2) | (const, 0x0, 2) | inferred |
| 48 | 0x6b192c | (stack, 0xffffffffffffff78, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff78, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x6b1930 | (stack, 0xffffffffffffff8c, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffff8c, 2) | (const, 0x0, 2) | inferred |
| 50 | 0x6b1934 | (stack, 0xffffffffffffff84, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff84, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x6b1940 | (unique, 0x24300, 1) = int_and((stack, 0xffffffffffffff9c, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xf0, 1) | inferred |
| 52 | 0x6b1944 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 53 | 0x6b1950 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x6, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x6, 4) | inferred |
| 54 | 0x6b1954 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6b1954 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1964, 1) |  | (ram, 0x6b1964, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x6b1954 | (unique, 0x10000102, 8) = copy((unique, 0x1000013a, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000013a, 8) | inferred |
| 57 | 0x6b1954 | (unique, 0x10000112, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000112, 8) | (register, 0x4010, 8) | inferred |
| 58 | 0x6b1954 | (unique, 0x10000122, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000122, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x6b1954 | (unique, 0x1000013a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000013a, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x6b1960 | (ram, 0x325aa0, 8)((unique, 0x10000142, 8), (unique, 0x1000014a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000142, 8), (unique, 0x1000014a, 8) | inferred |
| 61 | 0x6b1960 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xc4, 4) | inferred |
| 62 | 0x6b1960 | (stack, 0xffffffffffffff40, 8) = indirect((unique, 0x10000102, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x10000102, 8), (const, 0xc4, 4) | inferred |
| 63 | 0x6b1960 | (stack, 0xffffffffffffff58, 8) = indirect((unique, 0x10000112, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x10000112, 8), (const, 0xc4, 4) | inferred |
| 64 | 0x6b1960 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xc4, 4) | inferred |
| 65 | 0x6b1960 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xc4, 4) | inferred |
| 66 | 0x6b1960 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc4, 4) | inferred |
| 67 | 0x6b1960 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc4, 4) | inferred |
| 68 | 0x6b1960 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0xc4, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0xc4, 4) | inferred |
| 69 | 0x6b1960 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0xc4, 4) | inferred |
| 70 | 0x6b1960 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0xc4, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0xc4, 4) | inferred |
| 71 | 0x6b1960 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x10000122, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000122, 8), (const, 0xc4, 4) | inferred |
| 72 | 0x6b1960 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc4, 4) | inferred |
| 73 | 0x6b1960 | (stack, 0xffffffffffffff9c, 1) = indirect((unique, 0x59b00, 1), (const, 0xc4, 4)) | (stack, 0xffffffffffffff9c, 1) | (unique, 0x59b00, 1), (const, 0xc4, 4) | inferred |
| 74 | 0x6b1960 | (unique, 0x10000142, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000142, 8) | (register, 0x4010, 8) | inferred |
| 75 | 0x6b1960 | (unique, 0x1000014a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000014a, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x6b1964 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 77 | 0x6b1964 | (stack, 0xffffffffffffff40, 8) = phi((unique, 0x10000102, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x10000102, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 78 | 0x6b1964 | (stack, 0xffffffffffffff58, 8) = phi((unique, 0x10000112, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (unique, 0x10000112, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 79 | 0x6b1964 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 80 | 0x6b1964 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 81 | 0x6b1964 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 82 | 0x6b1964 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 83 | 0x6b1964 | (stack, 0xffffffffffffff80, 2) = phi((stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2) | inferred |
| 84 | 0x6b1964 | (stack, 0xffffffffffffff84, 8) = phi((stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8) | inferred |
| 85 | 0x6b1964 | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 86 | 0x6b1964 | (stack, 0xffffffffffffff90, 8) = phi((unique, 0x10000122, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000122, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 87 | 0x6b1964 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 88 | 0x6b1964 | (stack, 0xffffffffffffff9c, 1) = phi((unique, 0x59b00, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (unique, 0x59b00, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 89 | 0x6b1964 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 90 | 0x6b1968 | (ram, 0x32b7f0, 8)((unique, 0x10000152, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000152, 8) | inferred |
| 91 | 0x6b1968 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xcd, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xcd, 4) | inferred |
| 92 | 0x6b1968 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xcd, 4) | inferred |
| 93 | 0x6b1968 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xcd, 4) | inferred |
| 94 | 0x6b1968 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xcd, 4) | inferred |
| 95 | 0x6b1968 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xcd, 4) | inferred |
| 96 | 0x6b1968 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xcd, 4) | inferred |
| 97 | 0x6b1968 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xcd, 4) | inferred |
| 98 | 0x6b1968 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xcd, 4) | inferred |
| 99 | 0x6b1968 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0xcd, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0xcd, 4) | inferred |
| 100 | 0x6b1968 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0xcd, 4) | inferred |
| 101 | 0x6b1968 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0xcd, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0xcd, 4) | inferred |
| 102 | 0x6b1968 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xcd, 4) | inferred |
| 103 | 0x6b1968 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xcd, 4) | inferred |
| 104 | 0x6b1968 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xcd, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xcd, 4) | inferred |
| 105 | 0x6b1968 | (unique, 0x10000152, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000152, 8) | (unique, 0x23700, 8) | inferred |
| 106 | 0x6b1970 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 107 | 0x6b1984 | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (unique, 0x10000162, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 108 | 0x6b1984 | (stack, 0xffffffffffffff30, 8) = indirect((unique, 0x100000f2, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff30, 8) | (unique, 0x100000f2, 8), (const, 0xde, 4) | inferred |
| 109 | 0x6b1984 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xde, 4) | inferred |
| 110 | 0x6b1984 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xde, 4) | inferred |
| 111 | 0x6b1984 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xde, 4) | inferred |
| 112 | 0x6b1984 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xde, 4) | inferred |
| 113 | 0x6b1984 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xde, 4) | inferred |
| 114 | 0x6b1984 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xde, 4) | inferred |
| 115 | 0x6b1984 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0xde, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0xde, 4) | inferred |
| 116 | 0x6b1984 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0xde, 4) | inferred |
| 117 | 0x6b1984 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0xde, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0xde, 4) | inferred |
| 118 | 0x6b1984 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xde, 4) | inferred |
| 119 | 0x6b1984 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xde, 4) | inferred |
| 120 | 0x6b1984 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xde, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xde, 4) | inferred |
| 121 | 0x6b1984 | (unique, 0x100000f2, 8) = copy((unique, 0x1000015a, 8)) | (unique, 0x100000f2, 8) | (unique, 0x1000015a, 8) | inferred |
| 122 | 0x6b1984 | (unique, 0x1000015a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015a, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x6b1984 | (unique, 0x10000162, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000162, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 124 | 0x6b1988 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 125 | 0x6b198c | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x6b198c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xe7, 4) | inferred |
| 127 | 0x6b198c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe7, 4) | inferred |
| 128 | 0x6b198c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xe7, 4) | inferred |
| 129 | 0x6b198c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xe7, 4) | inferred |
| 130 | 0x6b198c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xe7, 4) | inferred |
| 131 | 0x6b198c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xe7, 4) | inferred |
| 132 | 0x6b198c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xe7, 4) | inferred |
| 133 | 0x6b198c | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0xe7, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0xe7, 4) | inferred |
| 134 | 0x6b198c | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0xe7, 4) | inferred |
| 135 | 0x6b198c | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0xe7, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0xe7, 4) | inferred |
| 136 | 0x6b198c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe7, 4) | inferred |
| 137 | 0x6b198c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe7, 4) | inferred |
| 138 | 0x6b198c | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xe7, 4) | inferred |
| 139 | 0x6b199c | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 140 | 0x6b199c | (unique, 0x23700, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016a, 8) | inferred |
| 141 | 0x6b19a4 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff58, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff58, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6b19a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6b19b0, 1) |  | (ram, 0x6b19b0, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x6b19ac | (ram, 0x32e120, 8)((unique, 0x10000172, 8), (unique, 0x1000017a, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000172, 8), (unique, 0x1000017a, 8) | inferred |
| 144 | 0x6b19ac | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xfa, 4) | inferred |
| 145 | 0x6b19ac | (stack, 0xffffffffffffff40, 8) = indirect((unique, 0x23700, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x23700, 8), (const, 0xfa, 4) | inferred |
| 146 | 0x6b19ac | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xfa, 4) | inferred |
| 147 | 0x6b19ac | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xfa, 4) | inferred |
| 148 | 0x6b19ac | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xfa, 4) | inferred |
| 149 | 0x6b19ac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xfa, 4) | inferred |
| 150 | 0x6b19ac | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xfa, 4) | inferred |
| 151 | 0x6b19ac | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0xfa, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0xfa, 4) | inferred |
| 152 | 0x6b19ac | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0xfa, 4) | inferred |
| 153 | 0x6b19ac | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0xfa, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0xfa, 4) | inferred |
| 154 | 0x6b19ac | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xfa, 4) | inferred |
| 155 | 0x6b19ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xfa, 4) | inferred |
| 156 | 0x6b19ac | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xfa, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xfa, 4) | inferred |
| 157 | 0x6b19ac | (unique, 0x10000172, 8) = cast((stack, 0xffffffffffffff58, 8)) | (unique, 0x10000172, 8) | (stack, 0xffffffffffffff58, 8) | inferred |
| 158 | 0x6b19ac | (unique, 0x1000017a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000017a, 8) | (unique, 0x23700, 8) | inferred |
| 159 | 0x6b19b0 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 160 | 0x6b19b0 | (stack, 0xffffffffffffff40, 8) = phi((unique, 0x23700, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x23700, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 161 | 0x6b19b0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 162 | 0x6b19b0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 163 | 0x6b19b0 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 164 | 0x6b19b0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 165 | 0x6b19b0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 166 | 0x6b19b0 | (stack, 0xffffffffffffff80, 2) = phi((stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2) | inferred |
| 167 | 0x6b19b0 | (stack, 0xffffffffffffff84, 8) = phi((stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8) | inferred |
| 168 | 0x6b19b0 | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 169 | 0x6b19b0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 170 | 0x6b19b0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 171 | 0x6b19b0 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 172 | 0x6b19b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 173 | 0x6b19b4 | (ram, 0x31e360, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e360, 8), (unique, 0x23700, 8) | inferred |
| 174 | 0x6b19b4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x103, 4) | inferred |
| 175 | 0x6b19b4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x103, 4) | inferred |
| 176 | 0x6b19b4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x103, 4) | inferred |
| 177 | 0x6b19b4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x103, 4) | inferred |
| 178 | 0x6b19b4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x103, 4) | inferred |
| 179 | 0x6b19b4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x103, 4) | inferred |
| 180 | 0x6b19b4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x103, 4) | inferred |
| 181 | 0x6b19b4 | (stack, 0xffffffffffffff80, 2) = indirect((stack, 0xffffffffffffff80, 2), (const, 0x103, 4)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (const, 0x103, 4) | inferred |
| 182 | 0x6b19b4 | (stack, 0xffffffffffffff84, 8) = indirect((stack, 0xffffffffffffff84, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (const, 0x103, 4) | inferred |
| 183 | 0x6b19b4 | (stack, 0xffffffffffffff8c, 2) = indirect((stack, 0xffffffffffffff8c, 2), (const, 0x103, 4)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (const, 0x103, 4) | inferred |
| 184 | 0x6b19b4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x103, 4) | inferred |
| 185 | 0x6b19b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x103, 4) | inferred |
| 186 | 0x6b19b4 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x103, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x103, 4) | inferred |
| 187 | 0x6b19b8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | exact |
| 188 | 0x6b19b8 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 189 | 0x6b19b8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 190 | 0x6b19b8 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 191 | 0x6b19b8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 192 | 0x6b19b8 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 193 | 0x6b19b8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 194 | 0x6b19b8 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 195 | 0x6b19b8 | (stack, 0xffffffffffffff80, 2) = phi((stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2)) | (stack, 0xffffffffffffff80, 2) | (stack, 0xffffffffffffff80, 2), (stack, 0xffffffffffffff80, 2) | inferred |
| 196 | 0x6b19b8 | (stack, 0xffffffffffffff84, 8) = phi((stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8)) | (stack, 0xffffffffffffff84, 8) | (stack, 0xffffffffffffff84, 8), (stack, 0xffffffffffffff84, 8) | inferred |
| 197 | 0x6b19b8 | (stack, 0xffffffffffffff8c, 2) = phi((stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 2) | (stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 198 | 0x6b19b8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 199 | 0x6b19b8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 200 | 0x6b19b8 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 201 | 0x6b19bc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x38, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x38, 8) | inferred |
| 202 | 0x6b19c0 | if ((register, 0x108, 1)) goto (ram, 0x6b1900, 1) |  | (ram, 0x6b1900, 1), (register, 0x108, 1) | inferred |
| 203 | 0x6b19dc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 204 | 0x6b19e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined1[16] | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1[16] | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined2 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined2 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6b188c\n0x6b18fc"]
    BB1["Block 1\n0x6b1900\n0x6b1904"]
    BB2["Block 2\n0x6b1908\n0x6b1954"]
    BB3["Block 3\n0x6b1958\n0x6b1960"]
    BB4["Block 4\n0x6b1964\n0x6b19a4"]
    BB5["Block 5\n0x6b19a8\n0x6b19ac"]
    BB6["Block 6\n0x6b19b0\n0x6b19b4"]
    BB7["Block 7\n0x6b19b8\n0x6b19c0"]
    BB8["Block 8\n0x6b19c4\n0x6b19e4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b188c | 0x6b18fc | 0 | 1 |
| 1 | 0x6b1900 | 0x6b1904 | 2 | 2 |
| 2 | 0x6b1908 | 0x6b1954 | 1 | 2 |
| 3 | 0x6b1958 | 0x6b1960 | 1 | 1 |
| 4 | 0x6b1964 | 0x6b19a4 | 2 | 2 |
| 5 | 0x6b19a8 | 0x6b19ac | 1 | 1 |
| 6 | 0x6b19b0 | 0x6b19b4 | 2 | 1 |
| 7 | 0x6b19b8 | 0x6b19c0 | 2 | 2 |
| 8 | 0x6b19c4 | 0x6b19e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6b188c\n0x6b18ff"]
    BB1["Block 1\n0x6b1900\n0x6b1907"]
    BB2["Block 2\n0x6b1908\n0x6b1957"]
    BB3["Block 3\n0x6b1958\n0x6b1963"]
    BB4["Block 4\n0x6b1964\n0x6b19a7"]
    BB5["Block 5\n0x6b19a8\n0x6b19af"]
    BB6["Block 6\n0x6b19b0\n0x6b19b7"]
    BB7["Block 7\n0x6b19b8\n0x6b19c3"]
    BB8["Block 8\n0x6b19c4\n0x6b19e7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b188c | 0x6b18ff | 29 |
| 1 | 0x6b1900 | 0x6b1907 | 2 |
| 2 | 0x6b1908 | 0x6b1957 | 20 |
| 3 | 0x6b1958 | 0x6b1963 | 3 |
| 4 | 0x6b1964 | 0x6b19a7 | 17 |
| 5 | 0x6b19a8 | 0x6b19af | 2 |
| 6 | 0x6b19b0 | 0x6b19b7 | 2 |
| 7 | 0x6b19b8 | 0x6b19c3 | 3 |
| 8 | 0x6b19c4 | 0x6b19e7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 1 | 7 |
| 7 | 8 |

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
| call_arg | callee: (ram, 0x329ba0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeResponseGather["ComputeResponseGather"]
    ComputeResponsePlayerCommand_caller["ComputeResponsePlayerCommand"]
    ComputeResponsePlayerCommand_caller --> ComputeResponseGather
    CTaskComplex_callee["CTaskComplex"]
    ComputeResponseGather -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    ComputeResponseGather -->|"call"| RegisterReference_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeResponseGather -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeResponseGather -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeResponseGather -->|"call"| _CTask_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ComputeResponseGather -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    ComputeResponseGather -->|"call"| _CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeResponsePlayerCommand` | `CGroupEventHandler` | `0x6b0704` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6b190c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6b1960` | No | Yes | RegisterReference |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b1968` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6b1984` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6b198c` | No | Yes | ~CTask |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6b19ac` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6b19b4` | No | Yes | ~CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d6b0` | — | — | INDIRECTION | No | Yes |
| `0x8e5148` | — | — | DATA | No | Yes |
| `0x6b07c0` | CGroupEventHandler::ComputeResponsePlayerCommand | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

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

