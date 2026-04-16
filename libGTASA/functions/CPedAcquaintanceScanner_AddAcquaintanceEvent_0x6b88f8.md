# Function: `AddAcquaintanceEvent`

> **Qualified Name:** `CPedAcquaintanceScanner::AddAcquaintanceEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b88f8` |
| **Signature** | `bool AddAcquaintanceEvent(CPedAcquaintanceScanner * this, CPed * ped, int iAcquaintanceType, CPed * pAcquaintancePed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAcquaintanceScanner` |
| **Class** | `CPedAcquaintanceScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x6b88f8` .. `0x6b8ae3` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2012
DWARF DIE: de0457
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AddAcquaintanceEvent(CPedAcquaintanceScanner * this, CPed * ped, int iAcquaintanceType, CPed * pAcquaintancePed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b88f8
 * Qualified namespace: CPedAcquaintanceScanner
 * Class / struct (namespace): CPedAcquaintanceScanner
 * Signature: bool AddAcquaintanceEvent(CPedAcquaintanceScanner * this, CPed * ped, int iAcquaintanceType, CPed * pAcquaintancePed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventAcquaintancePed @ 0x31a950 | CEventAcquaintancePed
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventAcquaintancePed @ 0x31af10 | CEventAcquaintancePed
 * CALLEE: CanSeeEntityWithLights @ 0x6b87dc | CPedIntelligence
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * CALLEE: CanJoinLARiot @ 0x6b840c | CPedAcquaintanceScanner
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined1 * | undefined1
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditable | /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CPed *   8   m_pAcquaintancePed   ""
}
Length: 32 Alignment: 8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedAcquaintanceScanner * | CPedAcquaintanceScanner
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:2012
   DWARF DIE: de0457
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AddAcquaintanceEvent(CPedAcquaintanceScanner * this, CPed * ped,
   int iAcquaintanceType, CPed * pAcquaintancePed) */

bool __thiscall
CPedAcquaintanceScanner::AddAcquaintanceEvent
          (CPedAcquaintanceScanner *this,CPed *ped,int iAcquaintanceType,CPed *pAcquaintancePed)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CEvent *pCVar3;
  CPedGroup *pCVar4;
  undefined4 uVar5;
  CMatrix *pCVar6;
  undefined4 uVar8;
  undefined1 *puVar7;
  float fVar9;
  CEventAcquaintancePed local_50;
  uint32 local_30;
  undefined4 uStack_2c;
  uint local_28;
  float fStack_24;
  
                    /* Unresolved local var: bool bAdded@[???] */
  switch(iAcquaintanceType) {
  case 0:
                    /* Begin: lexical_block_0
                       Unresolved local var: CEventAcquaintancePedRespect event@[???]
                       Begin: inline void CEventAcquaintancePedRespect(CEventAcquaintancePedRespect
                       * this, CPed * pAcquaintancePed) */
    CEventAcquaintancePed::CEventAcquaintancePed(&local_50,pAcquaintancePed);
    puVar7 = &CEventAcquaintancePedRespect::vtable;
    break;
  case 1:
                    /* Begin: lexical_block_1
                       Unresolved local var: CEventAcquaintancePedLike event@[???]
                       Begin: inline void CEventAcquaintancePedLike(CEventAcquaintancePedLike *
                       this, CPed * pAcquaintancePed) */
    CEventAcquaintancePed::CEventAcquaintancePed(&local_50,pAcquaintancePed);
    puVar7 = &CEventAcquaintancePedLike::vtable;
    break;
  case 2:
    if (pAcquaintancePed->m_nPedType != 6) {
      return false;
    }
                    /* Begin: lexical_block_3
                       Unresolved local var: CEventSeenCop event@[???]
                       Begin: inline void CEventSeenCop(CEventSeenCop * this, CPed *
                       pAcquaintancePed) */
    CEventAcquaintancePed::CEventAcquaintancePed(&local_50,pAcquaintancePed);
    puVar7 = &CEventSeenCop::vtable;
    break;
  case 3:
                    /* Begin: lexical_block_4
                       Unresolved local var: CEventAcquaintancePedDislike event@[???]
                       Begin: inline void CEventAcquaintancePedDislike(CEventAcquaintancePedDislike
                       * this, CPed * pAcquaintancePed) */
    CEventAcquaintancePed::CEventAcquaintancePed(&local_50,pAcquaintancePed);
    puVar7 = &CEventAcquaintancePedDislike::vtable;
    break;
  case 4:
    fVar9 = CPedIntelligence::CanSeeEntityWithLights
                      (ped->m_pPedIntelligence,(CEntity *)pAcquaintancePed,false);
    if (fVar9 <= 0.0) {
      if (0.0 <= fVar9) {
        return false;
      }
                    /* Begin: inline void
                       CEventAcquaintancePedHateBadlyLit(CEventAcquaintancePedHateBadlyLit * this,
                       CPed * pAcquaintancePed, int iTimeSpotted, CVector * vTargetPosAtSpotTime) */
      CEventAcquaintancePed::CEventAcquaintancePed(&local_50,pAcquaintancePed);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      local_50.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
           (_func_int **)&PTR__CEventAcquaintancePed_00932a90;
      local_30 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pAcquaintancePed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pAcquaintancePed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar6->tx;
      }
      fStack_24 = (pCVar1->m_translate).super_RwV3d.z;
      uVar5 = (pCVar1->m_translate).super_RwV3d.x;
      uVar8 = (pCVar1->m_translate).super_RwV3d.y;
      uStack_2c = uVar5;
      local_28 = uVar8;
    }
    else {
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
      if ((CCheat::m_aCheatsActive[0x16] == '\0') &&
         ((bVar2 = CGameLogic::LaRiotsActiveHere(), !bVar2 ||
          (bVar2 = CanJoinLARiot(ped,pAcquaintancePed), !bVar2)))) {
                    /* Begin: lexical_block_5_3
                       Unresolved local var: CEventAcquaintancePedHate event@[???]
                       Begin: inline void CEventAcquaintancePedHate(CEventAcquaintancePedHate *
                       this, CPed * pAcquaintancePed) */
        CEventAcquaintancePed::CEventAcquaintancePed(&local_50,pAcquaintancePed);
        puVar7 = &CEventAcquaintancePedHate::vtable;
        break;
      }
                    /* Begin: lexical_block_5_2 - Disjoint
                       Unresolved local var: CEventAcquaintancePedHate event@[???]
                       Unresolved local var: CPedGroup * pPedGroup@[???]
                       Begin: inline void CEventAcquaintancePedHate(CEventAcquaintancePedHate *
                       this, CPed * pAcquaintancePed) */
      CEventAcquaintancePed::CEventAcquaintancePed(&local_50,pAcquaintancePed);
      local_50.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
           (_func_int **)&PTR__CEventAcquaintancePed_0092b768;
      pCVar4 = CPedGroups::GetPedsGroup(ped);
      if (pCVar4 != (CPedGroup *)0x0) {
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
        local_50.super_CEventEditableResponse.super_CEvent._14_2_ = 0x5de;
        bVar2 = CPedGroupIntelligence::AddEvent(&pCVar4->m_intelligence,(CEvent *)&local_50);
        goto LAB_006b89bc;
      }
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
      local_50.super_CEventEditableResponse.super_CEvent._14_2_ = 1000;
    }
    goto LAB_006b89a0;
  default:
    return false;
  }
  local_50.super_CEventEditableResponse.super_CEvent._vptr_CEvent = (_func_int **)(puVar7 + 0x10);
LAB_006b89a0:
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: float fLightLevel@[???]
                       Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: CEventAcquaintancePedHateBadlyLit event@[???] */
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
  pCVar3 = CEventGroup::Add(&ped->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_50,false);
  bVar2 = pCVar3 != (CEvent *)0x0;
LAB_006b89bc:
  CEventAcquaintancePed::~CEventAcquaintancePed(&local_50);
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b88f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6b88f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b88f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b88f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6b88f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6b88f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b88f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b88f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6b88f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6b88f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6b892c` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 11 | `0x6b8938` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8)` | Direct function call |
| 12 | `0x6b8938` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6b8938` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6b8938` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6b8938` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6b8938` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6b8938` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6b8938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6b8940` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9328a0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6b8944` | **BRANCH** | `` | `(ram, 0x6b8998, 1)` | Unconditional jump to target address |
| 21 | `0x6b8950` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8)` | Direct function call |
| 22 | `0x6b8950` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6b8950` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6b8950` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6b8950` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6b8950` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6b8950` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6b8950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6b8958` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x932940, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b895c` | **BRANCH** | `` | `(ram, 0x6b8998, 1)` | Unconditional jump to target address |
| 31 | `0x6b8960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x6b8960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6b8964` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 34 | `0x6b8968` | **CBRANCH** | `` | `(ram, 0x6b8a90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6b8974` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8)` | Direct function call |
| 36 | `0x6b8974` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6b8974` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6b8974` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6b8974` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6b8974` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6b8974` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6b8974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6b897c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92e980, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6b8980` | **BRANCH** | `` | `(ram, 0x6b8998, 1)` | Unconditional jump to target address |
| 45 | `0x6b898c` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8)` | Direct function call |
| 46 | `0x6b898c` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6b898c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6b898c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6b898c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6b898c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6b898c` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6b898c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6b8994` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9329e0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6b8998` | **PTRADD** | `(unique, 0x10000250, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6b8998` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6b8998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6b8998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6b8998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6b8998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6b8998` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6b8998` | **MULTIEQUAL** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6b8998` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6b8998` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 64 | `0x6b89a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x6b89a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (unique, 0x23700, 8), (unique, 0x2370...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6b89a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6b89a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6b89a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6b89a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6b89a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6b89a0` | **MULTIEQUAL** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6b89a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6b89a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6b89ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6b89b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000258, 8), (c...` | Direct function call |
| 76 | `0x6b89b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6b89b0` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6b89b0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6b89b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6b89b0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6b89b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6b89b0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6b89b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6b89b0` | **CAST** | `(unique, 0x10000258, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 85 | `0x6b89b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x6b89bc` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6b89bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6b89bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6b89bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6b89bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6b89bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6b89bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6b89bc` | **MULTIEQUAL** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (ram, 0xa768f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6b89bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6b89c0` | **CALL** | `` | `(ram, 0x31af10, 8), (register, 0x8, 8)` | Direct function call |
| 96 | `0x6b89c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6b89c0` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6b89c0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6b89c0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6b89c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6b89c0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6b89c0` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6b89c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6b89c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x6b89c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6b89d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6b87dc, 8), (register, 0x4000, 8), (unique, 0x10000228, 8), (...` | Direct function call |
| 107 | `0x6b89d4` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6b89d4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6b89d4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6b89d4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6b89d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6b89d4` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6b89d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6b89d4` | **CAST** | `(unique, 0x10000228, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 115 | `0x6b89d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 116 | `0x6b89dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 117 | `0x6b89dc` | **CBRANCH** | `` | `(ram, 0x6b8a34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6b89ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa768f6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 119 | `0x6b89ec` | **CBRANCH** | `` | `(ram, 0x6b8aa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6b89f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6b89f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6b89f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6b89f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6b89f0` | **MULTIEQUAL** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (ram, 0xa768f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6b89f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6b89f8` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8)` | Direct function call |
| 127 | `0x6b89f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6b89f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6b89f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6b89f8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6b89f8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6b89f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6b8a08` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0x92b768, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6b8a08` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 135 | `0x6b8a10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 136 | `0x6b8a10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x23700, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6b8a10` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6b8a10` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6b8a10` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6b8a10` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6b8a10` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6b8a10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6b8a14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x6b8a14` | **CBRANCH** | `` | `(ram, 0x6b8ad8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6b8a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6b8a24` | **COPY** | `(stack, 0xffffffffffffffbe, 2)` | `(const, 0x5de, 2)` | Direct copy/assignment of a value |
| 147 | `0x6b8a28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000248, 8)` | Direct function call |
| 148 | `0x6b8a28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6b8a28` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6b8a28` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6b8a28` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6b8a28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6b8a28` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6b8a28` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6b8a28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6b8a28` | **CAST** | `(unique, 0x10000248, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 157 | `0x6b8a30` | **BRANCH** | `` | `(ram, 0x6b89bc, 1)` | Unconditional jump to target address |
| 158 | `0x6b8a34` | **CBRANCH** | `` | `(ram, 0x6b8a90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6b8a40` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8)` | Direct function call |
| 160 | `0x6b8a40` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6b8a40` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6b8a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6b8a58` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0x932a90, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6b8a58` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000230, 8)` | Type cast without changing bit representation |
| 165 | `0x6b8a5c` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 166 | `0x6b8a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x6b8a68` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6b8a68` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6b8a68` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6b8a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6b8a6c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6b8a6c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6b8a6c` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6b8a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6b8a70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6b8a74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x6b8a78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6b8a78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000210, 8), (unique, 0x10000218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6b8a78` | **COPY** | `(unique, 0x10000210, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 180 | `0x6b8a78` | **COPY** | `(unique, 0x10000218, 8)` | `(unique, 0x10000238, 8)` | Direct copy/assignment of a value |
| 181 | `0x6b8a78` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 182 | `0x6b8a7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x6b8a7c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6b8a7c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6b8a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6b8a84` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6b8a84` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6b8a84` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6b8a84` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6b8a84` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6b8a84` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6b8a84` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 193 | `0x6b8a84` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000208, 8)` | Load value from memory address |
| 194 | `0x6b8a8c` | **BRANCH** | `` | `(ram, 0x6b89a0, 1)` | Unconditional jump to target address |
| 195 | `0x6b8a8c` | **COPY** | `(unique, 0x10000220, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 196 | `0x6b8a8c` | **COPY** | `(unique, 0x10000224, 4)` | `(register, 0x4044, 4)` | Direct copy/assignment of a value |
| 197 | `0x6b8a94` | **COPY** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1)` | Direct copy/assignment of a value |
| 198 | `0x6b8a94` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 199 | `0x6b8aa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 200 | `0x6b8aa4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |
| 201 | `0x6b8aa4` | **COPY** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1)` | Direct copy/assignment of a value |
| 202 | `0x6b8aa4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 203 | `0x6b8aa4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 204 | `0x6b8aa4` | **COPY** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1)` | Direct copy/assignment of a value |
| 205 | `0x6b8aa4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 206 | `0x6b8aa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 207 | `0x6b8aa4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 208 | `0x6b8aa4` | **COPY** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1)` | Direct copy/assignment of a value |
| 209 | `0x6b8aa4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 210 | `0x6b8aa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 211 | `0x6b8aa4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 212 | `0x6b8aa4` | **COPY** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1)` | Direct copy/assignment of a value |
| 213 | `0x6b8aa4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 214 | `0x6b8aa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 215 | `0x6b8aa8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 216 | `0x6b8aa8` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6b8aa8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6b8aa8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6b8aa8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6b8aa8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6b8aa8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6b8aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6b8aac` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 224 | `0x6b8aac` | **CBRANCH** | `` | `(ram, 0x6b8ac0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x6b8ab8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b840c, 8), (register, 0x4008, 8), (register, 0x4018, 8)` | Direct function call |
| 226 | `0x6b8ab8` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6b8ab8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6b8ab8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6b8ab8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6b8ab8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6b8ab8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6b8ab8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6b8abc` | **CBRANCH** | `` | `(ram, 0x6b89f0, 1), (unique, 0x100000b6, 1)` | Conditional branch based on boolean condition |
| 234 | `0x6b8abc` | **BOOL_NEGATE** | `(unique, 0x100000b6, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 235 | `0x6b8ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6b8ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6b8ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6b8ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6b8ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6b8ac0` | **MULTIEQUAL** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (ram, 0xa768f6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6b8ac0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6b8ac8` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8)` | Direct function call |
| 243 | `0x6b8ac8` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 2)` | `(stack, 0xffffffffffffffbe, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6b8ac8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6b8ac8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6b8ac8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6b8ac8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6b8ac8` | **INDIRECT** | `(ram, 0xa768f6, 1)` | `(ram, 0xa768f6, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6b8ac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6b8ad0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92b758, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6b8ad4` | **BRANCH** | `` | `(ram, 0x6b8998, 1)` | Unconditional jump to target address |
| 252 | `0x6b8adc` | **COPY** | `(stack, 0xffffffffffffffbe, 2)` | `(const, 0x3e8, 2)` | Direct copy/assignment of a value |
| 253 | `0x6b8ae0` | **BRANCH** | `` | `(ram, 0x6b89a0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4040, 8) | ? | — | 255 | 1280 | 1025 |
| puVar7 | (register, 0x4040, 8) | ? | — | 214 | 869 | 655 |
| puVar7 | (register, 0x4040, 8) | ? | — | 209 | 869 | 660 |
| puVar7 | (register, 0x4040, 8) | ? | — | 301 | 869 | 568 |
| puVar7 | (register, 0x4040, 8) | ? | — | 323 | 869 | 546 |
| puVar7 | (register, 0x4040, 8) | ? | — | 331 | 869 | 538 |
| puVar7 | (register, 0x4040, 8) | ? | — | 339 | 869 | 530 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 133 | 1275 | 1142 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1325 | 1329 | 4 |
| uVar8 | (register, 0x4044, 4) | ? | — | 1326 | 1330 | 4 |
| fVar9 | (register, 0x5000, 4) | ? | — | 90 | 967 | 877 |
| uStack_2c | (unique, 0x10000220, 4) | ? | — | 1075 | 1329 | 254 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1057 | 1068 | 11 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1068 | 1072 | 4 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1067 | 1072 | 5 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1066 | 1072 | 6 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1065 | 1072 | 7 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1072 | 1075 | 3 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1069 | 1075 | 6 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1069 | 1071 | 2 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1070 | 1071 | 1 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1070 | 1070 | 0 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1057 | 1073 | 16 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1062 | 1073 | 11 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1062 | 1063 | 1 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1063 | 1075 | 12 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1064 | 1071 | 7 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1059 | 1074 | 15 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1060 | 1074 | 14 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1061 | 1074 | 13 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 1061 | 1072 | 11 |
| bVar2 | (register, 0x108, 1) | ? | — | 180 | 955 | 775 |
| bVar2 | (register, 0x4000, 1) | ? | — | 188 | 191 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 197 | 1216 | 1019 |
| bVar2 | (register, 0x4000, 1) | ? | — | 149 | 955 | 806 |
| bVar2 | (register, 0x4098, 1) | ? | — | 744 | 955 | 211 |
| iAcquaintanceType | (register, 0x4010, 4) | ? | — | 58 | 58 | 0 |
| local_30 | (unique, 0x48f00, 4) | ? | — | 243 | 1050 | 807 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1032 | 1043 | 11 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1043 | 1047 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1042 | 1047 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1041 | 1047 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1040 | 1047 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1047 | 1050 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1044 | 1050 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1044 | 1046 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1045 | 1046 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1045 | 1045 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1032 | 1048 | 16 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1037 | 1048 | 11 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1037 | 1038 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1038 | 1050 | 12 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1039 | 1046 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1034 | 1049 | 15 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1035 | 1049 | 14 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1036 | 1049 | 13 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1036 | 1047 | 11 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 174 | 180 | 6 |
| ped | (register, 0x4008, 8) | ? | — | 133 | 1274 | 1141 |
| fStack_24 | (unique, 0x48f00, 4) | ? | — | 285 | 1117 | 832 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1099 | 1110 | 11 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1110 | 1114 | 4 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1109 | 1114 | 5 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1108 | 1114 | 6 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1107 | 1114 | 7 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1114 | 1117 | 3 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1111 | 1117 | 6 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1111 | 1113 | 2 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1112 | 1113 | 1 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1112 | 1112 | 0 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1099 | 1115 | 16 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1104 | 1115 | 11 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1104 | 1105 | 1 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1105 | 1117 | 12 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1106 | 1113 | 7 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1101 | 1116 | 15 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1102 | 1116 | 14 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1103 | 1116 | 13 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 1103 | 1114 | 11 |
| local_50 | (unique, 0x23700, 8) | ? | — | 996 | 1334 | 338 |
| local_50 | (unique, 0x23700, 8) | ? | — | 1008 | 1336 | 328 |
| local_50 | (unique, 0x23700, 8) | ? | — | 1008 | 1332 | 324 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1002 | 1008 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1002 | 1004 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1003 | 1004 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1003 | 1003 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 996 | 1008 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 997 | 1004 | 7 |
| pAcquaintancePed | (register, 0x4018, 8) | ? | — | 118 | 1331 | 1213 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 513 | 1321 | 808 |
| pCVar1 | (unique, 0x10000210, 8) | ? | — | 513 | 1327 | 814 |
| pCVar1 | (unique, 0x10000218, 8) | ? | — | 513 | 1328 | 815 |
| local_28 | (unique, 0x10000224, 4) | ? | — | 1096 | 1330 | 234 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1078 | 1089 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1089 | 1093 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1088 | 1093 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1087 | 1093 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1086 | 1093 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1093 | 1096 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1090 | 1096 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1090 | 1092 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1091 | 1092 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1091 | 1091 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1078 | 1094 | 16 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1083 | 1094 | 11 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1083 | 1084 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1084 | 1096 | 12 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1085 | 1092 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1080 | 1095 | 15 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1081 | 1095 | 14 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1082 | 1095 | 13 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1082 | 1093 | 11 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iAcquaintanceType | int | 1 |
| ped | CPed * | 1 |
| pAcquaintancePed | CPed * | 1 |
| this | CPedAcquaintanceScanner * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar7 | (register, 0x4040, 8) | 0x6b8998 | PTRADD@0x6b8998 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | 0x6b8998 | MULTIEQUAL@0x6b89a0 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | 0x6b89a0 | INDIRECT@0x6b89b0 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | 0x6b89bc | INDIRECT@0x6b89c0 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | 0x6b89f0 | INDIRECT@0x6b89f8 |
| uStack_2c | (stack, 0xffffffffffffffd4, 4) | 0x6b8ac0 | INDIRECT@0x6b8ac8 |
| bVar2 | (register, 0x4098, 1) | 0x6b89bc | COPY@0x6b8aa4 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x6b8998 | MULTIEQUAL@0x6b89a0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x6b89a0 | INDIRECT@0x6b89b0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x6b89bc | INDIRECT@0x6b89c0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x6b89f0 | INDIRECT@0x6b89f8 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x6b8ac0 | INDIRECT@0x6b8ac8 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | 0x6b8998 | MULTIEQUAL@0x6b89a0 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | 0x6b89a0 | INDIRECT@0x6b89b0 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | 0x6b89bc | INDIRECT@0x6b89c0 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | 0x6b89f0 | INDIRECT@0x6b89f8 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | 0x6b8ac0 | INDIRECT@0x6b8ac8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6b89a0 | INDIRECT@0x6b89b0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x6b89bc | INDIRECT@0x6b89c0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6b8a78 | PTRSUB@0x6b8a7c, PTRSUB@0x6b8a84, PTRSUB@0x6b8a84 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6b8998 | MULTIEQUAL@0x6b89a0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6b89a0 | INDIRECT@0x6b89b0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6b89bc | INDIRECT@0x6b89c0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6b89f0 | INDIRECT@0x6b89f8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x6b8ac0 | INDIRECT@0x6b8ac8 |

### SSA Def-Use Graph

Nodes: 113 | Edges: 264

## Decompiler AST

Nodes: 533 | Edges: 532

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b88f8 | — |
| block_1 | BlockNode | B1 | 0x6b8a90 | — |
| block_2 | BlockNode | B2 | 0x6b89c8 | — |
| block_3 | BlockNode | B3 | 0x6b8a34 | — |
| block_4 | BlockNode | B4 | 0x6b8a90 | — |
| block_5 | BlockNode | B5 | 0x6b8a38 | — |
| block_6 | BlockNode | B6 | 0x6b8a78 | — |
| block_7 | BlockNode | B7 | 0x6b8a78 | — |
| block_8 | BlockNode | B8 | 0x6b89e0 | — |
| block_9 | BlockNode | B9 | 0x6b8aa8 | — |
| block_10 | BlockNode | B10 | 0x6b8ab0 | — |
| block_11 | BlockNode | B11 | 0x6b8ac0 | — |
| block_12 | BlockNode | B12 | 0x6b89f0 | — |
| block_13 | BlockNode | B13 | 0x6b8a18 | — |
| block_14 | BlockNode | B14 | 0x6b8ad8 | — |
| block_15 | BlockNode | B15 | 0x6b8984 | — |
| block_16 | BlockNode | B16 | 0x6b8960 | — |
| block_17 | BlockNode | B17 | 0x6b8a90 | — |
| block_18 | BlockNode | B18 | 0x6b896c | — |
| block_19 | BlockNode | B19 | 0x6b8948 | — |
| block_20 | BlockNode | B20 | 0x6b8930 | — |
| block_21 | BlockNode | B21 | 0x6b8998 | — |
| block_22 | BlockNode | B22 | 0x6b89a0 | — |
| block_23 | BlockNode | B23 | 0x6b89bc | — |
| stmt_0 | StmtNode | assignment | 0x6b88f8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b88f8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b88f8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b88f8 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6b88f8 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b88f8 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b88f8 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b88f8 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b88f8 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b88f8 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6b892c | 10 |
| expr_21 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | call | 0x6b8938 | 11 |
| expr_23 | ExprNode | None (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b8938 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0x150, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b8938 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x150, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6b8938 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x150, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b8938 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x150, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b8938 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x150, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b8938 | 17 |
| expr_35 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x150, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6b8938 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x150, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b8940 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9328a0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6b8944 | 20 |
| expr_41 | ExprNode | None (ram, 0x6b8998, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6b8950 | 21 |
| expr_43 | ExprNode | None (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b8950 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0x148, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6b8950 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x148, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b8950 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x148, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6b8950 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x148, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6b8950 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x148, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6b8950 | 27 |
| expr_55 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x148, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b8950 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x148, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b8958 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x932940, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6b895c | 30 |
| expr_61 | ExprNode | None (ram, 0x6b8998, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6b8960 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b8960 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x720, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b8964 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6b8968 | 34 |
| expr_69 | ExprNode | None (ram, 0x6b8a90, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | call | 0x6b8974 | 35 |
| expr_71 | ExprNode | None (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b8974 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0x140, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6b8974 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x140, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b8974 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x140, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b8974 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x140, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6b8974 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x140, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6b8974 | 41 |
| expr_83 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x140, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b8974 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x140, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b897c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92e980, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6b8980 | 44 |
| expr_89 | ExprNode | None (ram, 0x6b8998, 1) | — | — |
| stmt_90 | StmtNode | call | 0x6b898c | 45 |
| expr_91 | ExprNode | None (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b898c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0x12a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b898c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x12a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6b898c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x12a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b898c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x12a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6b898c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x12a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b898c | 51 |
| expr_103 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x12a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6b898c | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6b8994 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9329e0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6b8998 | 54 |
| expr_109 | ExprNode | (unique, 0x10000250, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6b8998 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_112 | StmtNode | assignment | 0x6b8998 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x6b8998 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x6b8998 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x6b8998 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x6b8998 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x6b8998 | 61 |
| expr_123 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1)... | — | — |
| stmt_124 | StmtNode | assignment | 0x6b8998 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_126 | StmtNode | assignment | 0x6b8998 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000250, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6b89a0 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6b89a0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (unique, 0x237... | — | — |
| stmt_132 | StmtNode | assignment | 0x6b89a0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x6b89a0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x6b89a0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x6b89a0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x6b89a0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x6b89a0 | 71 |
| expr_143 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6b89a0 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6b89a0 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6b89ac | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6b89b0 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_152 | StmtNode | assignment | 0x6b89b0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xae, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6b89b0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0xae, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6b89b0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xae, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6b89b0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xae, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6b89b0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xae, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6b89b0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xae, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6b89b0 | 82 |
| expr_165 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0xae, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6b89b0 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6b89b0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000258, 8) (register, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6b89b4 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6b89bc | 86 |
| expr_173 | ExprNode | (register, 0x4098, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6b89bc | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x6b89bc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x6b89bc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x6b89bc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x6b89bc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x6b89bc | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x6b89bc | 93 |
| expr_187 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (ram, 0xa768f6, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6b89bc | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_190 | StmtNode | call | 0x6b89c0 | 95 |
| expr_191 | ExprNode | None (ram, 0x31af10, 8), (register, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6b89c0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x9a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6b89c0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0x9a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6b89c0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x9a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6b89c0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x9a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6b89c0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6b89c0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x9a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6b89c0 | 102 |
| expr_205 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x9a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6b89c0 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_208 | StmtNode | load | 0x6b89c8 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6b89c8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6b89d4 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (ram, 0x6b87dc, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_214 | StmtNode | assignment | 0x6b89d4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0x5a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6b89d4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x5a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6b89d4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x5a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6b89d4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6b89d4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x5a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6b89d4 | 112 |
| expr_225 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x5a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6b89d4 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6b89d4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000228, 8) (register, 0x4018, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6b89d8 | 115 |
| expr_231 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6b89dc | 116 |
| expr_233 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x6b89dc | 117 |
| expr_235 | ExprNode | None (ram, 0x6b8a34, 1), (unique, 0x2b00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6b89ec | 118 |
| expr_237 | ExprNode | (unique, 0x31500, 1) (ram, 0xa768f6, 1), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x6b89ec | 119 |
| expr_239 | ExprNode | None (ram, 0x6b8aa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6b89f0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x6b89f0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x6b89f0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x6b89f0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x6b89f0 | 124 |
| expr_249 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (ram, 0xa768f6, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6b89f0 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | call | 0x6b89f8 | 126 |
| expr_253 | ExprNode | None (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6b89f8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x76, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6b89f8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x76, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6b89f8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x76, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6b89f8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x76, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6b89f8 | 131 |
| expr_263 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x76, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6b89f8 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x76, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6b8a08 | 133 |
| expr_267 | ExprNode | (unique, 0x10000240, 8) (const, 0x0, 8), (const, 0x92b768, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6b8a08 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000240, 8) | — | — |
| stmt_270 | StmtNode | call | 0x6b8a10 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6b8a10 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x23700, 8), (const, 0x85, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6b8a10 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x85, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6b8a10 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x85, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6b8a10 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x85, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6b8a10 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6b8a10 | 141 |
| expr_283 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x85, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6b8a10 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6b8a14 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x6b8a14 | 144 |
| expr_289 | ExprNode | None (ram, 0x6b8ad8, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6b8a1c | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6b8a24 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffbe, 2) (const, 0x5de, 2) | — | — |
| stmt_294 | StmtNode | call | 0x6b8a28 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 1) (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_296 | StmtNode | assignment | 0x6b8a28 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x95, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6b8a28 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0x95, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6b8a28 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x95, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6b8a28 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x95, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6b8a28 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x95, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6b8a28 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x95, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6b8a28 | 154 |
| expr_309 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0x95, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6b8a28 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6b8a28 | 156 |
| expr_313 | ExprNode | (unique, 0x10000248, 8) (register, 0x8, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x6b8a30 | 157 |
| expr_315 | ExprNode | None (ram, 0x6b89bc, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x6b8a34 | 158 |
| expr_317 | ExprNode | None (ram, 0x6b8a90, 1), (register, 0x100, 1) | — | — |
| stmt_318 | StmtNode | call | 0x6b8a40 | 159 |
| expr_319 | ExprNode | None (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6b8a40 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0xe1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6b8a40 | 161 |
| expr_323 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0xe1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6b8a40 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6b8a58 | 163 |
| expr_327 | ExprNode | (unique, 0x10000230, 8) (const, 0x0, 8), (const, 0x932a90, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6b8a58 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000230, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6b8a5c | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_332 | StmtNode | load | 0x6b8a68 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6b8a68 | 167 |
| expr_335 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6b8a68 | 168 |
| expr_337 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6b8a68 | 169 |
| expr_339 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6b8a68 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a7, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6b8a6c | 171 |
| expr_343 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6b8a6c | 172 |
| expr_345 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6b8a6c | 173 |
| expr_347 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6b8a6c | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b7, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6b8a70 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6b8a74 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x6b8a78 | 177 |
| expr_355 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6b8a78 | 178 |
| expr_357 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000210, 8), (unique, 0x10000218, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6b8a78 | 179 |
| expr_359 | ExprNode | (unique, 0x10000210, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6b8a78 | 180 |
| expr_361 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000238, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6b8a78 | 181 |
| expr_363 | ExprNode | (unique, 0x10000238, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | load | 0x6b8a7c | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6b8a7c | 183 |
| expr_367 | ExprNode | (unique, 0x10000157, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6b8a7c | 184 |
| expr_369 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6b8a7c | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018f, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6b8a84 | 186 |
| expr_373 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6b8a84 | 187 |
| expr_375 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6b8a84 | 188 |
| expr_377 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6b8a84 | 189 |
| expr_379 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6b8a84 | 190 |
| expr_381 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6b8a84 | 191 |
| expr_383 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | load | 0x6b8a84 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_386 | StmtNode | load | 0x6b8a84 | 193 |
| expr_387 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000208, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x6b8a8c | 194 |
| expr_389 | ExprNode | None (ram, 0x6b89a0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6b8a8c | 195 |
| expr_391 | ExprNode | (unique, 0x10000220, 4) (register, 0x4040, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6b8a8c | 196 |
| expr_393 | ExprNode | (unique, 0x10000224, 4) (register, 0x4044, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6b8a94 | 197 |
| expr_395 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6b8a94 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_398 | StmtNode | return | 0x6b8aa4 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x6b8aa4 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6b8aa4 | 201 |
| expr_403 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6b8aa4 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6b8aa4 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x6b8aa4 | 204 |
| expr_409 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6b8aa4 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_412 | StmtNode | return | 0x6b8aa4 | 206 |
| expr_413 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6b8aa4 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x6b8aa4 | 208 |
| expr_417 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x6b8aa4 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_420 | StmtNode | return | 0x6b8aa4 | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x6b8aa4 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x6b8aa4 | 212 |
| expr_425 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x6b8aa4 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_428 | StmtNode | return | 0x6b8aa4 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_430 | StmtNode | call | 0x6b8aa8 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 1) (ram, 0x330c50, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6b8aa8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0xbc, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6b8aa8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xbc, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6b8aa8 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xbc, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6b8aa8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xbc, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6b8aa8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xbc, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6b8aa8 | 221 |
| expr_443 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0xbc, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6b8aa8 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6b8aac | 223 |
| expr_447 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_448 | StmtNode | branch | 0x6b8aac | 224 |
| expr_449 | ExprNode | None (ram, 0x6b8ac0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_450 | StmtNode | call | 0x6b8ab8 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 1) (ram, 0x6b840c, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_452 | StmtNode | assignment | 0x6b8ab8 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (const, 0xc5, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6b8ab8 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xc5, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6b8ab8 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xc5, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6b8ab8 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xc5, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6b8ab8 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xc5, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6b8ab8 | 231 |
| expr_463 | ExprNode | (ram, 0xa768f6, 1) (ram, 0xa768f6, 1), (const, 0xc5, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6b8ab8 | 232 |
| expr_465 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_466 | StmtNode | branch | 0x6b8abc | 233 |
| expr_467 | ExprNode | None (ram, 0x6b89f0, 1), (unique, 0x100000b6, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x6b8abc | 234 |
| expr_469 | ExprNode | (unique, 0x100000b6, 1) (register, 0x4000, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x6b8ac0 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffbe, 2) (stack, 0xffffffffffffffbe, 2), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x6b8ac0 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x6b8ac0 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b88f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6b88f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x6b88f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x6b88f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 4 | 0x6b88f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 5 | 0x6b88f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 6 | 0x6b88f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 7 | 0x6b88f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 8 | 0x6b88f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 9 | 0x6b88f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 10 | 0x6b892c | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 11 | 0x6b8938 | (ram, 0x31a950, 8)((register, 0x8, 8), (register, 0x4018, 8)) |  | (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8) | inferred |
| 12 | 0x6b8938 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0x150, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0x150, 4) | inferred |
| 13 | 0x6b8938 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x150, 4) | inferred |
| 14 | 0x6b8938 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x150, 4) | inferred |
| 15 | 0x6b8938 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x150, 4) | inferred |
| 16 | 0x6b8938 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x150, 4) | inferred |
| 17 | 0x6b8938 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x150, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x150, 4) | inferred |
| 18 | 0x6b8938 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x150, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x150, 4) | inferred |
| 19 | 0x6b8940 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9328a0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9328a0, 8) | inferred |
| 20 | 0x6b8944 | branch((ram, 0x6b8998, 1)) |  | (ram, 0x6b8998, 1) | inferred |
| 21 | 0x6b8950 | (ram, 0x31a950, 8)((register, 0x8, 8), (register, 0x4018, 8)) |  | (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8) | inferred |
| 22 | 0x6b8950 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0x148, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0x148, 4) | inferred |
| 23 | 0x6b8950 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x148, 4) | inferred |
| 24 | 0x6b8950 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x148, 4) | inferred |
| 25 | 0x6b8950 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x148, 4) | inferred |
| 26 | 0x6b8950 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x148, 4) | inferred |
| 27 | 0x6b8950 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x148, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x148, 4) | inferred |
| 28 | 0x6b8950 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x148, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x148, 4) | inferred |
| 29 | 0x6b8958 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x932940, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x932940, 8) | inferred |
| 30 | 0x6b895c | branch((ram, 0x6b8998, 1)) |  | (ram, 0x6b8998, 1) | inferred |
| 31 | 0x6b8960 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x6b8960 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x720, 8) | inferred |
| 33 | 0x6b8964 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 34 | 0x6b8968 | if ((register, 0x108, 1)) goto (ram, 0x6b8a90, 1) |  | (ram, 0x6b8a90, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6b8974 | (ram, 0x31a950, 8)((register, 0x8, 8), (register, 0x4018, 8)) |  | (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8) | inferred |
| 36 | 0x6b8974 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0x140, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0x140, 4) | inferred |
| 37 | 0x6b8974 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x140, 4) | inferred |
| 38 | 0x6b8974 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x140, 4) | inferred |
| 39 | 0x6b8974 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x140, 4) | inferred |
| 40 | 0x6b8974 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x140, 4) | inferred |
| 41 | 0x6b8974 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x140, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x140, 4) | inferred |
| 42 | 0x6b8974 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 43 | 0x6b897c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92e980, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92e980, 8) | inferred |
| 44 | 0x6b8980 | branch((ram, 0x6b8998, 1)) |  | (ram, 0x6b8998, 1) | inferred |
| 45 | 0x6b898c | (ram, 0x31a950, 8)((register, 0x8, 8), (register, 0x4018, 8)) |  | (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8) | inferred |
| 46 | 0x6b898c | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0x12a, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0x12a, 4) | inferred |
| 47 | 0x6b898c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x12a, 4) | inferred |
| 48 | 0x6b898c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x12a, 4) | inferred |
| 49 | 0x6b898c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x12a, 4) | inferred |
| 50 | 0x6b898c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x12a, 4) | inferred |
| 51 | 0x6b898c | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x12a, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x12a, 4) | inferred |
| 52 | 0x6b898c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12a, 4) | inferred |
| 53 | 0x6b8994 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9329e0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9329e0, 8) | inferred |
| 54 | 0x6b8998 | (unique, 0x10000250, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000250, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 55 | 0x6b8998 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 56 | 0x6b8998 | (stack, 0xffffffffffffffbe, 2) = phi((stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2), (st... | inferred |
| 57 | 0x6b8998 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (st... | inferred |
| 58 | 0x6b8998 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (st... | inferred |
| 59 | 0x6b8998 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 60 | 0x6b8998 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 61 | 0x6b8998 | (ram, 0xa768f6, 1) = phi((ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0... | inferred |
| 62 | 0x6b8998 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 63 | 0x6b8998 | (unique, 0x23700, 8) = cast((unique, 0x10000250, 8)) | (unique, 0x23700, 8) | (unique, 0x10000250, 8) | inferred |
| 64 | 0x6b89a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x6b89a0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (unique, 0x23700, 8), (unique, 0x23... | inferred |
| 66 | 0x6b89a0 | (stack, 0xffffffffffffffbe, 2) = phi((stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2), (st... | inferred |
| 67 | 0x6b89a0 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (un... | inferred |
| 68 | 0x6b89a0 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (unique, 0x10000220, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (un... | inferred |
| 69 | 0x6b89a0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (unique, 0x10000224, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (un... | inferred |
| 70 | 0x6b89a0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (un... | inferred |
| 71 | 0x6b89a0 | (ram, 0xa768f6, 1) = phi((ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (ram, 0xa768f6, 1), (ram, 0xa768f6, 1) | inferred |
| 72 | 0x6b89a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 73 | 0x6b89a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 74 | 0x6b89ac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 75 | 0x6b89b0 | (register, 0x4000, 8) = (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000258, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000258, 8), ... | inferred |
| 76 | 0x6b89b0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xae, 4) | inferred |
| 77 | 0x6b89b0 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0xae, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0xae, 4) | inferred |
| 78 | 0x6b89b0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xae, 4) | inferred |
| 79 | 0x6b89b0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xae, 4) | inferred |
| 80 | 0x6b89b0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xae, 4) | inferred |
| 81 | 0x6b89b0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xae, 4) | inferred |
| 82 | 0x6b89b0 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xae, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xae, 4) | inferred |
| 83 | 0x6b89b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 84 | 0x6b89b0 | (unique, 0x10000258, 8) = cast((register, 0x8, 8)) | (unique, 0x10000258, 8) | (register, 0x8, 8) | inferred |
| 85 | 0x6b89b4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6b89bc | (register, 0x4098, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4098, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 87 | 0x6b89bc | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 88 | 0x6b89bc | (stack, 0xffffffffffffffbe, 2) = phi((stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2) | inferred |
| 89 | 0x6b89bc | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 90 | 0x6b89bc | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 91 | 0x6b89bc | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 92 | 0x6b89bc | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 93 | 0x6b89bc | (ram, 0xa768f6, 1) = phi((ram, 0xa768f6, 1), (ram, 0xa768f6, 1)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (ram, 0xa768f6, 1) | inferred |
| 94 | 0x6b89bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 95 | 0x6b89c0 | (ram, 0x31af10, 8)((register, 0x8, 8)) |  | (ram, 0x31af10, 8), (register, 0x8, 8) | inferred |
| 96 | 0x6b89c0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x9a, 4) | inferred |
| 97 | 0x6b89c0 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0x9a, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0x9a, 4) | inferred |
| 98 | 0x6b89c0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x9a, 4) | inferred |
| 99 | 0x6b89c0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x9a, 4) | inferred |
| 100 | 0x6b89c0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9a, 4) | inferred |
| 101 | 0x6b89c0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x9a, 4) | inferred |
| 102 | 0x6b89c0 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x9a, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x9a, 4) | inferred |
| 103 | 0x6b89c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 104 | 0x6b89c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x6b89c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 106 | 0x6b89d4 | (register, 0x5000, 4) = (ram, 0x6b87dc, 8)((register, 0x4000, 8), (unique, 0x10000228, 8), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x6b87dc, 8), (register, 0x4000, 8), (unique, 0x10000228, 8),... | inferred |
| 107 | 0x6b89d4 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0x5a, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0x5a, 4) | inferred |
| 108 | 0x6b89d4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x5a, 4) | inferred |
| 109 | 0x6b89d4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x5a, 4) | inferred |
| 110 | 0x6b89d4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5a, 4) | inferred |
| 111 | 0x6b89d4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x5a, 4) | inferred |
| 112 | 0x6b89d4 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x5a, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x5a, 4) | inferred |
| 113 | 0x6b89d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 114 | 0x6b89d4 | (unique, 0x10000228, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000228, 8) | (register, 0x4018, 8) | inferred |
| 115 | 0x6b89d8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x6b89dc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 117 | 0x6b89dc | if ((unique, 0x2b00, 1)) goto (ram, 0x6b8a34, 1) |  | (ram, 0x6b8a34, 1), (unique, 0x2b00, 1) | inferred |
| 118 | 0x6b89ec | (unique, 0x31500, 1) = int_equal((ram, 0xa768f6, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa768f6, 1), (const, 0x0, 1) | inferred |
| 119 | 0x6b89ec | if ((unique, 0x31500, 1)) goto (ram, 0x6b8aa8, 1) |  | (ram, 0x6b8aa8, 1), (unique, 0x31500, 1) | inferred |
| 120 | 0x6b89f0 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 121 | 0x6b89f0 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 122 | 0x6b89f0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 123 | 0x6b89f0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 124 | 0x6b89f0 | (ram, 0xa768f6, 1) = phi((ram, 0xa768f6, 1), (ram, 0xa768f6, 1)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (ram, 0xa768f6, 1) | inferred |
| 125 | 0x6b89f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 126 | 0x6b89f8 | (ram, 0x31a950, 8)((register, 0x8, 8), (register, 0x4018, 8)) |  | (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8) | inferred |
| 127 | 0x6b89f8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x76, 4) | inferred |
| 128 | 0x6b89f8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x76, 4) | inferred |
| 129 | 0x6b89f8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x76, 4) | inferred |
| 130 | 0x6b89f8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x76, 4) | inferred |
| 131 | 0x6b89f8 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x76, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x76, 4) | inferred |
| 132 | 0x6b89f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76, 4) | inferred |
| 133 | 0x6b8a08 | (unique, 0x10000240, 8) = ptrsub((const, 0x0, 8), (const, 0x92b768, 8)) | (unique, 0x10000240, 8) | (const, 0x0, 8), (const, 0x92b768, 8) | inferred |
| 134 | 0x6b8a08 | (unique, 0x23700, 8) = cast((unique, 0x10000240, 8)) | (unique, 0x23700, 8) | (unique, 0x10000240, 8) | inferred |
| 135 | 0x6b8a10 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 136 | 0x6b8a10 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x23700, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x23700, 8), (const, 0x85, 4) | inferred |
| 137 | 0x6b8a10 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x85, 4) | inferred |
| 138 | 0x6b8a10 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x85, 4) | inferred |
| 139 | 0x6b8a10 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x85, 4) | inferred |
| 140 | 0x6b8a10 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x85, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x85, 4) | inferred |
| 141 | 0x6b8a10 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x85, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x85, 4) | inferred |
| 142 | 0x6b8a10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 143 | 0x6b8a14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6b8a14 | if ((unique, 0x31600, 1)) goto (ram, 0x6b8ad8, 1) |  | (ram, 0x6b8ad8, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x6b8a1c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 146 | 0x6b8a24 | (stack, 0xffffffffffffffbe, 2) = copy((const, 0x5de, 2)) | (stack, 0xffffffffffffffbe, 2) | (const, 0x5de, 2) | inferred |
| 147 | 0x6b8a28 | (register, 0x4000, 1) = (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (unique, 0x10000248, 8)) | (register, 0x4000, 1) | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000248, 8) | inferred |
| 148 | 0x6b8a28 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x95, 4) | inferred |
| 149 | 0x6b8a28 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0x95, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0x95, 4) | inferred |
| 150 | 0x6b8a28 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x95, 4) | inferred |
| 151 | 0x6b8a28 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x95, 4) | inferred |
| 152 | 0x6b8a28 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x95, 4) | inferred |
| 153 | 0x6b8a28 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x95, 4) | inferred |
| 154 | 0x6b8a28 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0x95, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0x95, 4) | inferred |
| 155 | 0x6b8a28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 156 | 0x6b8a28 | (unique, 0x10000248, 8) = cast((register, 0x8, 8)) | (unique, 0x10000248, 8) | (register, 0x8, 8) | inferred |
| 157 | 0x6b8a30 | branch((ram, 0x6b89bc, 1)) |  | (ram, 0x6b89bc, 1) | inferred |
| 158 | 0x6b8a34 | if ((register, 0x100, 1)) goto (ram, 0x6b8a90, 1) |  | (ram, 0x6b8a90, 1), (register, 0x100, 1) | inferred |
| 159 | 0x6b8a40 | (ram, 0x31a950, 8)((register, 0x8, 8), (register, 0x4018, 8)) |  | (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8) | inferred |
| 160 | 0x6b8a40 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0xe1, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0xe1, 4) | inferred |
| 161 | 0x6b8a40 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xe1, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xe1, 4) | inferred |
| 162 | 0x6b8a40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 163 | 0x6b8a58 | (unique, 0x10000230, 8) = ptrsub((const, 0x0, 8), (const, 0x932a90, 8)) | (unique, 0x10000230, 8) | (const, 0x0, 8), (const, 0x932a90, 8) | inferred |
| 164 | 0x6b8a58 | (unique, 0x23700, 8) = cast((unique, 0x10000230, 8)) | (unique, 0x23700, 8) | (unique, 0x10000230, 8) | inferred |
| 165 | 0x6b8a5c | (unique, 0x48f00, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc558, 4) | inferred |
| 166 | 0x6b8a68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x6b8a68 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6b8a68 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6b8a68 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6b8a68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a7, 8), (const, 0x18, 8) | inferred |
| 171 | 0x6b8a6c | (unique, 0x1000013f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6b8a6c | (unique, 0x1000017f, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6b8a6c | (unique, 0x100001b7, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6b8a6c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 175 | 0x6b8a70 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 176 | 0x6b8a74 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6b8a78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 178 | 0x6b8a78 | (unique, 0x3b500, 8) = phi((unique, 0x10000210, 8), (unique, 0x10000218, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000210, 8), (unique, 0x10000218, 8) | inferred |
| 179 | 0x6b8a78 | (unique, 0x10000210, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000210, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x6b8a78 | (unique, 0x10000218, 8) = copy((unique, 0x10000238, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000238, 8) | inferred |
| 181 | 0x6b8a78 | (unique, 0x10000238, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000238, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x6b8a7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x6b8a7c | (unique, 0x10000157, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6b8a7c | (unique, 0x1000018f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6b8a7c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018f, 8), (const, 0x8, 8) | inferred |
| 186 | 0x6b8a84 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6b8a84 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6b8a84 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6b8a84 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6b8a84 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6b8a84 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x4, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x4, 8) | inferred |
| 192 | 0x6b8a84 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 193 | 0x6b8a84 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000208, 8) | exact |
| 194 | 0x6b8a8c | branch((ram, 0x6b89a0, 1)) |  | (ram, 0x6b89a0, 1) | inferred |
| 195 | 0x6b8a8c | (unique, 0x10000220, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000220, 4) | (register, 0x4040, 4) | inferred |
| 196 | 0x6b8a8c | (unique, 0x10000224, 4) = copy((register, 0x4044, 4)) | (unique, 0x10000224, 4) | (register, 0x4044, 4) | inferred |
| 197 | 0x6b8a94 | (ram, 0xa768f6, 1) = copy((ram, 0xa768f6, 1)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1) | inferred |
| 198 | 0x6b8a94 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 199 | 0x6b8aa4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 200 | 0x6b8aa4 | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |
| 201 | 0x6b8aa4 | (ram, 0xa768f6, 1) = copy((ram, 0xa768f6, 1)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1) | inferred |
| 202 | 0x6b8aa4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 203 | 0x6b8aa4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 204 | 0x6b8aa4 | (ram, 0xa768f6, 1) = copy((ram, 0xa768f6, 1)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1) | inferred |
| 205 | 0x6b8aa4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 206 | 0x6b8aa4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 207 | 0x6b8aa4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 208 | 0x6b8aa4 | (ram, 0xa768f6, 1) = copy((ram, 0xa768f6, 1)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1) | inferred |
| 209 | 0x6b8aa4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 210 | 0x6b8aa4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 211 | 0x6b8aa4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 212 | 0x6b8aa4 | (ram, 0xa768f6, 1) = copy((ram, 0xa768f6, 1)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1) | inferred |
| 213 | 0x6b8aa4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 214 | 0x6b8aa4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 215 | 0x6b8aa8 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 216 | 0x6b8aa8 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0xbc, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0xbc, 4) | inferred |
| 217 | 0x6b8aa8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xbc, 4) | inferred |
| 218 | 0x6b8aa8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xbc, 4) | inferred |
| 219 | 0x6b8aa8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xbc, 4) | inferred |
| 220 | 0x6b8aa8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xbc, 4) | inferred |
| 221 | 0x6b8aa8 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xbc, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xbc, 4) | inferred |
| 222 | 0x6b8aa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 223 | 0x6b8aac | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 224 | 0x6b8aac | if ((unique, 0x30c00, 1)) goto (ram, 0x6b8ac0, 1) |  | (ram, 0x6b8ac0, 1), (unique, 0x30c00, 1) | inferred |
| 225 | 0x6b8ab8 | (register, 0x4000, 1) = (ram, 0x6b840c, 8)((register, 0x4008, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x6b840c, 8), (register, 0x4008, 8), (register, 0x4018, 8) | inferred |
| 226 | 0x6b8ab8 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0xc5, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0xc5, 4) | inferred |
| 227 | 0x6b8ab8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xc5, 4) | inferred |
| 228 | 0x6b8ab8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xc5, 4) | inferred |
| 229 | 0x6b8ab8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xc5, 4) | inferred |
| 230 | 0x6b8ab8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xc5, 4) | inferred |
| 231 | 0x6b8ab8 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xc5, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xc5, 4) | inferred |
| 232 | 0x6b8ab8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 233 | 0x6b8abc | if ((unique, 0x100000b6, 1)) goto (ram, 0x6b89f0, 1) |  | (ram, 0x6b89f0, 1), (unique, 0x100000b6, 1) | inferred |
| 234 | 0x6b8abc | (unique, 0x100000b6, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000b6, 1) | (register, 0x4000, 1) | inferred |
| 235 | 0x6b8ac0 | (stack, 0xffffffffffffffbe, 2) = phi((stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (stack, 0xffffffffffffffbe, 2) | inferred |
| 236 | 0x6b8ac0 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 237 | 0x6b8ac0 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 238 | 0x6b8ac0 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 239 | 0x6b8ac0 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 240 | 0x6b8ac0 | (ram, 0xa768f6, 1) = phi((ram, 0xa768f6, 1), (ram, 0xa768f6, 1)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (ram, 0xa768f6, 1) | inferred |
| 241 | 0x6b8ac0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 242 | 0x6b8ac8 | (ram, 0x31a950, 8)((register, 0x8, 8), (register, 0x4018, 8)) |  | (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4018, 8) | inferred |
| 243 | 0x6b8ac8 | (stack, 0xffffffffffffffbe, 2) = indirect((stack, 0xffffffffffffffbe, 2), (const, 0xce, 4)) | (stack, 0xffffffffffffffbe, 2) | (stack, 0xffffffffffffffbe, 2), (const, 0xce, 4) | inferred |
| 244 | 0x6b8ac8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xce, 4) | inferred |
| 245 | 0x6b8ac8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xce, 4) | inferred |
| 246 | 0x6b8ac8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xce, 4) | inferred |
| 247 | 0x6b8ac8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xce, 4) | inferred |
| 248 | 0x6b8ac8 | (ram, 0xa768f6, 1) = indirect((ram, 0xa768f6, 1), (const, 0xce, 4)) | (ram, 0xa768f6, 1) | (ram, 0xa768f6, 1), (const, 0xce, 4) | inferred |
| 249 | 0x6b8ac8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 250 | 0x6b8ad0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92b758, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92b758, 8) | inferred |
| 251 | 0x6b8ad4 | branch((ram, 0x6b8998, 1)) |  | (ram, 0x6b8998, 1) | inferred |
| 252 | 0x6b8adc | (stack, 0xffffffffffffffbe, 2) = copy((const, 0x3e8, 2)) | (stack, 0xffffffffffffffbe, 2) | (const, 0x3e8, 2) | inferred |
| 253 | 0x6b8ae0 | branch((ram, 0x6b89a0, 1)) |  | (ram, 0x6b89a0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -66 | local_42 | undefined2 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6b88f8\n0x6b892c"]
    BB1["Block 1\n0x6b8a90\n0x6b8aa4"]
    BB2["Block 2\n0x6b89c8\n0x6b89dc"]
    BB3["Block 3\n0x6b8a34\n0x6b8a34"]
    BB4["Block 4\n0x6b8a90\n0x6b8aa4"]
    BB5["Block 5\n0x6b8a38\n0x6b8a78"]
    BB6["Block 6\n0x6b8a78\n0x6b8a78"]
    BB7["Block 7\n0x6b8a78\n0x6b8a8c"]
    BB8["Block 8\n0x6b89e0\n0x6b89ec"]
    BB9["Block 9\n0x6b8aa8\n0x6b8aac"]
    BB10["Block 10\n0x6b8ab0\n0x6b8abc"]
    BB11["Block 11\n0x6b8ac0\n0x6b8ad4"]
    BB12["Block 12\n0x6b89f0\n0x6b8a14"]
    BB13["Block 13\n0x6b8a18\n0x6b8a30"]
    BB14["Block 14\n0x6b8ad8\n0x6b8ae0"]
    BB15["Block 15\n0x6b8984\n0x6b8994"]
    BB16["Block 16\n0x6b8960\n0x6b8968"]
    BB17["Block 17\n0x6b8a90\n0x6b8aa4"]
    BB18["Block 18\n0x6b896c\n0x6b8980"]
    BB19["Block 19\n0x6b8948\n0x6b895c"]
    BB20["Block 20\n0x6b8930\n0x6b8944"]
    BB21["Block 21\n0x6b8998\n0x6b899c"]
    BB22["Block 22\n0x6b89a0\n0x6b89b8"]
    BB23["Block 23\n0x6b89bc\n0x6b8aa4"]
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB17
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB22
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB21
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB23
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b88f8 | 0x6b892c | 0 | 6 |
| 1 | 0x6b8a90 | 0x6b8aa4 | 1 | 0 |
| 2 | 0x6b89c8 | 0x6b89dc | 1 | 2 |
| 3 | 0x6b8a34 | 0x6b8a34 | 1 | 2 |
| 4 | 0x6b8a90 | 0x6b8aa4 | 1 | 0 |
| 5 | 0x6b8a38 | 0x6b8a78 | 1 | 2 |
| 6 | 0x6b8a78 | 0x6b8a78 | 1 | 1 |
| 7 | 0x6b8a78 | 0x6b8a8c | 2 | 1 |
| 8 | 0x6b89e0 | 0x6b89ec | 1 | 2 |
| 9 | 0x6b8aa8 | 0x6b8aac | 1 | 2 |
| 10 | 0x6b8ab0 | 0x6b8abc | 1 | 2 |
| 11 | 0x6b8ac0 | 0x6b8ad4 | 2 | 1 |
| 12 | 0x6b89f0 | 0x6b8a14 | 2 | 2 |
| 13 | 0x6b8a18 | 0x6b8a30 | 1 | 1 |
| 14 | 0x6b8ad8 | 0x6b8ae0 | 1 | 1 |
| 15 | 0x6b8984 | 0x6b8994 | 1 | 1 |
| 16 | 0x6b8960 | 0x6b8968 | 1 | 2 |
| 17 | 0x6b8a90 | 0x6b8aa4 | 1 | 0 |
| 18 | 0x6b896c | 0x6b8980 | 1 | 1 |
| 19 | 0x6b8948 | 0x6b895c | 1 | 1 |
| 20 | 0x6b8930 | 0x6b8944 | 1 | 1 |
| 21 | 0x6b8998 | 0x6b899c | 5 | 1 |
| 22 | 0x6b89a0 | 0x6b89b8 | 3 | 1 |
| 23 | 0x6b89bc | 0x6b8aa4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6b88f8\n0x6b8917"]
    BB1["Block 1\n0x6b8918\n0x6b892b"]
    BB2["Block 2\n0x6b892c\n0x6b892f"]
    BB3["Block 3\n0x6b8930\n0x6b8947"]
    BB4["Block 4\n0x6b8948\n0x6b895f"]
    BB5["Block 5\n0x6b8960\n0x6b896b"]
    BB6["Block 6\n0x6b896c\n0x6b8983"]
    BB7["Block 7\n0x6b8984\n0x6b8997"]
    BB8["Block 8\n0x6b8998\n0x6b899f"]
    BB9["Block 9\n0x6b89a0\n0x6b89bb"]
    BB10["Block 10\n0x6b89bc\n0x6b89c7"]
    BB11["Block 11\n0x6b89c8\n0x6b89df"]
    BB12["Block 12\n0x6b89e0\n0x6b89ef"]
    BB13["Block 13\n0x6b89f0\n0x6b8a17"]
    BB14["Block 14\n0x6b8a18\n0x6b8a33"]
    BB15["Block 15\n0x6b8a34\n0x6b8a37"]
    BB16["Block 16\n0x6b8a38\n0x6b8a8f"]
    BB17["Block 17\n0x6b8a90\n0x6b8a93"]
    BB18["Block 18\n0x6b8a94\n0x6b8aa7"]
    BB19["Block 19\n0x6b8aa8\n0x6b8aaf"]
    BB20["Block 20\n0x6b8ab0\n0x6b8abf"]
    BB21["Block 21\n0x6b8ac0\n0x6b8ad7"]
    BB22["Block 22\n0x6b8ad8\n0x6b8ae3"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB10
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB9
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB13
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB8
    BB22 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b88f8 | 0x6b8917 | 8 |
| 1 | 0x6b8918 | 0x6b892b | 5 |
| 2 | 0x6b892c | 0x6b892f | 1 |
| 3 | 0x6b8930 | 0x6b8947 | 6 |
| 4 | 0x6b8948 | 0x6b895f | 6 |
| 5 | 0x6b8960 | 0x6b896b | 3 |
| 6 | 0x6b896c | 0x6b8983 | 6 |
| 7 | 0x6b8984 | 0x6b8997 | 5 |
| 8 | 0x6b8998 | 0x6b899f | 2 |
| 9 | 0x6b89a0 | 0x6b89bb | 7 |
| 10 | 0x6b89bc | 0x6b89c7 | 3 |
| 11 | 0x6b89c8 | 0x6b89df | 6 |
| 12 | 0x6b89e0 | 0x6b89ef | 4 |
| 13 | 0x6b89f0 | 0x6b8a17 | 10 |
| 14 | 0x6b8a18 | 0x6b8a33 | 7 |
| 15 | 0x6b8a34 | 0x6b8a37 | 1 |
| 16 | 0x6b8a38 | 0x6b8a8f | 22 |
| 17 | 0x6b8a90 | 0x6b8a93 | 1 |
| 18 | 0x6b8a94 | 0x6b8aa7 | 5 |
| 19 | 0x6b8aa8 | 0x6b8aaf | 2 |
| 20 | 0x6b8ab0 | 0x6b8abf | 4 |
| 21 | 0x6b8ac0 | 0x6b8ad7 | 6 |
| 22 | 0x6b8ad8 | 0x6b8ae3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 0 | 15 |
| 0 | 16 |
| 0 | 17 |
| 16 | 18 |
| 0 | 19 |
| 0 | 20 |
| 0 | 21 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 20, 19, 16, 15, 2, 17 | out_edges=6 |
| indirect_branch | 0 | 0x6b892c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iAcquaintanceType | int |
| parameter | ped | CPed * |
| parameter | pAcquaintancePed | CPed * |
| parameter | this | CPedAcquaintanceScanner * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a950, 8) |
| call_arg | callee: (ram, 0x31a950, 8) |
| call_arg | callee: (ram, 0x31a950, 8) |
| call_arg | callee: (ram, 0x31a950, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x31af10, 8) |
| call_arg | callee: (ram, 0x6b87dc, 8) |
| call_arg | callee: (ram, 0x31a950, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| call_arg | callee: (ram, 0x31a950, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330c50, 8) |
| call_arg | callee: (ram, 0x6b840c, 8) |
| call_arg | callee: (ram, 0x31a950, 8) |

## Call Graph

```mermaid
flowchart LR
    AddAcquaintanceEvent["AddAcquaintanceEvent"]
    ScanAcquaintanceTypes_caller["ScanAcquaintanceTypes"]
    ScanAcquaintanceTypes_caller --> AddAcquaintanceEvent
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    AddAcquaintanceEvent -->|"call"| CEventAcquaintancePed_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    AddAcquaintanceEvent -->|"call"| CEventAcquaintancePed_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    AddAcquaintanceEvent -->|"call"| CEventAcquaintancePed_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    AddAcquaintanceEvent -->|"call"| CEventAcquaintancePed_callee
    Add_callee["Add"]
    AddAcquaintanceEvent -->|"call"| Add_callee
    _CEventAcquaintancePed_callee["~CEventAcquaintancePed"]
    AddAcquaintanceEvent -->|"call"| _CEventAcquaintancePed_callee
    CanSeeEntityWithLights_callee["CanSeeEntityWithLights"]
    AddAcquaintanceEvent -->|"call"| CanSeeEntityWithLights_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    AddAcquaintanceEvent -->|"call"| CEventAcquaintancePed_callee
    GetPedsGroup_callee["GetPedsGroup"]
    AddAcquaintanceEvent -->|"call"| GetPedsGroup_callee
    AddEvent_callee["AddEvent"]
    AddAcquaintanceEvent -->|"call"| AddEvent_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    AddAcquaintanceEvent -->|"call"| CEventAcquaintancePed_callee
    LaRiotsActiveHere_callee["LaRiotsActiveHere"]
    AddAcquaintanceEvent -->|"call"| LaRiotsActiveHere_callee
    CanJoinLARiot_callee["CanJoinLARiot"]
    AddAcquaintanceEvent -->|"call"| CanJoinLARiot_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    AddAcquaintanceEvent -->|"call"| CEventAcquaintancePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanAcquaintanceTypes` | `CPedAcquaintanceScanner` | `0x6b8630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x6b8938` | No | Yes | CEventAcquaintancePed |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x6b8950` | No | Yes | CEventAcquaintancePed |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x6b8974` | No | Yes | CEventAcquaintancePed |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x6b898c` | No | Yes | CEventAcquaintancePed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6b89b0` | No | Yes | Add |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x6b89c0` | No | Yes | ~CEventAcquaintancePed |
| `CanSeeEntityWithLights` | `CPedIntelligence` | `0x6b87dc` | `0x6b89d4` | No | No |  |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x6b89f8` | No | Yes | CEventAcquaintancePed |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6b8a10` | No | Yes | GetPedsGroup |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x6b8a28` | No | Yes | AddEvent |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x6b8a40` | No | Yes | CEventAcquaintancePed |
| `LaRiotsActiveHere` | `CGameLogic` | `0x330c50` | `0x6b8aa8` | No | Yes | LaRiotsActiveHere |
| `CanJoinLARiot` | `CPedAcquaintanceScanner` | `0x6b840c` | `0x6b8ab8` | No | No |  |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x6b8ac8` | No | Yes | CEventAcquaintancePed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d9a0` | — | — | INDIRECTION | No | Yes |
| `0x8e5ee8` | — | — | DATA | No | Yes |
| `0x6b8730` | CPedAcquaintanceScanner::ScanAcquaintanceTypes | CPedAcquaintanceScanner | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPedAcquaintanceScanner`

```mermaid
classDiagram
    class CPedAcquaintanceScanner {
        CTaskTimer m_timer
        bool m_bActivatedEverywhere
        bool m_bActivatedInVehicle
        bool m_bActivatedDuringScriptCommands
        FindClosestAcquaintance()
        ScanForPedAcquaintanceEvents()
        IsScanPermitted()
        FindClosestAcquaintance()
        CanJoinLARiot()
    }
    note "No inheritance relations found"
```

