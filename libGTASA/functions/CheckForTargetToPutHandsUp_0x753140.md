# Function: `CheckForTargetToPutHandsUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x753140` |
| **Signature** | `void CheckForTargetToPutHandsUp(CPlayerPed * pPlayerPed, CPed * pTargetPed)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x753140` .. `0x75329b` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:149
DWARF DIE: 10347e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x753140
 * Signature: void CheckForTargetToPutHandsUp(CPlayerPed * pPlayerPed, CPed * pTargetPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: IsInSeeingRange @ 0x31b330 | CPedIntelligence
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventGunAimedAt @ 0x326fe0 | CEventGunAimedAt
 * CALLEE: CEventGroupEvent @ 0x329410 | CEventGroupEvent
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: ~CEventGroupEvent @ 0x32d150 | CEventGroupEvent
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventGunAimedAt @ 0x319d40 | CEventGunAimedAt
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CTask * | CTask
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CEventGunAimedAt * | CEventGunAimedAt
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:149
   DWARF DIE: 10347e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CheckForTargetToPutHandsUp(CPlayerPed *pPlayerPed,CPed *pTargetPed)

{
  CSimpleTransform *vTarget;
  bool bVar1;
  int iVar2;
  CWeaponInfo *pCVar3;
  CTask *pCVar4;
  CPedGroup *pCVar5;
  CEventGunAimedAt *this;
  CMatrix *pCVar6;
  CPedIntelligence *pCVar7;
  CEventGroupEvent CStack_50;
  
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  pCVar3 = CWeaponInfo::GetWeaponInfo
                     ((pPlayerPed->super_CPed).m_WeaponSlots
                      [(pPlayerPed->super_CPed).m_nCurrentWeapon].m_eWeaponType,'\x01');
                    /* Begin: inline eFireType GetWeaponFireType(CWeaponInfo * this) */
  if ((pTargetPed != (CPed *)0x0) && (pCVar3->m_eFireType == FIRETYPE_INSTANT_HIT)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    vTarget = &(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      vTarget = (CSimpleTransform *)&pCVar6->tx;
    }
    bVar1 = CPedIntelligence::IsInSeeingRange(pTargetPed->m_pPedIntelligence,&vTarget->m_translate);
    if (bVar1) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CTask * task@[???] */
      pCVar7 = pTargetPed->m_pPedIntelligence;
                    /* Begin: inline CTask * GetTaskEventResponse(CPedIntelligence * this)
                       Unresolved local var: CTask * p@[???] */
      pCVar4 = (pCVar7->m_taskManager).m_tasks[0];
      if ((((pCVar4 == (CTask *)0x0) &&
           (pCVar4 = (pCVar7->m_taskManager).m_tasks[1], pCVar4 == (CTask *)0x0)) &&
          (pCVar4 = (pCVar7->m_taskManager).m_tasks[2], pCVar4 == (CTask *)0x0)) ||
         (iVar2 = (*pCVar4->_vptr_CTask[5])(), iVar2 != 0x259)) {
                    /* Begin: lexical_block_5_2
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        if ((pPlayerPed->super_CPed).m_WeaponSlots[(pPlayerPed->super_CPed).m_nCurrentWeapon].
            m_eWeaponType != WEAPONTYPE_PISTOL_SILENCED) {
          CPed::Say(&pPlayerPed->super_CPed,0xb0,0,1.0,'\0','\0','\0');
        }
        pCVar5 = CPedGroups::GetPedsGroup(pTargetPed);
        if (pCVar5 == (CPedGroup *)0x0) {
                    /* Begin: lexical_block_5_2_3
                       Unresolved local var: CEventGunAimedAt event@[???] */
          CEventGunAimedAt::CEventGunAimedAt((CEventGunAimedAt *)&CStack_50,&pPlayerPed->super_CPed)
          ;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add(&pTargetPed->m_pPedIntelligence->m_eventGroup,&CStack_50.super_CEvent,
                           false);
          CEventGunAimedAt::~CEventGunAimedAt((CEventGunAimedAt *)&CStack_50);
        }
        else {
          bVar1 = CPedGroups::AreInSameGroup(pTargetPed,&pPlayerPed->super_CPed);
          if (!bVar1) {
                    /* Begin: lexical_block_5_2_2
                       Unresolved local var: CEventGroupEvent groupEvent@[???] */
            this = CEvent::operator_new(0x20);
            CEventGunAimedAt::CEventGunAimedAt(this,&pPlayerPed->super_CPed);
            CEventGroupEvent::CEventGroupEvent(&CStack_50,pTargetPed,(CEvent *)this);
            CPedGroupIntelligence::AddEvent(&pCVar5->m_intelligence,&CStack_50.super_CEvent);
            CEventGroupEvent::~CEventGroupEvent(&CStack_50);
          }
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x753140` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x753140` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x753140` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x753140` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x753140` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x753140` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x753158` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x753158` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x753158` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x753158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d3, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x753168` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 11 | `0x753168` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x753168` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100000eb, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x753168` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001c3, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x753168` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75316c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 16 | `0x753170` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x753170` | **CBRANCH** | `` | `(ram, 0x753288, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x753174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8)` | Load value from memory address |
| 19 | `0x753174` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x753178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 21 | `0x75317c` | **CBRANCH** | `` | `(ram, 0x753288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x753180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x753180` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x753180` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x753180` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x753180` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x753180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000283, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x753184` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x753184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x753188` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x753188` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x753188` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x753188` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x753188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000293, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x75318c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x753190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x753194` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x753194` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002bb, 8), (unique, 0x100002c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x753194` | **COPY** | `(unique, 0x100002bb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x753194` | **COPY** | `(unique, 0x100002c3, 8)` | `(unique, 0x100002cb, 8)` | Direct copy/assignment of a value |
| 41 | `0x753194` | **CAST** | `(unique, 0x100002cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x753198` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b330, 8), (register, 0x4000, 8), (unique, 0x100002d3, 8)` | Direct function call |
| 43 | `0x753198` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x75319c` | **CBRANCH** | `` | `(ram, 0x753288, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7531a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x7531a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7531a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 48 | `0x7531a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7531a4` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7531a8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x7531a8` | **CBRANCH** | `` | `(ram, 0x7531bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7531ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x7531ac` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7531ac` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7531ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001f3, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7531b0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x7531b0` | **CBRANCH** | `` | `(ram, 0x7531bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7531b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x7531b4` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7531b4` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7531b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000203, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7531b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x7531b8` | **CBRANCH** | `` | `(ram, 0x7531d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7531bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8)` | Load value from memory address |
| 65 | `0x7531bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7531bc` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7531c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x7531c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7531c4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x7531c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x259, 4)` | Integer inequality comparison (!=) |
| 71 | `0x7531cc` | **CBRANCH** | `` | `(ram, 0x753288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7531d0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x7531d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 74 | `0x7531d0` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7531d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000173, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7531d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 77 | `0x7531d8` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7531d8` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000018b, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7531d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000022b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7531d8` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7531dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x17, 4)` | Integer inequality comparison (!=) |
| 82 | `0x7531e0` | **CBRANCH** | `` | `(ram, 0x753204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x753200` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x100002db, 8), (const, 0xb0, 2), (const...` | Direct function call |
| 84 | `0x753200` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x753208` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 86 | `0x753210` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x753210` | **CBRANCH** | `` | `(ram, 0x753260, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x75321c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (unique, 0x10000303, 8)` | Direct function call |
| 89 | `0x75321c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x753220` | **CBRANCH** | `` | `(ram, 0x753288, 1), (unique, 0x100000a2, 1)` | Conditional branch based on boolean condition |
| 91 | `0x753220` | **BOOL_NEGATE** | `(unique, 0x100000a2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 92 | `0x753228` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x20, 8)` | Direct function call |
| 93 | `0x753234` | **CALL** | `` | `(ram, 0x326fe0, 8), (register, 0x4000, 8), (unique, 0x1000030b, 8)` | Direct function call |
| 94 | `0x753234` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x753244` | **CALL** | `` | `(ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 96 | `0x753244` | **CAST** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 97 | `0x753248` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x753250` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x1000031b, 8)` | Direct function call |
| 99 | `0x753250` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x753258` | **CALL** | `` | `(ram, 0x32d150, 8), (register, 0x8, 8)` | Direct function call |
| 101 | `0x75325c` | **BRANCH** | `` | `(ram, 0x753288, 1)` | Unconditional jump to target address |
| 102 | `0x753268` | **CALL** | `` | `(ram, 0x326fe0, 8), (unique, 0x100002e3, 8), (unique, 0x100002eb, 8)` | Direct function call |
| 103 | `0x753268` | **CAST** | `(unique, 0x100002e3, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 104 | `0x753268` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x75326c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x75326c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x753278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x75327c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100002f3, 8), (c...` | Direct function call |
| 109 | `0x75327c` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x753284` | **CALL** | `` | `(ram, 0x319d40, 8), (unique, 0x100002fb, 8)` | Direct function call |
| 111 | `0x753284` | **CAST** | `(unique, 0x100002fb, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 112 | `0x753298` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vTarget | (unique, 0x3b500, 8) | ? | — | 328 | 962 | 634 |
| vTarget | (unique, 0x100002bb, 8) | ? | — | 328 | 959 | 631 |
| vTarget | (unique, 0x100002c3, 8) | ? | — | 328 | 960 | 632 |
| bVar1 | (register, 0x4000, 1) | ? | — | 95 | 100 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 184 | 891 | 707 |
| iVar2 | (register, 0x4000, 4) | ? | — | 121 | 127 | 6 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 44 | 903 | 859 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 518 | 917 | 399 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 104 | 518 | 414 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 108 | 518 | 410 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 112 | 518 | 406 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 177 | 923 | 746 |
| this | (register, 0x4000, 8) | ? | — | 192 | 970 | 778 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 63 | 909 | 846 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 102 | 915 | 813 |
| pPlayerPed | (register, 0x4000, 8) | ? | — | 898 | 969 | 71 |
| pTargetPed | (register, 0x4008, 8) | ? | — | 45 | 924 | 879 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayerPed | CPlayerPed * | 1 |
| pTargetPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vTarget | (unique, 0x3b500, 8) | 0x753194 | PTRSUB@0x753198 |
| pCVar4 | (register, 0x4000, 8) | 0x7531bc | PTRSUB@0x7531bc |

### SSA Def-Use Graph

Nodes: 17 | Edges: 55

## Decompiler AST

Nodes: 243 | Edges: 242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x753140 | — |
| block_1 | BlockNode | B1 | 0x753174 | — |
| block_2 | BlockNode | B2 | 0x753180 | — |
| block_3 | BlockNode | B3 | 0x753194 | — |
| block_4 | BlockNode | B4 | 0x753194 | — |
| block_5 | BlockNode | B5 | 0x7531a0 | — |
| block_6 | BlockNode | B6 | 0x7531ac | — |
| block_7 | BlockNode | B7 | 0x7531b4 | — |
| block_8 | BlockNode | B8 | 0x7531bc | — |
| block_9 | BlockNode | B9 | 0x7531d0 | — |
| block_10 | BlockNode | B10 | 0x7531e4 | — |
| block_11 | BlockNode | B11 | 0x753204 | — |
| block_12 | BlockNode | B12 | 0x753260 | — |
| block_13 | BlockNode | B13 | 0x753214 | — |
| block_14 | BlockNode | B14 | 0x753224 | — |
| block_15 | BlockNode | B15 | 0x753288 | — |
| stmt_0 | StmtNode | assignment | 0x753140 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x753140 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x753140 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x753140 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x753140 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x753140 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x753158 | 6 |
| expr_13 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x753158 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x753158 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x753158 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d3, 8), (const, 0x8dc, 8) | — | — |
| stmt_20 | StmtNode | load | 0x753168 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000027b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x753168 | 11 |
| expr_23 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x753168 | 12 |
| expr_25 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100000eb, 8), (const, 0x730, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x753168 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c3, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x753168 | 14 |
| expr_29 | ExprNode | (unique, 0x1000027b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x75316c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x753170 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x753170 | 17 |
| expr_35 | ExprNode | None (ram, 0x753288, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x753174 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000fb, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x753174 | 19 |
| expr_39 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x753178 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x75317c | 21 |
| expr_43 | ExprNode | None (ram, 0x753288, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x753180 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x753180 | 23 |
| expr_47 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x753180 | 24 |
| expr_49 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x753180 | 25 |
| expr_51 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x753180 | 26 |
| expr_53 | ExprNode | (unique, 0x10000283, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x753180 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000283, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | load | 0x753184 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x753184 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x753188 | 30 |
| expr_61 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x753188 | 31 |
| expr_63 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x753188 | 32 |
| expr_65 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x753188 | 33 |
| expr_67 | ExprNode | (unique, 0x10000293, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x753188 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000293, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75318c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x753190 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x753194 | 37 |
| expr_75 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x753194 | 38 |
| expr_77 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002bb, 8), (unique, 0x100002c3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x753194 | 39 |
| expr_79 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x753194 | 40 |
| expr_81 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100002cb, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x753194 | 41 |
| expr_83 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | call | 0x753198 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x31b330, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_86 | StmtNode | assignment | 0x753198 | 43 |
| expr_87 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x75319c | 44 |
| expr_89 | ExprNode | None (ram, 0x753288, 1), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | load | 0x7531a0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7531a0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7531a4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7531a4 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7531a4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000143, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7531a8 | 50 |
| expr_101 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x7531a8 | 51 |
| expr_103 | ExprNode | None (ram, 0x7531bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_104 | StmtNode | load | 0x7531ac | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7531ac | 53 |
| expr_107 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7531ac | 54 |
| expr_109 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7531ac | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f3, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7531b0 | 56 |
| expr_113 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7531b0 | 57 |
| expr_115 | ExprNode | None (ram, 0x7531bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_116 | StmtNode | load | 0x7531b4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7531b4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7531b4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000203, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7531b4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000203, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7531b8 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x7531b8 | 63 |
| expr_127 | ExprNode | None (ram, 0x7531d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | load | 0x7531bc | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7531bc | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_132 | StmtNode | assignment | 0x7531bc | 66 |
| expr_133 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x7531c0 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7531c0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x7531c4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7531c8 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x259, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x7531cc | 71 |
| expr_143 | ExprNode | None (ram, 0x753288, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x7531d0 | 72 |
| expr_145 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7531d0 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7531d0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7531d0 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000173, 8), (const, 0x8dc, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7531d8 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002a3, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7531d8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7531d8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1000018b, 8), (const, 0x730, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7531d8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x7531d8 | 80 |
| expr_161 | ExprNode | (unique, 0x100002a3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7531dc | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x17, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x7531e0 | 82 |
| expr_165 | ExprNode | None (ram, 0x753204, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | call | 0x753200 | 83 |
| expr_167 | ExprNode | None (ram, 0x325d10, 8), (unique, 0x100002db, 8), (const, 0xb0, 2), (const, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x753200 | 84 |
| expr_169 | ExprNode | (unique, 0x100002db, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | call | 0x753208 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x753210 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x753210 | 87 |
| expr_175 | ExprNode | None (ram, 0x753260, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | call | 0x75321c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_178 | StmtNode | assignment | 0x75321c | 89 |
| expr_179 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x753220 | 90 |
| expr_181 | ExprNode | None (ram, 0x753288, 1), (unique, 0x100000a2, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x753220 | 91 |
| expr_183 | ExprNode | (unique, 0x100000a2, 1) (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | call | 0x753228 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | call | 0x753234 | 93 |
| expr_187 | ExprNode | None (ram, 0x326fe0, 8), (register, 0x4000, 8), (unique, 0x1000030b, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x753234 | 94 |
| expr_189 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | call | 0x753244 | 95 |
| expr_191 | ExprNode | None (ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (unique, ... | — | — |
| stmt_192 | StmtNode | assignment | 0x753244 | 96 |
| expr_193 | ExprNode | (unique, 0x10000313, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x753248 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_196 | StmtNode | call | 0x753250 | 98 |
| expr_197 | ExprNode | None (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x1000031b, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x753250 | 99 |
| expr_199 | ExprNode | (unique, 0x1000031b, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x753258 | 100 |
| expr_201 | ExprNode | None (ram, 0x32d150, 8), (register, 0x8, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x75325c | 101 |
| expr_203 | ExprNode | None (ram, 0x753288, 1) | — | — |
| stmt_204 | StmtNode | call | 0x753268 | 102 |
| expr_205 | ExprNode | None (ram, 0x326fe0, 8), (unique, 0x100002e3, 8), (unique, 0x100002eb, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x753268 | 103 |
| expr_207 | ExprNode | (unique, 0x100002e3, 8) (register, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x753268 | 104 |
| expr_209 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | load | 0x75326c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x75326c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x753278 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_216 | StmtNode | call | 0x75327c | 108 |
| expr_217 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100002f3, 8), (cons... | — | — |
| stmt_218 | StmtNode | assignment | 0x75327c | 109 |
| expr_219 | ExprNode | (unique, 0x100002f3, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | call | 0x753284 | 110 |
| expr_221 | ExprNode | None (ram, 0x319d40, 8), (unique, 0x100002fb, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x753284 | 111 |
| expr_223 | ExprNode | (unique, 0x100002fb, 8) (register, 0x8, 8) | — | — |
| stmt_224 | StmtNode | return | 0x753298 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x753140 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x753140 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x753140 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x753140 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 4 | 0x753140 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 5 | 0x753140 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 6 | 0x753158 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x753158 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 8 | 0x753158 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x753158 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d3, 8), (const, 0x8dc, 8) | inferred |
| 10 | 0x753168 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 11 | 0x753168 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x753168 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x730, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100000eb, 8), (const, 0x730, 8) | inferred |
| 13 | 0x753168 | (unique, 0xc000, 8) = ptradd((unique, 0x100001c3, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c3, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 14 | 0x753168 | (unique, 0x1000027b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x75316c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 16 | 0x753170 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x753170 | if ((unique, 0x31600, 1)) goto (ram, 0x753288, 1) |  | (ram, 0x753288, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x753174 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000fb, 8) | exact |
| 19 | 0x753174 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x753178 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 21 | 0x75317c | if ((register, 0x108, 1)) goto (ram, 0x753288, 1) |  | (ram, 0x753288, 1), (register, 0x108, 1) | inferred |
| 22 | 0x753180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x753180 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x753180 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 25 | 0x753180 | (unique, 0x10000243, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 26 | 0x753180 | (unique, 0x10000283, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 27 | 0x753180 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000283, 8), (const, 0x18, 8) | inferred |
| 28 | 0x753184 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x753184 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 30 | 0x753188 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x753188 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 32 | 0x753188 | (unique, 0x10000253, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 33 | 0x753188 | (unique, 0x10000293, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 34 | 0x753188 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000293, 8), (const, 0x8, 8) | inferred |
| 35 | 0x75318c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 36 | 0x753190 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x753194 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 38 | 0x753194 | (unique, 0x3b500, 8) = phi((unique, 0x100002bb, 8), (unique, 0x100002c3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002bb, 8), (unique, 0x100002c3, 8) | inferred |
| 39 | 0x753194 | (unique, 0x100002bb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002bb, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x753194 | (unique, 0x100002c3, 8) = copy((unique, 0x100002cb, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100002cb, 8) | inferred |
| 41 | 0x753194 | (unique, 0x100002cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002cb, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x753198 | (register, 0x4000, 1) = (ram, 0x31b330, 8)((register, 0x4000, 8), (unique, 0x100002d3, 8)) | (register, 0x4000, 1) | (ram, 0x31b330, 8), (register, 0x4000, 8), (unique, 0x100002d3, 8) | inferred |
| 43 | 0x753198 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100002d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 44 | 0x75319c | if ((register, 0x4000, 1)) goto (ram, 0x753288, 1) |  | (ram, 0x753288, 1), (register, 0x4000, 1) | inferred |
| 45 | 0x7531a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x7531a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 47 | 0x7531a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 48 | 0x7531a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 49 | 0x7531a4 | (unique, 0x10000143, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7531a8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7531a8 | if ((unique, 0x31400, 1)) goto (ram, 0x7531bc, 1) |  | (ram, 0x7531bc, 1), (unique, 0x31400, 1) | inferred |
| 52 | 0x7531ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x7531ac | (unique, 0x1000014b, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000014b, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 54 | 0x7531ac | (unique, 0x100001f3, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7531ac | (unique, 0xc200, 8) = ptradd((unique, 0x100001f3, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f3, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7531b0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7531b0 | if ((unique, 0x31400, 1)) goto (ram, 0x7531bc, 1) |  | (ram, 0x7531bc, 1), (unique, 0x31400, 1) | inferred |
| 58 | 0x7531b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x7531b4 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000015b, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 60 | 0x7531b4 | (unique, 0x10000203, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7531b4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000203, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000203, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 62 | 0x7531b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7531b8 | if ((unique, 0x31600, 1)) goto (ram, 0x7531d0, 1) |  | (ram, 0x7531d0, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x7531bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016b, 8) | exact |
| 65 | 0x7531bc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x7531bc | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7531c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x7531c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 69 | 0x7531c4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 70 | 0x7531c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x259, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x259, 4) | inferred |
| 71 | 0x7531cc | if ((register, 0x108, 1)) goto (ram, 0x753288, 1) |  | (ram, 0x753288, 1), (register, 0x108, 1) | inferred |
| 72 | 0x7531d0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x7531d0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 74 | 0x7531d0 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7531d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000173, 8), (const, 0x8dc, 8) | inferred |
| 76 | 0x7531d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 77 | 0x7531d8 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7531d8 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x730, 8)) | (unique, 0x1000022b, 8) | (unique, 0x1000018b, 8), (const, 0x730, 8) | inferred |
| 79 | 0x7531d8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000022b, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022b, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 80 | 0x7531d8 | (unique, 0x100002a3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7531dc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x17, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x17, 4) | inferred |
| 82 | 0x7531e0 | if ((register, 0x108, 1)) goto (ram, 0x753204, 1) |  | (ram, 0x753204, 1), (register, 0x108, 1) | inferred |
| 83 | 0x753200 | (ram, 0x325d10, 8)((unique, 0x100002db, 8), (const, 0xb0, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (unique, 0x100002db, 8), (const, 0xb0, 2), (con... | inferred |
| 84 | 0x753200 | (unique, 0x100002db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 85 | 0x753208 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 86 | 0x753210 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x753210 | if ((unique, 0x31600, 1)) goto (ram, 0x753260, 1) |  | (ram, 0x753260, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x75321c | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (unique, 0x10000303, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (unique, 0x10000303, 8) | inferred |
| 89 | 0x75321c | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 90 | 0x753220 | if ((unique, 0x100000a2, 1)) goto (ram, 0x753288, 1) |  | (ram, 0x753288, 1), (unique, 0x100000a2, 1) | inferred |
| 91 | 0x753220 | (unique, 0x100000a2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000a2, 1) | (register, 0x4000, 1) | inferred |
| 92 | 0x753228 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x20, 8) | inferred |
| 93 | 0x753234 | (ram, 0x326fe0, 8)((register, 0x4000, 8), (unique, 0x1000030b, 8)) |  | (ram, 0x326fe0, 8), (register, 0x4000, 8), (unique, 0x1000030b, 8) | inferred |
| 94 | 0x753234 | (unique, 0x1000030b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000030b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 95 | 0x753244 | (ram, 0x329410, 8)((register, 0x8, 8), (register, 0x4008, 8), (unique, 0x10000313, 8)) |  | (ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (uni... | inferred |
| 96 | 0x753244 | (unique, 0x10000313, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x753248 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 98 | 0x753250 | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (unique, 0x1000031b, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x1000031b, 8) | inferred |
| 99 | 0x753250 | (unique, 0x1000031b, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x1000031b, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 100 | 0x753258 | (ram, 0x32d150, 8)((register, 0x8, 8)) |  | (ram, 0x32d150, 8), (register, 0x8, 8) | inferred |
| 101 | 0x75325c | branch((ram, 0x753288, 1)) |  | (ram, 0x753288, 1) | inferred |
| 102 | 0x753268 | (ram, 0x326fe0, 8)((unique, 0x100002e3, 8), (unique, 0x100002eb, 8)) |  | (ram, 0x326fe0, 8), (unique, 0x100002e3, 8), (unique, 0x100002eb, 8) | inferred |
| 103 | 0x753268 | (unique, 0x100002e3, 8) = cast((register, 0x8, 8)) | (unique, 0x100002e3, 8) | (register, 0x8, 8) | inferred |
| 104 | 0x753268 | (unique, 0x100002eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 105 | 0x75326c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x75326c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 107 | 0x753278 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 108 | 0x75327c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100002f3, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100002f3, 8), ... | inferred |
| 109 | 0x75327c | (unique, 0x100002f3, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100002f3, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 110 | 0x753284 | (ram, 0x319d40, 8)((unique, 0x100002fb, 8)) |  | (ram, 0x319d40, 8), (unique, 0x100002fb, 8) | inferred |
| 111 | 0x753284 | (unique, 0x100002fb, 8) = cast((register, 0x8, 8)) | (unique, 0x100002fb, 8) | (register, 0x8, 8) | inferred |
| 112 | 0x753298 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x753140\n0x753170"]
    BB1["Block 1\n0x753174\n0x75317c"]
    BB2["Block 2\n0x753180\n0x753194"]
    BB3["Block 3\n0x753194\n0x753194"]
    BB4["Block 4\n0x753194\n0x75319c"]
    BB5["Block 5\n0x7531a0\n0x7531a8"]
    BB6["Block 6\n0x7531ac\n0x7531b0"]
    BB7["Block 7\n0x7531b4\n0x7531b8"]
    BB8["Block 8\n0x7531bc\n0x7531cc"]
    BB9["Block 9\n0x7531d0\n0x7531e0"]
    BB10["Block 10\n0x7531e4\n0x753200"]
    BB11["Block 11\n0x753204\n0x753210"]
    BB12["Block 12\n0x753260\n0x753284"]
    BB13["Block 13\n0x753214\n0x753220"]
    BB14["Block 14\n0x753224\n0x75325c"]
    BB15["Block 15\n0x753288\n0x753298"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x753140 | 0x753170 | 0 | 2 |
| 1 | 0x753174 | 0x75317c | 1 | 2 |
| 2 | 0x753180 | 0x753194 | 1 | 2 |
| 3 | 0x753194 | 0x753194 | 1 | 1 |
| 4 | 0x753194 | 0x75319c | 2 | 2 |
| 5 | 0x7531a0 | 0x7531a8 | 1 | 2 |
| 6 | 0x7531ac | 0x7531b0 | 1 | 2 |
| 7 | 0x7531b4 | 0x7531b8 | 1 | 2 |
| 8 | 0x7531bc | 0x7531cc | 3 | 2 |
| 9 | 0x7531d0 | 0x7531e0 | 2 | 2 |
| 10 | 0x7531e4 | 0x753200 | 1 | 1 |
| 11 | 0x753204 | 0x753210 | 2 | 2 |
| 12 | 0x753260 | 0x753284 | 1 | 1 |
| 13 | 0x753214 | 0x753220 | 1 | 2 |
| 14 | 0x753224 | 0x75325c | 1 | 1 |
| 15 | 0x753288 | 0x753298 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x753140\n0x753173"]
    BB1["Block 1\n0x753174\n0x75317f"]
    BB2["Block 2\n0x753180\n0x75319f"]
    BB3["Block 3\n0x7531a0\n0x7531ab"]
    BB4["Block 4\n0x7531ac\n0x7531b3"]
    BB5["Block 5\n0x7531b4\n0x7531bb"]
    BB6["Block 6\n0x7531bc\n0x7531cf"]
    BB7["Block 7\n0x7531d0\n0x7531e3"]
    BB8["Block 8\n0x7531e4\n0x753203"]
    BB9["Block 9\n0x753204\n0x753213"]
    BB10["Block 10\n0x753214\n0x753223"]
    BB11["Block 11\n0x753224\n0x75325f"]
    BB12["Block 12\n0x753260\n0x753287"]
    BB13["Block 13\n0x753288\n0x75329b"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x753140 | 0x753173 | 13 |
| 1 | 0x753174 | 0x75317f | 3 |
| 2 | 0x753180 | 0x75319f | 8 |
| 3 | 0x7531a0 | 0x7531ab | 3 |
| 4 | 0x7531ac | 0x7531b3 | 2 |
| 5 | 0x7531b4 | 0x7531bb | 2 |
| 6 | 0x7531bc | 0x7531cf | 5 |
| 7 | 0x7531d0 | 0x7531e3 | 5 |
| 8 | 0x7531e4 | 0x753203 | 8 |
| 9 | 0x753204 | 0x753213 | 4 |
| 10 | 0x753214 | 0x753223 | 4 |
| 11 | 0x753224 | 0x75325f | 15 |
| 12 | 0x753260 | 0x753287 | 10 |
| 13 | 0x753288 | 0x75329b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayerPed | CPlayerPed * |
| parameter | pTargetPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31b330, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x326fe0, 8) |
| call_arg | callee: (ram, 0x329410, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| call_arg | callee: (ram, 0x32d150, 8) |
| call_arg | callee: (ram, 0x326fe0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x319d40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckForTargetToPutHandsUp["CheckForTargetToPutHandsUp"]
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> CheckForTargetToPutHandsUp
    GetWeaponInfo_callee["GetWeaponInfo"]
    CheckForTargetToPutHandsUp -->|"call"| GetWeaponInfo_callee
    IsInSeeingRange_callee["IsInSeeingRange"]
    CheckForTargetToPutHandsUp -->|"call"| IsInSeeingRange_callee
    None_callee[""]
    CheckForTargetToPutHandsUp --->|"indirect"| None_callee
    Say_callee["Say"]
    CheckForTargetToPutHandsUp -->|"call"| Say_callee
    GetPedsGroup_callee["GetPedsGroup"]
    CheckForTargetToPutHandsUp -->|"call"| GetPedsGroup_callee
    AreInSameGroup_callee["AreInSameGroup"]
    CheckForTargetToPutHandsUp -->|"call"| AreInSameGroup_callee
    operator_new_callee["operator_new"]
    CheckForTargetToPutHandsUp -->|"call"| operator_new_callee
    CEventGunAimedAt_callee["CEventGunAimedAt"]
    CheckForTargetToPutHandsUp -->|"call"| CEventGunAimedAt_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    CheckForTargetToPutHandsUp -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    CheckForTargetToPutHandsUp -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    CheckForTargetToPutHandsUp -->|"call"| _CEventGroupEvent_callee
    CEventGunAimedAt_callee["CEventGunAimedAt"]
    CheckForTargetToPutHandsUp -->|"call"| CEventGunAimedAt_callee
    Add_callee["Add"]
    CheckForTargetToPutHandsUp -->|"call"| Add_callee
    _CEventGunAimedAt_callee["~CEventGunAimedAt"]
    CheckForTargetToPutHandsUp -->|"call"| _CEventGunAimedAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x75316c` | No | Yes | GetWeaponInfo |
| `IsInSeeingRange` | `CPedIntelligence` | `0x31b330` | `0x753198` | No | Yes | IsInSeeingRange |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7531c4` | Yes | No |  |
| `Say` | `CPed` | `0x325d10` | `0x753200` | No | Yes | Say |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x753208` | No | Yes | GetPedsGroup |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x75321c` | No | Yes | AreInSameGroup |
| `operator_new` | `CEvent` | `0x327c00` | `0x753228` | No | Yes | operator_new |
| `CEventGunAimedAt` | `CEventGunAimedAt` | `0x326fe0` | `0x753234` | No | Yes | CEventGunAimedAt |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x753244` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x753250` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x753258` | No | Yes | ~CEventGroupEvent |
| `CEventGunAimedAt` | `CEventGunAimedAt` | `0x326fe0` | `0x753268` | No | Yes | CEventGunAimedAt |
| `Add` | `CEventGroup` | `0x3196e0` | `0x75327c` | No | Yes | Add |
| `~CEventGunAimedAt` | `CEventGunAimedAt` | `0x319d40` | `0x753284` | No | Yes | ~CEventGunAimedAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883be8` | — | — | INDIRECTION | No | Yes |
| `0x8ff070` | — | — | DATA | No | Yes |
| `0x7540a8` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
