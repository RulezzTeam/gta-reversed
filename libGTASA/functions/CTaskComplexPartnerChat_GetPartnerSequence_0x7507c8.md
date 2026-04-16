# Function: `GetPartnerSequence`

> **Qualified Name:** `CTaskComplexPartnerChat::GetPartnerSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7507c8` |
| **Signature** | `CTask * GetPartnerSequence(CTaskComplexPartnerChat * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPartnerChat` |
| **Class** | `CTaskComplexPartnerChat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 223 |
| **Body Range** | `0x7507c8` .. `0x750b43` |

## Function Metadata

**Comment:**

TaskPartner.cpp:990
DWARF DIE: 1019d74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * GetPartnerSequence(CTaskComplexPartnerChat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7507c8
 * Qualified namespace: CTaskComplexPartnerChat
 * Class / struct (namespace): CTaskComplexPartnerChat
 * Signature: CTask * GetPartnerSequence(CTaskComplexPartnerChat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: float | float
 * TYPE: CTaskComplexPartnerChat * | CTaskComplexPartnerChat
 * TYPE: char | char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTask * | CTask
 * TYPE: bool * | bool
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CPed * | CPed
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexPartnerChat": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* TaskPartner.cpp:990
   DWARF DIE: 1019d74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * GetPartnerSequence(CTaskComplexPartnerChat * this) */

CTask * __thiscall CTaskComplexPartnerChat::GetPartnerSequence(CTaskComplexPartnerChat *this)

{
  char cVar1;
  bool8 bVar2;
  Int16 IVar3;
  Int16 IVar4;
  char cVar5;
  CTaskComplexSequence *this_00;
  CTaskComplexTurnToFaceEntityOrCoord *this_01;
  CTaskComplex *this_02;
  CTaskSimpleRunTimedAnim *pCVar6;
  CTask *pCVar7;
  CTaskSimpleStandStill *this_03;
  CTask **ppCVar8;
  bool *ppAddress;
  long lVar9;
  int iVar10;
  int iDuration;
  CPed *pCVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: CTaskComplexSequence * pTaskSeq@[???]
                       Unresolved local var: int32 perc@[???]
                       Unresolved local var: float ratio1@[???]
                       Unresolved local var: float ratio2@[???]
                       Unresolved local var: int32 chatTime1@[???]
                       Unresolved local var: int32 chatTime2@[???]
                       Unresolved local var: Int16 LeaderContext@[???]
                       Unresolved local var: Int16 FollowerContext@[???] */
  this_00 = CTask::operator_new(0x70);
  CTaskComplexSequence::CTaskComplexSequence(this_00);
  this_01 = CTask::operator_new(0x38);
  CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
            (this_01,(CEntity *)(this->super_CTaskComplexPartner).m_pPartner,0.5,0.001);
  CTaskComplexSequence::AddTask(this_00,(CTask *)this_01);
  cVar5 = (this->super_CTaskComplexPartner).m_numLoops;
  fVar13 = (this->super_CTaskComplexPartner).m_targetPos.super_RwV3d.x;
  fVar12 = (this->super_CTaskComplexPartner).m_targetPos.super_RwV3d.y;
  fVar14 = (this->super_CTaskComplexPartner).m_targetPos.super_RwV3d.z;
  if ((this->super_CTaskComplexPartner).m_isLeader == '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskComplexPartnerChat * pPartnerChatTask@[???] */
    pCVar7 = CPedIntelligence::FindTaskByType
                       (((this->super_CTaskComplexPartner).m_pPartner)->m_pPedIntelligence,0x4b4);
    cVar1 = *(char *)((long)&pCVar7[8]._vptr_CTask + 6);
    (this->super_CTaskComplexPartner).field_0x86 = cVar1;
  }
  else {
    cVar1 = (this->super_CTaskComplexPartner).field_0x86;
  }
  if (cVar1 == '\0') {
    fVar12 = (float)((int)(fVar14 + fVar12 + fVar13 + (float)((int)cVar5 << 4)) & 0x7f) * 0.0078125;
    iDuration = (int)(fVar12 * 3000.0 + 3500.0);
    iVar10 = (int)((1.0 - fVar12) * 3000.0 + 3500.0);
    if ((this->super_CTaskComplexPartner).m_isLeader == '\0') {
      this_03 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_03,iDuration,false,false,8.0);
      CTaskComplexSequence::AddTask(this_00,(CTask *)this_03);
      pCVar6 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleChat(CTaskSimpleChat * this, int iDuration) */
      CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
                (pCVar6,ANIM_STD_PED,ANIM_STD_CHAT,4.0,-4.0,iVar10,0x1a0,"Chat",false);
      (pCVar6->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleAnim_00931770;
    }
    else {
      pCVar6 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleChat(CTaskSimpleChat * this, int iDuration) */
      CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
                (pCVar6,ANIM_STD_PED,ANIM_STD_CHAT,4.0,-4.0,iDuration,0x1a0,"Chat",false);
      (pCVar6->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleAnim_00931770;
      CTaskComplexSequence::AddTask(this_00,(CTask *)pCVar6);
      pCVar6 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)pCVar6,iVar10,false,false,8.0);
    }
  }
  else {
    lVar9 = 3 - (long)(this->super_CTaskComplexPartner).m_numLoops;
    IVar3 = CAEPedSpeechAudioEntity::s_Conversation[lVar9][0];
    IVar4 = CAEPedSpeechAudioEntity::s_Conversation[lVar9][1];
    if ((int)lVar9 == (int)CAEPedSpeechAudioEntity::s_ConversationLength) {
      (this->super_CTaskComplexPartner).m_numLoops = '\0';
    }
    bVar2 = (this->super_CTaskComplexPartner).m_isLeader;
    this_02 = CTask::operator_new(0x38);
    pCVar11 = (this->super_CTaskComplexPartner).m_pPartner;
    cVar5 = (this->super_CTaskComplexPartner).m_numLoops;
                    /* Begin: inline void CTaskComplexChat(CTaskComplexChat * this, bool8 isChatter,
                       CPed * pPartner, int32 stage, Int16 GlobalSpeechContext) */
    CTaskComplex::CTaskComplex(this_02);
    (this_02->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexChat_0093aa40;
    iVar10 = (int)cVar5;
    if (bVar2 == '\0') {
      ppCVar8 = &this_02[1].super_CTask.m_pParent;
      *ppCVar8 = (CTask *)pCVar11;
      *(undefined1 *)&this_02[1].super_CTask._vptr_CTask = 0;
      *(int *)&this_02[1].m_pSubTask = iVar10;
      *(Int16 *)((long)&this_02[1].m_pSubTask + 4) = IVar4;
      if (pCVar11 != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar11,(CEntity **)ppCVar8);
      }
      *(undefined1 *)((long)&this_02[1].m_pSubTask + 6) = 0;
      *(undefined4 *)&this_02[2].super_CTask._vptr_CTask = 0;
      CTaskComplexSequence::AddTask(this_00,&this_02->super_CTask);
      pCVar6 = CTask::operator_new(0x38);
      pCVar11 = (this->super_CTaskComplexPartner).m_pPartner;
      cVar5 = (this->super_CTaskComplexPartner).m_numLoops;
                    /* Begin: inline void CTaskComplexChat(CTaskComplexChat * this, bool8 isChatter,
                       CPed * pPartner, int32 stage, Int16 GlobalSpeechContext) */
      CTaskComplex::CTaskComplex((CTaskComplex *)pCVar6);
      (pCVar6->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexChat_0093aa40;
      (pCVar6->super_CTaskSimpleAnim).field_0x18 = 1;
      ppAddress = (bool *)&pCVar6->m_animID;
      *(CPed **)ppAddress = pCVar11;
      pCVar6->m_fBlendOutDelta = (float)(int)cVar5;
      *(Int16 *)&pCVar6->m_iDuration = IVar4;
    }
    else {
      ppCVar8 = &this_02[1].super_CTask.m_pParent;
                    /* Begin: inline void CTaskComplexChat(CTaskComplexChat * this, bool8 isChatter,
                       CPed * pPartner, int32 stage, Int16 GlobalSpeechContext) */
      *ppCVar8 = (CTask *)pCVar11;
      *(undefined1 *)&this_02[1].super_CTask._vptr_CTask = 1;
      *(int *)&this_02[1].m_pSubTask = iVar10;
      *(Int16 *)((long)&this_02[1].m_pSubTask + 4) = IVar3;
      if (pCVar11 != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar11,(CEntity **)ppCVar8);
      }
      *(undefined1 *)((long)&this_02[1].m_pSubTask + 6) = 0;
      *(undefined4 *)&this_02[2].super_CTask._vptr_CTask = 0;
      CTaskComplexSequence::AddTask(this_00,&this_02->super_CTask);
      pCVar6 = CTask::operator_new(0x38);
      pCVar11 = (this->super_CTaskComplexPartner).m_pPartner;
      cVar5 = (this->super_CTaskComplexPartner).m_numLoops;
                    /* Begin: inline void CTaskComplexChat(CTaskComplexChat * this, bool8 isChatter,
                       CPed * pPartner, int32 stage, Int16 GlobalSpeechContext) */
      CTaskComplex::CTaskComplex((CTaskComplex *)pCVar6);
      (pCVar6->super_CTaskSimpleAnim).field_0x18 = 0;
      (pCVar6->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexChat_0093aa40;
      ppAddress = (bool *)&pCVar6->m_animID;
      *(CPed **)ppAddress = pCVar11;
      pCVar6->m_fBlendOutDelta = (float)(int)cVar5;
      *(Int16 *)&pCVar6->m_iDuration = IVar3;
    }
    if (pCVar11 != (CPed *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar11,(CEntity **)ppAddress);
    }
    *(undefined1 *)((long)&pCVar6->m_iDuration + 2) = 0;
    (pCVar6->m_timer).m_iStartTime = 0;
  }
  CTaskComplexSequence::AddTask(this_00,(CTask *)pCVar6);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7507f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x7507f4` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7507fc` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x7507fc` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x750804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 5 | `0x750804` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x75080c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x75080c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75080c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x750824` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000629, 8), (...` | Direct function call |
| 10 | `0x750824` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x750824` | **CAST** | `(unique, 0x10000629, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x750830` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000631, 8)` | Direct function call |
| 13 | `0x750830` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x750830` | **CAST** | `(unique, 0x10000631, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x750834` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x750834` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x750834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016e, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x750838` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8)` | Load value from memory address |
| 19 | `0x750838` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 20 | `0x750838` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x750838` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x750838` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x750838` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x750838` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000017e, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x750838` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000196, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x750838` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x750838` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75083c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x75083c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x75083c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a6, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x750840` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x750840` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x750840` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x100001b6, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x750840` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x750840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x750844` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x750844` | **CBRANCH** | `` | `(ram, 0x750944, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x750848` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x750848` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x750848` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c6, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x750850` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x750850` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 43 | `0x750850` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x750850` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d6, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x750868` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0x3, 8), (register, 0x4040, 8)` | Integer subtraction |
| 46 | `0x75086c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0xcab96a, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x75086c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x750874` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004f1, 8)` | Load value from memory address |
| 49 | `0x750874` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x750878` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x750878` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(const, 0x0, 8), (const, 0xcab96a, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x750878` | **PTRADD** | `(unique, 0x10000466, 8)` | `(unique, 0x1000014e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x750878` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x10000466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x750878` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000046e, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x75087c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 56 | `0x75087c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x75087c` | **INT_SEXT** | `(register, 0x4058, 4)` | `(ram, 0xcab97a, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x750880` | **CBRANCH** | `` | `(ram, 0x750888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x750884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x750884` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x750884` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x750884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f6, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x750888` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x750888` | **MULTIEQUAL** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (ram, 0xcab97a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x750888` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x750888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000206, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x750890` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 68 | `0x750890` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x750894` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x750894` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x750894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x750898` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x750898` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x750898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000226, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7508a0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x7508a0` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7508b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000521, 8), (unique, 0x10000671, 8)` | Store value to memory address |
| 78 | `0x7508b4` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7508b4` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(const, 0x0, 8), (const, 0x93aa40, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7508b4` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7508b4` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7508b4` | **CAST** | `(unique, 0x10000671, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 83 | `0x7508b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 84 | `0x7508b8` | **CBRANCH** | `` | `(ram, 0x750a30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7508b8` | **INT_SEXT** | `(register, 0x40d0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 86 | `0x7508c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000705, 8)` | Store value to memory address |
| 87 | `0x7508c0` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7508c0` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7508c0` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7508c0` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000246, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7508c0` | **CAST** | `(unique, 0x10000705, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 92 | `0x7508c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070d, 8), (const, 0x1, 1)` | Store value to memory address |
| 93 | `0x7508c4` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7508c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7508c4` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7508c4` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7508c4` | **CAST** | `(unique, 0x1000070d, 8)` | `(unique, 0x10000531, 8)` | Type cast without changing bit representation |
| 98 | `0x7508c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000715, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 99 | `0x7508c8` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7508c8` | **PTRADD** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7508c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000266, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7508c8` | **CAST** | `(unique, 0x10000715, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 103 | `0x7508cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 104 | `0x7508cc` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7508cc` | **PTRADD** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7508cc` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000276, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7508cc` | **INT_ADD** | `(unique, 0x10000725, 8)` | `(unique, 0x1000071d, 8), (const, 0x4, 8)` | Integer addition |
| 108 | `0x7508cc` | **CAST** | `(unique, 0x1000071d, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 109 | `0x7508cc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000725, 8)` | Type cast without changing bit representation |
| 110 | `0x7508d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x7508d0` | **CBRANCH** | `` | `(ram, 0x7508dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7508d8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000072d, 8), (unique, 0x10000735, 8)` | Direct function call |
| 113 | `0x7508d8` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7508d8` | **CAST** | `(unique, 0x1000072d, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 115 | `0x7508d8` | **CAST** | `(unique, 0x10000735, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 116 | `0x7508dc` | **MULTIEQUAL** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (ram, 0xcab97a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7508e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 118 | `0x7508e4` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7508e4` | **PTRADD** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x7508e4` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x1000028e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7508e4` | **INT_ADD** | `(unique, 0x10000745, 8)` | `(unique, 0x1000073d, 8), (const, 0x6, 8)` | Integer addition |
| 122 | `0x7508e4` | **CAST** | `(unique, 0x1000073d, 8)` | `(unique, 0x10000296, 8)` | Type cast without changing bit representation |
| 123 | `0x7508e4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000745, 8)` | Type cast without changing bit representation |
| 124 | `0x7508e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074d, 8), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x7508e8` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7508e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x7508e8` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7508e8` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7508e8` | **CAST** | `(unique, 0x1000074d, 8)` | `(unique, 0x10000539, 8)` | Type cast without changing bit representation |
| 130 | `0x7508ec` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000755, 8)` | Direct function call |
| 131 | `0x7508ec` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7508ec` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x7508f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 134 | `0x7508f4` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7508f8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x7508f8` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7508f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b6, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7508fc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x7508fc` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7508fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c6, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x750904` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000075d, 8)` | Direct function call |
| 142 | `0x750904` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x750904` | **CAST** | `(unique, 0x1000075d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 144 | `0x750910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 145 | `0x750910` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x750910` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x750910` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x750914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000611, 8), (unique, 0x10000765, 8)` | Store value to memory address |
| 149 | `0x750914` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x750914` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(const, 0x0, 8), (const, 0x93aa40, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x750914` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x750914` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x750914` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000559, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x750914` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x100005e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x750914` | **CAST** | `(unique, 0x10000765, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 156 | `0x750918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000775, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 157 | `0x750918` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x750918` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x750918` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000076d, 8)` | Type cast without changing bit representation |
| 160 | `0x750918` | **CAST** | `(unique, 0x10000775, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 161 | `0x75091c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000077d, 4)` | Store value to memory address |
| 162 | `0x75091c` | **INT_SEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 163 | `0x75091c` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x75091c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x75091c` | **CAST** | `(unique, 0x1000077d, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 166 | `0x750920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000781, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 167 | `0x750920` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x750920` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x750920` | **CAST** | `(unique, 0x10000781, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 170 | `0x75092c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000789, 8), (unique, 0x10000791, 8)` | Direct function call |
| 171 | `0x75092c` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(unique, 0x10000497, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x75092c` | **CAST** | `(unique, 0x10000789, 8)` | `(unique, 0x1000047e, 8)` | Type cast without changing bit representation |
| 173 | `0x75092c` | **CAST** | `(unique, 0x10000791, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 174 | `0x750930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 175 | `0x750930` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x750930` | **MULTIEQUAL** | `(ram, 0xcab97a, 2)` | `(unique, 0x10000497, 2), (ram, 0xcab97a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x750930` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x1000048f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x750930` | **INT_ADD** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000799, 8), (const, 0x2, 8)` | Integer addition |
| 179 | `0x750930` | **CAST** | `(unique, 0x10000799, 8)` | `(unique, 0x10000316, 8)` | Type cast without changing bit representation |
| 180 | `0x750930` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a1, 8)` | Type cast without changing bit representation |
| 181 | `0x750934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x750934` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x750934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x750934` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x750940` | **BRANCH** | `` | `(ram, 0x750b18, 1)` | Unconditional jump to target address |
| 186 | `0x750944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x750944` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x750944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000336, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x75094c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x75094c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x750950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b4, 4)` | Direct function call |
| 192 | `0x750950` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x750954` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x750954` | **PTRADD** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x750954` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x750954` | **INT_ADD** | `(unique, 0x10000641, 8)` | `(unique, 0x10000639, 8), (const, 0x6, 8)` | Integer addition |
| 197 | `0x750954` | **CAST** | `(unique, 0x10000639, 8)` | `(unique, 0x10000356, 8)` | Type cast without changing bit representation |
| 198 | `0x750954` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000641, 8)` | Type cast without changing bit representation |
| 199 | `0x750958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 200 | `0x750958` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x750958` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x750958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000366, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x75095c` | **INT_EQUAL** | `(unique, 0x1000010d, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 204 | `0x75095c` | **CBRANCH** | `` | `(ram, 0x750850, 1), (unique, 0x1000010d, 1)` | Conditional branch based on boolean condition |
| 205 | `0x75095c` | **MULTIEQUAL** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (ram, 0xcab97a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x75095c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x750960` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40a8, 4), (const, 0x4, 4)` | Left bit shift |
| 208 | `0x750960` | **INT_SEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 209 | `0x750964` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x4fd00, 4)` | P-code operation |
| 210 | `0x750968` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 211 | `0x750970` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 212 | `0x75097c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 213 | `0x750988` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 214 | `0x750990` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7f, 4)` | Bitwise AND |
| 215 | `0x750994` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 216 | `0x750998` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 217 | `0x7509a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 218 | `0x7509a0` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7509a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000376, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7509a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 221 | `0x7509a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 222 | `0x7509a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x455ac000, 4)` | Floating-point addition |
| 223 | `0x7509ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 224 | `0x7509ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x455ac000, 4)` | Floating-point addition |
| 225 | `0x7509b0` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 226 | `0x7509b4` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 227 | `0x7509b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 228 | `0x7509b8` | **CBRANCH** | `` | `(ram, 0x750aa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 229 | `0x7509c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 230 | `0x7509c0` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7509ec` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 232 | `0x7509ec` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7509ec` | **COPY** | `(unique, 0x1000010e, 8)` | `(const, 0x85f17e, 8)` | Direct copy/assignment of a value |
| 234 | `0x750a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000619, 8), (unique, 0x10000659, 8)` | Store value to memory address |
| 235 | `0x750a04` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x750a04` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(const, 0x0, 8), (const, 0x931770, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x750a04` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x750a04` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x750a04` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x750a04` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x750a04` | **CAST** | `(unique, 0x10000659, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 242 | `0x750a08` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000661, 8)` | Direct function call |
| 243 | `0x750a08` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x750a08` | **CAST** | `(unique, 0x10000661, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 245 | `0x750a10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 246 | `0x750a10` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x750a28` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000669, 8), (register, 0x40a0, 4), (...` | Direct function call |
| 248 | `0x750a28` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x750a28` | **CAST** | `(unique, 0x10000669, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 250 | `0x750a2c` | **BRANCH** | `` | `(ram, 0x750b10, 1)` | Unconditional jump to target address |
| 251 | `0x750a30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000679, 8)` | Store value to memory address |
| 252 | `0x750a30` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x750a30` | **PTRADD** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x750a30` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x750a30` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000396, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x750a30` | **CAST** | `(unique, 0x10000679, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 257 | `0x750a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000681, 8), (const, 0x0, 1)` | Store value to memory address |
| 258 | `0x750a34` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x750a34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x750a34` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x750a34` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x750a34` | **CAST** | `(unique, 0x10000681, 8)` | `(unique, 0x10000589, 8)` | Type cast without changing bit representation |
| 263 | `0x750a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000689, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 264 | `0x750a38` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x750a38` | **PTRADD** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x750a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x750a38` | **CAST** | `(unique, 0x10000689, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 268 | `0x750a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 269 | `0x750a3c` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x750a3c` | **PTRADD** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x750a3c` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x750a3c` | **INT_ADD** | `(unique, 0x10000699, 8)` | `(unique, 0x10000691, 8), (const, 0x4, 8)` | Integer addition |
| 273 | `0x750a3c` | **CAST** | `(unique, 0x10000691, 8)` | `(unique, 0x100003ce, 8)` | Type cast without changing bit representation |
| 274 | `0x750a3c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000699, 8)` | Type cast without changing bit representation |
| 275 | `0x750a40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 276 | `0x750a40` | **CBRANCH** | `` | `(ram, 0x750a4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 277 | `0x750a48` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100006a1, 8), (unique, 0x100006a9, 8)` | Direct function call |
| 278 | `0x750a48` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x750a48` | **CAST** | `(unique, 0x100006a1, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 280 | `0x750a48` | **CAST** | `(unique, 0x100006a9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 281 | `0x750a4c` | **MULTIEQUAL** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (ram, 0xcab97a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x750a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 283 | `0x750a54` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x750a54` | **PTRADD** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x750a54` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x750a54` | **INT_ADD** | `(unique, 0x100006b9, 8)` | `(unique, 0x100006b1, 8), (const, 0x6, 8)` | Integer addition |
| 287 | `0x750a54` | **CAST** | `(unique, 0x100006b1, 8)` | `(unique, 0x100003e6, 8)` | Type cast without changing bit representation |
| 288 | `0x750a54` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006b9, 8)` | Type cast without changing bit representation |
| 289 | `0x750a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0x0, 4)` | Store value to memory address |
| 290 | `0x750a58` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x750a58` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x750a58` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x750a58` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x750a58` | **CAST** | `(unique, 0x100006c1, 8)` | `(unique, 0x10000591, 8)` | Type cast without changing bit representation |
| 295 | `0x750a5c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100006c9, 8)` | Direct function call |
| 296 | `0x750a5c` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x750a5c` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 298 | `0x750a64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 299 | `0x750a64` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x750a68` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x750a68` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x750a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000406, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x750a6c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 304 | `0x750a6c` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x750a6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000416, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x750a74` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100006d1, 8)` | Direct function call |
| 307 | `0x750a74` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x750a74` | **CAST** | `(unique, 0x100006d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 309 | `0x750a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f1, 8), (unique, 0x100006e1, 8)` | Store value to memory address |
| 310 | `0x750a84` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x750a84` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0x93aa40, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x750a84` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x750a84` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x10000426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x750a84` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x100005a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x750a84` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100006d9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 316 | `0x750a84` | **CAST** | `(unique, 0x100006e1, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 317 | `0x750a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 318 | `0x750a88` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x750a88` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x750a88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000042e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x750a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f1, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 322 | `0x750a8c` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x750a8c` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x750a8c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100006e9, 8)` | Type cast without changing bit representation |
| 325 | `0x750a8c` | **CAST** | `(unique, 0x100006f1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 326 | `0x750a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100006f9, 4)` | Store value to memory address |
| 327 | `0x750a90` | **INT_SEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 328 | `0x750a90` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x750a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x750a90` | **CAST** | `(unique, 0x100006f9, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 331 | `0x750a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fd, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 332 | `0x750a94` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x750a94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x750a94` | **CAST** | `(unique, 0x100006fd, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 335 | `0x750a98` | **INT_NOTEQUAL** | `(unique, 0x1000048e, 1)` | `(unique, 0x1000047e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 336 | `0x750a98` | **CBRANCH** | `` | `(ram, 0x750928, 1), (unique, 0x1000048e, 1)` | Conditional branch based on boolean condition |
| 337 | `0x750a98` | **MULTIEQUAL** | `(unique, 0x1000047e, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x750a98` | **MULTIEQUAL** | `(unique, 0x10000486, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x750a98` | **MULTIEQUAL** | `(unique, 0x1000048f, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x750a98` | **MULTIEQUAL** | `(unique, 0x10000497, 2)` | `(ram, 0xcab97a, 2), (ram, 0xcab97a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x750aa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 342 | `0x750aa4` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x750abc` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (co...` | Direct function call |
| 344 | `0x750abc` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x750ac8` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000649, 8)` | Direct function call |
| 346 | `0x750ac8` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x750ac8` | **CAST** | `(unique, 0x10000649, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 348 | `0x750ad0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 349 | `0x750ad0` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x750afc` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 351 | `0x750afc` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x750afc` | **COPY** | `(unique, 0x10000116, 8)` | `(const, 0x85f17e, 8)` | Direct copy/assignment of a value |
| 353 | `0x750b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000621, 8), (unique, 0x10000651, 8)` | Store value to memory address |
| 354 | `0x750b0c` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x750b0c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0x931770, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x750b0c` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x750b0c` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x750b0c` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x750b0c` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x100005f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x750b0c` | **CAST** | `(unique, 0x10000651, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 361 | `0x750b18` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100007a9, 8)` | Direct function call |
| 362 | `0x750b18` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000048f, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x750b18` | **INDIRECT** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x750b18` | **MULTIEQUAL** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2), (ram, 0xcab97a, 2), (ram, 0xcab97a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x750b18` | **CAST** | `(unique, 0x100007a9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 366 | `0x750b1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 367 | `0x750b40` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100007b1, 8)` | Return from current function |
| 368 | `0x750b40` | **COPY** | `(ram, 0xcab97a, 2)` | `(ram, 0xcab97a, 2)` | Direct copy/assignment of a value |
| 369 | `0x750b40` | **CAST** | `(unique, 0x100007b1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x5120, 4) | ? | — | 88 | 395 | 307 |
| fVar12 | (register, 0x5000, 4) | ? | — | 440 | 458 | 18 |
| fVar12 | (register, 0x5100, 4) | ? | — | 94 | 401 | 307 |
| this | (register, 0x4000, 8) | ? | — | 3285 | 3372 | 87 |
| fVar14 | (register, 0x5140, 4) | ? | — | 103 | 413 | 310 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 614 | 3274 | 2660 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 609 | 3274 | 2665 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 111 | 3274 | 3163 |
| IVar3 | (unique, 0x4a500, 2) | ? | — | 140 | 253 | 113 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 161 | 189 | 28 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 85 | 1557 | 1472 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 171 | 2674 | 2503 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 358 | 1569 | 1211 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 227 | 1568 | 1341 |
| IVar4 | (unique, 0x4a500, 2) | ? | — | 143 | 384 | 241 |
| this_01 | (register, 0x4000, 8) | ? | — | 58 | 3441 | 3383 |
| this_00 | (register, 0x4000, 8) | ? | — | 50 | 555 | 505 |
| pCVar6 | (unique, 0x1000048f, 8) | ? | — | 1188 | 3388 | 2200 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 519 | 3448 | 2929 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 558 | 3381 | 2823 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 354 | 3461 | 3107 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 223 | 3479 | 3256 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 470 | 3447 | 2977 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 1188 | 3489 | 2301 |
| this_02 | (register, 0x4000, 8) | ? | — | 167 | 3478 | 3311 |
| this_03 | (register, 0x4000, 8) | ? | — | 538 | 3444 | 2906 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 607 | 3347 | 2740 |
| ppAddress | (unique, 0x10000486, 8) | ? | — | 3386 | 3486 | 100 |
| ppAddress | (register, 0x4008, 8) | ? | — | 3386 | 3465 | 79 |
| ppAddress | (register, 0x4008, 8) | ? | — | 3386 | 3482 | 96 |
| ppCVar8 | (register, 0x4008, 8) | ? | — | 324 | 3456 | 3132 |
| ppCVar8 | (register, 0x4008, 8) | ? | — | 194 | 3474 | 3280 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 464 | 588 | 124 |
| iVar10 | (register, 0x40d0, 4) | ? | — | 199 | 2674 | 2475 |
| lVar9 | (register, 0x4040, 8) | ? | — | 127 | 3382 | 3255 |
| pCVar11 | (unique, 0x1000047e, 8) | ? | — | 385 | 3485 | 3100 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 356 | 3385 | 3029 |
| pCVar11 | (register, 0x40a8, 8) | ? | — | 225 | 3385 | 3160 |
| pCVar11 | (register, 0x40b0, 8) | ? | — | 169 | 3473 | 3304 |
| iDuration | (register, 0x40a8, 4) | ? | — | 462 | 551 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerChat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | 0x75095c | INT_EQUAL@0x75095c |
| pCVar6 | (unique, 0x1000048f, 8) | 0x750a98 | PTRSUB@0x750930, PTRSUB@0x750934, MULTIEQUAL@0x750b18 |
| pCVar6 | (register, 0x4008, 8) | 0x750b18 | CAST@0x750b18 |
| ppAddress | (unique, 0x10000486, 8) | 0x750a98 | CAST@0x75092c |
| pCVar11 | (unique, 0x1000047e, 8) | 0x750a98 | INT_NOTEQUAL@0x750a98, CAST@0x75092c |

### SSA Def-Use Graph

Nodes: 40 | Edges: 161

## Decompiler AST

Nodes: 761 | Edges: 760

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7507c8 | — |
| block_1 | BlockNode | B1 | 0x750944 | — |
| block_2 | BlockNode | B2 | 0x750848 | — |
| block_3 | BlockNode | B3 | 0x75095c | — |
| block_4 | BlockNode | B4 | 0x750960 | — |
| block_5 | BlockNode | B5 | 0x750aa0 | — |
| block_6 | BlockNode | B6 | 0x7509bc | — |
| block_7 | BlockNode | B7 | 0x750850 | — |
| block_8 | BlockNode | B8 | 0x750884 | — |
| block_9 | BlockNode | B9 | 0x750888 | — |
| block_10 | BlockNode | B10 | 0x750a30 | — |
| block_11 | BlockNode | B11 | 0x750a44 | — |
| block_12 | BlockNode | B12 | 0x750a4c | — |
| block_13 | BlockNode | B13 | 0x7508bc | — |
| block_14 | BlockNode | B14 | 0x7508d4 | — |
| block_15 | BlockNode | B15 | 0x7508dc | — |
| block_16 | BlockNode | B16 | 0x750a98 | — |
| block_17 | BlockNode | B17 | 0x750928 | — |
| block_18 | BlockNode | B18 | 0x750930 | — |
| block_19 | BlockNode | B19 | 0x750b18 | — |
| stmt_0 | StmtNode | call | 0x7507f4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7507f4 | 1 |
| expr_3 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x32, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7507fc | 2 |
| expr_5 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7507fc | 3 |
| expr_7 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x35, 4) | — | — |
| stmt_8 | StmtNode | call | 0x750804 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x750804 | 5 |
| expr_11 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x3a, 4) | — | — |
| stmt_12 | StmtNode | load | 0x75080c | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75080c | 7 |
| expr_15 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75080c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8), (const, 0x48, 8) | — | — |
| stmt_18 | StmtNode | call | 0x750824 | 9 |
| expr_19 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000629, 8), (con... | — | — |
| stmt_20 | StmtNode | assignment | 0x750824 | 10 |
| expr_21 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x4f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x750824 | 11 |
| expr_23 | ExprNode | (unique, 0x10000629, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | call | 0x750830 | 12 |
| expr_25 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000631, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x750830 | 13 |
| expr_27 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x53, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x750830 | 14 |
| expr_29 | ExprNode | (unique, 0x10000631, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x750834 | 15 |
| expr_31 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x750834 | 16 |
| expr_33 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x750834 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016e, 8), (const, 0x6f, 8) | — | — |
| stmt_36 | StmtNode | load | 0x750838 | 18 |
| expr_37 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x100004a9, 8) | — | — |
| stmt_38 | StmtNode | load | 0x750838 | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x750838 | 20 |
| expr_41 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x750838 | 21 |
| expr_43 | ExprNode | (unique, 0x1000018e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x750838 | 22 |
| expr_45 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x750838 | 23 |
| expr_47 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x750838 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000017e, 8), (const, 0x54, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x750838 | 25 |
| expr_51 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x10000196, 8), (const, 0x54, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x750838 | 26 |
| expr_53 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x100004b9, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x750838 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005c1, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x75083c | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75083c | 29 |
| expr_59 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75083c | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a6, 8), (const, 0x6c, 8) | — | — |
| stmt_62 | StmtNode | load | 0x750840 | 31 |
| expr_63 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x750840 | 32 |
| expr_65 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x750840 | 33 |
| expr_67 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x100001b6, 8), (const, 0x54, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x750840 | 34 |
| expr_69 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x100004d1, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x750840 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d1, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x750844 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x750844 | 37 |
| expr_75 | ExprNode | None (ram, 0x750944, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | load | 0x750848 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x750848 | 39 |
| expr_79 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x750848 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c6, 8), (const, 0x86, 8) | — | — |
| stmt_82 | StmtNode | load | 0x750850 | 41 |
| expr_83 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x750850 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x750850 | 43 |
| expr_87 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x750850 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d6, 8), (const, 0x6f, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x750868 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75086c | 46 |
| expr_93 | ExprNode | (unique, 0x10000146, 8) (const, 0x0, 8), (const, 0xcab96a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75086c | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000146, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_96 | StmtNode | load | 0x750874 | 48 |
| expr_97 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100004f1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x750874 | 49 |
| expr_99 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x750878 | 50 |
| expr_101 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x750878 | 51 |
| expr_103 | ExprNode | (unique, 0x1000014e, 8) (const, 0x0, 8), (const, 0xcab96a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x750878 | 52 |
| expr_105 | ExprNode | (unique, 0x10000466, 8) (unique, 0x1000014e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x750878 | 53 |
| expr_107 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x10000466, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x750878 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000046e, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x75087c | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4058, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x75087c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x75087c | 57 |
| expr_115 | ExprNode | (register, 0x4058, 4) (ram, 0xcab97a, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x750880 | 58 |
| expr_117 | ExprNode | None (ram, 0x750888, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | store | 0x750884 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x750884 | 60 |
| expr_121 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x9f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x750884 | 61 |
| expr_123 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x750884 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f6, 8), (const, 0x6f, 8) | — | — |
| stmt_126 | StmtNode | load | 0x750888 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x750888 | 64 |
| expr_129 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (ram, 0xcab97a, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x750888 | 65 |
| expr_131 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x750888 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000206, 8), (const, 0x6c, 8) | — | — |
| stmt_134 | StmtNode | call | 0x750890 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x750890 | 68 |
| expr_137 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xa7, 4) | — | — |
| stmt_138 | StmtNode | load | 0x750894 | 69 |
| expr_139 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x750894 | 70 |
| expr_141 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x750894 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000216, 8), (const, 0x48, 8) | — | — |
| stmt_144 | StmtNode | load | 0x750898 | 72 |
| expr_145 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x750898 | 73 |
| expr_147 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x750898 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000226, 8), (const, 0x6f, 8) | — | — |
| stmt_150 | StmtNode | call | 0x7508a0 | 75 |
| expr_151 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7508a0 | 76 |
| expr_153 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xaf, 4) | — | — |
| stmt_154 | StmtNode | store | 0x7508b4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000521, 8), (unique, 0x10000671, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7508b4 | 78 |
| expr_157 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xbc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7508b4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000012e, 8) (const, 0x0, 8), (const, 0x93aa40, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7508b4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7508b4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000521, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7508b4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000671, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7508b8 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x7508b8 | 84 |
| expr_169 | ExprNode | None (ram, 0x750a30, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7508b8 | 85 |
| expr_171 | ExprNode | (register, 0x40d0, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_172 | StmtNode | store | 0x7508c0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000705, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7508c0 | 87 |
| expr_175 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xc2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7508c0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7508c0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7508c0 | 90 |
| expr_181 | ExprNode | (register, 0x4008, 8) (unique, 0x10000246, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7508c0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000705, 8) (register, 0x40b0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x7508c4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000070d, 8), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7508c4 | 93 |
| expr_187 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xc5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7508c4 | 94 |
| expr_189 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7508c4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000025e, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7508c4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000531, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7508c4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000070d, 8) (unique, 0x10000531, 8) | — | — |
| stmt_196 | StmtNode | store | 0x7508c8 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000715, 8), (register, 0x40d0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7508c8 | 99 |
| expr_199 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xc7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7508c8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7508c8 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000266, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7508c8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000715, 8) (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | store | 0x7508cc | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x7508cc | 104 |
| expr_209 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xca, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7508cc | 105 |
| expr_211 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7508cc | 106 |
| expr_213 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000276, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7508cc | 107 |
| expr_215 | ExprNode | (unique, 0x10000725, 8) (unique, 0x1000071d, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7508cc | 108 |
| expr_217 | ExprNode | (unique, 0x1000071d, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7508cc | 109 |
| expr_219 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000725, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7508d0 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x7508d0 | 111 |
| expr_223 | ExprNode | None (ram, 0x7508dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | call | 0x7508d8 | 112 |
| expr_225 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000072d, 8), (unique, 0x10000735, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7508d8 | 113 |
| expr_227 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xcf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7508d8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000072d, 8) (register, 0x40b0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7508d8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000735, 8) (register, 0x4008, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7508dc | 116 |
| expr_233 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (ram, 0xcab97a, 2) | — | — |
| stmt_234 | StmtNode | store | 0x7508e4 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7508e4 | 118 |
| expr_237 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xd5, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7508e4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7508e4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000028e, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7508e4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000745, 8) (unique, 0x1000073d, 8), (const, 0x6, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7508e4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000073d, 8) (unique, 0x10000296, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7508e4 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000745, 8) | — | — |
| stmt_248 | StmtNode | store | 0x7508e8 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000074d, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7508e8 | 125 |
| expr_251 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xd8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7508e8 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7508e8 | 127 |
| expr_255 | ExprNode | (unique, 0x100002ae, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7508e8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000539, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7508e8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000074d, 8) (unique, 0x10000539, 8) | — | — |
| stmt_260 | StmtNode | call | 0x7508ec | 130 |
| expr_261 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000755, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7508ec | 131 |
| expr_263 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xda, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7508ec | 132 |
| expr_265 | ExprNode | (unique, 0x10000755, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | call | 0x7508f4 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7508f4 | 134 |
| expr_269 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xdf, 4) | — | — |
| stmt_270 | StmtNode | load | 0x7508f8 | 135 |
| expr_271 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7508f8 | 136 |
| expr_273 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7508f8 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b6, 8), (const, 0x48, 8) | — | — |
| stmt_276 | StmtNode | load | 0x7508fc | 138 |
| expr_277 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7508fc | 139 |
| expr_279 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7508fc | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c6, 8), (const, 0x6f, 8) | — | — |
| stmt_282 | StmtNode | call | 0x750904 | 141 |
| expr_283 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000075d, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x750904 | 142 |
| expr_285 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xe7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x750904 | 143 |
| expr_287 | ExprNode | (unique, 0x1000075d, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | store | 0x750910 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x750910 | 145 |
| expr_291 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xf3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x750910 | 146 |
| expr_293 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x750910 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d6, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | store | 0x750914 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000611, 8), (unique, 0x10000765, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x750914 | 149 |
| expr_299 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xf5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x750914 | 150 |
| expr_301 | ExprNode | (unique, 0x10000136, 8) (const, 0x0, 8), (const, 0x93aa40, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x750914 | 151 |
| expr_303 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x750914 | 152 |
| expr_305 | ExprNode | (unique, 0x10000559, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x750914 | 153 |
| expr_307 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x10000559, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x750914 | 154 |
| expr_309 | ExprNode | (unique, 0x10000611, 8) (unique, 0x100005e1, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x750914 | 155 |
| expr_311 | ExprNode | (unique, 0x10000765, 8) (unique, 0x10000136, 8) | — | — |
| stmt_312 | StmtNode | store | 0x750918 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000775, 8), (register, 0x40a8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x750918 | 157 |
| expr_315 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xf8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x750918 | 158 |
| expr_317 | ExprNode | (unique, 0x1000076d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x750918 | 159 |
| expr_319 | ExprNode | (register, 0x4008, 8) (unique, 0x1000076d, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x750918 | 160 |
| expr_321 | ExprNode | (unique, 0x10000775, 8) (register, 0x4008, 8) | — | — |
| stmt_322 | StmtNode | store | 0x75091c | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000077d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x75091c | 162 |
| expr_325 | ExprNode | (register, 0x40b0, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x75091c | 163 |
| expr_327 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xfa, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x75091c | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x75091c | 165 |
| expr_331 | ExprNode | (unique, 0x1000077d, 4) (register, 0x40b0, 4) | — | — |
| stmt_332 | StmtNode | store | 0x750920 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000781, 8), (unique, 0x4a500, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x750920 | 167 |
| expr_335 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0xfd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x750920 | 168 |
| expr_337 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x750920 | 169 |
| expr_339 | ExprNode | (unique, 0x10000781, 8) (unique, 0xbe00, 8) | — | — |
| stmt_340 | StmtNode | call | 0x75092c | 170 |
| expr_341 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000789, 8), (unique, 0x10000791, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x75092c | 171 |
| expr_343 | ExprNode | (ram, 0xcab97a, 2) (unique, 0x10000497, 2), (const, 0x102, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x75092c | 172 |
| expr_345 | ExprNode | (unique, 0x10000789, 8) (unique, 0x1000047e, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x75092c | 173 |
| expr_347 | ExprNode | (unique, 0x10000791, 8) (unique, 0x10000486, 8) | — | — |
| stmt_348 | StmtNode | store | 0x750930 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x750930 | 175 |
| expr_351 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x106, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x750930 | 176 |
| expr_353 | ExprNode | (ram, 0xcab97a, 2) (unique, 0x10000497, 2), (ram, 0xcab97a, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x750930 | 177 |
| expr_355 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000048f, 8), (const, 0x2c, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x750930 | 178 |
| expr_357 | ExprNode | (unique, 0x100007a1, 8) (unique, 0x10000799, 8), (const, 0x2, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x750930 | 179 |
| expr_359 | ExprNode | (unique, 0x10000799, 8) (unique, 0x10000316, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x750930 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007a1, 8) | — | — |
| stmt_362 | StmtNode | store | 0x750934 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032e, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x750934 | 182 |
| expr_365 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x109, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x750934 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048f, 8), (const, 0x30, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x750934 | 184 |
| expr_369 | ExprNode | (unique, 0x1000032e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x750940 | 185 |
| expr_371 | ExprNode | None (ram, 0x750b18, 1) | — | — |
| stmt_372 | StmtNode | load | 0x750944 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x750944 | 187 |
| expr_375 | ExprNode | (unique, 0x10000336, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x750944 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000336, 8), (const, 0x48, 8) | — | — |
| stmt_378 | StmtNode | load | 0x75094c | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x75094c | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_382 | StmtNode | call | 0x750950 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b... | — | — |
| stmt_384 | StmtNode | assignment | 0x750950 | 192 |
| expr_385 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x25f, 4) | — | — |
| stmt_386 | StmtNode | load | 0x750954 | 193 |
| expr_387 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x750954 | 194 |
| expr_389 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x750954 | 195 |
| expr_391 | ExprNode | (unique, 0x10000356, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x750954 | 196 |
| expr_393 | ExprNode | (unique, 0x10000641, 8) (unique, 0x10000639, 8), (const, 0x6, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x750954 | 197 |
| expr_395 | ExprNode | (unique, 0x10000639, 8) (unique, 0x10000356, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x750954 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000641, 8) | — | — |
| stmt_398 | StmtNode | store | 0x750958 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x750958 | 200 |
| expr_401 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x265, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x750958 | 201 |
| expr_403 | ExprNode | (unique, 0x10000366, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x750958 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000366, 8), (const, 0x86, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x75095c | 203 |
| expr_407 | ExprNode | (unique, 0x1000010d, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x75095c | 204 |
| expr_409 | ExprNode | None (ram, 0x750850, 1), (unique, 0x1000010d, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x75095c | 205 |
| expr_411 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (ram, 0xcab97a, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x75095c | 206 |
| expr_413 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x750960 | 207 |
| expr_415 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40a8, 4), (const, 0x4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x750960 | 208 |
| expr_417 | ExprNode | (register, 0x40a8, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x750964 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x750968 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x750970 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x75097c | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x750988 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x750990 | 214 |
| expr_429 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x750994 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x750998 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c000000, 4) | — | — |
| stmt_434 | StmtNode | load | 0x7509a0 | 217 |
| expr_435 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7509a0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7509a0 | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000376, 8), (const, 0x6c, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7509a4 | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7509a8 | 221 |
| expr_443 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7509a8 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x455ac000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7509ac | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7509ac | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x455ac000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7509b0 | 225 |
| expr_451 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7509b4 | 226 |
| expr_453 | ExprNode | (register, 0x40a0, 4) (register, 0x5020, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7509b8 | 227 |
| expr_455 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_456 | StmtNode | branch | 0x7509b8 | 228 |
| expr_457 | ExprNode | None (ram, 0x750aa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_458 | StmtNode | call | 0x7509c0 | 229 |
| expr_459 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7509c0 | 230 |
| expr_461 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x1d6, 4) | — | — |
| stmt_462 | StmtNode | call | 0x7509ec | 231 |
| expr_463 | ExprNode | None (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xc,... | — | — |
| stmt_464 | StmtNode | assignment | 0x7509ec | 232 |
| expr_465 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x1f4, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7509ec | 233 |
| expr_467 | ExprNode | (unique, 0x1000010e, 8) (const, 0x85f17e, 8) | — | — |
| stmt_468 | StmtNode | store | 0x750a04 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000619, 8), (unique, 0x10000659, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x750a04 | 235 |
| expr_471 | ExprNode | (ram, 0xcab97a, 2) (ram, 0xcab97a, 2), (const, 0x202, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x750a04 | 236 |
| expr_473 | ExprNode | (unique, 0x1000011e, 8) (const, 0x0, 8), (const, 0x931770, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x750a04 | 237 |
| expr_475 | ExprNode | (unique, 0x10000386, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x750a04 | 238 |
| expr_477 | ExprNode | (unique, 0x10000579, 8) (unique, 0x10000386, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x750a04 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7507f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x7507f4 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x32, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x32, 4) | inferred |
| 2 | 0x7507fc | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x7507fc | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x35, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x35, 4) | inferred |
| 4 | 0x750804 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 5 | 0x750804 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x3a, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x3a, 4) | inferred |
| 6 | 0x75080c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x75080c | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x75080c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8), (const, 0x48, 8) | inferred |
| 9 | 0x750824 | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x10000629, 8), (const, 0x3f000000, 4), (const, 0x3a83126f, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000629, 8),... | inferred |
| 10 | 0x750824 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x4f, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x4f, 4) | inferred |
| 11 | 0x750824 | (unique, 0x10000629, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000629, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x750830 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000631, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000631, 8) | inferred |
| 13 | 0x750830 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x53, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x53, 4) | inferred |
| 14 | 0x750830 | (unique, 0x10000631, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000631, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x750834 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x750834 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x750834 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016e, 8), (const, 0x6f, 8) | inferred |
| 18 | 0x750838 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x100004a9, 8) | exact |
| 19 | 0x750838 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 20 | 0x750838 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x750838 | (unique, 0x1000018e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 22 | 0x750838 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x750838 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 24 | 0x750838 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (unique, 0x1000017e, 8), (const, 0x54, 8) | inferred |
| 25 | 0x750838 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x54, 8)) | (unique, 0x100004b9, 8) | (unique, 0x10000196, 8), (const, 0x54, 8) | inferred |
| 26 | 0x750838 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 27 | 0x750838 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005c1, 8), (const, 0x4, 8) | inferred |
| 28 | 0x75083c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x75083c | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x75083c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a6, 8), (const, 0x6c, 8) | inferred |
| 31 | 0x750840 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x750840 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x750840 | (unique, 0x100004d1, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x54, 8)) | (unique, 0x100004d1, 8) | (unique, 0x100001b6, 8), (const, 0x54, 8) | inferred |
| 34 | 0x750840 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 35 | 0x750840 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d1, 8), (const, 0x8, 8) | inferred |
| 36 | 0x750844 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x750844 | if ((unique, 0x31500, 1)) goto (ram, 0x750944, 1) |  | (ram, 0x750944, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x750848 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x750848 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x750848 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x86, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c6, 8), (const, 0x86, 8) | inferred |
| 41 | 0x750850 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x750850 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 43 | 0x750850 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x750850 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d6, 8), (const, 0x6f, 8) | inferred |
| 45 | 0x750868 | (register, 0x4040, 8) = (const, 0x3, 8) - (register, 0x4040, 8) | (register, 0x4040, 8) | (const, 0x3, 8), (register, 0x4040, 8) | exact |
| 46 | 0x75086c | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0xcab96a, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0xcab96a, 8) | inferred |
| 47 | 0x75086c | (unique, 0x24100, 8) = ptradd((unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000146, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 48 | 0x750874 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004f1, 8) | exact |
| 49 | 0x750874 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 50 | 0x750878 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x750878 | (unique, 0x1000014e, 8) = ptrsub((const, 0x0, 8), (const, 0xcab96a, 8)) | (unique, 0x1000014e, 8) | (const, 0x0, 8), (const, 0xcab96a, 8) | inferred |
| 52 | 0x750878 | (unique, 0x10000466, 8) = ptradd((unique, 0x1000014e, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000466, 8) | (unique, 0x1000014e, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 53 | 0x750878 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (unique, 0x10000466, 8), (const, 0x0, 8) | inferred |
| 54 | 0x750878 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000046e, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000046e, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 55 | 0x75087c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4058, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4058, 4) | inferred |
| 56 | 0x75087c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 57 | 0x75087c | (register, 0x4058, 4) = int_sext((ram, 0xcab97a, 2)) | (register, 0x4058, 4) | (ram, 0xcab97a, 2) | inferred |
| 58 | 0x750880 | if ((register, 0x108, 1)) goto (ram, 0x750888, 1) |  | (ram, 0x750888, 1), (register, 0x108, 1) | inferred |
| 59 | 0x750884 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 60 | 0x750884 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x9f, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x9f, 4) | inferred |
| 61 | 0x750884 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x750884 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f6, 8), (const, 0x6f, 8) | inferred |
| 63 | 0x750888 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x750888 | (ram, 0xcab97a, 2) = phi((ram, 0xcab97a, 2), (ram, 0xcab97a, 2)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (ram, 0xcab97a, 2) | inferred |
| 65 | 0x750888 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x750888 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000206, 8), (const, 0x6c, 8) | inferred |
| 67 | 0x750890 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 68 | 0x750890 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xa7, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xa7, 4) | inferred |
| 69 | 0x750894 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x750894 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x750894 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000216, 8), (const, 0x48, 8) | inferred |
| 72 | 0x750898 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x750898 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x750898 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000226, 8), (const, 0x6f, 8) | inferred |
| 75 | 0x7508a0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x7508a0 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xaf, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xaf, 4) | inferred |
| 77 | 0x7508b4 | *((unique, 0x10000521, 8)) = (unique, 0x10000671, 8) |  | (const, 0x1b1, 4), (unique, 0x10000521, 8), (unique, 0x10000671, 8) | exact |
| 78 | 0x7508b4 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xbc, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xbc, 4) | inferred |
| 79 | 0x7508b4 | (unique, 0x1000012e, 8) = ptrsub((const, 0x0, 8), (const, 0x93aa40, 8)) | (unique, 0x1000012e, 8) | (const, 0x0, 8), (const, 0x93aa40, 8) | inferred |
| 80 | 0x7508b4 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7508b4 | (unique, 0x10000521, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7508b4 | (unique, 0x10000671, 8) = cast((unique, 0x1000012e, 8)) | (unique, 0x10000671, 8) | (unique, 0x1000012e, 8) | inferred |
| 83 | 0x7508b8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 84 | 0x7508b8 | if ((unique, 0x31500, 1)) goto (ram, 0x750a30, 1) |  | (ram, 0x750a30, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x7508b8 | (register, 0x40d0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40d0, 4) | (unique, 0x4ab00, 1) | inferred |
| 86 | 0x7508c0 | *((register, 0x4008, 8)) = (unique, 0x10000705, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000705, 8) | exact |
| 87 | 0x7508c0 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xc2, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xc2, 4) | inferred |
| 88 | 0x7508c0 | (unique, 0x1000023e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 89 | 0x7508c0 | (unique, 0x10000246, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7508c0 | (register, 0x4008, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000246, 8), (const, 0x8, 8) | inferred |
| 91 | 0x7508c0 | (unique, 0x10000705, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000705, 8) | (register, 0x40b0, 8) | inferred |
| 92 | 0x7508c4 | *((unique, 0x1000070d, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000070d, 8), (const, 0x1, 1) | exact |
| 93 | 0x7508c4 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xc5, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xc5, 4) | inferred |
| 94 | 0x7508c4 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 95 | 0x7508c4 | (unique, 0x1000025e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7508c4 | (unique, 0x10000531, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7508c4 | (unique, 0x1000070d, 8) = cast((unique, 0x10000531, 8)) | (unique, 0x1000070d, 8) | (unique, 0x10000531, 8) | inferred |
| 98 | 0x7508c8 | *((unique, 0x10000715, 8)) = (register, 0x40d0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000715, 8), (register, 0x40d0, 4) | exact |
| 99 | 0x7508c8 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xc7, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xc7, 4) | inferred |
| 100 | 0x7508c8 | (unique, 0x10000266, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 101 | 0x7508c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000266, 8), (const, 0x10, 8) | inferred |
| 102 | 0x7508c8 | (unique, 0x10000715, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000715, 8) | (unique, 0xc000, 8) | inferred |
| 103 | 0x7508cc | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 104 | 0x7508cc | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xca, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xca, 4) | inferred |
| 105 | 0x7508cc | (unique, 0x10000276, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 106 | 0x7508cc | (unique, 0x1000027e, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x10, 8)) | (unique, 0x1000027e, 8) | (unique, 0x10000276, 8), (const, 0x10, 8) | inferred |
| 107 | 0x7508cc | (unique, 0x10000725, 8) = (unique, 0x1000071d, 8) + (const, 0x4, 8) | (unique, 0x10000725, 8) | (unique, 0x1000071d, 8), (const, 0x4, 8) | exact |
| 108 | 0x7508cc | (unique, 0x1000071d, 8) = cast((unique, 0x1000027e, 8)) | (unique, 0x1000071d, 8) | (unique, 0x1000027e, 8) | inferred |
| 109 | 0x7508cc | (unique, 0xbe00, 8) = cast((unique, 0x10000725, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000725, 8) | inferred |
| 110 | 0x7508d0 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7508d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7508dc, 1) |  | (ram, 0x7508dc, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x7508d8 | (ram, 0x325aa0, 8)((unique, 0x1000072d, 8), (unique, 0x10000735, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000072d, 8), (unique, 0x10000735, 8) | inferred |
| 113 | 0x7508d8 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xcf, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xcf, 4) | inferred |
| 114 | 0x7508d8 | (unique, 0x1000072d, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000072d, 8) | (register, 0x40b0, 8) | inferred |
| 115 | 0x7508d8 | (unique, 0x10000735, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000735, 8) | (register, 0x4008, 8) | inferred |
| 116 | 0x7508dc | (ram, 0xcab97a, 2) = phi((ram, 0xcab97a, 2), (ram, 0xcab97a, 2)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (ram, 0xcab97a, 2) | inferred |
| 117 | 0x7508e4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 118 | 0x7508e4 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xd5, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xd5, 4) | inferred |
| 119 | 0x7508e4 | (unique, 0x1000028e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 120 | 0x7508e4 | (unique, 0x10000296, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x10, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000028e, 8), (const, 0x10, 8) | inferred |
| 121 | 0x7508e4 | (unique, 0x10000745, 8) = (unique, 0x1000073d, 8) + (const, 0x6, 8) | (unique, 0x10000745, 8) | (unique, 0x1000073d, 8), (const, 0x6, 8) | exact |
| 122 | 0x7508e4 | (unique, 0x1000073d, 8) = cast((unique, 0x10000296, 8)) | (unique, 0x1000073d, 8) | (unique, 0x10000296, 8) | inferred |
| 123 | 0x7508e4 | (unique, 0xbc00, 8) = cast((unique, 0x10000745, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000745, 8) | inferred |
| 124 | 0x7508e8 | *((unique, 0x1000074d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000074d, 8), (const, 0x0, 4) | exact |
| 125 | 0x7508e8 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xd8, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xd8, 4) | inferred |
| 126 | 0x7508e8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 127 | 0x7508e8 | (unique, 0x100002ae, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7508e8 | (unique, 0x10000539, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7508e8 | (unique, 0x1000074d, 8) = cast((unique, 0x10000539, 8)) | (unique, 0x1000074d, 8) | (unique, 0x10000539, 8) | inferred |
| 130 | 0x7508ec | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000755, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000755, 8) | inferred |
| 131 | 0x7508ec | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xda, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xda, 4) | inferred |
| 132 | 0x7508ec | (unique, 0x10000755, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000755, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 133 | 0x7508f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 134 | 0x7508f4 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xdf, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xdf, 4) | inferred |
| 135 | 0x7508f8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x7508f8 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7508f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b6, 8), (const, 0x48, 8) | inferred |
| 138 | 0x7508fc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x7508fc | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7508fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c6, 8), (const, 0x6f, 8) | inferred |
| 141 | 0x750904 | (ram, 0x329ba0, 8)((unique, 0x1000075d, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000075d, 8) | inferred |
| 142 | 0x750904 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xe7, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xe7, 4) | inferred |
| 143 | 0x750904 | (unique, 0x1000075d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000075d, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x750910 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 145 | 0x750910 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xf3, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xf3, 4) | inferred |
| 146 | 0x750910 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x750910 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d6, 8), (const, 0x18, 8) | inferred |
| 148 | 0x750914 | *((unique, 0x10000611, 8)) = (unique, 0x10000765, 8) |  | (const, 0x1b1, 4), (unique, 0x10000611, 8), (unique, 0x10000765, 8) | exact |
| 149 | 0x750914 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xf5, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xf5, 4) | inferred |
| 150 | 0x750914 | (unique, 0x10000136, 8) = ptrsub((const, 0x0, 8), (const, 0x93aa40, 8)) | (unique, 0x10000136, 8) | (const, 0x0, 8), (const, 0x93aa40, 8) | inferred |
| 151 | 0x750914 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x750914 | (unique, 0x10000559, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 153 | 0x750914 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x10000559, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x10000559, 8), (const, 0x0, 8) | inferred |
| 154 | 0x750914 | (unique, 0x10000611, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (unique, 0x100005e1, 8), (const, 0x0, 8) | inferred |
| 155 | 0x750914 | (unique, 0x10000765, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x10000765, 8) | (unique, 0x10000136, 8) | inferred |
| 156 | 0x750918 | *((unique, 0x10000775, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000775, 8), (register, 0x40a8, 8) | exact |
| 157 | 0x750918 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xf8, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xf8, 4) | inferred |
| 158 | 0x750918 | (unique, 0x1000076d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000076d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 159 | 0x750918 | (register, 0x4008, 8) = cast((unique, 0x1000076d, 8)) | (register, 0x4008, 8) | (unique, 0x1000076d, 8) | inferred |
| 160 | 0x750918 | (unique, 0x10000775, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000775, 8) | (register, 0x4008, 8) | inferred |
| 161 | 0x75091c | *((unique, 0xc000, 8)) = (unique, 0x1000077d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000077d, 4) | exact |
| 162 | 0x75091c | (register, 0x40b0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40b0, 4) | (unique, 0x4ab00, 1) | inferred |
| 163 | 0x75091c | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xfa, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xfa, 4) | inferred |
| 164 | 0x75091c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 165 | 0x75091c | (unique, 0x1000077d, 4) = cast((register, 0x40b0, 4)) | (unique, 0x1000077d, 4) | (register, 0x40b0, 4) | inferred |
| 166 | 0x750920 | *((unique, 0x10000781, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000781, 8), (unique, 0x4a500, 2) | exact |
| 167 | 0x750920 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0xfd, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0xfd, 4) | inferred |
| 168 | 0x750920 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 169 | 0x750920 | (unique, 0x10000781, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000781, 8) | (unique, 0xbe00, 8) | inferred |
| 170 | 0x75092c | (ram, 0x325aa0, 8)((unique, 0x10000789, 8), (unique, 0x10000791, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000789, 8), (unique, 0x10000791, 8) | inferred |
| 171 | 0x75092c | (ram, 0xcab97a, 2) = indirect((unique, 0x10000497, 2), (const, 0x102, 4)) | (ram, 0xcab97a, 2) | (unique, 0x10000497, 2), (const, 0x102, 4) | inferred |
| 172 | 0x75092c | (unique, 0x10000789, 8) = cast((unique, 0x1000047e, 8)) | (unique, 0x10000789, 8) | (unique, 0x1000047e, 8) | inferred |
| 173 | 0x75092c | (unique, 0x10000791, 8) = cast((unique, 0x10000486, 8)) | (unique, 0x10000791, 8) | (unique, 0x10000486, 8) | inferred |
| 174 | 0x750930 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 175 | 0x750930 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x106, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x106, 4) | inferred |
| 176 | 0x750930 | (ram, 0xcab97a, 2) = phi((unique, 0x10000497, 2), (ram, 0xcab97a, 2)) | (ram, 0xcab97a, 2) | (unique, 0x10000497, 2), (ram, 0xcab97a, 2) | inferred |
| 177 | 0x750930 | (unique, 0x10000316, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x2c, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000048f, 8), (const, 0x2c, 8) | inferred |
| 178 | 0x750930 | (unique, 0x100007a1, 8) = (unique, 0x10000799, 8) + (const, 0x2, 8) | (unique, 0x100007a1, 8) | (unique, 0x10000799, 8), (const, 0x2, 8) | exact |
| 179 | 0x750930 | (unique, 0x10000799, 8) = cast((unique, 0x10000316, 8)) | (unique, 0x10000799, 8) | (unique, 0x10000316, 8) | inferred |
| 180 | 0x750930 | (unique, 0xbc00, 8) = cast((unique, 0x100007a1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007a1, 8) | inferred |
| 181 | 0x750934 | *((unique, 0x1000032e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032e, 8), (const, 0x0, 4) | exact |
| 182 | 0x750934 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x109, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x109, 4) | inferred |
| 183 | 0x750934 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048f, 8), (const, 0x30, 8) | inferred |
| 184 | 0x750934 | (unique, 0x1000032e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x750940 | branch((ram, 0x750b18, 1)) |  | (ram, 0x750b18, 1) | inferred |
| 186 | 0x750944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x750944 | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x750944 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000336, 8), (const, 0x48, 8) | inferred |
| 189 | 0x75094c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x75094c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 191 | 0x750950 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x4b4, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b4, 4) | inferred |
| 192 | 0x750950 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x25f, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x25f, 4) | inferred |
| 193 | 0x750954 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x750954 | (unique, 0x1000034e, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 195 | 0x750954 | (unique, 0x10000356, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 196 | 0x750954 | (unique, 0x10000641, 8) = (unique, 0x10000639, 8) + (const, 0x6, 8) | (unique, 0x10000641, 8) | (unique, 0x10000639, 8), (const, 0x6, 8) | exact |
| 197 | 0x750954 | (unique, 0x10000639, 8) = cast((unique, 0x10000356, 8)) | (unique, 0x10000639, 8) | (unique, 0x10000356, 8) | inferred |
| 198 | 0x750954 | (unique, 0xbc00, 8) = cast((unique, 0x10000641, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000641, 8) | inferred |
| 199 | 0x750958 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 200 | 0x750958 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x265, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x265, 4) | inferred |
| 201 | 0x750958 | (unique, 0x10000366, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x750958 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x86, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000366, 8), (const, 0x86, 8) | inferred |
| 203 | 0x75095c | (unique, 0x1000010d, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000010d, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 204 | 0x75095c | if ((unique, 0x1000010d, 1)) goto (ram, 0x750850, 1) |  | (ram, 0x750850, 1), (unique, 0x1000010d, 1) | inferred |
| 205 | 0x75095c | (ram, 0xcab97a, 2) = phi((ram, 0xcab97a, 2), (ram, 0xcab97a, 2)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (ram, 0xcab97a, 2) | inferred |
| 206 | 0x75095c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 207 | 0x750960 | (unique, 0x4fd00, 4) = int_left((register, 0x40a8, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x40a8, 4), (const, 0x4, 4) | inferred |
| 208 | 0x750960 | (register, 0x40a8, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40a8, 4) | (unique, 0x4ab00, 1) | inferred |
| 209 | 0x750964 | (register, 0x5000, 4) = int2float((unique, 0x4fd00, 4)) | (register, 0x5000, 4) | (unique, 0x4fd00, 4) | inferred |
| 210 | 0x750968 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x750970 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x75097c | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 213 | 0x750988 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 214 | 0x750990 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7f, 4) | inferred |
| 215 | 0x750994 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 216 | 0x750998 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c000000, 4) | inferred |
| 217 | 0x7509a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 218 | 0x7509a0 | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7509a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000376, 8), (const, 0x6c, 8) | inferred |
| 220 | 0x7509a4 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x7509a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x453b8000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 222 | 0x7509a8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x455ac000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x455ac000, 4) | inferred |
| 223 | 0x7509ac | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x453b8000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 224 | 0x7509ac | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x455ac000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x455ac000, 4) | inferred |
| 225 | 0x7509b0 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 226 | 0x7509b4 | (register, 0x40a0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40a0, 4) | (register, 0x5020, 4) | inferred |
| 227 | 0x7509b8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 228 | 0x7509b8 | if ((unique, 0x31500, 1)) goto (ram, 0x750aa0, 1) |  | (ram, 0x750aa0, 1), (unique, 0x31500, 1) | inferred |
| 229 | 0x7509c0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 230 | 0x7509c0 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x1d6, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x1d6, 4) | inferred |
| 231 | 0x7509ec | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xc, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (register, 0x40a8, 4), (const, 0x1a0, 4), (unique, 0x1000010e, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 232 | 0x7509ec | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x1f4, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x1f4, 4) | inferred |
| 233 | 0x7509ec | (unique, 0x1000010e, 8) = copy((const, 0x85f17e, 8)) | (unique, 0x1000010e, 8) | (const, 0x85f17e, 8) | inferred |
| 234 | 0x750a04 | *((unique, 0x10000619, 8)) = (unique, 0x10000659, 8) |  | (const, 0x1b1, 4), (unique, 0x10000619, 8), (unique, 0x10000659, 8) | exact |
| 235 | 0x750a04 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x202, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x202, 4) | inferred |
| 236 | 0x750a04 | (unique, 0x1000011e, 8) = ptrsub((const, 0x0, 8), (const, 0x931770, 8)) | (unique, 0x1000011e, 8) | (const, 0x0, 8), (const, 0x931770, 8) | inferred |
| 237 | 0x750a04 | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x750a04 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 239 | 0x750a04 | (unique, 0x100005e9, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x10000579, 8), (const, 0x0, 8) | inferred |
| 240 | 0x750a04 | (unique, 0x10000619, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x0, 8)) | (unique, 0x10000619, 8) | (unique, 0x100005e9, 8), (const, 0x0, 8) | inferred |
| 241 | 0x750a04 | (unique, 0x10000659, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0x10000659, 8) | (unique, 0x1000011e, 8) | inferred |
| 242 | 0x750a08 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000661, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000661, 8) | inferred |
| 243 | 0x750a08 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x204, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x204, 4) | inferred |
| 244 | 0x750a08 | (unique, 0x10000661, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000661, 8) | (register, 0x4000, 8) | inferred |
| 245 | 0x750a10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 246 | 0x750a10 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x207, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x207, 4) | inferred |
| 247 | 0x750a28 | (ram, 0x322130, 8)((unique, 0x10000669, 8), (register, 0x40a0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000669, 8), (register, 0x40a0, 4),... | inferred |
| 248 | 0x750a28 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x214, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x214, 4) | inferred |
| 249 | 0x750a28 | (unique, 0x10000669, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000669, 8) | (register, 0x4000, 8) | inferred |
| 250 | 0x750a2c | branch((ram, 0x750b10, 1)) |  | (ram, 0x750b10, 1) | inferred |
| 251 | 0x750a30 | *((register, 0x4008, 8)) = (unique, 0x10000679, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000679, 8) | exact |
| 252 | 0x750a30 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x144, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x144, 4) | inferred |
| 253 | 0x750a30 | (unique, 0x1000038e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 254 | 0x750a30 | (unique, 0x10000396, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 255 | 0x750a30 | (register, 0x4008, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000396, 8), (const, 0x8, 8) | inferred |
| 256 | 0x750a30 | (unique, 0x10000679, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000679, 8) | (register, 0x40b0, 8) | inferred |
| 257 | 0x750a34 | *((unique, 0x10000681, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000681, 8), (const, 0x0, 1) | exact |
| 258 | 0x750a34 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x148, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x148, 4) | inferred |
| 259 | 0x750a34 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 260 | 0x750a34 | (unique, 0x100003ae, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 261 | 0x750a34 | (unique, 0x10000589, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 262 | 0x750a34 | (unique, 0x10000681, 8) = cast((unique, 0x10000589, 8)) | (unique, 0x10000681, 8) | (unique, 0x10000589, 8) | inferred |
| 263 | 0x750a38 | *((unique, 0x10000689, 8)) = (register, 0x40d0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000689, 8), (register, 0x40d0, 4) | exact |
| 264 | 0x750a38 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x14a, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x14a, 4) | inferred |
| 265 | 0x750a38 | (unique, 0x100003b6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 266 | 0x750a38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b6, 8), (const, 0x10, 8) | inferred |
| 267 | 0x750a38 | (unique, 0x10000689, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000689, 8) | (unique, 0xc000, 8) | inferred |
| 268 | 0x750a3c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 269 | 0x750a3c | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x14d, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x14d, 4) | inferred |
| 270 | 0x750a3c | (unique, 0x100003c6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 271 | 0x750a3c | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x10, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x10, 8) | inferred |
| 272 | 0x750a3c | (unique, 0x10000699, 8) = (unique, 0x10000691, 8) + (const, 0x4, 8) | (unique, 0x10000699, 8) | (unique, 0x10000691, 8), (const, 0x4, 8) | exact |
| 273 | 0x750a3c | (unique, 0x10000691, 8) = cast((unique, 0x100003ce, 8)) | (unique, 0x10000691, 8) | (unique, 0x100003ce, 8) | inferred |
| 274 | 0x750a3c | (unique, 0xbe00, 8) = cast((unique, 0x10000699, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000699, 8) | inferred |
| 275 | 0x750a40 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 276 | 0x750a40 | if ((unique, 0x31600, 1)) goto (ram, 0x750a4c, 1) |  | (ram, 0x750a4c, 1), (unique, 0x31600, 1) | inferred |
| 277 | 0x750a48 | (ram, 0x325aa0, 8)((unique, 0x100006a1, 8), (unique, 0x100006a9, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100006a1, 8), (unique, 0x100006a9, 8) | inferred |
| 278 | 0x750a48 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x152, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x152, 4) | inferred |
| 279 | 0x750a48 | (unique, 0x100006a1, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100006a1, 8) | (register, 0x40b0, 8) | inferred |
| 280 | 0x750a48 | (unique, 0x100006a9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100006a9, 8) | (register, 0x4008, 8) | inferred |
| 281 | 0x750a4c | (ram, 0xcab97a, 2) = phi((ram, 0xcab97a, 2), (ram, 0xcab97a, 2)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (ram, 0xcab97a, 2) | inferred |
| 282 | 0x750a54 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 283 | 0x750a54 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x158, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x158, 4) | inferred |
| 284 | 0x750a54 | (unique, 0x100003de, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 285 | 0x750a54 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x10, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100003de, 8), (const, 0x10, 8) | inferred |
| 286 | 0x750a54 | (unique, 0x100006b9, 8) = (unique, 0x100006b1, 8) + (const, 0x6, 8) | (unique, 0x100006b9, 8) | (unique, 0x100006b1, 8), (const, 0x6, 8) | exact |
| 287 | 0x750a54 | (unique, 0x100006b1, 8) = cast((unique, 0x100003e6, 8)) | (unique, 0x100006b1, 8) | (unique, 0x100003e6, 8) | inferred |
| 288 | 0x750a54 | (unique, 0xbc00, 8) = cast((unique, 0x100006b9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006b9, 8) | inferred |
| 289 | 0x750a58 | *((unique, 0x100006c1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0x0, 4) | exact |
| 290 | 0x750a58 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x15b, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x15b, 4) | inferred |
| 291 | 0x750a58 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 292 | 0x750a58 | (unique, 0x100003fe, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x750a58 | (unique, 0x10000591, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 294 | 0x750a58 | (unique, 0x100006c1, 8) = cast((unique, 0x10000591, 8)) | (unique, 0x100006c1, 8) | (unique, 0x10000591, 8) | inferred |
| 295 | 0x750a5c | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x100006c9, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100006c9, 8) | inferred |
| 296 | 0x750a5c | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x15d, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x15d, 4) | inferred |
| 297 | 0x750a5c | (unique, 0x100006c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006c9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 298 | 0x750a64 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 299 | 0x750a64 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x162, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x162, 4) | inferred |
| 300 | 0x750a68 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x750a68 | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x750a68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000406, 8), (const, 0x48, 8) | inferred |
| 303 | 0x750a6c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 304 | 0x750a6c | (unique, 0x10000416, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x750a6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000416, 8), (const, 0x6f, 8) | inferred |
| 306 | 0x750a74 | (ram, 0x329ba0, 8)((unique, 0x100006d1, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100006d1, 8) | inferred |
| 307 | 0x750a74 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x16a, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x16a, 4) | inferred |
| 308 | 0x750a74 | (unique, 0x100006d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006d1, 8) | (register, 0x4000, 8) | inferred |
| 309 | 0x750a84 | *((unique, 0x100005f1, 8)) = (unique, 0x100006e1, 8) |  | (const, 0x1b1, 4), (unique, 0x100005f1, 8), (unique, 0x100006e1, 8) | exact |
| 310 | 0x750a84 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x175, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x175, 4) | inferred |
| 311 | 0x750a84 | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0x93aa40, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0x93aa40, 8) | inferred |
| 312 | 0x750a84 | (unique, 0x10000426, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x750a84 | (unique, 0x100006d9, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x0, 8)) | (unique, 0x100006d9, 8) | (unique, 0x10000426, 8), (const, 0x0, 8) | inferred |
| 314 | 0x750a84 | (unique, 0x100005f1, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (unique, 0x100005a9, 8), (const, 0x0, 8) | inferred |
| 315 | 0x750a84 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100006d9, 8), (const, 0x0, 4)) | (unique, 0x100005a9, 8) | (unique, 0x100006d9, 8), (const, 0x0, 4) | inferred |
| 316 | 0x750a84 | (unique, 0x100006e1, 8) = cast((unique, 0x1000013e, 8)) | (unique, 0x100006e1, 8) | (unique, 0x1000013e, 8) | inferred |
| 317 | 0x750a88 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 318 | 0x750a88 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x178, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x178, 4) | inferred |
| 319 | 0x750a88 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x750a88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000042e, 8), (const, 0x18, 8) | inferred |
| 321 | 0x750a8c | *((unique, 0x100006f1, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x100006f1, 8), (register, 0x40a8, 8) | exact |
| 322 | 0x750a8c | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x17b, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x17b, 4) | inferred |
| 323 | 0x750a8c | (unique, 0x100006e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100006e9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 324 | 0x750a8c | (register, 0x4008, 8) = cast((unique, 0x100006e9, 8)) | (register, 0x4008, 8) | (unique, 0x100006e9, 8) | inferred |
| 325 | 0x750a8c | (unique, 0x100006f1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100006f1, 8) | (register, 0x4008, 8) | inferred |
| 326 | 0x750a90 | *((unique, 0xc000, 8)) = (unique, 0x100006f9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100006f9, 4) | exact |
| 327 | 0x750a90 | (register, 0x40b0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40b0, 4) | (unique, 0x4ab00, 1) | inferred |
| 328 | 0x750a90 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x17d, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x17d, 4) | inferred |
| 329 | 0x750a90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 330 | 0x750a90 | (unique, 0x100006f9, 4) = cast((register, 0x40b0, 4)) | (unique, 0x100006f9, 4) | (register, 0x40b0, 4) | inferred |
| 331 | 0x750a94 | *((unique, 0x100006fd, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x100006fd, 8), (unique, 0x4a500, 2) | exact |
| 332 | 0x750a94 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x180, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x180, 4) | inferred |
| 333 | 0x750a94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 334 | 0x750a94 | (unique, 0x100006fd, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006fd, 8) | (unique, 0xbe00, 8) | inferred |
| 335 | 0x750a98 | (unique, 0x1000048e, 1) = int_notequal((unique, 0x1000047e, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 1) | (unique, 0x1000047e, 8), (const, 0x0, 8) | inferred |
| 336 | 0x750a98 | if ((unique, 0x1000048e, 1)) goto (ram, 0x750928, 1) |  | (ram, 0x750928, 1), (unique, 0x1000048e, 1) | inferred |
| 337 | 0x750a98 | (unique, 0x1000047e, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x1000047e, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 338 | 0x750a98 | (unique, 0x10000486, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (unique, 0x10000486, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 339 | 0x750a98 | (unique, 0x1000048f, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000048f, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 340 | 0x750a98 | (unique, 0x10000497, 2) = phi((ram, 0xcab97a, 2), (ram, 0xcab97a, 2)) | (unique, 0x10000497, 2) | (ram, 0xcab97a, 2), (ram, 0xcab97a, 2) | inferred |
| 341 | 0x750aa4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 342 | 0x750aa4 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x21a, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x21a, 4) | inferred |
| 343 | 0x750abc | (ram, 0x322130, 8)((register, 0x4000, 8), (register, 0x40a8, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (... | inferred |
| 344 | 0x750abc | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x227, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x227, 4) | inferred |
| 345 | 0x750ac8 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000649, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000649, 8) | inferred |
| 346 | 0x750ac8 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x22b, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x22b, 4) | inferred |
| 347 | 0x750ac8 | (unique, 0x10000649, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000649, 8) | (register, 0x4000, 8) | inferred |
| 348 | 0x750ad0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 349 | 0x750ad0 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x22e, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x22e, 4) | inferred |
| 350 | 0x750afc | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xc, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (register, 0x40a0, 4), (const, 0x1a0, 4), (unique, 0x10000116, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 351 | 0x750afc | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x24c, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x24c, 4) | inferred |
| 352 | 0x750afc | (unique, 0x10000116, 8) = copy((const, 0x85f17e, 8)) | (unique, 0x10000116, 8) | (const, 0x85f17e, 8) | inferred |
| 353 | 0x750b0c | *((unique, 0x10000621, 8)) = (unique, 0x10000651, 8) |  | (const, 0x1b1, 4), (unique, 0x10000621, 8), (unique, 0x10000651, 8) | exact |
| 354 | 0x750b0c | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x258, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x258, 4) | inferred |
| 355 | 0x750b0c | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0x931770, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0x931770, 8) | inferred |
| 356 | 0x750b0c | (unique, 0x1000045e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x750b0c | (unique, 0x100005b9, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (unique, 0x1000045e, 8), (const, 0x0, 8) | inferred |
| 358 | 0x750b0c | (unique, 0x100005f9, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x100005b9, 8), (const, 0x0, 8) | inferred |
| 359 | 0x750b0c | (unique, 0x10000621, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0x100005f9, 8), (const, 0x0, 8) | inferred |
| 360 | 0x750b0c | (unique, 0x10000651, 8) = cast((unique, 0x10000126, 8)) | (unique, 0x10000651, 8) | (unique, 0x10000126, 8) | inferred |
| 361 | 0x750b18 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x100007a9, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100007a9, 8) | inferred |
| 362 | 0x750b18 | (register, 0x4008, 8) = phi((unique, 0x1000048f, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4008, 8) | (unique, 0x1000048f, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 363 | 0x750b18 | (ram, 0xcab97a, 2) = indirect((ram, 0xcab97a, 2), (const, 0x10e, 4)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (const, 0x10e, 4) | inferred |
| 364 | 0x750b18 | (ram, 0xcab97a, 2) = phi((ram, 0xcab97a, 2), (ram, 0xcab97a, 2), (ram, 0xcab97a, 2)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2), (ram, 0xcab97a, 2), (ram, 0xcab97a, 2) | inferred |
| 365 | 0x750b18 | (unique, 0x100007a9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007a9, 8) | (register, 0x4008, 8) | inferred |
| 366 | 0x750b1c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 367 | 0x750b40 | return (unique, 0x100007b1, 8) |  | (const, 0x0, 8), (unique, 0x100007b1, 8) | inferred |
| 368 | 0x750b40 | (ram, 0xcab97a, 2) = copy((ram, 0xcab97a, 2)) | (ram, 0xcab97a, 2) | (ram, 0xcab97a, 2) | inferred |
| 369 | 0x750b40 | (unique, 0x100007b1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007b1, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7507c8\n0x750844"]
    BB1["Block 1\n0x750944\n0x75095c"]
    BB2["Block 2\n0x750848\n0x75084c"]
    BB3["Block 3\n0x75095c\n0x75095c"]
    BB4["Block 4\n0x750960\n0x7509b8"]
    BB5["Block 5\n0x750aa0\n0x750b0c"]
    BB6["Block 6\n0x7509bc\n0x750a2c"]
    BB7["Block 7\n0x750850\n0x750880"]
    BB8["Block 8\n0x750884\n0x750884"]
    BB9["Block 9\n0x750888\n0x7508b8"]
    BB10["Block 10\n0x750a30\n0x750a40"]
    BB11["Block 11\n0x750a44\n0x750a48"]
    BB12["Block 12\n0x750a4c\n0x750a98"]
    BB13["Block 13\n0x7508bc\n0x7508d0"]
    BB14["Block 14\n0x7508d4\n0x7508d8"]
    BB15["Block 15\n0x7508dc\n0x750924"]
    BB16["Block 16\n0x750a98\n0x750a98"]
    BB17["Block 17\n0x750928\n0x75092c"]
    BB18["Block 18\n0x750930\n0x750940"]
    BB19["Block 19\n0x750b18\n0x750b40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"fallthrough"| BB19
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7507c8 | 0x750844 | 0 | 2 |
| 1 | 0x750944 | 0x75095c | 1 | 1 |
| 2 | 0x750848 | 0x75084c | 1 | 1 |
| 3 | 0x75095c | 0x75095c | 2 | 2 |
| 4 | 0x750960 | 0x7509b8 | 1 | 2 |
| 5 | 0x750aa0 | 0x750b0c | 1 | 1 |
| 6 | 0x7509bc | 0x750a2c | 1 | 1 |
| 7 | 0x750850 | 0x750880 | 1 | 2 |
| 8 | 0x750884 | 0x750884 | 1 | 1 |
| 9 | 0x750888 | 0x7508b8 | 2 | 2 |
| 10 | 0x750a30 | 0x750a40 | 1 | 2 |
| 11 | 0x750a44 | 0x750a48 | 1 | 1 |
| 12 | 0x750a4c | 0x750a98 | 2 | 1 |
| 13 | 0x7508bc | 0x7508d0 | 1 | 2 |
| 14 | 0x7508d4 | 0x7508d8 | 1 | 1 |
| 15 | 0x7508dc | 0x750924 | 2 | 1 |
| 16 | 0x750a98 | 0x750a98 | 2 | 2 |
| 17 | 0x750928 | 0x75092c | 1 | 1 |
| 18 | 0x750930 | 0x750940 | 2 | 1 |
| 19 | 0x750b18 | 0x750b40 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7507c8\n0x750847"]
    BB1["Block 1\n0x750848\n0x75084f"]
    BB2["Block 2\n0x750850\n0x750883"]
    BB3["Block 3\n0x750884\n0x750887"]
    BB4["Block 4\n0x750888\n0x7508bb"]
    BB5["Block 5\n0x7508bc\n0x7508d3"]
    BB6["Block 6\n0x7508d4\n0x7508db"]
    BB7["Block 7\n0x7508dc\n0x750927"]
    BB8["Block 8\n0x750928\n0x75092f"]
    BB9["Block 9\n0x750930\n0x750943"]
    BB10["Block 10\n0x750944\n0x75095f"]
    BB11["Block 11\n0x750960\n0x7509bb"]
    BB12["Block 12\n0x7509bc\n0x750a2f"]
    BB13["Block 13\n0x750a30\n0x750a43"]
    BB14["Block 14\n0x750a44\n0x750a4b"]
    BB15["Block 15\n0x750a4c\n0x750a9b"]
    BB16["Block 16\n0x750a9c\n0x750a9f"]
    BB17["Block 17\n0x750aa0\n0x750b0f"]
    BB18["Block 18\n0x750b10\n0x750b17"]
    BB19["Block 19\n0x750b18\n0x750b43"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB8
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB9
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7507c8 | 0x750847 | 32 |
| 1 | 0x750848 | 0x75084f | 2 |
| 2 | 0x750850 | 0x750883 | 13 |
| 3 | 0x750884 | 0x750887 | 1 |
| 4 | 0x750888 | 0x7508bb | 13 |
| 5 | 0x7508bc | 0x7508d3 | 6 |
| 6 | 0x7508d4 | 0x7508db | 2 |
| 7 | 0x7508dc | 0x750927 | 19 |
| 8 | 0x750928 | 0x75092f | 2 |
| 9 | 0x750930 | 0x750943 | 5 |
| 10 | 0x750944 | 0x75095f | 7 |
| 11 | 0x750960 | 0x7509bb | 23 |
| 12 | 0x7509bc | 0x750a2f | 29 |
| 13 | 0x750a30 | 0x750a43 | 5 |
| 14 | 0x750a44 | 0x750a4b | 2 |
| 15 | 0x750a4c | 0x750a9b | 20 |
| 16 | 0x750a9c | 0x750a9f | 1 |
| 17 | 0x750aa0 | 0x750b0f | 28 |
| 18 | 0x750b10 | 0x750b17 | 2 |
| 19 | 0x750b18 | 0x750b43 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 13 | 15 |
| 9 | 16 |
| 16 | 17 |
| 16 | 18 |
| 3 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerChat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000521, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000070d, 8) |
| global_write | addr: (unique, 0x10000715, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000074d, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000611, 8) |
| global_write | addr: (unique, 0x10000775, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000781, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000032e, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |

## Call Graph

```mermaid
flowchart LR
    GetPartnerSequence["GetPartnerSequence"]
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    GetPartnerSequence -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    GetPartnerSequence -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    GetPartnerSequence -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    GetPartnerSequence -->|"call"| RegisterReference_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    GetPartnerSequence -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    GetPartnerSequence -->|"call"| RegisterReference_callee
    FindTaskByType_callee["FindTaskByType"]
    GetPartnerSequence -->|"call"| FindTaskByType_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    GetPartnerSequence -->|"call"| CTaskSimpleRunTimedAnim_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    GetPartnerSequence -->|"call"| CTaskSimpleStandStill_callee
    RegisterReference_callee["RegisterReference"]
    GetPartnerSequence -->|"call"| RegisterReference_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    GetPartnerSequence -->|"call"| CTaskComplex_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    GetPartnerSequence -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    GetPartnerSequence -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    GetPartnerSequence -->|"call"| CTaskSimpleRunTimedAnim_callee
    AddTask_callee["AddTask"]
    GetPartnerSequence -->|"call"| AddTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7507f4` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x7507fc` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x750804` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x750824` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x750830` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x750890` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7508a0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7508d8` | No | Yes | RegisterReference |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x7508ec` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x7508f4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x750904` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75092c` | No | Yes | RegisterReference |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x750950` | No | Yes | FindTaskByType |
| `operator_new` | `CTask` | `0x32c460` | `0x7509c0` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x7509ec` | No | Yes | CTaskSimpleRunTimedAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x750a08` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x750a10` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x750a28` | No | Yes | CTaskSimpleStandStill |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x750a48` | No | Yes | RegisterReference |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x750a5c` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x750a64` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x750a74` | No | Yes | CTaskComplex |
| `operator_new` | `CTask` | `0x32c460` | `0x750aa4` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x750abc` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x750ac8` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x750ad0` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x750afc` | No | Yes | CTaskSimpleRunTimedAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x750b18` | No | Yes | AddTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883a28` | — | — | INDIRECTION | No | Yes |
| `0x8fe930` | — | — | DATA | No | Yes |
| `0x93aa28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartnerChat`

```mermaid
classDiagram
    class CTaskComplexPartnerChat {
        CTaskComplexPartner super_CTaskComplexPartner
        bool8 m_useAudio
        bool8 m_defaultToNonAudio
        bool8 m_chatStarted
        undefined ?
        CreateTask()
        CTaskComplexPartnerChat()
        CreateTask()
        CTaskComplexPartnerChat()
        virtual ~CTaskComplexPartnerChat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a9a0`
