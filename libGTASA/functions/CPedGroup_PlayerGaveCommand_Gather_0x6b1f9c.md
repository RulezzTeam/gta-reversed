# Function: `PlayerGaveCommand_Gather`

> **Qualified Name:** `CPedGroup::PlayerGaveCommand_Gather`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b1f9c` |
| **Signature** | `void PlayerGaveCommand_Gather(CPedGroup * this, CPed * pOriginatorPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroup` |
| **Class** | `CPedGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x6b1f9c` .. `0x6b20c7` |

## Function Metadata

**Comment:**

PedGroup.cpp:3592
DWARF DIE: db7281
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayerGaveCommand_Gather(CPedGroup * this, CPed * pOriginatorPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b1f9c
 * Qualified namespace: CPedGroup
 * Class / struct (namespace): CPedGroup
 * Signature: void PlayerGaveCommand_Gather(CPedGroup * this, CPed * pOriginatorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Empty @ 0x329710 | CPedList
 * CALLEE: BuildListFromGroup_NotInCar_NoLeader @ 0x331500 | CPedList
 * CALLEE: IsInACarOrEnteringOne @ 0x32a210 | CPedIntelligence
 * CALLEE: GenerateGatherDestinations_AroundCar @ 0x31e9b0 | CFormation
 * CALLEE: GenerateGatherDestinations @ 0x327950 | CFormation
 * CALLEE: DistributeDestinations @ 0x3215e0 | CFormation
 * CALLEE: ReturnDestinationForPed @ 0x31afb0 | CFormation
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskSimpleGoTo @ 0x31e3c0 | CTaskSimpleGoTo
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: /DWARF/formation.h/CPedList
pack()
Structure CPedList {
   0   Int32   4   m_nMembers   ""
   8   CP | /DWARF/formation.h/CPedList
pack()
Structure CPedList {
   0   Int32   4   m_nMembers   ""
   8   CPed *[30]   240   m_aMembers   ""
}
Length: 248 Alignment: 8
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3592
   DWARF DIE: db7281
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayerGaveCommand_Gather(CPedGroup * this, CPed * pOriginatorPed)
    */

void __thiscall CPedGroup::PlayerGaveCommand_Gather(CPedGroup *this,CPed *pOriginatorPed)

{
  bool bVar1;
  CVehicle *pCVar2;
  CPedGroupIntelligence *this_00;
  CPed *pPed;
  long lVar3;
  CTask local_1a0;
  CTaskSimpleGoToPoint CStack_190;
  CPedList local_158;
  CVector CStack_60;
  
                    /* Unresolved local var: CPedGroupIntelligence * pGroupIntelligence@[???]
                       Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedList TempPedList@[???]
                       Unresolved local var: CPed * pMember@[???]
                       Unresolved local var: CVector TargetCrs@[???] */
                    /* Begin: inline void CPedList(CPedList * this) */
  CPedList::Empty(&local_158);
  CPedList::BuildListFromGroup_NotInCar_NoLeader(&local_158,&this->m_membership);
  pCVar2 = CPedIntelligence::IsInACarOrEnteringOne(pOriginatorPed->m_pPedIntelligence);
  if ((pCVar2 == (CVehicle *)0x0) || (pOriginatorPed->m_pMyVehicle == (CVehicle *)0x0)) {
    CFormation::GenerateGatherDestinations(&local_158,pOriginatorPed);
  }
  else {
    CFormation::GenerateGatherDestinations_AroundCar(&local_158,pOriginatorPed->m_pMyVehicle);
  }
  CFormation::DistributeDestinations(&local_158);
                    /* Begin: lexical_block_3
                       Unresolved local var: Int32 i@[???] */
  if (0 < local_158.m_nMembers) {
    lVar3 = 0;
    do {
      pPed = local_158.m_aMembers[lVar3];
      bVar1 = CFormation::ReturnDestinationForPed(pPed,&CStack_60);
      if (bVar1) {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: CTaskSimpleGoToPoint task@[???] */
        CTaskSimpleGoToPoint::CTaskSimpleGoToPoint(&CStack_190,7,&CStack_60,2.0,true,false);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
        CTaskSimple::CTaskSimple((CTaskSimple *)&local_1a0);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
        local_1a0._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
        CPedGroupIntelligence::SetTask
                  (this_00,pPed,(CTask *)&CStack_190,(this->m_intelligence).m_pedTaskPairs,-1,false)
        ;
        CTask::~CTask(&local_1a0);
        CTaskSimpleGoTo::~CTaskSimpleGoTo(&CStack_190.super_CTaskSimpleGoTo);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < local_158.m_nMembers);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b1f9c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b1f9c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b1fbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b1fc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b1fc8` | **CALL** | `` | `(ram, 0x329710, 8), (unique, 0x23700, 8)` | Direct function call |
| 5 | `0x6b1fc8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6b1fc8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6b1fcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b1fd4` | **CALL** | `` | `(ram, 0x331500, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x6b1fd4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6b1fd4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6b1fd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6b1fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b1fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a210, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x6b1fdc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6b1fdc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6b1fe0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x6b1fe0` | **CBRANCH** | `` | `(ram, 0x6b1ff8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6b1fe4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6b1fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b1fe8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x6b1fe8` | **CBRANCH** | `` | `(ram, 0x6b1ff8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6b1fec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b1ff0` | **CALL** | `` | `(ram, 0x31e9b0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x6b1ff0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6b1ff0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6b1ff4` | **BRANCH** | `` | `(ram, 0x6b2004, 1)` | Unconditional jump to target address |
| 27 | `0x6b1ff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6b2000` | **CALL** | `` | `(ram, 0x327950, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x6b2000` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6b2000` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6b2004` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6b2004` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6b2004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6b200c` | **CALL** | `` | `(ram, 0x3215e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x6b200c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6b200c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6b2018` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffea8, 4)` | Signed integer less-than (<) |
| 38 | `0x6b2018` | **CBRANCH** | `` | `(ram, 0x6b20ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6b2024` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x6b2028` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6b2028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6b2034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6b2038` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x6b2038` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6b2038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6b2038` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6b2038` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6b2038` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6b2038` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016a, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6b203c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6b2044` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31afb0, 8), (register, 0x40a0, 8), (register, 0x4008, 8)` | Direct function call |
| 52 | `0x6b2044` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6b2044` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6b2048` | **CBRANCH** | `` | `(ram, 0x6b209c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6b204c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6b2054` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b2064` | **CALL** | `` | `(ram, 0x324dc0, 8), (unique, 0x23700, 8), (const, 0x7, 4), (register,...` | Direct function call |
| 58 | `0x6b2064` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6b2064` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6b206c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000018a, 8)` | Direct function call |
| 61 | `0x6b206c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6b206c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6b206c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6b206c` | **CAST** | `(unique, 0x1000018a, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 65 | `0x6b2070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b2088` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (un...` | Direct function call |
| 67 | `0x6b2088` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(unique, 0x10000182, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6b2088` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6b2088` | **COPY** | `(unique, 0x10000182, 8)` | `(unique, 0x10000192, 8)` | Direct copy/assignment of a value |
| 70 | `0x6b2088` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x6b2088` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 72 | `0x6b2090` | **CALL** | `` | `(ram, 0x330470, 8), (register, 0x8, 8)` | Direct function call |
| 73 | `0x6b2090` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6b2090` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6b2094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6b2098` | **CALL** | `` | `(ram, 0x31e3c0, 8), (unique, 0x100001a2, 8)` | Direct function call |
| 77 | `0x6b2098` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6b2098` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6b2098` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x6b209c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffea8, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x6b209c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6b209c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6b20a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 84 | `0x6b20a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 85 | `0x6b20a8` | **CBRANCH** | `` | `(ram, 0x6b2038, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6b20c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOriginatorPed | (register, 0x4008, 8) | ? | — | 275 | 955 | 680 |
| this | (register, 0x4000, 8) | ? | — | 952 | 959 | 7 |
| local_1a0 | (unique, 0x10000182, 8) | ? | — | 767 | 979 | 212 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 758 | 758 | 0 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 758 | 759 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 759 | 760 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 760 | 762 | 2 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 762 | 774 | 12 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 761 | 774 | 13 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 763 | 774 | 11 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 763 | 773 | 10 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 764 | 773 | 9 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 764 | 771 | 7 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 765 | 766 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 766 | 766 | 0 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 767 | 768 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 768 | 769 | 1 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 769 | 771 | 2 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | ? | — | 771 | 773 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 65 | 66 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 151 | 156 | 5 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 775 | 775 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 775 | 776 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 776 | 777 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 777 | 779 | 2 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 779 | 791 | 12 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 778 | 791 | 13 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 780 | 791 | 11 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 111 | 790 | 679 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 781 | 790 | 9 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 781 | 788 | 7 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 782 | 783 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 783 | 784 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 784 | 785 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 785 | 786 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 786 | 788 | 2 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 209 | 790 | 581 |
| pPed | (register, 0x40a0, 8) | ? | — | 147 | 194 | 47 |
| this_00 | (register, 0x4000, 8) | ? | — | 194 | 505 | 311 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 213 | 622 | 409 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 213 | 978 | 765 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 116 | 622 | 506 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOriginatorPed | CPed * | 1 |
| this | CPedGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x6b2004 | INDIRECT@0x6b200c |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x6b2038 | INDIRECT@0x6b2044 |
| local_1a0 | (stack, 0xfffffffffffffe60, 8) | 0x6b209c | MULTIEQUAL@0x6b2038 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x6b2004 | INDIRECT@0x6b200c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x6b2038 | INDIRECT@0x6b2044 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x6b209c | MULTIEQUAL@0x6b2038, INT_SEXT@0x6b209c |
| lVar3 | (register, 0x40a8, 8) | 0x6b2038 | PTRADD@0x6b2038, INT_ADD@0x6b20a0 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 91

## Decompiler AST

Nodes: 185 | Edges: 184

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b1f9c | — |
| block_1 | BlockNode | B1 | 0x6b1fe4 | — |
| block_2 | BlockNode | B2 | 0x6b1ff8 | — |
| block_3 | BlockNode | B3 | 0x6b1fec | — |
| block_4 | BlockNode | B4 | 0x6b2004 | — |
| block_5 | BlockNode | B5 | 0x6b201c | — |
| block_6 | BlockNode | B6 | 0x6b2038 | — |
| block_7 | BlockNode | B7 | 0x6b204c | — |
| block_8 | BlockNode | B8 | 0x6b209c | — |
| block_9 | BlockNode | B9 | 0x6b20ac | — |
| stmt_0 | StmtNode | assignment | 0x6b1f9c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b1f9c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b1fbc | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b1fc4 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6b1fc8 | 4 |
| expr_9 | ExprNode | None (ram, 0x329710, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b1fc8 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0x33, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b1fc8 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b1fcc | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6b1fd4 | 8 |
| expr_17 | ExprNode | None (ram, 0x331500, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b1fd4 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b1fd4 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | load | 0x6b1fd8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b1fd8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6b1fdc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32a210, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b1fdc | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b1fdc | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b1fe0 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6b1fe0 | 17 |
| expr_35 | ExprNode | None (ram, 0x6b1ff8, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6b1fe4 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b1fe4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b1fe8 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6b1fe8 | 21 |
| expr_43 | ExprNode | None (ram, 0x6b1ff8, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b1fec | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6b1ff0 | 23 |
| expr_47 | ExprNode | None (ram, 0x31e9b0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b1ff0 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b1ff0 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x50, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6b1ff4 | 26 |
| expr_53 | ExprNode | None (ram, 0x6b2004, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b1ff8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6b2000 | 28 |
| expr_57 | ExprNode | None (ram, 0x327950, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b2000 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0x113, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b2000 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x113, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b2004 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x6b2004 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x6b2004 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6b200c | 34 |
| expr_69 | ExprNode | None (ram, 0x3215e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b200c | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0x61, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b200c | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x61, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b2018 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (stack, 0xfffffffffffffea8, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6b2018 | 38 |
| expr_77 | ExprNode | None (ram, 0x6b20ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b2024 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b2028 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b2028 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e2, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b2034 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6b2038 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6b2038 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b2038 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x6b2038 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x6b2038 | 47 |
| expr_95 | ExprNode | (unique, 0x10000152, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b2038 | 48 |
| expr_97 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000152, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b2038 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016a, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x6b203c | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x6b2044 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (ram, 0x31afb0, 8), (register, 0x40a0, 8), (register, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x6b2044 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0x97, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b2044 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x97, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6b2048 | 54 |
| expr_109 | ExprNode | None (ram, 0x6b209c, 1), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b204c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6b2054 | 56 |
| expr_113 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_114 | StmtNode | call | 0x6b2064 | 57 |
| expr_115 | ExprNode | None (ram, 0x324dc0, 8), (unique, 0x23700, 8), (const, 0x7, 4), (register, 0x... | — | — |
| stmt_116 | StmtNode | assignment | 0x6b2064 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xaf, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b2064 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xaf, 4) | — | — |
| stmt_120 | StmtNode | call | 0x6b206c | 60 |
| expr_121 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000018a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b206c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xb2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6b206c | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xb2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6b206c | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xb2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b206c | 64 |
| expr_129 | ExprNode | (unique, 0x1000018a, 8) (register, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b2070 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6b2088 | 66 |
| expr_133 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (uniqu... | — | — |
| stmt_134 | StmtNode | assignment | 0x6b2088 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffe60, 8) (unique, 0x10000182, 8), (const, 0xc2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b2088 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xc2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6b2088 | 69 |
| expr_139 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000192, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b2088 | 70 |
| expr_141 | ExprNode | (unique, 0x10000192, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b2088 | 71 |
| expr_143 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | call | 0x6b2090 | 72 |
| expr_145 | ExprNode | None (ram, 0x330470, 8), (register, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b2090 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xc5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b2090 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xc5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6b2094 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | — | — |
| stmt_152 | StmtNode | call | 0x6b2098 | 76 |
| expr_153 | ExprNode | None (ram, 0x31e3c0, 8), (unique, 0x100001a2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b2098 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (const, 0xce, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b2098 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xce, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b2098 | 79 |
| expr_159 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b209c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (stack, 0xfffffffffffffea8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b209c | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffe60, 8) (stack, 0xfffffffffffffe60, 8), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x6b209c | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x6b20a0 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b20a8 | 84 |
| expr_169 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6b20a8 | 85 |
| expr_171 | ExprNode | None (ram, 0x6b2038, 1), (unique, 0x2400, 1) | — | — |
| stmt_172 | StmtNode | return | 0x6b20c4 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b1f9c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 1 | 0x6b1f9c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 2 | 0x6b1fbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 3 | 0x6b1fc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6b1fc8 | (ram, 0x329710, 8)((unique, 0x23700, 8)) |  | (ram, 0x329710, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6b1fc8 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0x33, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0x33, 4) | inferred |
| 6 | 0x6b1fc8 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x33, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x33, 4) | inferred |
| 7 | 0x6b1fcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 8 | 0x6b1fd4 | (ram, 0x331500, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x331500, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x6b1fd4 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0x3d, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0x3d, 4) | inferred |
| 10 | 0x6b1fd4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x3d, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x3d, 4) | inferred |
| 11 | 0x6b1fd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6b1fd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 13 | 0x6b1fdc | (register, 0x4000, 8) = (ram, 0x32a210, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32a210, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x6b1fdc | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0x41, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0x41, 4) | inferred |
| 15 | 0x6b1fdc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x41, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x41, 4) | inferred |
| 16 | 0x6b1fe0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6b1fe0 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1ff8, 1) |  | (ram, 0x6b1ff8, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6b1fe4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6b1fe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 20 | 0x6b1fe8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6b1fe8 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1ff8, 1) |  | (ram, 0x6b1ff8, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6b1fec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 23 | 0x6b1ff0 | (ram, 0x31e9b0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31e9b0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x6b1ff0 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0x50, 4) | inferred |
| 25 | 0x6b1ff0 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x50, 4) | inferred |
| 26 | 0x6b1ff4 | branch((ram, 0x6b2004, 1)) |  | (ram, 0x6b2004, 1) | inferred |
| 27 | 0x6b1ff8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 28 | 0x6b2000 | (ram, 0x327950, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x327950, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x6b2000 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0x113, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0x113, 4) | inferred |
| 30 | 0x6b2000 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x113, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x113, 4) | inferred |
| 31 | 0x6b2004 | (stack, 0xfffffffffffffe60, 8) = phi((stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8) | inferred |
| 32 | 0x6b2004 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 33 | 0x6b2004 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 34 | 0x6b200c | (ram, 0x3215e0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3215e0, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x6b200c | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0x61, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0x61, 4) | inferred |
| 36 | 0x6b200c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x61, 4) | inferred |
| 37 | 0x6b2018 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (stack, 0xfffffffffffffea8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 38 | 0x6b2018 | if ((unique, 0x2400, 1)) goto (ram, 0x6b20ac, 1) |  | (ram, 0x6b20ac, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x6b2024 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x6b2028 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 41 | 0x6b2028 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e2, 8), (const, 0x18, 8) | inferred |
| 42 | 0x6b2034 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 43 | 0x6b2038 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x6b2038 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x6b2038 | (stack, 0xfffffffffffffe60, 8) = phi((stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8) | inferred |
| 46 | 0x6b2038 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 47 | 0x6b2038 | (unique, 0x10000152, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x10000152, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 48 | 0x6b2038 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x8, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6b2038 | (unique, 0xe300, 8) = ptradd((unique, 0x1000016a, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016a, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6b203c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 51 | 0x6b2044 | (register, 0x4000, 1) = (ram, 0x31afb0, 8)((register, 0x40a0, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31afb0, 8), (register, 0x40a0, 8), (register, 0x4008, 8) | inferred |
| 52 | 0x6b2044 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0x97, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0x97, 4) | inferred |
| 53 | 0x6b2044 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x97, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x97, 4) | inferred |
| 54 | 0x6b2048 | if ((register, 0x4000, 1)) goto (ram, 0x6b209c, 1) |  | (ram, 0x6b209c, 1), (register, 0x4000, 1) | inferred |
| 55 | 0x6b204c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | inferred |
| 56 | 0x6b2054 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 57 | 0x6b2064 | (ram, 0x324dc0, 8)((unique, 0x23700, 8), (const, 0x7, 4), (register, 0x4010, 8), (const, 0x40000000, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (unique, 0x23700, 8), (const, 0x7, 4), (registe... | inferred |
| 58 | 0x6b2064 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xaf, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xaf, 4) | inferred |
| 59 | 0x6b2064 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xaf, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xaf, 4) | inferred |
| 60 | 0x6b206c | (ram, 0x32b7f0, 8)((unique, 0x1000018a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000018a, 8) | inferred |
| 61 | 0x6b206c | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xb2, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xb2, 4) | inferred |
| 62 | 0x6b206c | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xb2, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xb2, 4) | inferred |
| 63 | 0x6b206c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xb2, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xb2, 4) | inferred |
| 64 | 0x6b206c | (unique, 0x1000018a, 8) = cast((register, 0x8, 8)) | (unique, 0x1000018a, 8) | (register, 0x8, 8) | inferred |
| 65 | 0x6b2070 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | inferred |
| 66 | 0x6b2088 | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (unique, 0x1000019a, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 67 | 0x6b2088 | (stack, 0xfffffffffffffe60, 8) = indirect((unique, 0x10000182, 8), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe60, 8) | (unique, 0x10000182, 8), (const, 0xc2, 4) | inferred |
| 68 | 0x6b2088 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xc2, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xc2, 4) | inferred |
| 69 | 0x6b2088 | (unique, 0x10000182, 8) = copy((unique, 0x10000192, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000192, 8) | inferred |
| 70 | 0x6b2088 | (unique, 0x10000192, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000192, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x6b2088 | (unique, 0x1000019a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000019a, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x6b2090 | (ram, 0x330470, 8)((register, 0x8, 8)) |  | (ram, 0x330470, 8), (register, 0x8, 8) | inferred |
| 73 | 0x6b2090 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xc5, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xc5, 4) | inferred |
| 74 | 0x6b2090 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xc5, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xc5, 4) | inferred |
| 75 | 0x6b2094 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | inferred |
| 76 | 0x6b2098 | (ram, 0x31e3c0, 8)((unique, 0x100001a2, 8)) |  | (ram, 0x31e3c0, 8), (unique, 0x100001a2, 8) | inferred |
| 77 | 0x6b2098 | (stack, 0xfffffffffffffe60, 8) = indirect((stack, 0xfffffffffffffe60, 8), (const, 0xce, 4)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (const, 0xce, 4) | inferred |
| 78 | 0x6b2098 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xce, 4) | inferred |
| 79 | 0x6b2098 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001a2, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 80 | 0x6b209c | (register, 0x4040, 8) = int_sext((stack, 0xfffffffffffffea8, 4)) | (register, 0x4040, 8) | (stack, 0xfffffffffffffea8, 4) | inferred |
| 81 | 0x6b209c | (stack, 0xfffffffffffffe60, 8) = phi((stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)) | (stack, 0xfffffffffffffe60, 8) | (stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8) | inferred |
| 82 | 0x6b209c | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 83 | 0x6b20a0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 84 | 0x6b20a8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 85 | 0x6b20a8 | if ((unique, 0x2400, 1)) goto (ram, 0x6b2038, 1) |  | (ram, 0x6b2038, 1), (unique, 0x2400, 1) | inferred |
| 86 | 0x6b20c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1f9c\n0x6b1fe0"]
    BB1["Block 1\n0x6b1fe4\n0x6b1fe8"]
    BB2["Block 2\n0x6b1ff8\n0x6b2000"]
    BB3["Block 3\n0x6b1fec\n0x6b1ff4"]
    BB4["Block 4\n0x6b2004\n0x6b2018"]
    BB5["Block 5\n0x6b201c\n0x6b2034"]
    BB6["Block 6\n0x6b2038\n0x6b2048"]
    BB7["Block 7\n0x6b204c\n0x6b2098"]
    BB8["Block 8\n0x6b209c\n0x6b20a8"]
    BB9["Block 9\n0x6b20ac\n0x6b20c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b1f9c | 0x6b1fe0 | 0 | 2 |
| 1 | 0x6b1fe4 | 0x6b1fe8 | 1 | 2 |
| 2 | 0x6b1ff8 | 0x6b2000 | 2 | 1 |
| 3 | 0x6b1fec | 0x6b1ff4 | 1 | 1 |
| 4 | 0x6b2004 | 0x6b2018 | 2 | 2 |
| 5 | 0x6b201c | 0x6b2034 | 1 | 1 |
| 6 | 0x6b2038 | 0x6b2048 | 2 | 2 |
| 7 | 0x6b204c | 0x6b2098 | 1 | 1 |
| 8 | 0x6b209c | 0x6b20a8 | 2 | 2 |
| 9 | 0x6b20ac | 0x6b20c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1f9c\n0x6b1fe3"]
    BB1["Block 1\n0x6b1fe4\n0x6b1feb"]
    BB2["Block 2\n0x6b1fec\n0x6b1ff7"]
    BB3["Block 3\n0x6b1ff8\n0x6b2003"]
    BB4["Block 4\n0x6b2004\n0x6b201b"]
    BB5["Block 5\n0x6b201c\n0x6b2037"]
    BB6["Block 6\n0x6b2038\n0x6b204b"]
    BB7["Block 7\n0x6b204c\n0x6b209b"]
    BB8["Block 8\n0x6b209c\n0x6b20ab"]
    BB9["Block 9\n0x6b20ac\n0x6b20c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b1f9c | 0x6b1fe3 | 18 |
| 1 | 0x6b1fe4 | 0x6b1feb | 2 |
| 2 | 0x6b1fec | 0x6b1ff7 | 3 |
| 3 | 0x6b1ff8 | 0x6b2003 | 3 |
| 4 | 0x6b2004 | 0x6b201b | 6 |
| 5 | 0x6b201c | 0x6b2037 | 7 |
| 6 | 0x6b2038 | 0x6b204b | 5 |
| 7 | 0x6b204c | 0x6b209b | 20 |
| 8 | 0x6b209c | 0x6b20ab | 4 |
| 9 | 0x6b20ac | 0x6b20c7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOriginatorPed | CPed * |
| parameter | this | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329710, 8) |
| call_arg | callee: (ram, 0x331500, 8) |
| call_arg | callee: (ram, 0x32a210, 8) |
| call_arg | callee: (ram, 0x31e9b0, 8) |
| call_arg | callee: (ram, 0x327950, 8) |
| call_arg | callee: (ram, 0x3215e0, 8) |
| call_arg | callee: (ram, 0x31afb0, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x31e3c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayerGaveCommand_Gather["PlayerGaveCommand_Gather"]
    Empty_callee["Empty"]
    PlayerGaveCommand_Gather -->|"call"| Empty_callee
    BuildListFromGroup_NotInCar_NoLeader_callee["BuildListFromGroup_NotInCar_NoLeader"]
    PlayerGaveCommand_Gather -->|"call"| BuildListFromGroup_NotInCar_NoLeader_callee
    IsInACarOrEnteringOne_callee["IsInACarOrEnteringOne"]
    PlayerGaveCommand_Gather -->|"call"| IsInACarOrEnteringOne_callee
    GenerateGatherDestinations_AroundCar_callee["GenerateGatherDestinations_AroundCar"]
    PlayerGaveCommand_Gather -->|"call"| GenerateGatherDestinations_AroundCar_callee
    GenerateGatherDestinations_callee["GenerateGatherDestinations"]
    PlayerGaveCommand_Gather -->|"call"| GenerateGatherDestinations_callee
    DistributeDestinations_callee["DistributeDestinations"]
    PlayerGaveCommand_Gather -->|"call"| DistributeDestinations_callee
    ReturnDestinationForPed_callee["ReturnDestinationForPed"]
    PlayerGaveCommand_Gather -->|"call"| ReturnDestinationForPed_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    PlayerGaveCommand_Gather -->|"call"| CTaskSimpleGoToPoint_callee
    CTaskSimple_callee["CTaskSimple"]
    PlayerGaveCommand_Gather -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    PlayerGaveCommand_Gather -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    PlayerGaveCommand_Gather -->|"call"| _CTask_callee
    _CTaskSimpleGoTo_callee["~CTaskSimpleGoTo"]
    PlayerGaveCommand_Gather -->|"call"| _CTaskSimpleGoTo_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Empty` | `CPedList` | `0x329710` | `0x6b1fc8` | No | Yes | Empty |
| `BuildListFromGroup_NotInCar_NoLeader` | `CPedList` | `0x331500` | `0x6b1fd4` | No | Yes | BuildListFromGroup_NotInCar_NoLeader |
| `IsInACarOrEnteringOne` | `CPedIntelligence` | `0x32a210` | `0x6b1fdc` | No | Yes | IsInACarOrEnteringOne |
| `GenerateGatherDestinations_AroundCar` | `CFormation` | `0x31e9b0` | `0x6b1ff0` | No | Yes | GenerateGatherDestinations_AroundCar |
| `GenerateGatherDestinations` | `CFormation` | `0x327950` | `0x6b2000` | No | Yes | GenerateGatherDestinations |
| `DistributeDestinations` | `CFormation` | `0x3215e0` | `0x6b200c` | No | Yes | DistributeDestinations |
| `ReturnDestinationForPed` | `CFormation` | `0x31afb0` | `0x6b2044` | No | Yes | ReturnDestinationForPed |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x6b2064` | No | Yes | CTaskSimpleGoToPoint |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6b206c` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6b2088` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6b2090` | No | Yes | ~CTask |
| `~CTaskSimpleGoTo` | `CTaskSimpleGoTo` | `0x31e3c0` | `0x6b2098` | No | Yes | ~CTaskSimpleGoTo |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d700` | — | — | INDIRECTION | No | Yes |
| `0x8e52c8` | — | — | DATA | No | Yes |

## Class Context: `CPedGroup`

```mermaid
classDiagram
    class CPedGroup {
        CPed * m_lastPedRespondedTo
        bool8 m_followLeader
        CPedGroupMembership m_membership
        CPedGroupIntelligence m_intelligence
        int8 m_iGroupCreatedBy
        GetClosestGroupPed()
        Process()
        FindDistanceToFurthestMember()
        PlayerGaveCommand_Attack()
        FindDistanceToNearestMember()
    }
    note "No inheritance relations found"
```

