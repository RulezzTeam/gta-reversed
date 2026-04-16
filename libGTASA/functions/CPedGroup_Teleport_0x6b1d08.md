# Function: `Teleport`

> **Qualified Name:** `CPedGroup::Teleport`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b1d08` |
| **Signature** | `void Teleport(CPedGroup * this, CVector * vNewPos)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroup` |
| **Class** | `CPedGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x6b1d08` .. `0x6b1ed3` |

## Function Metadata

**Comment:**

PedGroup.cpp:3473
DWARF DIE: db6d64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Teleport(CPedGroup * this, CVector * vNewPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b1d08
 * Qualified namespace: CPedGroup
 * Class / struct (namespace): CPedGroup
 * Signature: void Teleport(CPedGroup * this, CVector * vNewPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputeTargetDoorToExit @ 0x3264a0 | CCarEnterExit
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * CALLEE: ProcessPed @ 0x323e00 | CTaskSimpleCarSetPedOut
 * CALLEE: ~CTaskSimpleCarSetPedOut @ 0x327450 | CTaskSimpleCarSetPedOut
 * CALLEE: PositionAnyPedOutOfCollision @ 0x31c500 | CPed
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 * TYPE: CVector * | CVector
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedOut
pack()
Structure CTaskSimpleCarSetPedOut {
   0  | /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedOut
pack()
Structure CTaskSimpleCarSetPedOut {
   0   CTaskSimple   16   super_CTaskSimple   ""
   16   CVehicle *   8   m_pTargetVehicle   ""
   24   int   4   m_iTargetDoor   ""
   28   bool   1   m_bSwitchOffEngine   ""
   29   bool   1   m_bWarpingOutOfCar   ""
   30   bool   1   m_bFallingOutOfCar   ""
   31   bool   1   m_bKnockedOffBike   ""
   32   uint8   1   m_nDoorFlagsToClear   ""
   33   uint8   1   m_nNumGettingInToClear   ""
}
Length: 40 Alignment: 8
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3473
   DWARF DIE: db6d64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Teleport(CPedGroup * this, CVector * vNewPos) */

void __thiscall CPedGroup::Teleport(CPedGroup *this,CVector *vNewPos)

{
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  CEventGroupEvent *pCVar4;
  CPedIntelligence *pCVar5;
  CPed *pCVar6;
  CVehicle *vehicle;
  long lVar7;
  CTaskSimpleCarSetPedOut CStack_78;
  
                    /* Unresolved local var: CPed * pLeader@[???]
                       Unresolved local var: int i@[???] */
                    /* Begin: inline CPed * GetLeader(CPedGroupMembership * this) */
  pCVar6 = (this->m_membership).m_pMembers[7];
  if ((pCVar6 != (CPed *)0x0) && (bVar1 = CPed::IsAlive(pCVar6), bVar1)) {
    (*(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xf])
              ((vNewPos->super_RwV3d).x,(vNewPos->super_RwV3d).y,(vNewPos->super_RwV3d).z,pCVar6,0);
  }
  pCVar4 = (this->m_intelligence).m_pCurrentEvent;
  if ((pCVar4 == (CEventGroupEvent *)0x0) ||
     (iVar2 = (*pCVar4->m_pEvent->_vptr_CEvent[2])(), iVar2 != 0x4d)) {
    if ((pCVar6 != (CPed *)0x0) && (((pCVar6->m_nPedFlags).field_0x1 & 1) == 0)) {
      lVar7 = 0;
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???] */
      do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: CPed * pFollower@[???] */
        pCVar6 = *(CPed **)((long)(this->m_membership).m_pMembers + lVar7);
        if ((((pCVar6 != (CPed *)0x0) && (((pCVar6->m_nPedFlags).field_0x1 & 1) != 0)) &&
            (pCVar6->CharCreatedBy != '\x02')) && (bVar1 = CPed::IsAlive(pCVar6), bVar1)) {
                    /* Begin: lexical_block_3_0_2
                       Unresolved local var: CTaskSimpleCarSetPedOut task@[???] */
          vehicle = pCVar6->m_pMyVehicle;
          iVar2 = CCarEnterExit::ComputeTargetDoorToExit(vehicle,pCVar6);
          CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut(&CStack_78,vehicle,iVar2,false);
          CStack_78.m_bWarpingOutOfCar = true;
          CTaskSimpleCarSetPedOut::ProcessPed(&CStack_78,pCVar6);
          CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut(&CStack_78);
        }
        lVar7 = lVar7 + 8;
      } while (lVar7 != 0x38);
    }
    lVar7 = 0;
    do {
                    /* Begin: lexical_block_4
                       Unresolved local var: CPed * pFollower@[???]
                       Begin: inline CPed * GetMember(CPedGroupMembership * this, int i) */
      pCVar6 = *(CPed **)((long)(this->m_membership).m_pMembers + lVar7);
      if ((pCVar6 != (CPed *)0x0) && (bVar1 = CPed::IsAlive(pCVar6), bVar1)) {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: CVector2D vOffset2D@[???]
                       Unresolved local var: CVector vNewFollowerPos@[???] */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        (*(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xf])
                  (*(float *)((long)&CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[0].x
                             + lVar7) + (vNewPos->super_RwV3d).x,
                   *(float *)((long)&CTaskComplexFollowLeaderInFormation::ms_offsets.m_offsets[0].y
                             + lVar7) + (vNewPos->super_RwV3d).y,(vNewPos->super_RwV3d).z + 0.0,
                   pCVar6,0);
        CPed::PositionAnyPedOutOfCollision(pCVar6);
        pCVar5 = pCVar6->m_pPedIntelligence;
                    /* Begin: inline CTask * GetTaskEventResponse(CPedIntelligence * this)
                       Unresolved local var: CTask * p@[???]
                       Begin: inline CTask * GetTask(CTaskManager * this, int iTaskPriority) */
        pCVar3 = (pCVar5->m_taskManager).m_tasks[0];
        if (pCVar3 == (CTask *)0x0) {
                    /* Begin: inline CTask * GetTask(CTaskManager * this, int iTaskPriority) */
                    /* Begin: inline CTask * GetTask(CTaskManager * this, int iTaskPriority) */
          if (((pCVar5->m_taskManager).m_tasks[1] == (CTask *)0x0) &&
             ((pCVar5->m_taskManager).m_tasks[2] == (CTask *)0x0)) goto LAB_006b1ea8;
                    /* Begin: inline CTask * GetTaskEventResponse(CPedIntelligence * this)
                       Unresolved local var: CTask * p@[???]
                       Begin: inline CTask * GetTask(CTaskManager * this, int iTaskPriority) */
          pCVar3 = (pCVar5->m_taskManager).m_tasks[1];
          if (pCVar3 == (CTask *)0x0) {
            pCVar3 = (pCVar5->m_taskManager).m_tasks[2];
          }
        }
        (*pCVar3->_vptr_CTask[7])(pCVar3,pCVar6,0,0);
      }
LAB_006b1ea8:
      lVar7 = lVar7 + 8;
    } while (lVar7 != 0x38);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b1d2c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6b1d2c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b1d2c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b1d2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000270, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6b1d34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6b1d34` | **CBRANCH** | `` | `(ram, 0x6b1d60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6b1d3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x40a8, 8)` | Direct function call |
| 7 | `0x6b1d3c` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6b1d40` | **CBRANCH** | `` | `(ram, 0x6b1d60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6b1d44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8)` | Load value from memory address |
| 10 | `0x6b1d44` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6b1d44` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b1d44` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b1d44` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b1d48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 15 | `0x6b1d48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x6b1d48` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6b1d48` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6b1d48` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6b1d48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b1d4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6b1d4c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6b1d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6b1d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6b1d54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6b1d5c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), ...` | Indirect (virtual/computed) function call |
| 26 | `0x6b1d5c` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6b1d60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6b1d60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x6b1d60` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b1d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6b1d64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x6b1d64` | **CBRANCH** | `` | `(ram, 0x6b1d80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6b1d68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6b1d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6b1d6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 36 | `0x6b1d6c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6b1d70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6b1d70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6b1d74` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x6b1d74` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6b1d78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4d, 4)` | Integer inequality comparison (!=) |
| 42 | `0x6b1d7c` | **CBRANCH** | `` | `(ram, 0x6b1eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6b1d80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x6b1d80` | **CBRANCH** | `` | `(ram, 0x6b1e08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6b1d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6b1d84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x6b1d84` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6b1d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000130, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6b1d88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 50 | `0x6b1d88` | **CBRANCH** | `` | `(ram, 0x6b1e08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6b1d88` | **INT_AND** | `(unique, 0x100000a8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x6b1d8c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x6b1d98` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x6b1d98` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6b1d98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6b1d98` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6b1d98` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000150, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6b1d98` | **INT_ADD** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d8, 8), (register, 0x40b8, 8)` | Integer addition |
| 59 | `0x6b1d98` | **CAST** | `(unique, 0x100003d8, 8)` | `(unique, 0x100002c0, 8)` | Type cast without changing bit representation |
| 60 | `0x6b1d98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003e0, 8)` | Type cast without changing bit representation |
| 61 | `0x6b1d9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x6b1d9c` | **CBRANCH** | `` | `(ram, 0x6b1dfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6b1da0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x6b1da0` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6b1da0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000160, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6b1da4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x6b1da4` | **CBRANCH** | `` | `(ram, 0x6b1dfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6b1da4` | **INT_AND** | `(unique, 0x100000a9, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 69 | `0x6b1da8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x6b1da8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6b1dac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 72 | `0x6b1db0` | **CBRANCH** | `` | `(ram, 0x6b1dfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6b1db8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x40a8, 8)` | Direct function call |
| 74 | `0x6b1db8` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6b1dbc` | **CBRANCH** | `` | `(ram, 0x6b1dfc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6b1dc0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6b1dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6b1dcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x40b0, 8), (register, 0x40a8, 8)` | Direct function call |
| 79 | `0x6b1dcc` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6b1dd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6b1de0` | **CALL** | `` | `(ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (reg...` | Direct function call |
| 82 | `0x6b1de0` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6b1de4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6b1dec` | **COPY** | `(stack, 0xffffffffffffffa5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 85 | `0x6b1df0` | **CALL** | `` | `(ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)` | Direct function call |
| 86 | `0x6b1df0` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6b1df4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6b1df8` | **CALL** | `` | `(ram, 0x327450, 8), (unique, 0x23700, 8)` | Direct function call |
| 89 | `0x6b1df8` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6b1dfc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 91 | `0x6b1dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6b1e00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x38, 8)` | Integer inequality comparison (!=) |
| 93 | `0x6b1e04` | **CBRANCH** | `` | `(ram, 0x6b1d98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6b1e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6b1e10` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x6b1e1c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x6b1e1c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6b1e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6b1e1c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6b1e1c` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100001a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6b1e1c` | **INT_ADD** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (register, 0x40a8, 8)` | Integer addition |
| 102 | `0x6b1e1c` | **CAST** | `(unique, 0x100003e8, 8)` | `(unique, 0x100002e0, 8)` | Type cast without changing bit representation |
| 103 | `0x6b1e1c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003f0, 8)` | Type cast without changing bit representation |
| 104 | `0x6b1e20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x6b1e20` | **CBRANCH** | `` | `(ram, 0x6b1ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6b1e28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x40a0, 8)` | Direct function call |
| 107 | `0x6b1e28` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6b1e2c` | **CBRANCH** | `` | `(ram, 0x6b1ea8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6b1e30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8)` | Load value from memory address |
| 110 | `0x6b1e30` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6b1e30` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6b1e30` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6b1e30` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6b1e34` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6b1e34` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6b1e34` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6b1e34` | **INT_ADD** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (register, 0x40a8, 8)` | Integer addition |
| 118 | `0x6b1e34` | **CAST** | `(unique, 0x100003f8, 8)` | `(unique, 0x100002f8, 8)` | Type cast without changing bit representation |
| 119 | `0x6b1e34` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000400, 8)` | Type cast without changing bit representation |
| 120 | `0x6b1e38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 121 | `0x6b1e38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 122 | `0x6b1e38` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0xd9f594, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6b1e38` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6b1e38` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000260, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6b1e38` | **INT_ADD** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (register, 0x40a8, 8)` | Integer addition |
| 126 | `0x6b1e38` | **CAST** | `(unique, 0x10000408, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 127 | `0x6b1e38` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000410, 8)` | Type cast without changing bit representation |
| 128 | `0x6b1e3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 129 | `0x6b1e3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 130 | `0x6b1e3c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6b1e3c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6b1e3c` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6b1e3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6b1e40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x6b1e40` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6b1e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6b1e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x6b1e44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6b1e4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 140 | `0x6b1e50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 141 | `0x6b1e54` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 142 | `0x6b1e5c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), ...` | Indirect (virtual/computed) function call |
| 143 | `0x6b1e5c` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6b1e64` | **CALL** | `` | `(ram, 0x31c500, 8), (register, 0x40a0, 8)` | Direct function call |
| 145 | `0x6b1e64` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6b1e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x6b1e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6b1e6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 149 | `0x6b1e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6b1e6c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6b1e70` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 152 | `0x6b1e70` | **CBRANCH** | `` | `(ram, 0x6b1e90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 153 | `0x6b1e74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x6b1e74` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6b1e74` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6b1e74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000338, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x6b1e78` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 158 | `0x6b1e78` | **CBRANCH** | `` | `(ram, 0x6b1e84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6b1e7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x6b1e7c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6b1e7c` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6b1e7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000348, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6b1e80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 164 | `0x6b1e80` | **CBRANCH** | `` | `(ram, 0x6b1ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6b1e84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x6b1e84` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6b1e84` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6b1e84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000358, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x6b1e88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 170 | `0x6b1e88` | **CBRANCH** | `` | `(ram, 0x6b1e90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6b1e8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x6b1e8c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6b1e8c` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6b1e8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000368, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x6b1e90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 176 | `0x6b1e90` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6b1e90` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6b1ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x6b1ea0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x6b1ea4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8), ...` | Indirect (virtual/computed) function call |
| 181 | `0x6b1ea4` | **INDIRECT** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6b1ea8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 183 | `0x6b1ea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa5, 1)` | `(stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6b1eac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x38, 8)` | Integer inequality comparison (!=) |
| 185 | `0x6b1eb0` | **CBRANCH** | `` | `(ram, 0x6b1e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x6b1ed0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4040, 8) | ? | — | 316 | 1819 | 1503 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 79 | 1782 | 1703 |
| vNewPos | (register, 0x4008, 8) | ? | — | 1775 | 1808 | 33 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 345 | 1821 | 1476 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 318 | 805 | 487 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 330 | 805 | 475 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 334 | 805 | 471 |
| iVar2 | (register, 0x4000, 4) | ? | — | 90 | 96 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 163 | 176 | 13 |
| bVar1 | (register, 0x4000, 1) | ? | — | 44 | 49 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 152 | 157 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 244 | 249 | 5 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1535 | 1554 | 19 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1535 | 1554 | 19 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1536 | 1554 | 18 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1537 | 1554 | 17 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1537 | 1553 | 16 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1549 | 1553 | 4 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1538 | 1550 | 12 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1538 | 1547 | 9 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1539 | 1540 | 1 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1540 | 1540 | 0 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 187 | 1541 | 1354 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1541 | 1542 | 1 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1542 | 1547 | 5 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1547 | 1550 | 3 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1549 | 1552 | 3 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1543 | 1552 | 9 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1543 | 1548 | 5 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1544 | 1545 | 1 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1545 | 1548 | 3 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1546 | 1548 | 2 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | ? | — | 1548 | 1552 | 4 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 202 | 934 | 732 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 349 | 926 | 577 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 349 | 1845 | 1496 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 221 | 926 | 705 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 202 | 1835 | 1633 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 112 | 934 | 822 |
| vehicle | (register, 0x40b0, 8) | ? | — | 159 | 176 | 17 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 239 | 1810 | 1571 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 38 | 1784 | 1746 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 125 | 1793 | 1668 |
| this | (register, 0x4000, 8) | ? | — | 1772 | 1799 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vNewPos | CVector * | 1 |
| this | CPedGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | 0x6b1e90 | PTRSUB@0x6b1e90, CALLIND@0x6b1ea4 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | 0x6b1d60 | INDIRECT@0x6b1d74, MULTIEQUAL@0x6b1d80 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | 0x6b1d80 | MULTIEQUAL@0x6b1d98, MULTIEQUAL@0x6b1e08, MULTIEQUAL@0x6b1e08 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | 0x6b1d98 | INDIRECT@0x6b1db8, MULTIEQUAL@0x6b1dfc, MULTIEQUAL@0x6b1dfc, MULTIEQUAL@0x6b1dfc |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | 0x6b1dfc | MULTIEQUAL@0x6b1d98, MULTIEQUAL@0x6b1e08 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | 0x6b1e08 | MULTIEQUAL@0x6b1e1c |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | 0x6b1e1c | INDIRECT@0x6b1e28, MULTIEQUAL@0x6b1ea8 |
| CStack_78 | (stack, 0xffffffffffffffa5, 1) | 0x6b1ea8 | MULTIEQUAL@0x6b1e1c |
| lVar7 | (register, 0x40a8, 8) | 0x6b1e1c | INT_ADD@0x6b1e1c, INT_ADD@0x6b1e34, INT_ADD@0x6b1e38, INT_ADD@0x6b1ea8 |
| lVar7 | (register, 0x40b8, 8) | 0x6b1d98 | INT_ADD@0x6b1d98, INT_ADD@0x6b1dfc |

### SSA Def-Use Graph

Nodes: 44 | Edges: 137

## Decompiler AST

Nodes: 400 | Edges: 399

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b1d08 | — |
| block_1 | BlockNode | B1 | 0x6b1d38 | — |
| block_2 | BlockNode | B2 | 0x6b1d44 | — |
| block_3 | BlockNode | B3 | 0x6b1d60 | — |
| block_4 | BlockNode | B4 | 0x6b1d68 | — |
| block_5 | BlockNode | B5 | 0x6b1d80 | — |
| block_6 | BlockNode | B6 | 0x6b1d84 | — |
| block_7 | BlockNode | B7 | 0x6b1d8c | — |
| block_8 | BlockNode | B8 | 0x6b1d98 | — |
| block_9 | BlockNode | B9 | 0x6b1da0 | — |
| block_10 | BlockNode | B10 | 0x6b1da8 | — |
| block_11 | BlockNode | B11 | 0x6b1db4 | — |
| block_12 | BlockNode | B12 | 0x6b1dc0 | — |
| block_13 | BlockNode | B13 | 0x6b1dfc | — |
| block_14 | BlockNode | B14 | 0x6b1e08 | — |
| block_15 | BlockNode | B15 | 0x6b1e1c | — |
| block_16 | BlockNode | B16 | 0x6b1e24 | — |
| block_17 | BlockNode | B17 | 0x6b1e30 | — |
| block_18 | BlockNode | B18 | 0x6b1e74 | — |
| block_19 | BlockNode | B19 | 0x6b1e7c | — |
| block_20 | BlockNode | B20 | 0x6b1e84 | — |
| block_21 | BlockNode | B21 | 0x6b1e8c | — |
| block_22 | BlockNode | B22 | 0x6b1e90 | — |
| block_23 | BlockNode | B23 | 0x6b1ea8 | — |
| block_24 | BlockNode | B24 | 0x6b1eb4 | — |
| stmt_0 | StmtNode | load | 0x6b1d2c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b1d2c | 1 |
| expr_3 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b1d2c | 2 |
| expr_5 | ExprNode | (unique, 0x10000270, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b1d2c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000270, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b1d34 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6b1d34 | 5 |
| expr_11 | ExprNode | None (ram, 0x6b1d60, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6b1d3c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b1d3c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6b1d40 | 8 |
| expr_17 | ExprNode | None (ram, 0x6b1d60, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | load | 0x6b1d44 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b1d44 | 10 |
| expr_21 | ExprNode | (unique, 0x100000e0, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b1d44 | 11 |
| expr_23 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b1d44 | 12 |
| expr_25 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b1d44 | 13 |
| expr_27 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x10000388, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6b1d48 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6b1d48 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b1d48 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b1d48 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b1d48 | 18 |
| expr_37 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b1d48 | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000f0, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6b1d4c | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b1d4c | 21 |
| expr_43 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b1d4c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6b1d54 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b1d54 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6b1d5c | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re... | — | — |
| stmt_52 | StmtNode | assignment | 0x6b1d5c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x4d, 4) | — | — |
| stmt_54 | StmtNode | load | 0x6b1d60 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b1d60 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x6b1d60 | 29 |
| expr_59 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b1d60 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6b1d64 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6b1d64 | 32 |
| expr_65 | ExprNode | None (ram, 0x6b1d80, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6b1d68 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b1d68 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6b1d6c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b1d6c | 36 |
| expr_73 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6b1d70 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b1d70 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6b1d74 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b1d74 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x5a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b1d78 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4d, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6b1d7c | 42 |
| expr_85 | ExprNode | None (ram, 0x6b1eb4, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b1d80 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6b1d80 | 44 |
| expr_89 | ExprNode | None (ram, 0x6b1e08, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6b1d80 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | load | 0x6b1d84 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b1d84 | 47 |
| expr_95 | ExprNode | (unique, 0x10000130, 8) (register, 0x40a8, 8), (const, 0x584, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b1d84 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000130, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b1d88 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a8, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x6b1d88 | 50 |
| expr_101 | ExprNode | None (ram, 0x6b1e08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b1d88 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a8, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b1d8c | 52 |
| expr_105 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6b1d98 | 53 |
| expr_107 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b1d98 | 54 |
| expr_109 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b1d98 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x6b1d98 | 56 |
| expr_113 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6b1d98 | 57 |
| expr_115 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000150, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6b1d98 | 58 |
| expr_117 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100003d8, 8), (register, 0x40b8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6b1d98 | 59 |
| expr_119 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100002c0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6b1d98 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003e0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6b1d9c | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6b1d9c | 62 |
| expr_125 | ExprNode | None (ram, 0x6b1dfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6b1da0 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6b1da0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000160, 8) (register, 0x40a8, 8), (const, 0x584, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b1da0 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000160, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6b1da4 | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a9, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x6b1da4 | 67 |
| expr_135 | ExprNode | None (ram, 0x6b1dfc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6b1da4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6b1da8 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6b1da8 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x548, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6b1dac | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x6b1db0 | 72 |
| expr_145 | ExprNode | None (ram, 0x6b1dfc, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | call | 0x6b1db8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x40a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b1db8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x98, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6b1dbc | 75 |
| expr_151 | ExprNode | None (ram, 0x6b1dfc, 1), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6b1dc0 | 76 |
| expr_153 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b1dc0 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x708, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6b1dcc | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x3264a0, 8), (register, 0x40b0, 8), (register, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x6b1dcc | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0xa3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b1dd4 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_162 | StmtNode | call | 0x6b1de0 | 81 |
| expr_163 | ExprNode | None (ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (regist... | — | — |
| stmt_164 | StmtNode | assignment | 0x6b1de0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0xb0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b1de4 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b1dec | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa5, 1) (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | call | 0x6b1df0 | 85 |
| expr_171 | ExprNode | None (ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b1df0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0xbd, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b1df4 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_176 | StmtNode | call | 0x6b1df8 | 88 |
| expr_177 | ExprNode | None (ram, 0x327450, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6b1df8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0xc6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6b1dfc | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6b1dfc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x6b1e00 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x38, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x6b1e04 | 93 |
| expr_187 | ExprNode | None (ram, 0x6b1d98, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b1e08 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x6b1e10 | 95 |
| expr_191 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6b1e1c | 96 |
| expr_193 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b1e1c | 97 |
| expr_195 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b1e1c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x6b1e1c | 99 |
| expr_199 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b1e1c | 100 |
| expr_201 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100001a8, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b1e1c | 101 |
| expr_203 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (register, 0x40a8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b1e1c | 102 |
| expr_205 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100002e0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b1e1c | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003f0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6b1e20 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x6b1e20 | 105 |
| expr_211 | ExprNode | None (ram, 0x6b1ea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | call | 0x6b1e28 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x40a0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6b1e28 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0xf4, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6b1e2c | 108 |
| expr_217 | ExprNode | None (ram, 0x6b1ea8, 1), (register, 0x4000, 1) | — | — |
| stmt_218 | StmtNode | load | 0x6b1e30 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003c0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b1e30 | 110 |
| expr_221 | ExprNode | (unique, 0x100001b8, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b1e30 | 111 |
| expr_223 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b1e30 | 112 |
| expr_225 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b1e30 | 113 |
| expr_227 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b1e34 | 114 |
| expr_229 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xd9f594, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b1e34 | 115 |
| expr_231 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b1e34 | 116 |
| expr_233 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6b1e34 | 117 |
| expr_235 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100003f8, 8), (register, 0x40a8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b1e34 | 118 |
| expr_237 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x100002f8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6b1e34 | 119 |
| expr_239 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000400, 8) | — | — |
| stmt_240 | StmtNode | load | 0x6b1e38 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_242 | StmtNode | load | 0x6b1e38 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6b1e38 | 122 |
| expr_245 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0xd9f594, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6b1e38 | 123 |
| expr_247 | ExprNode | (unique, 0x10000260, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6b1e38 | 124 |
| expr_249 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000260, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b1e38 | 125 |
| expr_251 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000408, 8), (register, 0x40a8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6b1e38 | 126 |
| expr_253 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000310, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b1e38 | 127 |
| expr_255 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000410, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6b1e3c | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000320, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6b1e3c | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b1e3c | 130 |
| expr_261 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b1e3c | 131 |
| expr_263 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b1e3c | 132 |
| expr_265 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b1e3c | 133 |
| expr_267 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e0, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6b1e40 | 134 |
| expr_269 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6b1e40 | 135 |
| expr_271 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b1e40 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f0, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6b1e44 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b1e44 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b1e4c | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b1e50 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b1e54 | 141 |
| expr_283 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | call | 0x6b1e5c | 142 |
| expr_285 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re... | — | — |
| stmt_286 | StmtNode | assignment | 0x6b1e5c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x137, 4) | — | — |
| stmt_288 | StmtNode | call | 0x6b1e64 | 144 |
| expr_289 | ExprNode | None (ram, 0x31c500, 8), (register, 0x40a0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b1e64 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x13a, 4) | — | — |
| stmt_292 | StmtNode | load | 0x6b1e68 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6b1e68 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x538, 8) | — | — |
| stmt_296 | StmtNode | load | 0x6b1e6c | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b1e6c | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b1e6c | 150 |
| expr_301 | ExprNode | (unique, 0x10000210, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b1e70 | 151 |
| expr_303 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x6b1e70 | 152 |
| expr_305 | ExprNode | None (ram, 0x6b1e90, 1), (unique, 0x31400, 1) | — | — |
| stmt_306 | StmtNode | load | 0x6b1e74 | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b1e74 | 154 |
| expr_309 | ExprNode | (unique, 0x10000218, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b1e74 | 155 |
| expr_311 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b1e74 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000338, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6b1e78 | 157 |
| expr_315 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6b1e78 | 158 |
| expr_317 | ExprNode | None (ram, 0x6b1e84, 1), (unique, 0x31400, 1) | — | — |
| stmt_318 | StmtNode | load | 0x6b1e7c | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b1e7c | 160 |
| expr_321 | ExprNode | (unique, 0x10000228, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b1e7c | 161 |
| expr_323 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b1e7c | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000348, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b1e80 | 163 |
| expr_327 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x6b1e80 | 164 |
| expr_329 | ExprNode | None (ram, 0x6b1ea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_330 | StmtNode | load | 0x6b1e84 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6b1e84 | 166 |
| expr_333 | ExprNode | (unique, 0x10000238, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b1e84 | 167 |
| expr_335 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b1e84 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000358, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b1e88 | 169 |
| expr_339 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x6b1e88 | 170 |
| expr_341 | ExprNode | None (ram, 0x6b1e90, 1), (unique, 0x31400, 1) | — | — |
| stmt_342 | StmtNode | load | 0x6b1e8c | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b1e8c | 172 |
| expr_345 | ExprNode | (unique, 0x10000248, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b1e8c | 173 |
| expr_347 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b1e8c | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000368, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | load | 0x6b1e90 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b1e90 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_354 | StmtNode | assignment | 0x6b1e90 | 177 |
| expr_355 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | load | 0x6b1ea0 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b1ea0 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | call | 0x6b1ea4 | 180 |
| expr_361 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co... | — | — |
| stmt_362 | StmtNode | assignment | 0x6b1ea4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (const, 0x159, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6b1ea8 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b1ea8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffa5, 1) (stack, 0xffffffffffffffa5, 1), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x6b1eac | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x38, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x6b1eb0 | 185 |
| expr_371 | ExprNode | None (ram, 0x6b1e1c, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | return | 0x6b1ed0 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b1d2c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6b1d2c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6b1d2c | (unique, 0x10000270, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0x10000270, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6b1d2c | (unique, 0xc200, 8) = ptradd((unique, 0x10000270, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000270, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6b1d34 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6b1d34 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1d60, 1) |  | (ram, 0x6b1d60, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6b1d3c | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x40a8, 8) | inferred |
| 7 | 0x6b1d3c | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x2c, 4) | inferred |
| 8 | 0x6b1d40 | if ((register, 0x4000, 1)) goto (ram, 0x6b1d60, 1) |  | (ram, 0x6b1d60, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x6b1d44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003b8, 8) | exact |
| 10 | 0x6b1d44 | (unique, 0x100000e0, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6b1d44 | (unique, 0x10000280, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6b1d44 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6b1d44 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6b1d48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 15 | 0x6b1d48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x6b1d48 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6b1d48 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6b1d48 | (unique, 0x10000288, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6b1d48 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000f0, 8), (const, 0x4, 8) | inferred |
| 20 | 0x6b1d4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6b1d4c | (unique, 0x10000100, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6b1d4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6b1d54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6b1d54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6b1d5c | (register, 0x4040, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x40a8, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4)... | inferred |
| 26 | 0x6b1d5c | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x4d, 4) | inferred |
| 27 | 0x6b1d60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6b1d60 | (stack, 0xffffffffffffffa5, 1) = phi((stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (st... | inferred |
| 29 | 0x6b1d60 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 30 | 0x6b1d60 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6b1d64 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6b1d64 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1d80, 1) |  | (ram, 0x6b1d80, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x6b1d68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6b1d68 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 35 | 0x6b1d6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 36 | 0x6b1d6c | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6b1d70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6b1d70 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6b1d74 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 40 | 0x6b1d74 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x5a, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x5a, 4) | inferred |
| 41 | 0x6b1d78 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4d, 4) | inferred |
| 42 | 0x6b1d7c | if ((register, 0x108, 1)) goto (ram, 0x6b1eb4, 1) |  | (ram, 0x6b1eb4, 1), (register, 0x108, 1) | inferred |
| 43 | 0x6b1d80 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6b1d80 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1e08, 1) |  | (ram, 0x6b1e08, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x6b1d80 | (stack, 0xffffffffffffffa5, 1) = phi((stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1) | inferred |
| 46 | 0x6b1d84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x6b1d84 | (unique, 0x10000130, 8) = ptrsub((register, 0x40a8, 8), (const, 0x584, 8)) | (unique, 0x10000130, 8) | (register, 0x40a8, 8), (const, 0x584, 8) | inferred |
| 48 | 0x6b1d84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000130, 8), (const, 0x1, 8) | inferred |
| 49 | 0x6b1d88 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a8, 1), (const, 0x0, 1) | inferred |
| 50 | 0x6b1d88 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b1e08, 1) |  | (ram, 0x6b1e08, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x6b1d88 | (unique, 0x100000a8, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000a8, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 52 | 0x6b1d8c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x6b1d98 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x6b1d98 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x6b1d98 | (stack, 0xffffffffffffffa5, 1) = phi((stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1) | inferred |
| 56 | 0x6b1d98 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6b1d98 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x8, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000150, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6b1d98 | (unique, 0x100003e0, 8) = (unique, 0x100003d8, 8) + (register, 0x40b8, 8) | (unique, 0x100003e0, 8) | (unique, 0x100003d8, 8), (register, 0x40b8, 8) | exact |
| 59 | 0x6b1d98 | (unique, 0x100003d8, 8) = cast((unique, 0x100002c0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100002c0, 8) | inferred |
| 60 | 0x6b1d98 | (unique, 0xe300, 8) = cast((unique, 0x100003e0, 8)) | (unique, 0xe300, 8) | (unique, 0x100003e0, 8) | inferred |
| 61 | 0x6b1d9c | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6b1d9c | if ((unique, 0x31600, 1)) goto (ram, 0x6b1dfc, 1) |  | (ram, 0x6b1dfc, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x6b1da0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x6b1da0 | (unique, 0x10000160, 8) = ptrsub((register, 0x40a8, 8), (const, 0x584, 8)) | (unique, 0x10000160, 8) | (register, 0x40a8, 8), (const, 0x584, 8) | inferred |
| 65 | 0x6b1da0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000160, 8), (const, 0x1, 8) | inferred |
| 66 | 0x6b1da4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a9, 1), (const, 0x0, 1) | inferred |
| 67 | 0x6b1da4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6b1dfc, 1) |  | (ram, 0x6b1dfc, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x6b1da4 | (unique, 0x100000a9, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000a9, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 69 | 0x6b1da8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x6b1da8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x548, 8) | inferred |
| 71 | 0x6b1dac | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 72 | 0x6b1db0 | if ((register, 0x108, 1)) goto (ram, 0x6b1dfc, 1) |  | (ram, 0x6b1dfc, 1), (register, 0x108, 1) | inferred |
| 73 | 0x6b1db8 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x40a8, 8) | inferred |
| 74 | 0x6b1db8 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x98, 4) | inferred |
| 75 | 0x6b1dbc | if ((register, 0x4000, 1)) goto (ram, 0x6b1dfc, 1) |  | (ram, 0x6b1dfc, 1), (register, 0x4000, 1) | inferred |
| 76 | 0x6b1dc0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6b1dc0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x708, 8) | inferred |
| 78 | 0x6b1dcc | (register, 0x4000, 4) = (ram, 0x3264a0, 8)((register, 0x40b0, 8), (register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x3264a0, 8), (register, 0x40b0, 8), (register, 0x40a8, 8) | inferred |
| 79 | 0x6b1dcc | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0xa3, 4) | inferred |
| 80 | 0x6b1dd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 81 | 0x6b1de0 | (ram, 0x321de0, 8)((unique, 0x23700, 8), (register, 0x40b0, 8), (register, 0x4000, 4), (const, 0x0, 1)) |  | (ram, 0x321de0, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (r... | inferred |
| 82 | 0x6b1de0 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0xb0, 4) | inferred |
| 83 | 0x6b1de4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 84 | 0x6b1dec | (stack, 0xffffffffffffffa5, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffffa5, 1) | (const, 0x1, 1) | inferred |
| 85 | 0x6b1df0 | (ram, 0x323e00, 8)((unique, 0x23700, 8), (register, 0x40a8, 8)) |  | (ram, 0x323e00, 8), (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 86 | 0x6b1df0 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0xbd, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0xbd, 4) | inferred |
| 87 | 0x6b1df4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 88 | 0x6b1df8 | (ram, 0x327450, 8)((unique, 0x23700, 8)) |  | (ram, 0x327450, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x6b1df8 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0xc6, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0xc6, 4) | inferred |
| 90 | 0x6b1dfc | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | exact |
| 91 | 0x6b1dfc | (stack, 0xffffffffffffffa5, 1) = phi((stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (st... | inferred |
| 92 | 0x6b1e00 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x38, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x38, 8) | inferred |
| 93 | 0x6b1e04 | if ((register, 0x108, 1)) goto (ram, 0x6b1d98, 1) |  | (ram, 0x6b1d98, 1), (register, 0x108, 1) | inferred |
| 94 | 0x6b1e08 | (stack, 0xffffffffffffffa5, 1) = phi((stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (st... | inferred |
| 95 | 0x6b1e10 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x6b1e1c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x6b1e1c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x6b1e1c | (stack, 0xffffffffffffffa5, 1) = phi((stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1) | inferred |
| 99 | 0x6b1e1c | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 100 | 0x6b1e1c | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x8, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100001a8, 8), (const, 0x8, 8) | inferred |
| 101 | 0x6b1e1c | (unique, 0x100003f0, 8) = (unique, 0x100003e8, 8) + (register, 0x40a8, 8) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (register, 0x40a8, 8) | exact |
| 102 | 0x6b1e1c | (unique, 0x100003e8, 8) = cast((unique, 0x100002e0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100002e0, 8) | inferred |
| 103 | 0x6b1e1c | (unique, 0xe300, 8) = cast((unique, 0x100003f0, 8)) | (unique, 0xe300, 8) | (unique, 0x100003f0, 8) | inferred |
| 104 | 0x6b1e20 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6b1e20 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1ea8, 1) |  | (ram, 0x6b1ea8, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x6b1e28 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x40a0, 8) | inferred |
| 107 | 0x6b1e28 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0xf4, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0xf4, 4) | inferred |
| 108 | 0x6b1e2c | if ((register, 0x4000, 1)) goto (ram, 0x6b1ea8, 1) |  | (ram, 0x6b1ea8, 1), (register, 0x4000, 1) | inferred |
| 109 | 0x6b1e30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003c0, 8) | exact |
| 110 | 0x6b1e30 | (unique, 0x100001b8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6b1e30 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6b1e30 | (unique, 0x10000390, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6b1e30 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6b1e34 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 115 | 0x6b1e34 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6b1e34 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6b1e34 | (unique, 0x10000400, 8) = (unique, 0x100003f8, 8) + (register, 0x40a8, 8) | (unique, 0x10000400, 8) | (unique, 0x100003f8, 8), (register, 0x40a8, 8) | exact |
| 118 | 0x6b1e34 | (unique, 0x100003f8, 8) = cast((unique, 0x100002f8, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100002f8, 8) | inferred |
| 119 | 0x6b1e34 | (unique, 0x24100, 8) = cast((unique, 0x10000400, 8)) | (unique, 0x24100, 8) | (unique, 0x10000400, 8) | inferred |
| 120 | 0x6b1e38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 121 | 0x6b1e38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 122 | 0x6b1e38 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f594, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0xd9f594, 8) | inferred |
| 123 | 0x6b1e38 | (unique, 0x10000260, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6b1e38 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x4, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000260, 8), (const, 0x4, 8) | inferred |
| 125 | 0x6b1e38 | (unique, 0x10000410, 8) = (unique, 0x10000408, 8) + (register, 0x40a8, 8) | (unique, 0x10000410, 8) | (unique, 0x10000408, 8), (register, 0x40a8, 8) | exact |
| 126 | 0x6b1e38 | (unique, 0x10000408, 8) = cast((unique, 0x10000310, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000310, 8) | inferred |
| 127 | 0x6b1e38 | (unique, 0x1a2300, 8) = cast((unique, 0x10000410, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000410, 8) | inferred |
| 128 | 0x6b1e3c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000320, 8) | exact |
| 129 | 0x6b1e3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 130 | 0x6b1e3c | (unique, 0x100001d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6b1e3c | (unique, 0x100001e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6b1e3c | (unique, 0x10000320, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6b1e3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e0, 8), (const, 0x4, 8) | inferred |
| 134 | 0x6b1e40 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x6b1e40 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6b1e40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f0, 8), (const, 0x8, 8) | inferred |
| 137 | 0x6b1e44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x6b1e44 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 139 | 0x6b1e4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 140 | 0x6b1e50 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 141 | 0x6b1e54 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 142 | 0x6b1e5c | (register, 0x4040, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x40a0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4)... | inferred |
| 143 | 0x6b1e5c | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x137, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x137, 4) | inferred |
| 144 | 0x6b1e64 | (ram, 0x31c500, 8)((register, 0x40a0, 8)) |  | (ram, 0x31c500, 8), (register, 0x40a0, 8) | inferred |
| 145 | 0x6b1e64 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x13a, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x13a, 4) | inferred |
| 146 | 0x6b1e68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x6b1e68 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x538, 8) | inferred |
| 148 | 0x6b1e6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 149 | 0x6b1e6c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 150 | 0x6b1e6c | (unique, 0x10000210, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6b1e70 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6b1e70 | if ((unique, 0x31400, 1)) goto (ram, 0x6b1e90, 1) |  | (ram, 0x6b1e90, 1), (unique, 0x31400, 1) | inferred |
| 153 | 0x6b1e74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x6b1e74 | (unique, 0x10000218, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000218, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 155 | 0x6b1e74 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6b1e74 | (unique, 0xc200, 8) = ptradd((unique, 0x10000338, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000338, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 157 | 0x6b1e78 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6b1e78 | if ((unique, 0x31400, 1)) goto (ram, 0x6b1e84, 1) |  | (ram, 0x6b1e84, 1), (unique, 0x31400, 1) | inferred |
| 159 | 0x6b1e7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x6b1e7c | (unique, 0x10000228, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000228, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 161 | 0x6b1e7c | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6b1e7c | (unique, 0xc200, 8) = ptradd((unique, 0x10000348, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000348, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 163 | 0x6b1e80 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6b1e80 | if ((unique, 0x31600, 1)) goto (ram, 0x6b1ea8, 1) |  | (ram, 0x6b1ea8, 1), (unique, 0x31600, 1) | inferred |
| 165 | 0x6b1e84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x6b1e84 | (unique, 0x10000238, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000238, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 167 | 0x6b1e84 | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6b1e84 | (unique, 0xc200, 8) = ptradd((unique, 0x10000358, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000358, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 169 | 0x6b1e88 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6b1e88 | if ((unique, 0x31400, 1)) goto (ram, 0x6b1e90, 1) |  | (ram, 0x6b1e90, 1), (unique, 0x31400, 1) | inferred |
| 171 | 0x6b1e8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x6b1e8c | (unique, 0x10000248, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000248, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 173 | 0x6b1e8c | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6b1e8c | (unique, 0xc200, 8) = ptradd((unique, 0x10000368, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000368, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 175 | 0x6b1e90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 176 | 0x6b1e90 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 177 | 0x6b1e90 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6b1ea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x6b1ea0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 180 | 0x6b1ea4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8)... | inferred |
| 181 | 0x6b1ea4 | (stack, 0xffffffffffffffa5, 1) = indirect((stack, 0xffffffffffffffa5, 1), (const, 0x159, 4)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (const, 0x159, 4) | inferred |
| 182 | 0x6b1ea8 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 183 | 0x6b1ea8 | (stack, 0xffffffffffffffa5, 1) = phi((stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 1) | (stack, 0xffffffffffffffa5, 1), (stack, 0xffffffffffffffa5, 1), (st... | inferred |
| 184 | 0x6b1eac | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x38, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x38, 8) | inferred |
| 185 | 0x6b1eb0 | if ((register, 0x108, 1)) goto (ram, 0x6b1e1c, 1) |  | (ram, 0x6b1e1c, 1), (register, 0x108, 1) | inferred |
| 186 | 0x6b1ed0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -91 | local_5b | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1d08\n0x6b1d34"]
    BB1["Block 1\n0x6b1d38\n0x6b1d40"]
    BB2["Block 2\n0x6b1d44\n0x6b1d5c"]
    BB3["Block 3\n0x6b1d60\n0x6b1d64"]
    BB4["Block 4\n0x6b1d68\n0x6b1d7c"]
    BB5["Block 5\n0x6b1d80\n0x6b1d80"]
    BB6["Block 6\n0x6b1d84\n0x6b1d88"]
    BB7["Block 7\n0x6b1d8c\n0x6b1d94"]
    BB8["Block 8\n0x6b1d98\n0x6b1d9c"]
    BB9["Block 9\n0x6b1da0\n0x6b1da4"]
    BB10["Block 10\n0x6b1da8\n0x6b1db0"]
    BB11["Block 11\n0x6b1db4\n0x6b1dbc"]
    BB12["Block 12\n0x6b1dc0\n0x6b1df8"]
    BB13["Block 13\n0x6b1dfc\n0x6b1e04"]
    BB14["Block 14\n0x6b1e08\n0x6b1e18"]
    BB15["Block 15\n0x6b1e1c\n0x6b1e20"]
    BB16["Block 16\n0x6b1e24\n0x6b1e2c"]
    BB17["Block 17\n0x6b1e30\n0x6b1e70"]
    BB18["Block 18\n0x6b1e74\n0x6b1e78"]
    BB19["Block 19\n0x6b1e7c\n0x6b1e80"]
    BB20["Block 20\n0x6b1e84\n0x6b1e88"]
    BB21["Block 21\n0x6b1e8c\n0x6b1e8c"]
    BB22["Block 22\n0x6b1e90\n0x6b1ea4"]
    BB23["Block 23\n0x6b1ea8\n0x6b1eb0"]
    BB24["Block 24\n0x6b1eb4\n0x6b1ed0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB24
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB8
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b1d08 | 0x6b1d34 | 0 | 2 |
| 1 | 0x6b1d38 | 0x6b1d40 | 1 | 2 |
| 2 | 0x6b1d44 | 0x6b1d5c | 1 | 1 |
| 3 | 0x6b1d60 | 0x6b1d64 | 3 | 2 |
| 4 | 0x6b1d68 | 0x6b1d7c | 1 | 2 |
| 5 | 0x6b1d80 | 0x6b1d80 | 2 | 2 |
| 6 | 0x6b1d84 | 0x6b1d88 | 1 | 2 |
| 7 | 0x6b1d8c | 0x6b1d94 | 1 | 1 |
| 8 | 0x6b1d98 | 0x6b1d9c | 2 | 2 |
| 9 | 0x6b1da0 | 0x6b1da4 | 1 | 2 |
| 10 | 0x6b1da8 | 0x6b1db0 | 1 | 2 |
| 11 | 0x6b1db4 | 0x6b1dbc | 1 | 2 |
| 12 | 0x6b1dc0 | 0x6b1df8 | 1 | 1 |
| 13 | 0x6b1dfc | 0x6b1e04 | 5 | 2 |
| 14 | 0x6b1e08 | 0x6b1e18 | 3 | 1 |
| 15 | 0x6b1e1c | 0x6b1e20 | 2 | 2 |
| 16 | 0x6b1e24 | 0x6b1e2c | 1 | 2 |
| 17 | 0x6b1e30 | 0x6b1e70 | 1 | 2 |
| 18 | 0x6b1e74 | 0x6b1e78 | 1 | 2 |
| 19 | 0x6b1e7c | 0x6b1e80 | 1 | 2 |
| 20 | 0x6b1e84 | 0x6b1e88 | 2 | 2 |
| 21 | 0x6b1e8c | 0x6b1e8c | 1 | 1 |
| 22 | 0x6b1e90 | 0x6b1ea4 | 3 | 1 |
| 23 | 0x6b1ea8 | 0x6b1eb0 | 4 | 2 |
| 24 | 0x6b1eb4 | 0x6b1ed0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1d08\n0x6b1d37"]
    BB1["Block 1\n0x6b1d38\n0x6b1d43"]
    BB2["Block 2\n0x6b1d44\n0x6b1d5f"]
    BB3["Block 3\n0x6b1d60\n0x6b1d67"]
    BB4["Block 4\n0x6b1d68\n0x6b1d7f"]
    BB5["Block 5\n0x6b1d80\n0x6b1d83"]
    BB6["Block 6\n0x6b1d84\n0x6b1d8b"]
    BB7["Block 7\n0x6b1d8c\n0x6b1d97"]
    BB8["Block 8\n0x6b1d98\n0x6b1d9f"]
    BB9["Block 9\n0x6b1da0\n0x6b1da7"]
    BB10["Block 10\n0x6b1da8\n0x6b1db3"]
    BB11["Block 11\n0x6b1db4\n0x6b1dbf"]
    BB12["Block 12\n0x6b1dc0\n0x6b1dfb"]
    BB13["Block 13\n0x6b1dfc\n0x6b1e07"]
    BB14["Block 14\n0x6b1e08\n0x6b1e1b"]
    BB15["Block 15\n0x6b1e1c\n0x6b1e23"]
    BB16["Block 16\n0x6b1e24\n0x6b1e2f"]
    BB17["Block 17\n0x6b1e30\n0x6b1e73"]
    BB18["Block 18\n0x6b1e74\n0x6b1e7b"]
    BB19["Block 19\n0x6b1e7c\n0x6b1e83"]
    BB20["Block 20\n0x6b1e84\n0x6b1e8b"]
    BB21["Block 21\n0x6b1e8c\n0x6b1e8f"]
    BB22["Block 22\n0x6b1e90\n0x6b1ea7"]
    BB23["Block 23\n0x6b1ea8\n0x6b1eb3"]
    BB24["Block 24\n0x6b1eb4\n0x6b1ed3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB15
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b1d08 | 0x6b1d37 | 12 |
| 1 | 0x6b1d38 | 0x6b1d43 | 3 |
| 2 | 0x6b1d44 | 0x6b1d5f | 7 |
| 3 | 0x6b1d60 | 0x6b1d67 | 2 |
| 4 | 0x6b1d68 | 0x6b1d7f | 6 |
| 5 | 0x6b1d80 | 0x6b1d83 | 1 |
| 6 | 0x6b1d84 | 0x6b1d8b | 2 |
| 7 | 0x6b1d8c | 0x6b1d97 | 3 |
| 8 | 0x6b1d98 | 0x6b1d9f | 2 |
| 9 | 0x6b1da0 | 0x6b1da7 | 2 |
| 10 | 0x6b1da8 | 0x6b1db3 | 3 |
| 11 | 0x6b1db4 | 0x6b1dbf | 3 |
| 12 | 0x6b1dc0 | 0x6b1dfb | 15 |
| 13 | 0x6b1dfc | 0x6b1e07 | 3 |
| 14 | 0x6b1e08 | 0x6b1e1b | 5 |
| 15 | 0x6b1e1c | 0x6b1e23 | 2 |
| 16 | 0x6b1e24 | 0x6b1e2f | 3 |
| 17 | 0x6b1e30 | 0x6b1e73 | 17 |
| 18 | 0x6b1e74 | 0x6b1e7b | 2 |
| 19 | 0x6b1e7c | 0x6b1e83 | 2 |
| 20 | 0x6b1e84 | 0x6b1e8b | 2 |
| 21 | 0x6b1e8c | 0x6b1e8f | 1 |
| 22 | 0x6b1e90 | 0x6b1ea7 | 6 |
| 23 | 0x6b1ea8 | 0x6b1eb3 | 3 |
| 24 | 0x6b1eb4 | 0x6b1ed3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 8 | 13 |
| 5 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 17 | 22 |
| 15 | 23 |
| 3 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vNewPos | CVector * |
| parameter | this | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x3264a0, 8) |
| call_arg | callee: (ram, 0x321de0, 8) |
| call_arg | callee: (ram, 0x323e00, 8) |
| call_arg | callee: (ram, 0x327450, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c500, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Teleport["Teleport"]
    Teleport_caller["Teleport"]
    Teleport_caller --> Teleport
    IsAlive_callee["IsAlive"]
    Teleport -->|"call"| IsAlive_callee
    None_callee[""]
    Teleport --->|"indirect"| None_callee
    None_callee[""]
    Teleport --->|"indirect"| None_callee
    IsAlive_callee["IsAlive"]
    Teleport -->|"call"| IsAlive_callee
    ComputeTargetDoorToExit_callee["ComputeTargetDoorToExit"]
    Teleport -->|"call"| ComputeTargetDoorToExit_callee
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    Teleport -->|"call"| CTaskSimpleCarSetPedOut_callee
    ProcessPed_callee["ProcessPed"]
    Teleport -->|"call"| ProcessPed_callee
    _CTaskSimpleCarSetPedOut_callee["~CTaskSimpleCarSetPedOut"]
    Teleport -->|"call"| _CTaskSimpleCarSetPedOut_callee
    IsAlive_callee["IsAlive"]
    Teleport -->|"call"| IsAlive_callee
    None_callee[""]
    Teleport --->|"indirect"| None_callee
    PositionAnyPedOutOfCollision_callee["PositionAnyPedOutOfCollision"]
    Teleport -->|"call"| PositionAnyPedOutOfCollision_callee
    None_callee[""]
    Teleport --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Teleport` | `CPedGroup` | `0x32d2f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x6b1d3c` | No | Yes | IsAlive |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b1d5c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b1d74` | Yes | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x6b1db8` | No | Yes | IsAlive |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x6b1dcc` | No | Yes | ComputeTargetDoorToExit |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x6b1de0` | No | Yes | CTaskSimpleCarSetPedOut |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x323e00` | `0x6b1df0` | No | Yes | ProcessPed |
| `~CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x327450` | `0x6b1df8` | No | Yes | ~CTaskSimpleCarSetPedOut |
| `IsAlive` | `CPed` | `0x326350` | `0x6b1e28` | No | Yes | IsAlive |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b1e5c` | Yes | No |  |
| `PositionAnyPedOutOfCollision` | `CPed` | `0x31c500` | `0x6b1e64` | No | Yes | PositionAnyPedOutOfCollision |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b1ea4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947a28` | — | — | DATA | No | Yes |
| `0x32d2fc` | CPedGroup::Teleport | CPedGroup | COMPUTED_CALL | Yes | Yes |
| `0x87d6f0` | — | — | INDIRECTION | No | Yes |
| `0x8e5270` | — | — | DATA | No | Yes |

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

