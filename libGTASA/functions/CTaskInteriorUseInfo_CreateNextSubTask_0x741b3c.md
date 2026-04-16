# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskInteriorUseInfo::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x741b3c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskInteriorUseInfo * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorUseInfo` |
| **Class** | `CTaskInteriorUseInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 248 |
| **Body Range** | `0x741b3c` .. `0x741f1b` |

## Function Metadata

**Comment:**

TaskInterior.cpp:804
DWARF DIE: fe3077
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskInteriorUseInfo * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x741b3c
 * Qualified namespace: CTaskInteriorUseInfo
 * Class / struct (namespace): CTaskInteriorUseInfo
 * Signature: CTask * CreateNextSubTask(CTaskInteriorUseInfo * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: AreAnimsLoaded @ 0x32ef60 | InteriorManager_c
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x329b60 | CTaskSimpleRunTimedAnim
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: GetPed @ 0x321750 | InteriorGroup_c
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskInteriorUseInfo * | CTaskInteriorUseInfo
 * TYPE: int | int
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: CTask * | CTask
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* TaskInterior.cpp:804
   DWARF DIE: fe3077
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskInteriorUseInfo * this, CPed * pPed) */

CTask * __thiscall CTaskInteriorUseInfo::CreateNextSubTask(CTaskInteriorUseInfo *this,CPed *pPed)

{
  int32 iVar1;
  float fBlendDelta;
  bool8 bVar2;
  int iVar3;
  CTaskSimpleRunTimedAnim *this_00;
  CPed *pCVar4;
  CTaskComplexSequence *this_01;
  CTaskSimpleRunAnim *pCVar5;
  CTaskSimpleStandStill *this_02;
  bool bForever;
  undefined4 uVar6;
  InteriorInfo_t *pIVar7;
  CTask *pCVar8;
  
  if (this->m_pInteriorInfo == (InteriorInfo_t *)0x0) {
    return (CTask *)0x0;
  }
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar3 != 0x579) goto switchD_00741b9c_default;
  switch(this->m_pInteriorInfo->type) {
  case '\x01':
    pCVar8 = CTask::operator_new(0x48);
    iVar1 = this->m_duration;
    pIVar7 = this->m_pInteriorInfo;
    bVar2 = this->m_doInstantly;
                    /* Begin: inline void CTaskInteriorSitInChair(CTaskInteriorSitInChair * this,
                       int32 duration, InteriorInfo_t * pInteriorInfo, bool8 doInstantly) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar8);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&pCVar8[3].m_pParent + 4) = 0;
    *(undefined8 *)((long)&((CTask *)&pCVar8[3]._vptr_CTask)->_vptr_CTask + 4) = 0;
    *(int32 *)&((CTask *)&pCVar8[1]._vptr_CTask)->_vptr_CTask = iVar1;
    pCVar8[1].m_pParent = (CTask *)pIVar7;
    *(bool8 *)&pCVar8[2]._vptr_CTask = bVar2;
    pCVar8[2].m_pParent = (CTask *)0x0;
    *(undefined2 *)&pCVar8[4]._vptr_CTask = 0;
    *(undefined4 *)&pCVar8[3]._vptr_CTask = 0xffffffff;
    ((CTask *)&pCVar8->_vptr_CTask)->_vptr_CTask =
         (_func_int **)&PTR__CTaskInteriorSitInChair_00939fa8;
    *(undefined1 *)((long)&((CTask *)&pCVar8[4]._vptr_CTask)->_vptr_CTask + 2) = 0;
    return pCVar8;
  case '\x02':
    this_02 = CTask::operator_new(0x28);
    iVar3 = 9999999;
    goto LAB_00741dac;
  case '\x03':
    pCVar8 = CTask::operator_new(0x48);
    iVar1 = this->m_duration;
    pIVar7 = this->m_pInteriorInfo;
    bVar2 = this->m_doInstantly;
                    /* Begin: inline void CTaskInteriorLieInBed(CTaskInteriorLieInBed * this, int32
                       duration, InteriorInfo_t * pInteriorInfo, bool8 rightHandSide, bool8
                       doInstantly) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar8);
    uVar6 = 0x151;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&pCVar8[3].m_pParent + 4) = 0;
    *(undefined8 *)((long)&((CTask *)&pCVar8[3]._vptr_CTask)->_vptr_CTask + 4) = 0;
    *(int32 *)&((CTask *)&pCVar8[1]._vptr_CTask)->_vptr_CTask = iVar1;
    pCVar8[1].m_pParent = (CTask *)pIVar7;
    *(bool8 *)((long)&((CTask *)&pCVar8[2]._vptr_CTask)->_vptr_CTask + 1) = bVar2;
    pCVar8[2].m_pParent = (CTask *)0x0;
    *(undefined2 *)&pCVar8[4]._vptr_CTask = 0;
    *(undefined1 *)((long)&((CTask *)&pCVar8[4]._vptr_CTask)->_vptr_CTask + 2) = 0;
    goto LAB_00741cb0;
  case '\x04':
    pCVar8 = CTask::operator_new(0x48);
    iVar1 = this->m_duration;
    pIVar7 = this->m_pInteriorInfo;
    bVar2 = this->m_doInstantly;
                    /* Begin: inline void CTaskInteriorLieInBed(CTaskInteriorLieInBed * this, int32
                       duration, InteriorInfo_t * pInteriorInfo, bool8 rightHandSide, bool8
                       doInstantly) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar8);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&pCVar8[3].m_pParent + 4) = 0;
    *(undefined8 *)((long)&((CTask *)&pCVar8[3]._vptr_CTask)->_vptr_CTask + 4) = 0;
    *(int32 *)&((CTask *)&pCVar8[1]._vptr_CTask)->_vptr_CTask = iVar1;
    pCVar8[1].m_pParent = (CTask *)pIVar7;
    *(bool8 *)((long)&((CTask *)&pCVar8[2]._vptr_CTask)->_vptr_CTask + 1) = bVar2;
    pCVar8[2].m_pParent = (CTask *)0x0;
    *(undefined2 *)&pCVar8[4]._vptr_CTask = 0;
    *(undefined1 *)((long)&((CTask *)&pCVar8[4]._vptr_CTask)->_vptr_CTask + 2) = 0;
    uVar6 = 0x154;
LAB_00741cb0:
    *(undefined4 *)&pCVar8[3]._vptr_CTask = 0xffffffff;
    ((CTask *)&pCVar8->_vptr_CTask)->_vptr_CTask =
         (_func_int **)&PTR__CTaskInteriorLieInBed_0093a010;
    *(undefined4 *)((long)&((CTask *)&pCVar8[4]._vptr_CTask)->_vptr_CTask + 4) = uVar6;
    return pCVar8;
  case '\x05':
    bVar2 = InteriorManager_c::AreAnimsLoaded(&g_interiorMan,0);
    if (bVar2 != '\0') {
                    /* Begin: lexical_block_1
                       Unresolved local var: float blendTime@[???] */
      fBlendDelta = 1000.0;
      if (this->m_doInstantly == '\0') {
        fBlendDelta = 4.0;
      }
      this_00 = CTask::operator_new(0x40);
      CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
                (this_00,ANIM_INT_HOUSE_PED,ANIM_INT_KITCHEN_SINK,fBlendDelta,4.0,this->m_duration,
                 false);
      return (CTask *)this_00;
    }
    break;
  case '\x06':
    pCVar8 = CTask::operator_new(0x50);
    iVar1 = this->m_duration;
    pIVar7 = this->m_pInteriorInfo;
    bVar2 = this->m_doInstantly;
                    /* Begin: inline void CTaskInteriorSitAtDesk(CTaskInteriorSitAtDesk * this,
                       int32 duration, InteriorInfo_t * pInteriorInfo, bool8 doInstantly) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar8);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&pCVar8[3].m_pParent + 4) = 0;
    *(undefined8 *)((long)&((CTask *)&pCVar8[3]._vptr_CTask)->_vptr_CTask + 4) = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&pCVar8[4].m_pParent = 0;
    pCVar8[4]._vptr_CTask = (_func_int **)0x0;
    *(int32 *)&((CTask *)&pCVar8[1]._vptr_CTask)->_vptr_CTask = iVar1;
    pCVar8[1].m_pParent = (CTask *)pIVar7;
    *(bool8 *)&pCVar8[2]._vptr_CTask = bVar2;
    pCVar8[2].m_pParent = (CTask *)0x0;
    *(undefined2 *)((long)&pCVar8[4].m_pParent + 4) = 0;
    *(undefined4 *)&pCVar8[3]._vptr_CTask = 0xffffffff;
    ((CTask *)&pCVar8->_vptr_CTask)->_vptr_CTask =
         (_func_int **)&PTR__CTaskInteriorSitAtDesk_0093a078;
    *(undefined1 *)((long)&pCVar8[4].m_pParent + 6) = 0;
    return pCVar8;
  case '\a':
    bVar2 = InteriorManager_c::AreAnimsLoaded(&g_interiorMan,2);
    if (bVar2 == '\0') break;
    this_02 = CTask::operator_new(0x28);
    iVar3 = 5000;
LAB_00741dac:
    bForever = false;
LAB_00741f10:
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_02,iVar3,bForever,false,8.0);
    return (CTask *)this_02;
  case '\b':
    bVar2 = InteriorManager_c::AreAnimsLoaded(&g_interiorMan,1);
    if (bVar2 != '\0') {
      CPed::Say(pPed,0xbc,0,1.0,'\0','\0','\0');
      pCVar5 = CTask::operator_new(0x30);
      CTaskSimpleRunAnim::CTaskSimpleRunAnim(pCVar5,ANIM_INT_SHOP_PED,ANIM_INT_SHOP_SHELF,4.0,false)
      ;
      return (CTask *)pCVar5;
    }
    break;
  case '\t':
    bVar2 = InteriorManager_c::AreAnimsLoaded(&g_interiorMan,1);
    if (bVar2 != '\0') {
                    /* Begin: lexical_block_3
                       Unresolved local var: CPed * pShopKeeper@[???]
                       Unresolved local var: CTask * pShopKeeperTask@[???] */
      pCVar4 = InteriorGroup_c::GetPed(this->m_pInterior->m_pInteriorGroup,0);
      pCVar8 = (pCVar4->m_pPedIntelligence->m_taskManager).m_tasks[4];
      iVar3 = (*pCVar8->_vptr_CTask[5])(pCVar8);
      if (iVar3 == 0x57d) {
                    /* Begin: lexical_block_3_2
                       Unresolved local var: CTaskComplexSequence * pSeqTask@[???] */
        *(undefined1 *)&pCVar8[1].m_pParent = 1;
        CPed::Say(pPed,0xbd,0,1.0,'\0','\0','\0');
        this_01 = CTask::operator_new(0x70);
        CTaskComplexSequence::CTaskComplexSequence(this_01);
        pCVar5 = CTask::operator_new(0x30);
        CTaskSimpleRunAnim::CTaskSimpleRunAnim(pCVar5,ANIM_INT_SHOP_PED,ANIM_INT_SHOP_PAY,4.0,false)
        ;
        CTaskComplexSequence::AddTask(this_01,(CTask *)pCVar5);
        return (CTask *)this_01;
      }
    }
    break;
  case '\n':
    this_02 = CTask::operator_new(0x28);
    bForever = true;
    iVar3 = 0;
    goto LAB_00741f10;
  }
switchD_00741b9c_default:
  if (this->m_pInteriorInfo->pNoCollisionEntity != (CEntity *)0x0) {
    (pPed->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)0x0;
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x741b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x741b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x741b5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x741b5c` | **CBRANCH** | `` | `(ram, 0x741edc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x741b60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x741b60` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x741b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x741b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000183, 8)` | Load value from memory address |
| 8 | `0x741b64` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x741b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x741b68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x741b6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x741b70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x579, 4)` | Integer inequality comparison (!=) |
| 13 | `0x741b74` | **CBRANCH** | `` | `(ram, 0x741ec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x741b78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x741b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x741b7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000193, 8)` | Load value from memory address |
| 17 | `0x741b7c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x741b9c` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 19 | `0x741ba4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 20 | `0x741ba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x741ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x741bac` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x741bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x741bb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x741bb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x741bb8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000b7c, 8)` | Direct function call |
| 27 | `0x741bb8` | **CAST** | `(unique, 0x10000b7c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x741bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 2)` | Store value to memory address |
| 29 | `0x741bc8` | **PTRADD** | `(unique, 0x100005e3, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x741bc8` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x100005e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x741bc8` | **INT_ADD** | `(unique, 0x10000b8c, 8)` | `(unique, 0x10000b84, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x741bc8` | **CAST** | `(unique, 0x10000b84, 8)` | `(unique, 0x100005eb, 8)` | Type cast without changing bit representation |
| 33 | `0x741bc8` | **CAST** | `(unique, 0x100001b3, 8)` | `(unique, 0x10000b8c, 8)` | Type cast without changing bit representation |
| 34 | `0x741bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x741bcc` | **PTRADD** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x741bcc` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(unique, 0x100005fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x741bcc` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(unique, 0x10000603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x741bcc` | **INT_ADD** | `(unique, 0x10000ba4, 8)` | `(unique, 0x10000b9c, 8), (const, 0x4, 8)` | Integer addition |
| 39 | `0x741bcc` | **CAST** | `(unique, 0x10000603, 8)` | `(unique, 0x10000b94, 8)` | Type cast without changing bit representation |
| 40 | `0x741bcc` | **CAST** | `(unique, 0x10000b9c, 8)` | `(unique, 0x1000087b, 8)` | Type cast without changing bit representation |
| 41 | `0x741bcc` | **CAST** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000ba4, 8)` | Type cast without changing bit representation |
| 42 | `0x741bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x741bd4` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x741bd4` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x741bd4` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(unique, 0x10000613, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x741bd4` | **CAST** | `(unique, 0x10000613, 8)` | `(unique, 0x10000bac, 8)` | Type cast without changing bit representation |
| 47 | `0x741bd4` | **CAST** | `(unique, 0x10000bb4, 8)` | `(unique, 0x1000088b, 8)` | Type cast without changing bit representation |
| 48 | `0x741bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bbc, 8)` | Store value to memory address |
| 49 | `0x741bd8` | **PTRADD** | `(unique, 0x10000623, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x741bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000623, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x741bd8` | **CAST** | `(unique, 0x10000bbc, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 52 | `0x741bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bc4, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 53 | `0x741bdc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x741bdc` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x741bdc` | **CAST** | `(unique, 0x10000bc4, 8)` | `(unique, 0x10000893, 8)` | Type cast without changing bit representation |
| 56 | `0x741be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x741be0` | **PTRADD** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x741be0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000063b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x741be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bcc, 8), (const, 0x0, 2)` | Store value to memory address |
| 60 | `0x741be4` | **PTRADD** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x741be4` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x741be4` | **CAST** | `(unique, 0x10000bcc, 8)` | `(unique, 0x1000089b, 8)` | Type cast without changing bit representation |
| 63 | `0x741be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd4, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 64 | `0x741be8` | **PTRADD** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x741be8` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x741be8` | **CAST** | `(unique, 0x10000bd4, 8)` | `(unique, 0x100008a3, 8)` | Type cast without changing bit representation |
| 67 | `0x741bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000593, 8), (unique, 0x10000be4, 8)` | Store value to memory address |
| 68 | `0x741bec` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0x939fa8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x741bec` | **PTRSUB** | `(unique, 0x10000bdc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x741bec` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x741bec` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0x10000bdc, 8)` | Type cast without changing bit representation |
| 72 | `0x741bec` | **CAST** | `(unique, 0x10000be4, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 73 | `0x741bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x741bf0` | **PTRADD** | `(unique, 0x1000065b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x741bf0` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(unique, 0x1000065b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x741bf0` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(unique, 0x10000663, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x741bf0` | **INT_ADD** | `(unique, 0x10000bfc, 8)` | `(unique, 0x10000bf4, 8), (const, 0x2, 8)` | Integer addition |
| 78 | `0x741bf0` | **CAST** | `(unique, 0x10000663, 8)` | `(unique, 0x10000bec, 8)` | Type cast without changing bit representation |
| 79 | `0x741bf0` | **CAST** | `(unique, 0x10000bf4, 8)` | `(unique, 0x100008ab, 8)` | Type cast without changing bit representation |
| 80 | `0x741bf0` | **CAST** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000bfc, 8)` | Type cast without changing bit representation |
| 81 | `0x741bfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 82 | `0x741c0c` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x98967f, 4)` | Direct copy/assignment of a value |
| 83 | `0x741c10` | **BRANCH** | `` | `(ram, 0x741dac, 1)` | Unconditional jump to target address |
| 84 | `0x741c18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 85 | `0x741c1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x741c1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x741c20` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x741c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x741c24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x741c24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x741c2c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000ac4, 8)` | Direct function call |
| 92 | `0x741c2c` | **CAST** | `(unique, 0x10000ac4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x741c3c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x151, 4)` | Direct copy/assignment of a value |
| 94 | `0x741c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 2)` | Store value to memory address |
| 95 | `0x741c40` | **PTRADD** | `(unique, 0x10000673, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x741c40` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x10000673, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x741c40` | **INT_ADD** | `(unique, 0x10000ad4, 8)` | `(unique, 0x10000acc, 8), (const, 0x4, 8)` | Integer addition |
| 98 | `0x741c40` | **CAST** | `(unique, 0x10000acc, 8)` | `(unique, 0x1000067b, 8)` | Type cast without changing bit representation |
| 99 | `0x741c40` | **CAST** | `(unique, 0x10000283, 8)` | `(unique, 0x10000ad4, 8)` | Type cast without changing bit representation |
| 100 | `0x741c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 8)` | Store value to memory address |
| 101 | `0x741c44` | **PTRADD** | `(unique, 0x1000068b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x741c44` | **PTRSUB** | `(unique, 0x10000adc, 8)` | `(unique, 0x1000068b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x741c44` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(unique, 0x10000693, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x741c44` | **INT_ADD** | `(unique, 0x10000aec, 8)` | `(unique, 0x10000ae4, 8), (const, 0x4, 8)` | Integer addition |
| 105 | `0x741c44` | **CAST** | `(unique, 0x10000693, 8)` | `(unique, 0x10000adc, 8)` | Type cast without changing bit representation |
| 106 | `0x741c44` | **CAST** | `(unique, 0x10000ae4, 8)` | `(unique, 0x100008bb, 8)` | Type cast without changing bit representation |
| 107 | `0x741c44` | **CAST** | `(unique, 0x10000293, 8)` | `(unique, 0x10000aec, 8)` | Type cast without changing bit representation |
| 108 | `0x741c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000afc, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 109 | `0x741c48` | **PTRSUB** | `(unique, 0x10000af4, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x741c48` | **PTRADD** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x741c48` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x100006a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x741c48` | **CAST** | `(unique, 0x100006a3, 8)` | `(unique, 0x10000af4, 8)` | Type cast without changing bit representation |
| 113 | `0x741c48` | **CAST** | `(unique, 0x10000afc, 8)` | `(unique, 0x100008cb, 8)` | Type cast without changing bit representation |
| 114 | `0x741c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b04, 8)` | Store value to memory address |
| 115 | `0x741c4c` | **PTRADD** | `(unique, 0x100006b3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x741c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x741c4c` | **CAST** | `(unique, 0x10000b04, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 118 | `0x741c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 119 | `0x741c50` | **PTRADD** | `(unique, 0x100006c3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x741c50` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(unique, 0x100006c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x741c50` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(unique, 0x100006cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x741c50` | **INT_ADD** | `(unique, 0x10000b1c, 8)` | `(unique, 0x10000b14, 8), (const, 0x1, 8)` | Integer addition |
| 123 | `0x741c50` | **CAST** | `(unique, 0x100006cb, 8)` | `(unique, 0x10000b0c, 8)` | Type cast without changing bit representation |
| 124 | `0x741c50` | **CAST** | `(unique, 0x10000b14, 8)` | `(unique, 0x100008d3, 8)` | Type cast without changing bit representation |
| 125 | `0x741c50` | **CAST** | `(unique, 0x100002c3, 8)` | `(unique, 0x10000b1c, 8)` | Type cast without changing bit representation |
| 126 | `0x741c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8), (const, 0x0, 8)` | Store value to memory address |
| 127 | `0x741c54` | **PTRADD** | `(unique, 0x100006db, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x741c54` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100006db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x741c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b24, 8), (const, 0x0, 2)` | Store value to memory address |
| 130 | `0x741c58` | **PTRADD** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x741c58` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x741c58` | **CAST** | `(unique, 0x10000b24, 8)` | `(unique, 0x100008e3, 8)` | Type cast without changing bit representation |
| 133 | `0x741c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x0, 1)` | Store value to memory address |
| 134 | `0x741c5c` | **PTRADD** | `(unique, 0x100006f3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x741c5c` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(unique, 0x100006f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x741c5c` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x100006fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x741c5c` | **INT_ADD** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000b34, 8), (const, 0x2, 8)` | Integer addition |
| 138 | `0x741c5c` | **CAST** | `(unique, 0x100006fb, 8)` | `(unique, 0x10000b2c, 8)` | Type cast without changing bit representation |
| 139 | `0x741c5c` | **CAST** | `(unique, 0x10000b34, 8)` | `(unique, 0x100008eb, 8)` | Type cast without changing bit representation |
| 140 | `0x741c5c` | **CAST** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000b3c, 8)` | Type cast without changing bit representation |
| 141 | `0x741c60` | **BRANCH** | `` | `(ram, 0x741cb0, 1)` | Unconditional jump to target address |
| 142 | `0x741c68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 143 | `0x741c6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x741c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x741c70` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x741c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x741c74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x741c74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x741c7c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000a44, 8)` | Direct function call |
| 150 | `0x741c7c` | **CAST** | `(unique, 0x10000a44, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 151 | `0x741c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0x0, 2)` | Store value to memory address |
| 152 | `0x741c88` | **PTRADD** | `(unique, 0x1000070b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x741c88` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x1000070b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x741c88` | **INT_ADD** | `(unique, 0x10000a54, 8)` | `(unique, 0x10000a4c, 8), (const, 0x4, 8)` | Integer addition |
| 155 | `0x741c88` | **CAST** | `(unique, 0x10000a4c, 8)` | `(unique, 0x10000713, 8)` | Type cast without changing bit representation |
| 156 | `0x741c88` | **CAST** | `(unique, 0x10000333, 8)` | `(unique, 0x10000a54, 8)` | Type cast without changing bit representation |
| 157 | `0x741c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000343, 8), (const, 0x0, 8)` | Store value to memory address |
| 158 | `0x741c8c` | **PTRADD** | `(unique, 0x10000723, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x741c8c` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(unique, 0x10000723, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x741c8c` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(unique, 0x1000072b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x741c8c` | **INT_ADD** | `(unique, 0x10000a6c, 8)` | `(unique, 0x10000a64, 8), (const, 0x4, 8)` | Integer addition |
| 162 | `0x741c8c` | **CAST** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000a5c, 8)` | Type cast without changing bit representation |
| 163 | `0x741c8c` | **CAST** | `(unique, 0x10000a64, 8)` | `(unique, 0x100008fb, 8)` | Type cast without changing bit representation |
| 164 | `0x741c8c` | **CAST** | `(unique, 0x10000343, 8)` | `(unique, 0x10000a6c, 8)` | Type cast without changing bit representation |
| 165 | `0x741c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a7c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 166 | `0x741c90` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x741c90` | **PTRADD** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x741c90` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(unique, 0x1000073b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x741c90` | **CAST** | `(unique, 0x1000073b, 8)` | `(unique, 0x10000a74, 8)` | Type cast without changing bit representation |
| 170 | `0x741c90` | **CAST** | `(unique, 0x10000a7c, 8)` | `(unique, 0x1000090b, 8)` | Type cast without changing bit representation |
| 171 | `0x741c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a84, 8)` | Store value to memory address |
| 172 | `0x741c94` | **PTRADD** | `(unique, 0x1000074b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x741c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000074b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x741c94` | **CAST** | `(unique, 0x10000a84, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 175 | `0x741c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000373, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 176 | `0x741c98` | **PTRADD** | `(unique, 0x1000075b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x741c98` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(unique, 0x1000075b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x741c98` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(unique, 0x10000763, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x741c98` | **INT_ADD** | `(unique, 0x10000a9c, 8)` | `(unique, 0x10000a94, 8), (const, 0x1, 8)` | Integer addition |
| 180 | `0x741c98` | **CAST** | `(unique, 0x10000763, 8)` | `(unique, 0x10000a8c, 8)` | Type cast without changing bit representation |
| 181 | `0x741c98` | **CAST** | `(unique, 0x10000a94, 8)` | `(unique, 0x10000913, 8)` | Type cast without changing bit representation |
| 182 | `0x741c98` | **CAST** | `(unique, 0x10000373, 8)` | `(unique, 0x10000a9c, 8)` | Type cast without changing bit representation |
| 183 | `0x741c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 8)` | Store value to memory address |
| 184 | `0x741c9c` | **PTRADD** | `(unique, 0x10000773, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x741c9c` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x10000773, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x741ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa4, 8), (const, 0x0, 2)` | Store value to memory address |
| 187 | `0x741ca4` | **PTRADD** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x741ca4` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x741ca4` | **CAST** | `(unique, 0x10000aa4, 8)` | `(unique, 0x10000923, 8)` | Type cast without changing bit representation |
| 190 | `0x741ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8), (const, 0x0, 1)` | Store value to memory address |
| 191 | `0x741ca8` | **PTRADD** | `(unique, 0x1000078b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x741ca8` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(unique, 0x1000078b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x741ca8` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(unique, 0x10000793, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x741ca8` | **INT_ADD** | `(unique, 0x10000abc, 8)` | `(unique, 0x10000ab4, 8), (const, 0x2, 8)` | Integer addition |
| 195 | `0x741ca8` | **CAST** | `(unique, 0x10000793, 8)` | `(unique, 0x10000aac, 8)` | Type cast without changing bit representation |
| 196 | `0x741ca8` | **CAST** | `(unique, 0x10000ab4, 8)` | `(unique, 0x1000092b, 8)` | Type cast without changing bit representation |
| 197 | `0x741ca8` | **CAST** | `(unique, 0x100003bb, 8)` | `(unique, 0x10000abc, 8)` | Type cast without changing bit representation |
| 198 | `0x741cac` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x154, 4)` | Direct copy/assignment of a value |
| 199 | `0x741cb0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x741cb0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x741cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b44, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 202 | `0x741cb4` | **PTRADD** | `(unique, 0x100003cb, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x741cb4` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x741cb4` | **CAST** | `(unique, 0x10000b44, 8)` | `(unique, 0x1000093b, 8)` | Type cast without changing bit representation |
| 205 | `0x741cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059b, 8), (unique, 0x10000b54, 8)` | Store value to memory address |
| 206 | `0x741cb8` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0x93a010, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x741cb8` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x741cb8` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x741cb8` | **CAST** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000b4c, 8)` | Type cast without changing bit representation |
| 210 | `0x741cb8` | **CAST** | `(unique, 0x10000b54, 8)` | `(unique, 0x10000133, 8)` | Type cast without changing bit representation |
| 211 | `0x741cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f3, 8), (register, 0x4050, 4)` | Store value to memory address |
| 212 | `0x741cbc` | **PTRADD** | `(unique, 0x100007ab, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x741cbc` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(unique, 0x100007ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x741cbc` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(unique, 0x100007b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x741cbc` | **INT_ADD** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000b64, 8), (const, 0x4, 8)` | Integer addition |
| 216 | `0x741cbc` | **CAST** | `(unique, 0x100007b3, 8)` | `(unique, 0x10000b5c, 8)` | Type cast without changing bit representation |
| 217 | `0x741cbc` | **CAST** | `(unique, 0x10000b64, 8)` | `(unique, 0x10000943, 8)` | Type cast without changing bit representation |
| 218 | `0x741cbc` | **CAST** | `(unique, 0x100003f3, 8)` | `(unique, 0x10000b6c, 8)` | Type cast without changing bit representation |
| 219 | `0x741cd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ef60, 8), (unique, 0x10000143, 8), (const, 0x0, 4)` | Direct function call |
| 220 | `0x741cd0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x741cd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 222 | `0x741cd8` | **CBRANCH** | `` | `(ram, 0x741ec4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 223 | `0x741cdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 224 | `0x741cdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x741ce4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 226 | `0x741ce8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 227 | `0x741cec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 228 | `0x741cf4` | **CBRANCH** | `` | `(ram, 0x741cf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 229 | `0x741cf4` | **COPY** | `(unique, 0x10000984, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 230 | `0x741cf4` | **COPY** | `(unique, 0x10000988, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 231 | `0x741cf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 232 | `0x741cf8` | **MULTIEQUAL** | `(unique, 0x1000011e, 4)` | `(unique, 0x10000984, 4), (unique, 0x10000988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x741cfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x741cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x741d18` | **CALL** | `` | `(ram, 0x329b60, 8), (register, 0x4000, 8), (const, 0x54, 4), (const, ...` | Direct function call |
| 236 | `0x741d24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 237 | `0x741d28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x741d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x741d2c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x741d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x741d30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 242 | `0x741d30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x741d38` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100009ac, 8)` | Direct function call |
| 244 | `0x741d38` | **CAST** | `(unique, 0x100009ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 245 | `0x741d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0x0, 2)` | Store value to memory address |
| 246 | `0x741d48` | **PTRADD** | `(unique, 0x100007c3, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x741d48` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x100007c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x741d48` | **INT_ADD** | `(unique, 0x100009bc, 8)` | `(unique, 0x100009b4, 8), (const, 0x4, 8)` | Integer addition |
| 249 | `0x741d48` | **CAST** | `(unique, 0x100009b4, 8)` | `(unique, 0x100007cb, 8)` | Type cast without changing bit representation |
| 250 | `0x741d48` | **CAST** | `(unique, 0x1000042b, 8)` | `(unique, 0x100009bc, 8)` | Type cast without changing bit representation |
| 251 | `0x741d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8), (const, 0x0, 8)` | Store value to memory address |
| 252 | `0x741d4c` | **PTRADD** | `(unique, 0x100007db, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x741d4c` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x100007db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x741d4c` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(unique, 0x100007e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x741d4c` | **INT_ADD** | `(unique, 0x100009d4, 8)` | `(unique, 0x100009cc, 8), (const, 0x4, 8)` | Integer addition |
| 256 | `0x741d4c` | **CAST** | `(unique, 0x100007e3, 8)` | `(unique, 0x100009c4, 8)` | Type cast without changing bit representation |
| 257 | `0x741d4c` | **CAST** | `(unique, 0x100009cc, 8)` | `(unique, 0x10000953, 8)` | Type cast without changing bit representation |
| 258 | `0x741d4c` | **CAST** | `(unique, 0x1000043b, 8)` | `(unique, 0x100009d4, 8)` | Type cast without changing bit representation |
| 259 | `0x741d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009dc, 8), (const, 0x0, 2)` | Store value to memory address |
| 260 | `0x741d54` | **PTRADD** | `(unique, 0x100007f3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x741d54` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x100007f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x741d54` | **CAST** | `(unique, 0x100009dc, 8)` | `(unique, 0x1000044b, 8)` | Type cast without changing bit representation |
| 263 | `0x741d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000963, 8), (const, 0x0, 8)` | Store value to memory address |
| 264 | `0x741d58` | **PTRADD** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x741d58` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x741d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ec, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 267 | `0x741d5c` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x741d5c` | **PTRADD** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x741d5c` | **PTRSUB** | `(unique, 0x1000096b, 8)` | `(unique, 0x1000080b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x741d5c` | **CAST** | `(unique, 0x1000080b, 8)` | `(unique, 0x100009e4, 8)` | Type cast without changing bit representation |
| 271 | `0x741d5c` | **CAST** | `(unique, 0x100009ec, 8)` | `(unique, 0x1000096b, 8)` | Type cast without changing bit representation |
| 272 | `0x741d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009f4, 8)` | Store value to memory address |
| 273 | `0x741d60` | **PTRADD** | `(unique, 0x1000081b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x741d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000081b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x741d60` | **CAST** | `(unique, 0x100009f4, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 276 | `0x741d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009fc, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 277 | `0x741d64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x741d64` | **PTRSUB** | `(unique, 0x10000973, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x741d64` | **CAST** | `(unique, 0x100009fc, 8)` | `(unique, 0x10000973, 8)` | Type cast without changing bit representation |
| 280 | `0x741d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8), (const, 0x0, 8)` | Store value to memory address |
| 281 | `0x741d68` | **PTRADD** | `(unique, 0x10000833, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x741d68` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x10000833, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x741d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8), (const, 0x0, 2)` | Store value to memory address |
| 284 | `0x741d6c` | **PTRADD** | `(unique, 0x10000843, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x741d6c` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x10000843, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x741d6c` | **INT_ADD** | `(unique, 0x10000a0c, 8)` | `(unique, 0x10000a04, 8), (const, 0x4, 8)` | Integer addition |
| 287 | `0x741d6c` | **CAST** | `(unique, 0x10000a04, 8)` | `(unique, 0x1000084b, 8)` | Type cast without changing bit representation |
| 288 | `0x741d6c` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0x10000a0c, 8)` | Type cast without changing bit representation |
| 289 | `0x741d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a14, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 290 | `0x741d70` | **PTRADD** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x741d70` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x741d70` | **CAST** | `(unique, 0x10000a14, 8)` | `(unique, 0x1000097b, 8)` | Type cast without changing bit representation |
| 293 | `0x741d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a3, 8), (unique, 0x10000a24, 8)` | Store value to memory address |
| 294 | `0x741d74` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0x93a078, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x741d74` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x741d74` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x100004f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x741d74` | **CAST** | `(unique, 0x100004f3, 8)` | `(unique, 0x10000a1c, 8)` | Type cast without changing bit representation |
| 298 | `0x741d74` | **CAST** | `(unique, 0x10000a24, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 299 | `0x741d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 300 | `0x741d78` | **PTRADD** | `(unique, 0x10000863, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x741d78` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(unique, 0x10000863, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x741d78` | **INT_ADD** | `(unique, 0x10000a34, 8)` | `(unique, 0x10000a2c, 8), (const, 0x6, 8)` | Integer addition |
| 303 | `0x741d78` | **CAST** | `(unique, 0x10000a2c, 8)` | `(unique, 0x1000086b, 8)` | Type cast without changing bit representation |
| 304 | `0x741d78` | **CAST** | `(unique, 0x100004fb, 8)` | `(unique, 0x10000a34, 8)` | Type cast without changing bit representation |
| 305 | `0x741d8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ef60, 8), (unique, 0x1000014b, 8), (const, 0x2, 4)` | Direct function call |
| 306 | `0x741d8c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x741d94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 308 | `0x741d94` | **CBRANCH** | `` | `(ram, 0x741ec4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 309 | `0x741d9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 310 | `0x741da8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1388, 4)` | Direct copy/assignment of a value |
| 311 | `0x741dac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x741dac` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x741db0` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 314 | `0x741db4` | **BRANCH** | `` | `(ram, 0x741f10, 1)` | Unconditional jump to target address |
| 315 | `0x741dc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ef60, 8), (unique, 0x10000153, 8), (const, 0x1, 4)` | Direct function call |
| 316 | `0x741dc4` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x741dcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 318 | `0x741dcc` | **CBRANCH** | `` | `(ram, 0x741ec4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 319 | `0x741dec` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xbc, 2), (const, ...` | Direct function call |
| 320 | `0x741df4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 321 | `0x741e0c` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x56, 4), (const, ...` | Direct function call |
| 322 | `0x741e20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ef60, 8), (unique, 0x1000015b, 8), (const, 0x1, 4)` | Direct function call |
| 323 | `0x741e20` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x741e28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 325 | `0x741e28` | **CBRANCH** | `` | `(ram, 0x741ec4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 326 | `0x741e2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x741e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x741e34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x741e34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x741e38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321750, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 331 | `0x741e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x741e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x741e40` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x741e40` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x741e40` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x741e40` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000533, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x741e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8)` | Load value from memory address |
| 338 | `0x741e44` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x741e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x741e4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x741e50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 342 | `0x741e54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x57d, 4)` | Integer equality comparison (==) |
| 343 | `0x741e58` | **CBRANCH** | `` | `(ram, 0x741ec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 344 | `0x741e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098c, 8), (const, 0x1, 1)` | Store value to memory address |
| 345 | `0x741e7c` | **PTRADD** | `(unique, 0x10000553, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x741e7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000553, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x741e7c` | **CAST** | `(unique, 0x1000098c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 348 | `0x741e80` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xbd, 2), (const, ...` | Direct function call |
| 349 | `0x741e88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 350 | `0x741e90` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 351 | `0x741e98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 352 | `0x741eb0` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x56, 4), (const, ...` | Direct function call |
| 353 | `0x741ebc` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000994, 8)` | Direct function call |
| 354 | `0x741ebc` | **CAST** | `(unique, 0x10000994, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 355 | `0x741ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 356 | `0x741ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x741ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x741ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x741ecc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 360 | `0x741ecc` | **CBRANCH** | `` | `(ram, 0x741edc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 361 | `0x741ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 362 | `0x741ed4` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x741ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000573, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x741ed8` | **BRANCH** | `` | `(ram, 0x741ee0, 1)` | Unconditional jump to target address |
| 365 | `0x741ee0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 366 | `0x741ee0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 367 | `0x741ee0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 368 | `0x741ee0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 369 | `0x741ee0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 370 | `0x741ee0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 371 | `0x741ee0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 372 | `0x741ee0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 373 | `0x741ee0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 374 | `0x741ef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 375 | `0x741ef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 376 | `0x741ef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 377 | `0x741ef4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a3c, 8)` | Return from current function |
| 378 | `0x741ef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 379 | `0x741ef4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100009a4, 8)` | Return from current function |
| 380 | `0x741ef4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000099c, 8)` | Return from current function |
| 381 | `0x741ef4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000b74, 8)` | Return from current function |
| 382 | `0x741ef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 383 | `0x741ef4` | **CAST** | `(unique, 0x1000099c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 384 | `0x741ef4` | **CAST** | `(unique, 0x100009a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 385 | `0x741ef4` | **CAST** | `(unique, 0x10000a3c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 386 | `0x741ef4` | **CAST** | `(unique, 0x10000b74, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 387 | `0x741efc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 388 | `0x741f08` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 389 | `0x741f0c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 390 | `0x741f10` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x741f10` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x741f10` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x741f14` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4098, 8), (register, 0x4008, 4), (re...` | Direct function call |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 331 | 368 | 37 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 463 | 485 | 22 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 522 | 546 | 24 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 582 | 612 | 30 |
| bVar2 | (register, 0x4000, 1) | ? | — | 165 | 168 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 258 | 261 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 303 | 306 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 391 | 394 | 3 |
| this | (register, 0x4000, 8) | ? | — | 2507 | 2635 | 128 |
| iVar3 | (unique, 0x53700, 4) | ? | — | 570 | 2143 | 1573 |
| iVar3 | (register, 0x4000, 4) | ? | — | 43 | 49 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 189 | 195 | 6 |
| iVar3 | (register, 0x4008, 4) | ? | — | 158 | 2144 | 1986 |
| iVar3 | (register, 0x4008, 4) | ? | — | 2144 | 2145 | 1 |
| iVar3 | (register, 0x4008, 4) | ? | — | 2143 | 2144 | 1 |
| iVar3 | (register, 0x4008, 4) | ? | — | 2143 | 2146 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 436 | 2658 | 2222 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 177 | 2626 | 2449 |
| this_01 | (register, 0x4000, 8) | ? | — | 227 | 2667 | 2440 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 235 | 2794 | 2559 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 284 | 2664 | 2380 |
| this_02 | (register, 0x4000, 8) | ? | — | 145 | 1541 | 1396 |
| this_02 | (register, 0x4000, 8) | ? | — | 310 | 1540 | 1230 |
| this_02 | (register, 0x4000, 8) | ? | — | 561 | 1540 | 979 |
| this_02 | (register, 0x4098, 8) | ? | — | 158 | 2670 | 2512 |
| this_02 | (register, 0x4098, 8) | ? | — | 1540 | 1541 | 1 |
| bForever | (register, 0x4010, 1) | ? | — | 158 | 2498 | 2340 |
| bForever | (register, 0x4010, 1) | ? | — | 2496 | 2498 | 2 |
| bForever | (register, 0x4010, 1) | ? | — | 2497 | 2498 | 1 |
| uVar6 | (register, 0x4050, 4) | ? | — | 511 | 2157 | 1646 |
| uVar6 | (register, 0x4050, 4) | ? | — | 2155 | 2157 | 2 |
| uVar6 | (register, 0x4050, 4) | ? | — | 2156 | 2157 | 1 |
| pIVar7 | (register, 0x40a8, 8) | ? | — | 329 | 2806 | 2477 |
| pIVar7 | (register, 0x40a8, 8) | ? | — | 461 | 2824 | 2363 |
| pIVar7 | (register, 0x40a8, 8) | ? | — | 520 | 2840 | 2320 |
| pIVar7 | (register, 0x40a8, 8) | ? | — | 580 | 2863 | 2283 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 324 | 2797 | 2473 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 456 | 2816 | 2360 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 515 | 2832 | 2317 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 575 | 2855 | 2280 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 1542 | 2729 | 1187 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 181 | 2633 | 2452 |
| pPed | (register, 0x4008, 8) | ? | — | 222 | 2637 | 2415 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 326 | 363 | 37 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 458 | 480 | 22 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 517 | 541 | 24 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 577 | 607 | 30 |
| fBlendDelta | (unique, 0x1000011e, 4) | ? | — | 452 | 2170 | 1718 |
| fBlendDelta | (unique, 0x10000984, 4) | ? | — | 2170 | 2791 | 621 |
| fBlendDelta | (unique, 0x10000988, 4) | ? | — | 2170 | 2792 | 622 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorUseInfo * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskInteriorUseInfo * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| pCVar4 | CPed * | (register, 0x4000, 8) |
| this_01 | CTaskComplexSequence * | (register, 0x4000, 8) |
| pCVar5 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| pCVar5 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4008, 4) | 0x741f10 | CALL@0x741f14 |
| iVar3 | (register, 0x4008, 4) | 0x741dac | MULTIEQUAL@0x741f10 |
| this_02 | (register, 0x4098, 8) | 0x741f10 | CALL@0x741f14, COPY@0x741ee0 |
| this_02 | (register, 0x4098, 8) | 0x741dac | MULTIEQUAL@0x741f10 |
| bForever | (register, 0x4010, 1) | 0x741f10 | CALL@0x741f14 |
| uVar6 | (register, 0x4050, 4) | 0x741cb0 | STORE@0x741cbc |
| pCVar8 | (register, 0x4098, 8) | 0x741cb0 | PTRADD@0x741cb4, PTRSUB@0x741cb8, PTRADD@0x741cbc, COPY@0x741ee0 |
| fBlendDelta | (unique, 0x1000011e, 4) | 0x741cf8 | CALL@0x741d18 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 171

## Decompiler AST

Nodes: 816 | Edges: 815

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x741b3c | — |
| block_1 | BlockNode | B1 | 0x741ee0 | — |
| block_2 | BlockNode | B2 | 0x741b60 | — |
| block_3 | BlockNode | B3 | 0x741b78 | — |
| block_4 | BlockNode | B4 | 0x741ef8 | — |
| block_5 | BlockNode | B5 | 0x741e14 | — |
| block_6 | BlockNode | B6 | 0x741e2c | — |
| block_7 | BlockNode | B7 | 0x741e5c | — |
| block_8 | BlockNode | B8 | 0x741db8 | — |
| block_9 | BlockNode | B9 | 0x741dd0 | — |
| block_10 | BlockNode | B10 | 0x741d80 | — |
| block_11 | BlockNode | B11 | 0x741d98 | — |
| block_12 | BlockNode | B12 | 0x741d20 | — |
| block_13 | BlockNode | B13 | 0x741cc4 | — |
| block_14 | BlockNode | B14 | 0x741cdc | — |
| block_15 | BlockNode | B15 | 0x741cf4 | — |
| block_16 | BlockNode | B16 | 0x741cf8 | — |
| block_17 | BlockNode | B17 | 0x741ec4 | — |
| block_18 | BlockNode | B18 | 0x741ed0 | — |
| block_19 | BlockNode | B19 | 0x741ee0 | — |
| block_20 | BlockNode | B20 | 0x741c64 | — |
| block_21 | BlockNode | B21 | 0x741c14 | — |
| block_22 | BlockNode | B22 | 0x741cb0 | — |
| block_23 | BlockNode | B23 | 0x741bf8 | — |
| block_24 | BlockNode | B24 | 0x741dac | — |
| block_25 | BlockNode | B25 | 0x741ee0 | — |
| block_26 | BlockNode | B26 | 0x741ba0 | — |
| stmt_0 | StmtNode | load | 0x741b54 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x741b54 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x741b5c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x741b5c | 3 |
| expr_7 | ExprNode | None (ram, 0x741edc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x741b60 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x741b60 | 5 |
| expr_11 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x741b60 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x741b64 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000183, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x741b64 | 8 |
| expr_17 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x741b68 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x741b68 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x741b6c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x741b70 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x579, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x741b74 | 13 |
| expr_27 | ExprNode | None (ram, 0x741ec4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x741b78 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x741b78 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x741b7c | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000193, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x741b7c | 17 |
| expr_35 | ExprNode | (unique, 0x10000193, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x741b9c | 18 |
| expr_37 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | call | 0x741ba4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_40 | StmtNode | load | 0x741ba8 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x741ba8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | load | 0x741bac | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x741bac | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | load | 0x741bb0 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x741bb0 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | call | 0x741bb8 | 26 |
| expr_53 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000b7c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x741bb8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000b7c, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x741bc8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x741bc8 | 29 |
| expr_59 | ExprNode | (unique, 0x100005e3, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x741bc8 | 30 |
| expr_61 | ExprNode | (unique, 0x100005eb, 8) (unique, 0x100005e3, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x741bc8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000b8c, 8) (unique, 0x10000b84, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x741bc8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000b84, 8) (unique, 0x100005eb, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x741bc8 | 33 |
| expr_67 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x10000b8c, 8) | — | — |
| stmt_68 | StmtNode | store | 0x741bcc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x741bcc | 35 |
| expr_71 | ExprNode | (unique, 0x100005fb, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x741bcc | 36 |
| expr_73 | ExprNode | (unique, 0x10000b94, 8) (unique, 0x100005fb, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x741bcc | 37 |
| expr_75 | ExprNode | (unique, 0x1000087b, 8) (unique, 0x10000603, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x741bcc | 38 |
| expr_77 | ExprNode | (unique, 0x10000ba4, 8) (unique, 0x10000b9c, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x741bcc | 39 |
| expr_79 | ExprNode | (unique, 0x10000603, 8) (unique, 0x10000b94, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x741bcc | 40 |
| expr_81 | ExprNode | (unique, 0x10000b9c, 8) (unique, 0x1000087b, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x741bcc | 41 |
| expr_83 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000ba4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x741bd4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bb4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x741bd4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000bac, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x741bd4 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x741bd4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000088b, 8) (unique, 0x10000613, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x741bd4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000613, 8) (unique, 0x10000bac, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x741bd4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000bb4, 8) (unique, 0x1000088b, 8) | — | — |
| stmt_96 | StmtNode | store | 0x741bd8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bbc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x741bd8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000623, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x741bd8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000623, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x741bd8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000bbc, 8) (register, 0x40a8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x741bdc | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bc4, 8), (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x741bdc | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x741bdc | 54 |
| expr_109 | ExprNode | (unique, 0x10000893, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x741bdc | 55 |
| expr_111 | ExprNode | (unique, 0x10000bc4, 8) (unique, 0x10000893, 8) | — | — |
| stmt_112 | StmtNode | store | 0x741be0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x741be0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000063b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x741be0 | 58 |
| expr_117 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000063b, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x741be4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bcc, 8), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x741be4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x741be4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000089b, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x741be4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000bcc, 8) (unique, 0x1000089b, 8) | — | — |
| stmt_126 | StmtNode | store | 0x741be8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bd4, 8), (const, 0xffffffff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x741be8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x741be8 | 65 |
| expr_131 | ExprNode | (unique, 0x100008a3, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x741be8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000bd4, 8) (unique, 0x100008a3, 8) | — | — |
| stmt_134 | StmtNode | store | 0x741bec | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000593, 8), (unique, 0x10000be4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x741bec | 68 |
| expr_137 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0x939fa8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x741bec | 69 |
| expr_139 | ExprNode | (unique, 0x10000bdc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x741bec | 70 |
| expr_141 | ExprNode | (unique, 0x10000593, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x741bec | 71 |
| expr_143 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000bdc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x741bec | 72 |
| expr_145 | ExprNode | (unique, 0x10000be4, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_146 | StmtNode | store | 0x741bf0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x741bf0 | 74 |
| expr_149 | ExprNode | (unique, 0x1000065b, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x741bf0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000bec, 8) (unique, 0x1000065b, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x741bf0 | 76 |
| expr_153 | ExprNode | (unique, 0x100008ab, 8) (unique, 0x10000663, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x741bf0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000bfc, 8) (unique, 0x10000bf4, 8), (const, 0x2, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x741bf0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000663, 8) (unique, 0x10000bec, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x741bf0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000bf4, 8) (unique, 0x100008ab, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x741bf0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000bfc, 8) | — | — |
| stmt_162 | StmtNode | call | 0x741bfc | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x741c0c | 82 |
| expr_165 | ExprNode | (unique, 0x53700, 4) (const, 0x98967f, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x741c10 | 83 |
| expr_167 | ExprNode | None (ram, 0x741dac, 1) | — | — |
| stmt_168 | StmtNode | call | 0x741c18 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_170 | StmtNode | load | 0x741c1c | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x741c1c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | load | 0x741c20 | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x741c20 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | load | 0x741c24 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x741c24 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_182 | StmtNode | call | 0x741c2c | 91 |
| expr_183 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000ac4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x741c2c | 92 |
| expr_185 | ExprNode | (unique, 0x10000ac4, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x741c3c | 93 |
| expr_187 | ExprNode | (register, 0x4050, 4) (const, 0x151, 4) | — | — |
| stmt_188 | StmtNode | store | 0x741c40 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x741c40 | 95 |
| expr_191 | ExprNode | (unique, 0x10000673, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x741c40 | 96 |
| expr_193 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x10000673, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x741c40 | 97 |
| expr_195 | ExprNode | (unique, 0x10000ad4, 8) (unique, 0x10000acc, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x741c40 | 98 |
| expr_197 | ExprNode | (unique, 0x10000acc, 8) (unique, 0x1000067b, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x741c40 | 99 |
| expr_199 | ExprNode | (unique, 0x10000283, 8) (unique, 0x10000ad4, 8) | — | — |
| stmt_200 | StmtNode | store | 0x741c44 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x741c44 | 101 |
| expr_203 | ExprNode | (unique, 0x1000068b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x741c44 | 102 |
| expr_205 | ExprNode | (unique, 0x10000adc, 8) (unique, 0x1000068b, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x741c44 | 103 |
| expr_207 | ExprNode | (unique, 0x100008bb, 8) (unique, 0x10000693, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x741c44 | 104 |
| expr_209 | ExprNode | (unique, 0x10000aec, 8) (unique, 0x10000ae4, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x741c44 | 105 |
| expr_211 | ExprNode | (unique, 0x10000693, 8) (unique, 0x10000adc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x741c44 | 106 |
| expr_213 | ExprNode | (unique, 0x10000ae4, 8) (unique, 0x100008bb, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x741c44 | 107 |
| expr_215 | ExprNode | (unique, 0x10000293, 8) (unique, 0x10000aec, 8) | — | — |
| stmt_216 | StmtNode | store | 0x741c48 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000afc, 8), (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x741c48 | 109 |
| expr_219 | ExprNode | (unique, 0x10000af4, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x741c48 | 110 |
| expr_221 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x741c48 | 111 |
| expr_223 | ExprNode | (unique, 0x100008cb, 8) (unique, 0x100006a3, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x741c48 | 112 |
| expr_225 | ExprNode | (unique, 0x100006a3, 8) (unique, 0x10000af4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x741c48 | 113 |
| expr_227 | ExprNode | (unique, 0x10000afc, 8) (unique, 0x100008cb, 8) | — | — |
| stmt_228 | StmtNode | store | 0x741c4c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b04, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x741c4c | 115 |
| expr_231 | ExprNode | (unique, 0x100006b3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x741c4c | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006b3, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x741c4c | 117 |
| expr_235 | ExprNode | (unique, 0x10000b04, 8) (register, 0x40a8, 8) | — | — |
| stmt_236 | StmtNode | store | 0x741c50 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c3, 8), (unique, 0x4a100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x741c50 | 119 |
| expr_239 | ExprNode | (unique, 0x100006c3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x741c50 | 120 |
| expr_241 | ExprNode | (unique, 0x10000b0c, 8) (unique, 0x100006c3, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x741c50 | 121 |
| expr_243 | ExprNode | (unique, 0x100008d3, 8) (unique, 0x100006cb, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x741c50 | 122 |
| expr_245 | ExprNode | (unique, 0x10000b1c, 8) (unique, 0x10000b14, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x741c50 | 123 |
| expr_247 | ExprNode | (unique, 0x100006cb, 8) (unique, 0x10000b0c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x741c50 | 124 |
| expr_249 | ExprNode | (unique, 0x10000b14, 8) (unique, 0x100008d3, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x741c50 | 125 |
| expr_251 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x10000b1c, 8) | — | — |
| stmt_252 | StmtNode | store | 0x741c54 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x741c54 | 127 |
| expr_255 | ExprNode | (unique, 0x100006db, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x741c54 | 128 |
| expr_257 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100006db, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | store | 0x741c58 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b24, 8), (const, 0x0, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x741c58 | 130 |
| expr_261 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x741c58 | 131 |
| expr_263 | ExprNode | (unique, 0x100008e3, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x741c58 | 132 |
| expr_265 | ExprNode | (unique, 0x10000b24, 8) (unique, 0x100008e3, 8) | — | — |
| stmt_266 | StmtNode | store | 0x741c5c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x741c5c | 134 |
| expr_269 | ExprNode | (unique, 0x100006f3, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x741c5c | 135 |
| expr_271 | ExprNode | (unique, 0x10000b2c, 8) (unique, 0x100006f3, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x741c5c | 136 |
| expr_273 | ExprNode | (unique, 0x100008eb, 8) (unique, 0x100006fb, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x741c5c | 137 |
| expr_275 | ExprNode | (unique, 0x10000b3c, 8) (unique, 0x10000b34, 8), (const, 0x2, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x741c5c | 138 |
| expr_277 | ExprNode | (unique, 0x100006fb, 8) (unique, 0x10000b2c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x741c5c | 139 |
| expr_279 | ExprNode | (unique, 0x10000b34, 8) (unique, 0x100008eb, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x741c5c | 140 |
| expr_281 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000b3c, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x741c60 | 141 |
| expr_283 | ExprNode | None (ram, 0x741cb0, 1) | — | — |
| stmt_284 | StmtNode | call | 0x741c68 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_286 | StmtNode | load | 0x741c6c | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x741c6c | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_290 | StmtNode | load | 0x741c70 | 145 |
| expr_291 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x741c70 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | load | 0x741c74 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x741c74 | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_298 | StmtNode | call | 0x741c7c | 149 |
| expr_299 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000a44, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x741c7c | 150 |
| expr_301 | ExprNode | (unique, 0x10000a44, 8) (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | store | 0x741c88 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0x0, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x741c88 | 152 |
| expr_305 | ExprNode | (unique, 0x1000070b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x741c88 | 153 |
| expr_307 | ExprNode | (unique, 0x10000713, 8) (unique, 0x1000070b, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x741c88 | 154 |
| expr_309 | ExprNode | (unique, 0x10000a54, 8) (unique, 0x10000a4c, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x741c88 | 155 |
| expr_311 | ExprNode | (unique, 0x10000a4c, 8) (unique, 0x10000713, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x741c88 | 156 |
| expr_313 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000a54, 8) | — | — |
| stmt_314 | StmtNode | store | 0x741c8c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000343, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x741c8c | 158 |
| expr_317 | ExprNode | (unique, 0x10000723, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x741c8c | 159 |
| expr_319 | ExprNode | (unique, 0x10000a5c, 8) (unique, 0x10000723, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x741c8c | 160 |
| expr_321 | ExprNode | (unique, 0x100008fb, 8) (unique, 0x1000072b, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x741c8c | 161 |
| expr_323 | ExprNode | (unique, 0x10000a6c, 8) (unique, 0x10000a64, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x741c8c | 162 |
| expr_325 | ExprNode | (unique, 0x1000072b, 8) (unique, 0x10000a5c, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x741c8c | 163 |
| expr_327 | ExprNode | (unique, 0x10000a64, 8) (unique, 0x100008fb, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x741c8c | 164 |
| expr_329 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000a6c, 8) | — | — |
| stmt_330 | StmtNode | store | 0x741c90 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a7c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x741c90 | 166 |
| expr_333 | ExprNode | (unique, 0x10000a74, 8) (unique, 0x10000353, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x741c90 | 167 |
| expr_335 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x741c90 | 168 |
| expr_337 | ExprNode | (unique, 0x1000090b, 8) (unique, 0x1000073b, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x741c90 | 169 |
| expr_339 | ExprNode | (unique, 0x1000073b, 8) (unique, 0x10000a74, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x741c90 | 170 |
| expr_341 | ExprNode | (unique, 0x10000a7c, 8) (unique, 0x1000090b, 8) | — | — |
| stmt_342 | StmtNode | store | 0x741c94 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a84, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x741c94 | 172 |
| expr_345 | ExprNode | (unique, 0x1000074b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x741c94 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000074b, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x741c94 | 174 |
| expr_349 | ExprNode | (unique, 0x10000a84, 8) (register, 0x40a8, 8) | — | — |
| stmt_350 | StmtNode | store | 0x741c98 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000373, 8), (unique, 0x4a100, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x741c98 | 176 |
| expr_353 | ExprNode | (unique, 0x1000075b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x741c98 | 177 |
| expr_355 | ExprNode | (unique, 0x10000a8c, 8) (unique, 0x1000075b, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x741c98 | 178 |
| expr_357 | ExprNode | (unique, 0x10000913, 8) (unique, 0x10000763, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x741c98 | 179 |
| expr_359 | ExprNode | (unique, 0x10000a9c, 8) (unique, 0x10000a94, 8), (const, 0x1, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x741c98 | 180 |
| expr_361 | ExprNode | (unique, 0x10000763, 8) (unique, 0x10000a8c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x741c98 | 181 |
| expr_363 | ExprNode | (unique, 0x10000a94, 8) (unique, 0x10000913, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x741c98 | 182 |
| expr_365 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000a9c, 8) | — | — |
| stmt_366 | StmtNode | store | 0x741c9c | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x741c9c | 184 |
| expr_369 | ExprNode | (unique, 0x10000773, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x741c9c | 185 |
| expr_371 | ExprNode | (unique, 0x10000383, 8) (unique, 0x10000773, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | store | 0x741ca4 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000aa4, 8), (const, 0x0, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x741ca4 | 187 |
| expr_375 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x741ca4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000923, 8) (unique, 0x1000039b, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x741ca4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000aa4, 8) (unique, 0x10000923, 8) | — | — |
| stmt_380 | StmtNode | store | 0x741ca8 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bb, 8), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x741ca8 | 191 |
| expr_383 | ExprNode | (unique, 0x1000078b, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x741ca8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000aac, 8) (unique, 0x1000078b, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x741ca8 | 193 |
| expr_387 | ExprNode | (unique, 0x1000092b, 8) (unique, 0x10000793, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x741ca8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000abc, 8) (unique, 0x10000ab4, 8), (const, 0x2, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x741ca8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000793, 8) (unique, 0x10000aac, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x741ca8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000ab4, 8) (unique, 0x1000092b, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x741ca8 | 197 |
| expr_395 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x10000abc, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x741cac | 198 |
| expr_397 | ExprNode | (register, 0x4050, 4) (const, 0x154, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x741cb0 | 199 |
| expr_399 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x741cb0 | 200 |
| expr_401 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_402 | StmtNode | store | 0x741cb4 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b44, 8), (const, 0xffffffff, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x741cb4 | 202 |
| expr_405 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x741cb4 | 203 |
| expr_407 | ExprNode | (unique, 0x1000093b, 8) (unique, 0x100003cb, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x741cb4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000b44, 8) (unique, 0x1000093b, 8) | — | — |
| stmt_410 | StmtNode | store | 0x741cb8 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059b, 8), (unique, 0x10000b54, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x741cb8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000133, 8) (const, 0x0, 8), (const, 0x93a010, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x741cb8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000b4c, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x741cb8 | 208 |
| expr_417 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x100003eb, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x741cb8 | 209 |
| expr_419 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x10000b4c, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x741cb8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000b54, 8) (unique, 0x10000133, 8) | — | — |
| stmt_422 | StmtNode | store | 0x741cbc | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f3, 8), (register, 0x4050, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x741cbc | 212 |
| expr_425 | ExprNode | (unique, 0x100007ab, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x741cbc | 213 |
| expr_427 | ExprNode | (unique, 0x10000b5c, 8) (unique, 0x100007ab, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x741cbc | 214 |
| expr_429 | ExprNode | (unique, 0x10000943, 8) (unique, 0x100007b3, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x741cbc | 215 |
| expr_431 | ExprNode | (unique, 0x10000b6c, 8) (unique, 0x10000b64, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x741cbc | 216 |
| expr_433 | ExprNode | (unique, 0x100007b3, 8) (unique, 0x10000b5c, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x741cbc | 217 |
| expr_435 | ExprNode | (unique, 0x10000b64, 8) (unique, 0x10000943, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x741cbc | 218 |
| expr_437 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x10000b6c, 8) | — | — |
| stmt_438 | StmtNode | call | 0x741cd0 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 1) (ram, 0x32ef60, 8), (unique, 0x10000143, 8), (const, 0x... | — | — |
| stmt_440 | StmtNode | assignment | 0x741cd0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000143, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x741cd8 | 221 |
| expr_443 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_444 | StmtNode | branch | 0x741cd8 | 222 |
| expr_445 | ExprNode | None (ram, 0x741ec4, 1), (unique, 0x31500, 1) | — | — |
| stmt_446 | StmtNode | load | 0x741cdc | 223 |
| expr_447 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x741cdc | 224 |
| expr_449 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x741ce4 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (const, 0x447a0000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x741ce8 | 226 |
| expr_453 | ExprNode | (register, 0x5100, 4) (const, 0x40800000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x741cec | 227 |
| expr_455 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_456 | StmtNode | branch | 0x741cf4 | 228 |
| expr_457 | ExprNode | None (ram, 0x741cf8, 1), (register, 0x108, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x741cf4 | 229 |
| expr_459 | ExprNode | (unique, 0x10000984, 4) (register, 0x5000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x741cf4 | 230 |
| expr_461 | ExprNode | (unique, 0x10000988, 4) (register, 0x5100, 4) | — | — |
| stmt_462 | StmtNode | call | 0x741cf8 | 231 |
| expr_463 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x741cf8 | 232 |
| expr_465 | ExprNode | (unique, 0x1000011e, 4) (unique, 0x10000984, 4), (unique, 0x10000988, 4) | — | — |
| stmt_466 | StmtNode | load | 0x741cfc | 233 |
| expr_467 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x741cfc | 234 |
| expr_469 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_470 | StmtNode | call | 0x741d18 | 235 |
| expr_471 | ExprNode | None (ram, 0x329b60, 8), (register, 0x4000, 8), (const, 0x54, 4), (const, 0x1... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x741b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x741b54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x741b5c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x741b5c | if ((unique, 0x31600, 1)) goto (ram, 0x741edc, 1) |  | (ram, 0x741edc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x741b60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x741b60 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x741b60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8), (const, 0x10, 8) | inferred |
| 7 | 0x741b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000183, 8) | exact |
| 8 | 0x741b64 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x741b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x741b68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x741b6c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x741b70 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x579, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x579, 4) | inferred |
| 13 | 0x741b74 | if ((register, 0x108, 1)) goto (ram, 0x741ec4, 1) |  | (ram, 0x741ec4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x741b78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x741b78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x741b7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000193, 8) | exact |
| 17 | 0x741b7c | (unique, 0x10000193, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x741b9c | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 19 | 0x741ba4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 20 | 0x741ba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x741ba8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x741bac | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x741bac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x741bb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x741bb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x741bb8 | (ram, 0x32b7f0, 8)((unique, 0x10000b7c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000b7c, 8) | inferred |
| 27 | 0x741bb8 | (unique, 0x10000b7c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b7c, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x741bc8 | *((unique, 0x100001b3, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 2) | exact |
| 29 | 0x741bc8 | (unique, 0x100005e3, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100005e3, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 30 | 0x741bc8 | (unique, 0x100005eb, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x8, 8)) | (unique, 0x100005eb, 8) | (unique, 0x100005e3, 8), (const, 0x8, 8) | inferred |
| 31 | 0x741bc8 | (unique, 0x10000b8c, 8) = (unique, 0x10000b84, 8) + (const, 0x4, 8) | (unique, 0x10000b8c, 8) | (unique, 0x10000b84, 8), (const, 0x4, 8) | exact |
| 32 | 0x741bc8 | (unique, 0x10000b84, 8) = cast((unique, 0x100005eb, 8)) | (unique, 0x10000b84, 8) | (unique, 0x100005eb, 8) | inferred |
| 33 | 0x741bc8 | (unique, 0x100001b3, 8) = cast((unique, 0x10000b8c, 8)) | (unique, 0x100001b3, 8) | (unique, 0x10000b8c, 8) | inferred |
| 34 | 0x741bcc | *((unique, 0x100001c3, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 8) | exact |
| 35 | 0x741bcc | (unique, 0x100005fb, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100005fb, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 36 | 0x741bcc | (unique, 0x10000b94, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x0, 8)) | (unique, 0x10000b94, 8) | (unique, 0x100005fb, 8), (const, 0x0, 8) | inferred |
| 37 | 0x741bcc | (unique, 0x1000087b, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x0, 8)) | (unique, 0x1000087b, 8) | (unique, 0x10000603, 8), (const, 0x0, 8) | inferred |
| 38 | 0x741bcc | (unique, 0x10000ba4, 8) = (unique, 0x10000b9c, 8) + (const, 0x4, 8) | (unique, 0x10000ba4, 8) | (unique, 0x10000b9c, 8), (const, 0x4, 8) | exact |
| 39 | 0x741bcc | (unique, 0x10000603, 8) = cast((unique, 0x10000b94, 8)) | (unique, 0x10000603, 8) | (unique, 0x10000b94, 8) | inferred |
| 40 | 0x741bcc | (unique, 0x10000b9c, 8) = cast((unique, 0x1000087b, 8)) | (unique, 0x10000b9c, 8) | (unique, 0x1000087b, 8) | inferred |
| 41 | 0x741bcc | (unique, 0x100001c3, 8) = cast((unique, 0x10000ba4, 8)) | (unique, 0x100001c3, 8) | (unique, 0x10000ba4, 8) | inferred |
| 42 | 0x741bd4 | *((unique, 0x10000bb4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bb4, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x741bd4 | (unique, 0x10000bac, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x10000bac, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 44 | 0x741bd4 | (unique, 0x100001d3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 45 | 0x741bd4 | (unique, 0x1000088b, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x0, 8)) | (unique, 0x1000088b, 8) | (unique, 0x10000613, 8), (const, 0x0, 8) | inferred |
| 46 | 0x741bd4 | (unique, 0x10000613, 8) = cast((unique, 0x10000bac, 8)) | (unique, 0x10000613, 8) | (unique, 0x10000bac, 8) | inferred |
| 47 | 0x741bd4 | (unique, 0x10000bb4, 8) = cast((unique, 0x1000088b, 8)) | (unique, 0x10000bb4, 8) | (unique, 0x1000088b, 8) | inferred |
| 48 | 0x741bd8 | *((unique, 0xc200, 8)) = (unique, 0x10000bbc, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bbc, 8) | exact |
| 49 | 0x741bd8 | (unique, 0x10000623, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000623, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 50 | 0x741bd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000623, 8), (const, 0x8, 8) | inferred |
| 51 | 0x741bd8 | (unique, 0x10000bbc, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000bbc, 8) | (register, 0x40a8, 8) | inferred |
| 52 | 0x741bdc | *((unique, 0x10000bc4, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bc4, 8), (unique, 0x4a100, 1) | exact |
| 53 | 0x741bdc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 54 | 0x741bdc | (unique, 0x10000893, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000893, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x741bdc | (unique, 0x10000bc4, 8) = cast((unique, 0x10000893, 8)) | (unique, 0x10000bc4, 8) | (unique, 0x10000893, 8) | inferred |
| 56 | 0x741be0 | *((unique, 0x100001fb, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (const, 0x0, 8) | exact |
| 57 | 0x741be0 | (unique, 0x1000063b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000063b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 58 | 0x741be0 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x8, 8)) | (unique, 0x100001fb, 8) | (unique, 0x1000063b, 8), (const, 0x8, 8) | inferred |
| 59 | 0x741be4 | *((unique, 0x10000bcc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bcc, 8), (const, 0x0, 2) | exact |
| 60 | 0x741be4 | (unique, 0x10000213, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 61 | 0x741be4 | (unique, 0x1000089b, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x1000089b, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 62 | 0x741be4 | (unique, 0x10000bcc, 8) = cast((unique, 0x1000089b, 8)) | (unique, 0x10000bcc, 8) | (unique, 0x1000089b, 8) | inferred |
| 63 | 0x741be8 | *((unique, 0x10000bd4, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bd4, 8), (const, 0xffffffff, 4) | exact |
| 64 | 0x741be8 | (unique, 0x10000233, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 65 | 0x741be8 | (unique, 0x100008a3, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x100008a3, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 66 | 0x741be8 | (unique, 0x10000bd4, 8) = cast((unique, 0x100008a3, 8)) | (unique, 0x10000bd4, 8) | (unique, 0x100008a3, 8) | inferred |
| 67 | 0x741bec | *((unique, 0x10000593, 8)) = (unique, 0x10000be4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000593, 8), (unique, 0x10000be4, 8) | exact |
| 68 | 0x741bec | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0x939fa8, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0x939fa8, 8) | inferred |
| 69 | 0x741bec | (unique, 0x10000bdc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000bdc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x741bec | (unique, 0x10000593, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 71 | 0x741bec | (unique, 0x10000253, 8) = cast((unique, 0x10000bdc, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000bdc, 8) | inferred |
| 72 | 0x741bec | (unique, 0x10000be4, 8) = cast((unique, 0x1000012b, 8)) | (unique, 0x10000be4, 8) | (unique, 0x1000012b, 8) | inferred |
| 73 | 0x741bf0 | *((unique, 0x1000025b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025b, 8), (const, 0x0, 1) | exact |
| 74 | 0x741bf0 | (unique, 0x1000065b, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000065b, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 75 | 0x741bf0 | (unique, 0x10000bec, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x0, 8)) | (unique, 0x10000bec, 8) | (unique, 0x1000065b, 8), (const, 0x0, 8) | inferred |
| 76 | 0x741bf0 | (unique, 0x100008ab, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x0, 8)) | (unique, 0x100008ab, 8) | (unique, 0x10000663, 8), (const, 0x0, 8) | inferred |
| 77 | 0x741bf0 | (unique, 0x10000bfc, 8) = (unique, 0x10000bf4, 8) + (const, 0x2, 8) | (unique, 0x10000bfc, 8) | (unique, 0x10000bf4, 8), (const, 0x2, 8) | exact |
| 78 | 0x741bf0 | (unique, 0x10000663, 8) = cast((unique, 0x10000bec, 8)) | (unique, 0x10000663, 8) | (unique, 0x10000bec, 8) | inferred |
| 79 | 0x741bf0 | (unique, 0x10000bf4, 8) = cast((unique, 0x100008ab, 8)) | (unique, 0x10000bf4, 8) | (unique, 0x100008ab, 8) | inferred |
| 80 | 0x741bf0 | (unique, 0x1000025b, 8) = cast((unique, 0x10000bfc, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000bfc, 8) | inferred |
| 81 | 0x741bfc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 82 | 0x741c0c | (unique, 0x53700, 4) = copy((const, 0x98967f, 4)) | (unique, 0x53700, 4) | (const, 0x98967f, 4) | inferred |
| 83 | 0x741c10 | branch((ram, 0x741dac, 1)) |  | (ram, 0x741dac, 1) | inferred |
| 84 | 0x741c18 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 85 | 0x741c1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x741c1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 87 | 0x741c20 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x741c20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 89 | 0x741c24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x741c24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 91 | 0x741c2c | (ram, 0x32b7f0, 8)((unique, 0x10000ac4, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000ac4, 8) | inferred |
| 92 | 0x741c2c | (unique, 0x10000ac4, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ac4, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x741c3c | (register, 0x4050, 4) = copy((const, 0x151, 4)) | (register, 0x4050, 4) | (const, 0x151, 4) | inferred |
| 94 | 0x741c40 | *((unique, 0x10000283, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 2) | exact |
| 95 | 0x741c40 | (unique, 0x10000673, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000673, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 96 | 0x741c40 | (unique, 0x1000067b, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x8, 8)) | (unique, 0x1000067b, 8) | (unique, 0x10000673, 8), (const, 0x8, 8) | inferred |
| 97 | 0x741c40 | (unique, 0x10000ad4, 8) = (unique, 0x10000acc, 8) + (const, 0x4, 8) | (unique, 0x10000ad4, 8) | (unique, 0x10000acc, 8), (const, 0x4, 8) | exact |
| 98 | 0x741c40 | (unique, 0x10000acc, 8) = cast((unique, 0x1000067b, 8)) | (unique, 0x10000acc, 8) | (unique, 0x1000067b, 8) | inferred |
| 99 | 0x741c40 | (unique, 0x10000283, 8) = cast((unique, 0x10000ad4, 8)) | (unique, 0x10000283, 8) | (unique, 0x10000ad4, 8) | inferred |
| 100 | 0x741c44 | *((unique, 0x10000293, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 8) | exact |
| 101 | 0x741c44 | (unique, 0x1000068b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000068b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 102 | 0x741c44 | (unique, 0x10000adc, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x0, 8)) | (unique, 0x10000adc, 8) | (unique, 0x1000068b, 8), (const, 0x0, 8) | inferred |
| 103 | 0x741c44 | (unique, 0x100008bb, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x0, 8)) | (unique, 0x100008bb, 8) | (unique, 0x10000693, 8), (const, 0x0, 8) | inferred |
| 104 | 0x741c44 | (unique, 0x10000aec, 8) = (unique, 0x10000ae4, 8) + (const, 0x4, 8) | (unique, 0x10000aec, 8) | (unique, 0x10000ae4, 8), (const, 0x4, 8) | exact |
| 105 | 0x741c44 | (unique, 0x10000693, 8) = cast((unique, 0x10000adc, 8)) | (unique, 0x10000693, 8) | (unique, 0x10000adc, 8) | inferred |
| 106 | 0x741c44 | (unique, 0x10000ae4, 8) = cast((unique, 0x100008bb, 8)) | (unique, 0x10000ae4, 8) | (unique, 0x100008bb, 8) | inferred |
| 107 | 0x741c44 | (unique, 0x10000293, 8) = cast((unique, 0x10000aec, 8)) | (unique, 0x10000293, 8) | (unique, 0x10000aec, 8) | inferred |
| 108 | 0x741c48 | *((unique, 0x10000afc, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000afc, 8), (unique, 0x48f00, 4) | exact |
| 109 | 0x741c48 | (unique, 0x10000af4, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x10000af4, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 110 | 0x741c48 | (unique, 0x100002a3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 111 | 0x741c48 | (unique, 0x100008cb, 8) = ptrsub((unique, 0x100006a3, 8), (const, 0x0, 8)) | (unique, 0x100008cb, 8) | (unique, 0x100006a3, 8), (const, 0x0, 8) | inferred |
| 112 | 0x741c48 | (unique, 0x100006a3, 8) = cast((unique, 0x10000af4, 8)) | (unique, 0x100006a3, 8) | (unique, 0x10000af4, 8) | inferred |
| 113 | 0x741c48 | (unique, 0x10000afc, 8) = cast((unique, 0x100008cb, 8)) | (unique, 0x10000afc, 8) | (unique, 0x100008cb, 8) | inferred |
| 114 | 0x741c4c | *((unique, 0xc200, 8)) = (unique, 0x10000b04, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b04, 8) | exact |
| 115 | 0x741c4c | (unique, 0x100006b3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100006b3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 116 | 0x741c4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006b3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b3, 8), (const, 0x8, 8) | inferred |
| 117 | 0x741c4c | (unique, 0x10000b04, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000b04, 8) | (register, 0x40a8, 8) | inferred |
| 118 | 0x741c50 | *((unique, 0x100002c3, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c3, 8), (unique, 0x4a100, 1) | exact |
| 119 | 0x741c50 | (unique, 0x100006c3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100006c3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 120 | 0x741c50 | (unique, 0x10000b0c, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x0, 8)) | (unique, 0x10000b0c, 8) | (unique, 0x100006c3, 8), (const, 0x0, 8) | inferred |
| 121 | 0x741c50 | (unique, 0x100008d3, 8) = ptrsub((unique, 0x100006cb, 8), (const, 0x0, 8)) | (unique, 0x100008d3, 8) | (unique, 0x100006cb, 8), (const, 0x0, 8) | inferred |
| 122 | 0x741c50 | (unique, 0x10000b1c, 8) = (unique, 0x10000b14, 8) + (const, 0x1, 8) | (unique, 0x10000b1c, 8) | (unique, 0x10000b14, 8), (const, 0x1, 8) | exact |
| 123 | 0x741c50 | (unique, 0x100006cb, 8) = cast((unique, 0x10000b0c, 8)) | (unique, 0x100006cb, 8) | (unique, 0x10000b0c, 8) | inferred |
| 124 | 0x741c50 | (unique, 0x10000b14, 8) = cast((unique, 0x100008d3, 8)) | (unique, 0x10000b14, 8) | (unique, 0x100008d3, 8) | inferred |
| 125 | 0x741c50 | (unique, 0x100002c3, 8) = cast((unique, 0x10000b1c, 8)) | (unique, 0x100002c3, 8) | (unique, 0x10000b1c, 8) | inferred |
| 126 | 0x741c54 | *((unique, 0x100002d3, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d3, 8), (const, 0x0, 8) | exact |
| 127 | 0x741c54 | (unique, 0x100006db, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100006db, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 128 | 0x741c54 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x8, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100006db, 8), (const, 0x8, 8) | inferred |
| 129 | 0x741c58 | *((unique, 0x10000b24, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b24, 8), (const, 0x0, 2) | exact |
| 130 | 0x741c58 | (unique, 0x100002eb, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 131 | 0x741c58 | (unique, 0x100008e3, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x100008e3, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 132 | 0x741c58 | (unique, 0x10000b24, 8) = cast((unique, 0x100008e3, 8)) | (unique, 0x10000b24, 8) | (unique, 0x100008e3, 8) | inferred |
| 133 | 0x741c5c | *((unique, 0x1000030b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x0, 1) | exact |
| 134 | 0x741c5c | (unique, 0x100006f3, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100006f3, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 135 | 0x741c5c | (unique, 0x10000b2c, 8) = ptrsub((unique, 0x100006f3, 8), (const, 0x0, 8)) | (unique, 0x10000b2c, 8) | (unique, 0x100006f3, 8), (const, 0x0, 8) | inferred |
| 136 | 0x741c5c | (unique, 0x100008eb, 8) = ptrsub((unique, 0x100006fb, 8), (const, 0x0, 8)) | (unique, 0x100008eb, 8) | (unique, 0x100006fb, 8), (const, 0x0, 8) | inferred |
| 137 | 0x741c5c | (unique, 0x10000b3c, 8) = (unique, 0x10000b34, 8) + (const, 0x2, 8) | (unique, 0x10000b3c, 8) | (unique, 0x10000b34, 8), (const, 0x2, 8) | exact |
| 138 | 0x741c5c | (unique, 0x100006fb, 8) = cast((unique, 0x10000b2c, 8)) | (unique, 0x100006fb, 8) | (unique, 0x10000b2c, 8) | inferred |
| 139 | 0x741c5c | (unique, 0x10000b34, 8) = cast((unique, 0x100008eb, 8)) | (unique, 0x10000b34, 8) | (unique, 0x100008eb, 8) | inferred |
| 140 | 0x741c5c | (unique, 0x1000030b, 8) = cast((unique, 0x10000b3c, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000b3c, 8) | inferred |
| 141 | 0x741c60 | branch((ram, 0x741cb0, 1)) |  | (ram, 0x741cb0, 1) | inferred |
| 142 | 0x741c68 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 143 | 0x741c6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x741c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 145 | 0x741c70 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x741c70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 147 | 0x741c74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x741c74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 149 | 0x741c7c | (ram, 0x32b7f0, 8)((unique, 0x10000a44, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000a44, 8) | inferred |
| 150 | 0x741c7c | (unique, 0x10000a44, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a44, 8) | (register, 0x4000, 8) | inferred |
| 151 | 0x741c88 | *((unique, 0x10000333, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0x0, 2) | exact |
| 152 | 0x741c88 | (unique, 0x1000070b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000070b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 153 | 0x741c88 | (unique, 0x10000713, 8) = ptrsub((unique, 0x1000070b, 8), (const, 0x8, 8)) | (unique, 0x10000713, 8) | (unique, 0x1000070b, 8), (const, 0x8, 8) | inferred |
| 154 | 0x741c88 | (unique, 0x10000a54, 8) = (unique, 0x10000a4c, 8) + (const, 0x4, 8) | (unique, 0x10000a54, 8) | (unique, 0x10000a4c, 8), (const, 0x4, 8) | exact |
| 155 | 0x741c88 | (unique, 0x10000a4c, 8) = cast((unique, 0x10000713, 8)) | (unique, 0x10000a4c, 8) | (unique, 0x10000713, 8) | inferred |
| 156 | 0x741c88 | (unique, 0x10000333, 8) = cast((unique, 0x10000a54, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000a54, 8) | inferred |
| 157 | 0x741c8c | *((unique, 0x10000343, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000343, 8), (const, 0x0, 8) | exact |
| 158 | 0x741c8c | (unique, 0x10000723, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000723, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 159 | 0x741c8c | (unique, 0x10000a5c, 8) = ptrsub((unique, 0x10000723, 8), (const, 0x0, 8)) | (unique, 0x10000a5c, 8) | (unique, 0x10000723, 8), (const, 0x0, 8) | inferred |
| 160 | 0x741c8c | (unique, 0x100008fb, 8) = ptrsub((unique, 0x1000072b, 8), (const, 0x0, 8)) | (unique, 0x100008fb, 8) | (unique, 0x1000072b, 8), (const, 0x0, 8) | inferred |
| 161 | 0x741c8c | (unique, 0x10000a6c, 8) = (unique, 0x10000a64, 8) + (const, 0x4, 8) | (unique, 0x10000a6c, 8) | (unique, 0x10000a64, 8), (const, 0x4, 8) | exact |
| 162 | 0x741c8c | (unique, 0x1000072b, 8) = cast((unique, 0x10000a5c, 8)) | (unique, 0x1000072b, 8) | (unique, 0x10000a5c, 8) | inferred |
| 163 | 0x741c8c | (unique, 0x10000a64, 8) = cast((unique, 0x100008fb, 8)) | (unique, 0x10000a64, 8) | (unique, 0x100008fb, 8) | inferred |
| 164 | 0x741c8c | (unique, 0x10000343, 8) = cast((unique, 0x10000a6c, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000a6c, 8) | inferred |
| 165 | 0x741c90 | *((unique, 0x10000a7c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a7c, 8), (unique, 0x48f00, 4) | exact |
| 166 | 0x741c90 | (unique, 0x10000a74, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x10000a74, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 167 | 0x741c90 | (unique, 0x10000353, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 168 | 0x741c90 | (unique, 0x1000090b, 8) = ptrsub((unique, 0x1000073b, 8), (const, 0x0, 8)) | (unique, 0x1000090b, 8) | (unique, 0x1000073b, 8), (const, 0x0, 8) | inferred |
| 169 | 0x741c90 | (unique, 0x1000073b, 8) = cast((unique, 0x10000a74, 8)) | (unique, 0x1000073b, 8) | (unique, 0x10000a74, 8) | inferred |
| 170 | 0x741c90 | (unique, 0x10000a7c, 8) = cast((unique, 0x1000090b, 8)) | (unique, 0x10000a7c, 8) | (unique, 0x1000090b, 8) | inferred |
| 171 | 0x741c94 | *((unique, 0xc200, 8)) = (unique, 0x10000a84, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a84, 8) | exact |
| 172 | 0x741c94 | (unique, 0x1000074b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000074b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 173 | 0x741c94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000074b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000074b, 8), (const, 0x8, 8) | inferred |
| 174 | 0x741c94 | (unique, 0x10000a84, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000a84, 8) | (register, 0x40a8, 8) | inferred |
| 175 | 0x741c98 | *((unique, 0x10000373, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000373, 8), (unique, 0x4a100, 1) | exact |
| 176 | 0x741c98 | (unique, 0x1000075b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000075b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 177 | 0x741c98 | (unique, 0x10000a8c, 8) = ptrsub((unique, 0x1000075b, 8), (const, 0x0, 8)) | (unique, 0x10000a8c, 8) | (unique, 0x1000075b, 8), (const, 0x0, 8) | inferred |
| 178 | 0x741c98 | (unique, 0x10000913, 8) = ptrsub((unique, 0x10000763, 8), (const, 0x0, 8)) | (unique, 0x10000913, 8) | (unique, 0x10000763, 8), (const, 0x0, 8) | inferred |
| 179 | 0x741c98 | (unique, 0x10000a9c, 8) = (unique, 0x10000a94, 8) + (const, 0x1, 8) | (unique, 0x10000a9c, 8) | (unique, 0x10000a94, 8), (const, 0x1, 8) | exact |
| 180 | 0x741c98 | (unique, 0x10000763, 8) = cast((unique, 0x10000a8c, 8)) | (unique, 0x10000763, 8) | (unique, 0x10000a8c, 8) | inferred |
| 181 | 0x741c98 | (unique, 0x10000a94, 8) = cast((unique, 0x10000913, 8)) | (unique, 0x10000a94, 8) | (unique, 0x10000913, 8) | inferred |
| 182 | 0x741c98 | (unique, 0x10000373, 8) = cast((unique, 0x10000a9c, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000a9c, 8) | inferred |
| 183 | 0x741c9c | *((unique, 0x10000383, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 8) | exact |
| 184 | 0x741c9c | (unique, 0x10000773, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000773, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 185 | 0x741c9c | (unique, 0x10000383, 8) = ptrsub((unique, 0x10000773, 8), (const, 0x8, 8)) | (unique, 0x10000383, 8) | (unique, 0x10000773, 8), (const, 0x8, 8) | inferred |
| 186 | 0x741ca4 | *((unique, 0x10000aa4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000aa4, 8), (const, 0x0, 2) | exact |
| 187 | 0x741ca4 | (unique, 0x1000039b, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 188 | 0x741ca4 | (unique, 0x10000923, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x10000923, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 189 | 0x741ca4 | (unique, 0x10000aa4, 8) = cast((unique, 0x10000923, 8)) | (unique, 0x10000aa4, 8) | (unique, 0x10000923, 8) | inferred |
| 190 | 0x741ca8 | *((unique, 0x100003bb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003bb, 8), (const, 0x0, 1) | exact |
| 191 | 0x741ca8 | (unique, 0x1000078b, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000078b, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 192 | 0x741ca8 | (unique, 0x10000aac, 8) = ptrsub((unique, 0x1000078b, 8), (const, 0x0, 8)) | (unique, 0x10000aac, 8) | (unique, 0x1000078b, 8), (const, 0x0, 8) | inferred |
| 193 | 0x741ca8 | (unique, 0x1000092b, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x0, 8)) | (unique, 0x1000092b, 8) | (unique, 0x10000793, 8), (const, 0x0, 8) | inferred |
| 194 | 0x741ca8 | (unique, 0x10000abc, 8) = (unique, 0x10000ab4, 8) + (const, 0x2, 8) | (unique, 0x10000abc, 8) | (unique, 0x10000ab4, 8), (const, 0x2, 8) | exact |
| 195 | 0x741ca8 | (unique, 0x10000793, 8) = cast((unique, 0x10000aac, 8)) | (unique, 0x10000793, 8) | (unique, 0x10000aac, 8) | inferred |
| 196 | 0x741ca8 | (unique, 0x10000ab4, 8) = cast((unique, 0x1000092b, 8)) | (unique, 0x10000ab4, 8) | (unique, 0x1000092b, 8) | inferred |
| 197 | 0x741ca8 | (unique, 0x100003bb, 8) = cast((unique, 0x10000abc, 8)) | (unique, 0x100003bb, 8) | (unique, 0x10000abc, 8) | inferred |
| 198 | 0x741cac | (register, 0x4050, 4) = copy((const, 0x154, 4)) | (register, 0x4050, 4) | (const, 0x154, 4) | inferred |
| 199 | 0x741cb0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 200 | 0x741cb0 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 201 | 0x741cb4 | *((unique, 0x10000b44, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b44, 8), (const, 0xffffffff, 4) | exact |
| 202 | 0x741cb4 | (unique, 0x100003cb, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100003cb, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 203 | 0x741cb4 | (unique, 0x1000093b, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x1000093b, 8) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 204 | 0x741cb4 | (unique, 0x10000b44, 8) = cast((unique, 0x1000093b, 8)) | (unique, 0x10000b44, 8) | (unique, 0x1000093b, 8) | inferred |
| 205 | 0x741cb8 | *((unique, 0x1000059b, 8)) = (unique, 0x10000b54, 8) |  | (const, 0x1b1, 4), (unique, 0x1000059b, 8), (unique, 0x10000b54, 8) | exact |
| 206 | 0x741cb8 | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0x93a010, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0x93a010, 8) | inferred |
| 207 | 0x741cb8 | (unique, 0x10000b4c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000b4c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 208 | 0x741cb8 | (unique, 0x1000059b, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 209 | 0x741cb8 | (unique, 0x100003eb, 8) = cast((unique, 0x10000b4c, 8)) | (unique, 0x100003eb, 8) | (unique, 0x10000b4c, 8) | inferred |
| 210 | 0x741cb8 | (unique, 0x10000b54, 8) = cast((unique, 0x10000133, 8)) | (unique, 0x10000b54, 8) | (unique, 0x10000133, 8) | inferred |
| 211 | 0x741cbc | *((unique, 0x100003f3, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f3, 8), (register, 0x4050, 4) | exact |
| 212 | 0x741cbc | (unique, 0x100007ab, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100007ab, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 213 | 0x741cbc | (unique, 0x10000b5c, 8) = ptrsub((unique, 0x100007ab, 8), (const, 0x0, 8)) | (unique, 0x10000b5c, 8) | (unique, 0x100007ab, 8), (const, 0x0, 8) | inferred |
| 214 | 0x741cbc | (unique, 0x10000943, 8) = ptrsub((unique, 0x100007b3, 8), (const, 0x0, 8)) | (unique, 0x10000943, 8) | (unique, 0x100007b3, 8), (const, 0x0, 8) | inferred |
| 215 | 0x741cbc | (unique, 0x10000b6c, 8) = (unique, 0x10000b64, 8) + (const, 0x4, 8) | (unique, 0x10000b6c, 8) | (unique, 0x10000b64, 8), (const, 0x4, 8) | exact |
| 216 | 0x741cbc | (unique, 0x100007b3, 8) = cast((unique, 0x10000b5c, 8)) | (unique, 0x100007b3, 8) | (unique, 0x10000b5c, 8) | inferred |
| 217 | 0x741cbc | (unique, 0x10000b64, 8) = cast((unique, 0x10000943, 8)) | (unique, 0x10000b64, 8) | (unique, 0x10000943, 8) | inferred |
| 218 | 0x741cbc | (unique, 0x100003f3, 8) = cast((unique, 0x10000b6c, 8)) | (unique, 0x100003f3, 8) | (unique, 0x10000b6c, 8) | inferred |
| 219 | 0x741cd0 | (register, 0x4000, 1) = (ram, 0x32ef60, 8)((unique, 0x10000143, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x32ef60, 8), (unique, 0x10000143, 8), (const, 0x0, 4) | inferred |
| 220 | 0x741cd0 | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 221 | 0x741cd8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 222 | 0x741cd8 | if ((unique, 0x31500, 1)) goto (ram, 0x741ec4, 1) |  | (ram, 0x741ec4, 1), (unique, 0x31500, 1) | inferred |
| 223 | 0x741cdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 224 | 0x741cdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 225 | 0x741ce4 | (register, 0x5000, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5000, 4) | (const, 0x447a0000, 4) | inferred |
| 226 | 0x741ce8 | (register, 0x5100, 4) = copy((const, 0x40800000, 4)) | (register, 0x5100, 4) | (const, 0x40800000, 4) | inferred |
| 227 | 0x741cec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 228 | 0x741cf4 | if ((register, 0x108, 1)) goto (ram, 0x741cf8, 1) |  | (ram, 0x741cf8, 1), (register, 0x108, 1) | inferred |
| 229 | 0x741cf4 | (unique, 0x10000984, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000984, 4) | (register, 0x5000, 4) | inferred |
| 230 | 0x741cf4 | (unique, 0x10000988, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000988, 4) | (register, 0x5100, 4) | inferred |
| 231 | 0x741cf8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 232 | 0x741cf8 | (unique, 0x1000011e, 4) = phi((unique, 0x10000984, 4), (unique, 0x10000988, 4)) | (unique, 0x1000011e, 4) | (unique, 0x10000984, 4), (unique, 0x10000988, 4) | inferred |
| 233 | 0x741cfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x741cfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 235 | 0x741d18 | (ram, 0x329b60, 8)((register, 0x4000, 8), (const, 0x54, 4), (const, 0x15a, 4), (unique, 0x1000011e, 4), (const, 0x40800000, 4), (unique, 0x48f00, 4), (const, 0x0, 1)) |  | (ram, 0x329b60, 8), (register, 0x4000, 8), (const, 0x54, 4), (const... | inferred |
| 236 | 0x741d24 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 237 | 0x741d28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x741d28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 239 | 0x741d2c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x741d2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 241 | 0x741d30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 242 | 0x741d30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 243 | 0x741d38 | (ram, 0x32b7f0, 8)((unique, 0x100009ac, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100009ac, 8) | inferred |
| 244 | 0x741d38 | (unique, 0x100009ac, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009ac, 8) | (register, 0x4000, 8) | inferred |
| 245 | 0x741d48 | *((unique, 0x1000042b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0x0, 2) | exact |
| 246 | 0x741d48 | (unique, 0x100007c3, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100007c3, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 247 | 0x741d48 | (unique, 0x100007cb, 8) = ptrsub((unique, 0x100007c3, 8), (const, 0x8, 8)) | (unique, 0x100007cb, 8) | (unique, 0x100007c3, 8), (const, 0x8, 8) | inferred |
| 248 | 0x741d48 | (unique, 0x100009bc, 8) = (unique, 0x100009b4, 8) + (const, 0x4, 8) | (unique, 0x100009bc, 8) | (unique, 0x100009b4, 8), (const, 0x4, 8) | exact |
| 249 | 0x741d48 | (unique, 0x100009b4, 8) = cast((unique, 0x100007cb, 8)) | (unique, 0x100009b4, 8) | (unique, 0x100007cb, 8) | inferred |
| 250 | 0x741d48 | (unique, 0x1000042b, 8) = cast((unique, 0x100009bc, 8)) | (unique, 0x1000042b, 8) | (unique, 0x100009bc, 8) | inferred |
| 251 | 0x741d4c | *((unique, 0x1000043b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000043b, 8), (const, 0x0, 8) | exact |
| 252 | 0x741d4c | (unique, 0x100007db, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100007db, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 253 | 0x741d4c | (unique, 0x100009c4, 8) = ptrsub((unique, 0x100007db, 8), (const, 0x0, 8)) | (unique, 0x100009c4, 8) | (unique, 0x100007db, 8), (const, 0x0, 8) | inferred |
| 254 | 0x741d4c | (unique, 0x10000953, 8) = ptrsub((unique, 0x100007e3, 8), (const, 0x0, 8)) | (unique, 0x10000953, 8) | (unique, 0x100007e3, 8), (const, 0x0, 8) | inferred |
| 255 | 0x741d4c | (unique, 0x100009d4, 8) = (unique, 0x100009cc, 8) + (const, 0x4, 8) | (unique, 0x100009d4, 8) | (unique, 0x100009cc, 8), (const, 0x4, 8) | exact |
| 256 | 0x741d4c | (unique, 0x100007e3, 8) = cast((unique, 0x100009c4, 8)) | (unique, 0x100007e3, 8) | (unique, 0x100009c4, 8) | inferred |
| 257 | 0x741d4c | (unique, 0x100009cc, 8) = cast((unique, 0x10000953, 8)) | (unique, 0x100009cc, 8) | (unique, 0x10000953, 8) | inferred |
| 258 | 0x741d4c | (unique, 0x1000043b, 8) = cast((unique, 0x100009d4, 8)) | (unique, 0x1000043b, 8) | (unique, 0x100009d4, 8) | inferred |
| 259 | 0x741d54 | *((unique, 0x100009dc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100009dc, 8), (const, 0x0, 2) | exact |
| 260 | 0x741d54 | (unique, 0x100007f3, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100007f3, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 261 | 0x741d54 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x100007f3, 8), (const, 0x8, 8)) | (unique, 0x1000044b, 8) | (unique, 0x100007f3, 8), (const, 0x8, 8) | inferred |
| 262 | 0x741d54 | (unique, 0x100009dc, 8) = cast((unique, 0x1000044b, 8)) | (unique, 0x100009dc, 8) | (unique, 0x1000044b, 8) | inferred |
| 263 | 0x741d58 | *((unique, 0x10000963, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000963, 8), (const, 0x0, 8) | exact |
| 264 | 0x741d58 | (unique, 0x10000463, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000463, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 265 | 0x741d58 | (unique, 0x10000963, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x10000963, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 266 | 0x741d5c | *((unique, 0x100009ec, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100009ec, 8), (unique, 0x48f00, 4) | exact |
| 267 | 0x741d5c | (unique, 0x100009e4, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x100009e4, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 268 | 0x741d5c | (unique, 0x10000483, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 269 | 0x741d5c | (unique, 0x1000096b, 8) = ptrsub((unique, 0x1000080b, 8), (const, 0x0, 8)) | (unique, 0x1000096b, 8) | (unique, 0x1000080b, 8), (const, 0x0, 8) | inferred |
| 270 | 0x741d5c | (unique, 0x1000080b, 8) = cast((unique, 0x100009e4, 8)) | (unique, 0x1000080b, 8) | (unique, 0x100009e4, 8) | inferred |
| 271 | 0x741d5c | (unique, 0x100009ec, 8) = cast((unique, 0x1000096b, 8)) | (unique, 0x100009ec, 8) | (unique, 0x1000096b, 8) | inferred |
| 272 | 0x741d60 | *((unique, 0xc200, 8)) = (unique, 0x100009f4, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100009f4, 8) | exact |
| 273 | 0x741d60 | (unique, 0x1000081b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000081b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 274 | 0x741d60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000081b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000081b, 8), (const, 0x8, 8) | inferred |
| 275 | 0x741d60 | (unique, 0x100009f4, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100009f4, 8) | (register, 0x40a8, 8) | inferred |
| 276 | 0x741d64 | *((unique, 0x100009fc, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100009fc, 8), (unique, 0x4a100, 1) | exact |
| 277 | 0x741d64 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 278 | 0x741d64 | (unique, 0x10000973, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000973, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 279 | 0x741d64 | (unique, 0x100009fc, 8) = cast((unique, 0x10000973, 8)) | (unique, 0x100009fc, 8) | (unique, 0x10000973, 8) | inferred |
| 280 | 0x741d68 | *((unique, 0x100004ab, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004ab, 8), (const, 0x0, 8) | exact |
| 281 | 0x741d68 | (unique, 0x10000833, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000833, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 282 | 0x741d68 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x10000833, 8), (const, 0x8, 8)) | (unique, 0x100004ab, 8) | (unique, 0x10000833, 8), (const, 0x8, 8) | inferred |
| 283 | 0x741d6c | *((unique, 0x100004c3, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100004c3, 8), (const, 0x0, 2) | exact |
| 284 | 0x741d6c | (unique, 0x10000843, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000843, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 285 | 0x741d6c | (unique, 0x1000084b, 8) = ptrsub((unique, 0x10000843, 8), (const, 0x8, 8)) | (unique, 0x1000084b, 8) | (unique, 0x10000843, 8), (const, 0x8, 8) | inferred |
| 286 | 0x741d6c | (unique, 0x10000a0c, 8) = (unique, 0x10000a04, 8) + (const, 0x4, 8) | (unique, 0x10000a0c, 8) | (unique, 0x10000a04, 8), (const, 0x4, 8) | exact |
| 287 | 0x741d6c | (unique, 0x10000a04, 8) = cast((unique, 0x1000084b, 8)) | (unique, 0x10000a04, 8) | (unique, 0x1000084b, 8) | inferred |
| 288 | 0x741d6c | (unique, 0x100004c3, 8) = cast((unique, 0x10000a0c, 8)) | (unique, 0x100004c3, 8) | (unique, 0x10000a0c, 8) | inferred |
| 289 | 0x741d70 | *((unique, 0x10000a14, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a14, 8), (const, 0xffffffff, 4) | exact |
| 290 | 0x741d70 | (unique, 0x100004d3, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100004d3, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 291 | 0x741d70 | (unique, 0x1000097b, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x0, 8)) | (unique, 0x1000097b, 8) | (unique, 0x100004d3, 8), (const, 0x0, 8) | inferred |
| 292 | 0x741d70 | (unique, 0x10000a14, 8) = cast((unique, 0x1000097b, 8)) | (unique, 0x10000a14, 8) | (unique, 0x1000097b, 8) | inferred |
| 293 | 0x741d74 | *((unique, 0x100005a3, 8)) = (unique, 0x10000a24, 8) |  | (const, 0x1b1, 4), (unique, 0x100005a3, 8), (unique, 0x10000a24, 8) | exact |
| 294 | 0x741d74 | (unique, 0x1000013b, 8) = ptrsub((const, 0x0, 8), (const, 0x93a078, 8)) | (unique, 0x1000013b, 8) | (const, 0x0, 8), (const, 0x93a078, 8) | inferred |
| 295 | 0x741d74 | (unique, 0x10000a1c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a1c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x741d74 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (unique, 0x100004f3, 8), (const, 0x0, 8) | inferred |
| 297 | 0x741d74 | (unique, 0x100004f3, 8) = cast((unique, 0x10000a1c, 8)) | (unique, 0x100004f3, 8) | (unique, 0x10000a1c, 8) | inferred |
| 298 | 0x741d74 | (unique, 0x10000a24, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0x10000a24, 8) | (unique, 0x1000013b, 8) | inferred |
| 299 | 0x741d78 | *((unique, 0x100004fb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004fb, 8), (const, 0x0, 1) | exact |
| 300 | 0x741d78 | (unique, 0x10000863, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000863, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 301 | 0x741d78 | (unique, 0x1000086b, 8) = ptrsub((unique, 0x10000863, 8), (const, 0x8, 8)) | (unique, 0x1000086b, 8) | (unique, 0x10000863, 8), (const, 0x8, 8) | inferred |
| 302 | 0x741d78 | (unique, 0x10000a34, 8) = (unique, 0x10000a2c, 8) + (const, 0x6, 8) | (unique, 0x10000a34, 8) | (unique, 0x10000a2c, 8), (const, 0x6, 8) | exact |
| 303 | 0x741d78 | (unique, 0x10000a2c, 8) = cast((unique, 0x1000086b, 8)) | (unique, 0x10000a2c, 8) | (unique, 0x1000086b, 8) | inferred |
| 304 | 0x741d78 | (unique, 0x100004fb, 8) = cast((unique, 0x10000a34, 8)) | (unique, 0x100004fb, 8) | (unique, 0x10000a34, 8) | inferred |
| 305 | 0x741d8c | (register, 0x4000, 1) = (ram, 0x32ef60, 8)((unique, 0x1000014b, 8), (const, 0x2, 4)) | (register, 0x4000, 1) | (ram, 0x32ef60, 8), (unique, 0x1000014b, 8), (const, 0x2, 4) | inferred |
| 306 | 0x741d8c | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 307 | 0x741d94 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 308 | 0x741d94 | if ((unique, 0x31500, 1)) goto (ram, 0x741ec4, 1) |  | (ram, 0x741ec4, 1), (unique, 0x31500, 1) | inferred |
| 309 | 0x741d9c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 310 | 0x741da8 | (register, 0x4008, 4) = copy((const, 0x1388, 4)) | (register, 0x4008, 4) | (const, 0x1388, 4) | inferred |
| 311 | 0x741dac | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 312 | 0x741dac | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x53700, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x53700, 4) | inferred |
| 313 | 0x741db0 | (register, 0x4010, 1) = copy((const, 0x0, 1)) | (register, 0x4010, 1) | (const, 0x0, 1) | inferred |
| 314 | 0x741db4 | branch((ram, 0x741f10, 1)) |  | (ram, 0x741f10, 1) | inferred |
| 315 | 0x741dc4 | (register, 0x4000, 1) = (ram, 0x32ef60, 8)((unique, 0x10000153, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32ef60, 8), (unique, 0x10000153, 8), (const, 0x1, 4) | inferred |
| 316 | 0x741dc4 | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 317 | 0x741dcc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 318 | 0x741dcc | if ((unique, 0x31500, 1)) goto (ram, 0x741ec4, 1) |  | (ram, 0x741ec4, 1), (unique, 0x31500, 1) | inferred |
| 319 | 0x741dec | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0xbc, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xbc, 2), (const... | inferred |
| 320 | 0x741df4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 321 | 0x741e0c | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x56, 4), (const, 0x145, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x56, 4), (const... | inferred |
| 322 | 0x741e20 | (register, 0x4000, 1) = (ram, 0x32ef60, 8)((unique, 0x1000015b, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32ef60, 8), (unique, 0x1000015b, 8), (const, 0x1, 4) | inferred |
| 323 | 0x741e20 | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 324 | 0x741e28 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 325 | 0x741e28 | if ((unique, 0x31500, 1)) goto (ram, 0x741ec4, 1) |  | (ram, 0x741ec4, 1), (unique, 0x31500, 1) | inferred |
| 326 | 0x741e2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x741e2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 328 | 0x741e34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x741e34 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 330 | 0x741e38 | (register, 0x4000, 8) = (ram, 0x321750, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x321750, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 331 | 0x741e3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x741e3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 333 | 0x741e40 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x741e40 | (unique, 0x10000523, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000523, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 335 | 0x741e40 | (unique, 0x10000533, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x10000523, 8), (const, 0x0, 8) | inferred |
| 336 | 0x741e40 | (unique, 0xc200, 8) = ptradd((unique, 0x10000533, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000533, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 337 | 0x741e44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000054b, 8) | exact |
| 338 | 0x741e44 | (unique, 0x1000054b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 339 | 0x741e4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 340 | 0x741e4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 341 | 0x741e50 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 342 | 0x741e54 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x57d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x57d, 4) | inferred |
| 343 | 0x741e58 | if ((register, 0x108, 1)) goto (ram, 0x741ec4, 1) |  | (ram, 0x741ec4, 1), (register, 0x108, 1) | inferred |
| 344 | 0x741e7c | *((unique, 0x1000098c, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000098c, 8), (const, 0x1, 1) | exact |
| 345 | 0x741e7c | (unique, 0x10000553, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000553, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 346 | 0x741e7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000553, 8), (const, 0x8, 8) | inferred |
| 347 | 0x741e7c | (unique, 0x1000098c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000098c, 8) | (unique, 0xbc00, 8) | inferred |
| 348 | 0x741e80 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0xbd, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xbd, 2), (const... | inferred |
| 349 | 0x741e88 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 350 | 0x741e90 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 351 | 0x741e98 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 352 | 0x741eb0 | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x56, 4), (const, 0x146, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x56, 4), (const... | inferred |
| 353 | 0x741ebc | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000994, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000994, 8) | inferred |
| 354 | 0x741ebc | (unique, 0x10000994, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000994, 8) | (register, 0x4000, 8) | inferred |
| 355 | 0x741ec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 356 | 0x741ec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 357 | 0x741ec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x741ec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 359 | 0x741ecc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 360 | 0x741ecc | if ((unique, 0x31600, 1)) goto (ram, 0x741edc, 1) |  | (ram, 0x741edc, 1), (unique, 0x31600, 1) | inferred |
| 361 | 0x741ed4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 362 | 0x741ed4 | (unique, 0x10000573, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 363 | 0x741ed4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x10000573, 8), (const, 0x180, 8) | inferred |
| 364 | 0x741ed8 | branch((ram, 0x741ee0, 1)) |  | (ram, 0x741ee0, 1) | inferred |
| 365 | 0x741ee0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 366 | 0x741ee0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 367 | 0x741ee0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 368 | 0x741ee0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 369 | 0x741ee0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 370 | 0x741ee0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 371 | 0x741ee0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 372 | 0x741ee0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 373 | 0x741ee0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 374 | 0x741ef4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 375 | 0x741ef4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 376 | 0x741ef4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 377 | 0x741ef4 | return (unique, 0x10000a3c, 8) |  | (const, 0x0, 8), (unique, 0x10000a3c, 8) | inferred |
| 378 | 0x741ef4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 379 | 0x741ef4 | return (unique, 0x100009a4, 8) |  | (const, 0x0, 8), (unique, 0x100009a4, 8) | inferred |
| 380 | 0x741ef4 | return (unique, 0x1000099c, 8) |  | (const, 0x0, 8), (unique, 0x1000099c, 8) | inferred |
| 381 | 0x741ef4 | return (unique, 0x10000b74, 8) |  | (const, 0x0, 8), (unique, 0x10000b74, 8) | inferred |
| 382 | 0x741ef4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 383 | 0x741ef4 | (unique, 0x1000099c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000099c, 8) | (register, 0x4000, 8) | inferred |
| 384 | 0x741ef4 | (unique, 0x100009a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009a4, 8) | (register, 0x4000, 8) | inferred |
| 385 | 0x741ef4 | (unique, 0x10000a3c, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a3c, 8) | (register, 0x4000, 8) | inferred |
| 386 | 0x741ef4 | (unique, 0x10000b74, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b74, 8) | (register, 0x4000, 8) | inferred |
| 387 | 0x741efc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 388 | 0x741f08 | (register, 0x4010, 1) = copy((const, 0x1, 1)) | (register, 0x4010, 1) | (const, 0x1, 1) | inferred |
| 389 | 0x741f0c | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 390 | 0x741f10 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 391 | 0x741f10 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 392 | 0x741f10 | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 393 | 0x741f14 | (ram, 0x322130, 8)((register, 0x4098, 8), (register, 0x4008, 4), (register, 0x4010, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4098, 8), (register, 0x4008, 4), (... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x741b3c\n0x741b5c"]
    BB1["Block 1\n0x741ee0\n0x741ef4"]
    BB2["Block 2\n0x741b60\n0x741b74"]
    BB3["Block 3\n0x741b78\n0x741b9c"]
    BB4["Block 4\n0x741ef8\n0x741f0c"]
    BB5["Block 5\n0x741e14\n0x741e28"]
    BB6["Block 6\n0x741e2c\n0x741e58"]
    BB7["Block 7\n0x741e5c\n0x741ef4"]
    BB8["Block 8\n0x741db8\n0x741dcc"]
    BB9["Block 9\n0x741dd0\n0x741ef4"]
    BB10["Block 10\n0x741d80\n0x741d94"]
    BB11["Block 11\n0x741d98\n0x741da8"]
    BB12["Block 12\n0x741d20\n0x741ef4"]
    BB13["Block 13\n0x741cc4\n0x741cd8"]
    BB14["Block 14\n0x741cdc\n0x741cf4"]
    BB15["Block 15\n0x741cf4\n0x741cf4"]
    BB16["Block 16\n0x741cf8\n0x741ef4"]
    BB17["Block 17\n0x741ec4\n0x741ecc"]
    BB18["Block 18\n0x741ed0\n0x741ed8"]
    BB19["Block 19\n0x741ee0\n0x741ef4"]
    BB20["Block 20\n0x741c64\n0x741cac"]
    BB21["Block 21\n0x741c14\n0x741c60"]
    BB22["Block 22\n0x741cb0\n0x741ef4"]
    BB23["Block 23\n0x741bf8\n0x741c10"]
    BB24["Block 24\n0x741dac\n0x741db4"]
    BB25["Block 25\n0x741ee0\n0x741f18"]
    BB26["Block 26\n0x741ba0\n0x741ef4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB25
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB17
    BB3 -->|"switch case"| BB26
    BB3 -->|"switch case"| BB23
    BB3 -->|"switch case"| BB21
    BB3 -->|"switch case"| BB20
    BB3 -->|"switch case"| BB13
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB17
    BB4 -->|"fallthrough"| BB25
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"fallthrough"| BB24
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB25
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x741b3c | 0x741b5c | 0 | 2 |
| 1 | 0x741ee0 | 0x741ef4 | 1 | 0 |
| 2 | 0x741b60 | 0x741b74 | 1 | 2 |
| 3 | 0x741b78 | 0x741b9c | 1 | 11 |
| 4 | 0x741ef8 | 0x741f0c | 1 | 1 |
| 5 | 0x741e14 | 0x741e28 | 1 | 2 |
| 6 | 0x741e2c | 0x741e58 | 1 | 2 |
| 7 | 0x741e5c | 0x741ef4 | 1 | 0 |
| 8 | 0x741db8 | 0x741dcc | 1 | 2 |
| 9 | 0x741dd0 | 0x741ef4 | 1 | 0 |
| 10 | 0x741d80 | 0x741d94 | 1 | 2 |
| 11 | 0x741d98 | 0x741da8 | 1 | 1 |
| 12 | 0x741d20 | 0x741ef4 | 1 | 0 |
| 13 | 0x741cc4 | 0x741cd8 | 1 | 2 |
| 14 | 0x741cdc | 0x741cf4 | 1 | 2 |
| 15 | 0x741cf4 | 0x741cf4 | 1 | 1 |
| 16 | 0x741cf8 | 0x741ef4 | 2 | 0 |
| 17 | 0x741ec4 | 0x741ecc | 7 | 2 |
| 18 | 0x741ed0 | 0x741ed8 | 1 | 1 |
| 19 | 0x741ee0 | 0x741ef4 | 2 | 0 |
| 20 | 0x741c64 | 0x741cac | 1 | 1 |
| 21 | 0x741c14 | 0x741c60 | 1 | 1 |
| 22 | 0x741cb0 | 0x741ef4 | 2 | 0 |
| 23 | 0x741bf8 | 0x741c10 | 1 | 1 |
| 24 | 0x741dac | 0x741db4 | 2 | 1 |
| 25 | 0x741ee0 | 0x741f18 | 2 | 0 |
| 26 | 0x741ba0 | 0x741ef4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x741b3c\n0x741b5f"]
    BB1["Block 1\n0x741b60\n0x741b77"]
    BB2["Block 2\n0x741b78\n0x741b8b"]
    BB3["Block 3\n0x741b8c\n0x741b9b"]
    BB4["Block 4\n0x741b9c\n0x741b9f"]
    BB5["Block 5\n0x741ba0\n0x741bf7"]
    BB6["Block 6\n0x741bf8\n0x741c13"]
    BB7["Block 7\n0x741c14\n0x741c63"]
    BB8["Block 8\n0x741c64\n0x741caf"]
    BB9["Block 9\n0x741cb0\n0x741cc3"]
    BB10["Block 10\n0x741cc4\n0x741cdb"]
    BB11["Block 11\n0x741cdc\n0x741d1f"]
    BB12["Block 12\n0x741d20\n0x741d7f"]
    BB13["Block 13\n0x741d80\n0x741d97"]
    BB14["Block 14\n0x741d98\n0x741dab"]
    BB15["Block 15\n0x741dac\n0x741db7"]
    BB16["Block 16\n0x741db8\n0x741dcf"]
    BB17["Block 17\n0x741dd0\n0x741e13"]
    BB18["Block 18\n0x741e14\n0x741e2b"]
    BB19["Block 19\n0x741e2c\n0x741e5b"]
    BB20["Block 20\n0x741e5c\n0x741ec3"]
    BB21["Block 21\n0x741ec4\n0x741ecf"]
    BB22["Block 22\n0x741ed0\n0x741edb"]
    BB23["Block 23\n0x741edc\n0x741edf"]
    BB24["Block 24\n0x741ee0\n0x741ef7"]
    BB25["Block 25\n0x741ef8\n0x741f0f"]
    BB26["Block 26\n0x741f10\n0x741f1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB16
    BB4 -->|"COMPUTED JUMP"| BB18
    BB4 -->|"COMPUTED JUMP"| BB25
    BB5 -->|"UNCONDITIONAL JUMP"| BB24
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB24
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB24
    BB12 -->|"UNCONDITIONAL JUMP"| BB24
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB26
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB24
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x741b3c | 0x741b5f | 9 |
| 1 | 0x741b60 | 0x741b77 | 6 |
| 2 | 0x741b78 | 0x741b8b | 5 |
| 3 | 0x741b8c | 0x741b9b | 4 |
| 4 | 0x741b9c | 0x741b9f | 1 |
| 5 | 0x741ba0 | 0x741bf7 | 22 |
| 6 | 0x741bf8 | 0x741c13 | 7 |
| 7 | 0x741c14 | 0x741c63 | 20 |
| 8 | 0x741c64 | 0x741caf | 19 |
| 9 | 0x741cb0 | 0x741cc3 | 5 |
| 10 | 0x741cc4 | 0x741cdb | 6 |
| 11 | 0x741cdc | 0x741d1f | 17 |
| 12 | 0x741d20 | 0x741d7f | 24 |
| 13 | 0x741d80 | 0x741d97 | 6 |
| 14 | 0x741d98 | 0x741dab | 5 |
| 15 | 0x741dac | 0x741db7 | 3 |
| 16 | 0x741db8 | 0x741dcf | 6 |
| 17 | 0x741dd0 | 0x741e13 | 17 |
| 18 | 0x741e14 | 0x741e2b | 6 |
| 19 | 0x741e2c | 0x741e5b | 12 |
| 20 | 0x741e5c | 0x741ec3 | 26 |
| 21 | 0x741ec4 | 0x741ecf | 3 |
| 22 | 0x741ed0 | 0x741edb | 3 |
| 23 | 0x741edc | 0x741edf | 1 |
| 24 | 0x741ee0 | 0x741ef7 | 6 |
| 25 | 0x741ef8 | 0x741f0f | 6 |
| 26 | 0x741f10 | 0x741f1b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |
| 3 | 10 |
| 10 | 11 |
| 3 | 12 |
| 3 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 2 | 17 |
| 17 | 18 |
| 3 | 20 |
| 3 | 21 |
| 3 | 22 |
| 3 | 23 |
| 3 | 24 |
| 0 | 25 |
| 3 | 26 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 11 | 0..10 | 26, 23, 21, 20, 13, 12, 10, 8, 5, 4, 17 | out_edges=11 |
| jump_table_candidate | 3 | 0x741b9c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorUseInfo * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0x10000bb4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000bc4, 8) |
| global_write | addr: (unique, 0x100001fb, 8) |
| global_write | addr: (unique, 0x10000bcc, 8) |
| global_write | addr: (unique, 0x10000bd4, 8) |
| global_write | addr: (unique, 0x10000593, 8) |
| global_write | addr: (unique, 0x1000025b, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000283, 8) |
| global_write | addr: (unique, 0x10000293, 8) |
| global_write | addr: (unique, 0x10000afc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002c3, 8) |
| global_write | addr: (unique, 0x100002d3, 8) |
| global_write | addr: (unique, 0x10000b24, 8) |
| global_write | addr: (unique, 0x1000030b, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000333, 8) |
| global_write | addr: (unique, 0x10000343, 8) |
| global_write | addr: (unique, 0x10000a7c, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    AreAnimsLoaded_callee["AreAnimsLoaded"]
    CreateNextSubTask -->|"call"| AreAnimsLoaded_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunTimedAnim_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    AreAnimsLoaded_callee["AreAnimsLoaded"]
    CreateNextSubTask -->|"call"| AreAnimsLoaded_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    AreAnimsLoaded_callee["AreAnimsLoaded"]
    CreateNextSubTask -->|"call"| AreAnimsLoaded_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunAnim_callee
    AreAnimsLoaded_callee["AreAnimsLoaded"]
    CreateNextSubTask -->|"call"| AreAnimsLoaded_callee
    GetPed_callee["GetPed"]
    CreateNextSubTask -->|"call"| GetPed_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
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
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x741b6c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x741ba4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x741bb8` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x741bfc` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x741c18` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x741c2c` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x741c68` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x741c7c` | No | Yes | CTaskSimple |
| `AreAnimsLoaded` | `InteriorManager_c` | `0x32ef60` | `0x741cd0` | No | Yes | AreAnimsLoaded |
| `operator_new` | `CTask` | `0x32c460` | `0x741cf8` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x329b60` | `0x741d18` | No | Yes | CTaskSimpleRunTimedAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x741d24` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x741d38` | No | Yes | CTaskSimple |
| `AreAnimsLoaded` | `InteriorManager_c` | `0x32ef60` | `0x741d8c` | No | Yes | AreAnimsLoaded |
| `operator_new` | `CTask` | `0x32c460` | `0x741d9c` | No | Yes | operator_new |
| `AreAnimsLoaded` | `InteriorManager_c` | `0x32ef60` | `0x741dc4` | No | Yes | AreAnimsLoaded |
| `Say` | `CPed` | `0x325d10` | `0x741dec` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x741df4` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x741e0c` | No | Yes | CTaskSimpleRunAnim |
| `AreAnimsLoaded` | `InteriorManager_c` | `0x32ef60` | `0x741e20` | No | Yes | AreAnimsLoaded |
| `GetPed` | `InteriorGroup_c` | `0x321750` | `0x741e38` | No | Yes | GetPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x741e50` | Yes | No |  |
| `Say` | `CPed` | `0x325d10` | `0x741e80` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x741e88` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x741e90` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x741e98` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x741eb0` | No | Yes | CTaskSimpleRunAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x741ebc` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x741efc` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x741f14` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883228` | — | — | INDIRECTION | No | Yes |
| `0x8fc758` | — | — | DATA | No | Yes |
| `0x939f80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorUseInfo`

```mermaid
classDiagram
    class CTaskInteriorUseInfo {
        CTaskComplex super_CTaskComplex
        InteriorInfo_t * m_pInteriorInfo
        Interior_c * m_pInterior
        int32 m_duration
        bool8 m_doInstantly
        CTaskInteriorUseInfo()
        CTaskInteriorUseInfo()
        virtual ~CTaskInteriorUseInfo()
        virtual ~CTaskInteriorUseInfo()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939f20`
