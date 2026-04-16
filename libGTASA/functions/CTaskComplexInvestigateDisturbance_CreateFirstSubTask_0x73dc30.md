# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexInvestigateDisturbance::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73dc30` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexInvestigateDisturbance * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexInvestigateDisturbance` |
| **Class** | `CTaskComplexInvestigateDisturbance` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 151 |
| **Body Range** | `0x73dc30` .. `0x73de8b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:7010
DWARF DIE: fce69b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexInvestigateDisturbance * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73dc30
 * Qualified namespace: CTaskComplexInvestigateDisturbance
 * Class / struct (namespace): CTaskComplexInvestigateDisturbance
 * Signature: CTask * CreateFirstSubTask(CTaskComplexInvestigateDisturbance * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentEvent @ 0x3277c0 | CEventHandlerHistory
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: SetTaskDuckSecondary @ 0x3242f0 | CPedIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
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
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CTaskComplexInvestigateDisturbance * | CTaskComplexInvestigateDisturbance
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:7010
   DWARF DIE: fce69b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexInvestigateDisturbance * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexInvestigateDisturbance::CreateFirstSubTask
          (CTaskComplexInvestigateDisturbance *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  CEvent *pCVar3;
  CTaskComplex *this_00;
  UInt16 Phrase;
  CMatrix *pCVar4;
  CVector *pOffsetPos;
  CEntity *pCVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  CVector local_40;
  
                    /* Unresolved local var: CEvent * pCurrentEvent@[???]
                       Unresolved local var: CVector vecToTarget@[???]
                       Unresolved local var: CTask * pSubTask@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this) */
  pCVar3 = CEventHandlerHistory::GetCurrentEvent
                     (&(pPed->m_pPedIntelligence->m_eventHandler).m_history);
  if (pCVar3 == (CEvent *)0x0) goto LAB_0073dd18;
  iVar2 = (*pCVar3->_vptr_CEvent[2])(pCVar3);
  if (iVar2 == 0x3e) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    iVar2 = rand();
    if ((float)iVar2 * 4.656613e-10 + 0.0 < 0.2) {
LAB_0073dcec:
      Phrase = 0xcc;
    }
    else {
      Phrase = 0xca;
    }
  }
  else {
    iVar2 = (*pCVar3->_vptr_CEvent[2])(pCVar3);
    if (iVar2 != 0x3f) goto LAB_0073dd18;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    iVar2 = rand();
    if ((float)iVar2 * 4.656613e-10 + 0.0 < 0.2) goto LAB_0073dcec;
    Phrase = 0xcb;
  }
  CPed::Say(pPed,Phrase,0,1.0,'\0','\0','\0');
LAB_0073dd18:
  pOffsetPos = &this->m_vTargetPos;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  local_40.super_RwV3d.x = (pOffsetPos->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
  local_40.super_RwV3d.y = (this->m_vTargetPos).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
  local_40.super_RwV3d.z = (this->m_vTargetPos).super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
  CVector::Normalise(&local_40);
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar6 = pCVar4->yy;
  uVar7 = pCVar4->zy;
  if (0.707 <= local_40.super_RwV3d.y * (float)uVar6 + pCVar4->xy * local_40.super_RwV3d.x +
               local_40.super_RwV3d.z * (float)uVar7) {
    CPedIntelligence::SetTaskDuckSecondary(pPed->m_pPedIntelligence,5000);
  }
  else {
    IKChainManager_c::LookAt
              (&g_ikChainMan,"TaskInvDisturb",pPed,(CEntity *)0x0,5000,-1,&pOffsetPos->super_RwV3d,
               '\0',0.25,500,3,'\0');
  }
  pCVar5 = this->m_pSourceEntity;
  this_00 = CTask::operator_new(0x38);
  if (pCVar5 == (CEntity *)0x0) {
                    /* Begin: inline void
                       CTaskComplexTurnToFaceEntityOrCoord(CTaskComplexTurnToFaceEntityOrCoord *
                       this, CVector * vTarget, float fHeadingChangeRateFrac, float
                       fHeadingTolerance) */
    CTaskComplex::CTaskComplex(this_00);
    this_00[1].super_CTask._vptr_CTask = (_func_int **)0x0;
    *(undefined1 *)&this_00[1].super_CTask.m_pParent = 0;
    (this_00->super_CTask)._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexTurnToFaceEntityOrCoord_00939630;
    *(RwReal *)((long)&this_00[1].m_pSubTask + 4) = (this->m_vTargetPos).super_RwV3d.z;
    *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) =
         *(undefined8 *)&pOffsetPos->super_RwV3d;
  }
  else {
    pCVar5 = this->m_pSourceEntity;
                    /* Begin: inline void
                       CTaskComplexTurnToFaceEntityOrCoord(CTaskComplexTurnToFaceEntityOrCoord *
                       this, CEntity * pEntity, float fHeadingChangeRateFrac, float
                       fHeadingTolerance) */
    CTaskComplex::CTaskComplex(this_00);
    (this_00->super_CTask)._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexTurnToFaceEntityOrCoord_00939630;
    this_00[1].super_CTask._vptr_CTask = (_func_int **)pCVar5;
    *(undefined1 *)&this_00[1].super_CTask.m_pParent = 1;
    if (pCVar5 != (CEntity *)0x0) {
      CEntity::RegisterReference(pCVar5,(CEntity **)(this_00 + 1));
    }
  }
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x3e4ccccd40400000;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73dc48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73dc48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73dc50` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73dc50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73dc54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3277c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 5 | `0x73dc5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x73dc5c` | **CBRANCH** | `` | `(ram, 0x73dd18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x73dc60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 8 | `0x73dc60` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73dc68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x73dc68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x73dc6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x73dc70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e, 4)` | Integer equality comparison (==) |
| 13 | `0x73dc74` | **CBRANCH** | `` | `(ram, 0x73dcac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x73dc78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 15 | `0x73dc8c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 16 | `0x73dc94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 17 | `0x73dc94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 18 | `0x73dc98` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 19 | `0x73dc9c` | **CBRANCH** | `` | `(ram, 0x73dcec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 20 | `0x73dca4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xca, 2)` | Direct copy/assignment of a value |
| 21 | `0x73dca8` | **BRANCH** | `` | `(ram, 0x73dd00, 1)` | Unconditional jump to target address |
| 22 | `0x73dcac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 23 | `0x73dcac` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73dcb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x73dcb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x73dcb8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x73dcbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 28 | `0x73dcc0` | **CBRANCH** | `` | `(ram, 0x73dd18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x73dcc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 30 | `0x73dcd8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 31 | `0x73dce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 32 | `0x73dce0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 33 | `0x73dce4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 34 | `0x73dce8` | **CBRANCH** | `` | `(ram, 0x73dcf8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x73dcf0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xcc, 2)` | Direct copy/assignment of a value |
| 36 | `0x73dcf4` | **BRANCH** | `` | `(ram, 0x73dd00, 1)` | Unconditional jump to target address |
| 37 | `0x73dcfc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xcb, 2)` | Direct copy/assignment of a value |
| 38 | `0x73dd00` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x73dd14` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 40 | `0x73dd1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000292, 8)` | Load value from memory address |
| 41 | `0x73dd1c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73dd1c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73dd1c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73dd20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x73dd20` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73dd20` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73dd20` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73dd20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000372, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73dd24` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73dd24` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73dd24` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73dd24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000382, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73dd28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73dd2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 55 | `0x73dd2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 56 | `0x73dd2c` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73dd2c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73dd2c` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x73dd2c` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73dd2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73dd2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73dd30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73dd34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x73dd38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x73dd38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003fa, 8), (unique, 0x10000402, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x73dd38` | **COPY** | `(unique, 0x100003fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 67 | `0x73dd38` | **COPY** | `(unique, 0x10000402, 8)` | `(unique, 0x1000040a, 8)` | Direct copy/assignment of a value |
| 68 | `0x73dd38` | **CAST** | `(unique, 0x1000040a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x73dd3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8)` | Load value from memory address |
| 70 | `0x73dd3c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 71 | `0x73dd3c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73dd3c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73dd3c` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73dd3c` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x73dd3c` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73dd3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73dd40` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x73dd40` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73dd40` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73dd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73dd44` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 82 | `0x73dd48` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 83 | `0x73dd4c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 84 | `0x73dd58` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 85 | `0x73dd58` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x73dd58` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x73dd58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x73dd5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x73dd5c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x73dd5c` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x73dd5c` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x73dd5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x73dd68` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x73dd68` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x73dd68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8)` | Load value from memory address |
| 96 | `0x73dd68` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8)` | Load value from memory address |
| 97 | `0x73dd6c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x73dd6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x73dd78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x10000412, 4)` | Floating-point multiplication |
| 100 | `0x73dd78` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10000416, 4)` | Floating-point multiplication |
| 101 | `0x73dd78` | **CAST** | `(unique, 0x10000412, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 102 | `0x73dd78` | **CAST** | `(unique, 0x10000416, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 103 | `0x73dd7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 104 | `0x73dd7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x73dd84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 106 | `0x73dd88` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f34fdf4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 107 | `0x73dd8c` | **CBRANCH** | `` | `(ram, 0x73ddd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 108 | `0x73ddd0` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100000da, 8), (unique, 0x100000c2, 8),...` | Direct function call |
| 109 | `0x73ddd0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x73ddd0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x73ddd0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x73ddd0` | **COPY** | `(unique, 0x100000c2, 8)` | `(const, 0x860b09, 8)` | Direct copy/assignment of a value |
| 113 | `0x73ddd0` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x73ddd0` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x73ddd4` | **BRANCH** | `` | `(ram, 0x73dde4, 1)` | Unconditional jump to target address |
| 116 | `0x73ddd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x73ddd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x73dde0` | **CALL** | `` | `(ram, 0x3242f0, 8), (register, 0x4000, 8), (const, 0x1388, 2)` | Direct function call |
| 119 | `0x73dde0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x73dde0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x73dde0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x73dde4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x73dde4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x73dde4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x73dde4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x73dde4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x73ddec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 128 | `0x73ddec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x73ddec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x73ddec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x73ddf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 132 | `0x73ddf4` | **CBRANCH** | `` | `(ram, 0x73de34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x73ddf8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x73ddf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x73de00` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 136 | `0x73de00` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x73de00` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x73de00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x73de18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000312, 8), (unique, 0x1000045a, 8)` | Store value to memory address |
| 140 | `0x73de18` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0x939630, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x73de18` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x73de18` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x73de18` | **CAST** | `(unique, 0x1000045a, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 144 | `0x73de1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8), (unique, 0x10000462, 8)` | Store value to memory address |
| 145 | `0x73de1c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x73de1c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x73de1c` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x73de1c` | **CAST** | `(unique, 0x10000462, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 149 | `0x73de20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8), (const, 0x1, 1)` | Store value to memory address |
| 150 | `0x73de20` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x73de20` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x73de20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x73de20` | **CAST** | `(unique, 0x1000046a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 154 | `0x73de24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x73de24` | **CBRANCH** | `` | `(ram, 0x73de64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x73de2c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4098, 8), (unique, 0x10000472, 8)` | Direct function call |
| 157 | `0x73de2c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x73de2c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x73de2c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x73de2c` | **CAST** | `(unique, 0x10000472, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 161 | `0x73de30` | **BRANCH** | `` | `(ram, 0x73de64, 1)` | Unconditional jump to target address |
| 162 | `0x73de38` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 163 | `0x73de38` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x73de38` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x73de38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x73de44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x0, 8)` | Store value to memory address |
| 167 | `0x73de44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x73de44` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x73de44` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x73de48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000422, 8), (const, 0x0, 1)` | Store value to memory address |
| 171 | `0x73de48` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x73de48` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x73de48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000212, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x73de48` | **CAST** | `(unique, 0x10000422, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 175 | `0x73de50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8), (unique, 0x1000042a, 8)` | Store value to memory address |
| 176 | `0x73de50` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0x939630, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x73de50` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x73de50` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x73de50` | **CAST** | `(unique, 0x1000042a, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 180 | `0x73de54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x73de54` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x73de54` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x73de54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000342, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x73de58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 185 | `0x73de58` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x73de58` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x73de58` | **INT_ADD** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000432, 8), (const, 0x4, 8)` | Integer addition |
| 188 | `0x73de58` | **CAST** | `(unique, 0x10000432, 8)` | `(unique, 0x10000242, 8)` | Type cast without changing bit representation |
| 189 | `0x73de58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000043a, 8)` | Type cast without changing bit representation |
| 190 | `0x73de5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000442, 8)` | Load value from memory address |
| 191 | `0x73de5c` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x73de5c` | **CAST** | `(unique, 0x10000442, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 193 | `0x73de60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 194 | `0x73de60` | **PTRADD** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x73de60` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x73de60` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000025a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x73de60` | **INT_ADD** | `(unique, 0x10000452, 8)` | `(unique, 0x1000044a, 8), (const, 0x4, 8)` | Integer addition |
| 198 | `0x73de60` | **CAST** | `(unique, 0x1000044a, 8)` | `(unique, 0x1000035a, 8)` | Type cast without changing bit representation |
| 199 | `0x73de60` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000452, 8)` | Type cast without changing bit representation |
| 200 | `0x73de70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8), (const, 0x3e4ccccd4040000...` | Store value to memory address |
| 201 | `0x73de70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x73de70` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x73de70` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x73de74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 205 | `0x73de88` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000047a, 8)` | Return from current function |
| 206 | `0x73de88` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 600 | 1899 | 1299 |
| pCVar1 | (unique, 0x100003fa, 8) | ? | — | 600 | 1981 | 1381 |
| pCVar1 | (unique, 0x10000402, 8) | ? | — | 600 | 1982 | 1382 |
| local_40 | (register, 0x5000, 4) | ? | — | 197 | 1706 | 1509 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 256 | 1708 | 1452 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1708 | 1714 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1707 | 1714 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1709 | 1714 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1709 | 1711 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1711 | 1712 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1712 | 1712 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1710 | 1710 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 122 | 1905 | 1783 |
| uVar7 | (register, 0x5044, 4) | ? | — | 1980 | 1985 | 5 |
| pOffsetPos | (register, 0x40a8, 8) | ? | — | 1884 | 1986 | 102 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 131 | 1895 | 1764 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 221 | 1977 | 1756 |
| uVar6 | (register, 0x5040, 4) | ? | — | 1979 | 1984 | 5 |
| pCVar5 | (register, 0x4098, 8) | ? | — | 331 | 1995 | 1664 |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 321 | 328 | 7 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 38 | 1883 | 1845 |
| iVar2 | (register, 0x4000, 4) | ? | — | 49 | 55 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 447 | 453 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 461 | 476 | 15 |
| iVar2 | (register, 0x4000, 4) | ? | — | 63 | 78 | 15 |
| this | (register, 0x4000, 8) | ? | — | 1884 | 1920 | 36 |
| Phrase | (register, 0x4008, 2) | ? | — | 122 | 1624 | 1502 |
| Phrase | (register, 0x4008, 2) | ? | — | 1621 | 1624 | 3 |
| Phrase | (register, 0x4008, 2) | ? | — | 1622 | 1624 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 1623 | 1624 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 326 | 1928 | 1602 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexInvestigateDisturbance * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x73dd38 | PTRSUB@0x73dd3c, PTRSUB@0x73dd3c, PTRSUB@0x73dd40 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x73dde4 | INDIRECT@0x73ddec |
| Phrase | (register, 0x4008, 2) | 0x73dd00 | CALL@0x73dd14 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 96

## Decompiler AST

Nodes: 434 | Edges: 433

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73dc30 | — |
| block_1 | BlockNode | B1 | 0x73dc60 | — |
| block_2 | BlockNode | B2 | 0x73dcac | — |
| block_3 | BlockNode | B3 | 0x73dcc4 | — |
| block_4 | BlockNode | B4 | 0x73dcf8 | — |
| block_5 | BlockNode | B5 | 0x73dc78 | — |
| block_6 | BlockNode | B6 | 0x73dcec | — |
| block_7 | BlockNode | B7 | 0x73dca0 | — |
| block_8 | BlockNode | B8 | 0x73dd00 | — |
| block_9 | BlockNode | B9 | 0x73dd18 | — |
| block_10 | BlockNode | B10 | 0x73dd38 | — |
| block_11 | BlockNode | B11 | 0x73dd38 | — |
| block_12 | BlockNode | B12 | 0x73ddd8 | — |
| block_13 | BlockNode | B13 | 0x73dd90 | — |
| block_14 | BlockNode | B14 | 0x73dde4 | — |
| block_15 | BlockNode | B15 | 0x73de34 | — |
| block_16 | BlockNode | B16 | 0x73ddf8 | — |
| block_17 | BlockNode | B17 | 0x73de28 | — |
| block_18 | BlockNode | B18 | 0x73de64 | — |
| stmt_0 | StmtNode | load | 0x73dc48 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73dc48 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73dc50 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73dc50 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x73dc54 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x3277c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73dc5c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x73dc5c | 6 |
| expr_13 | ExprNode | None (ram, 0x73dd18, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x73dc60 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73dc60 | 8 |
| expr_17 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x73dc68 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73dc68 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x73dc6c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73dc70 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x73dc74 | 13 |
| expr_27 | ExprNode | None (ram, 0x73dcac, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x73dc78 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73dc8c | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73dc94 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x73dc94 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x73dc98 | 18 |
| expr_37 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x73dc9c | 19 |
| expr_39 | ExprNode | None (ram, 0x73dcec, 1), (register, 0x100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x73dca4 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 2) (const, 0xca, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x73dca8 | 21 |
| expr_43 | ExprNode | None (ram, 0x73dd00, 1) | — | — |
| stmt_44 | StmtNode | load | 0x73dcac | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73dcac | 23 |
| expr_47 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x73dcb4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73dcb4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x73dcb8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73dcbc | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x73dcc0 | 28 |
| expr_57 | ExprNode | None (ram, 0x73dd18, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x73dcc4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73dcd8 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x73dce0 | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x73dce0 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x73dce4 | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x73dce8 | 34 |
| expr_69 | ExprNode | None (ram, 0x73dcf8, 1), (register, 0x100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x73dcf0 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 2) (const, 0xcc, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x73dcf4 | 36 |
| expr_73 | ExprNode | None (ram, 0x73dd00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x73dcfc | 37 |
| expr_75 | ExprNode | (register, 0x4008, 2) (const, 0xcb, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x73dd00 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2), (register... | — | — |
| stmt_78 | StmtNode | call | 0x73dd14 | 39 |
| expr_79 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (const... | — | — |
| stmt_80 | StmtNode | load | 0x73dd1c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000292, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73dd1c | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73dd1c | 42 |
| expr_85 | ExprNode | (unique, 0x10000112, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73dd1c | 43 |
| expr_87 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | load | 0x73dd20 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73dd20 | 45 |
| expr_91 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73dd20 | 46 |
| expr_93 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73dd20 | 47 |
| expr_95 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73dd20 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000372, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73dd24 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73dd24 | 50 |
| expr_101 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73dd24 | 51 |
| expr_103 | ExprNode | (unique, 0x10000382, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73dd24 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000382, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73dd28 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x73dd2c | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_110 | StmtNode | load | 0x73dd2c | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73dd2c | 56 |
| expr_113 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73dd2c | 57 |
| expr_115 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73dd2c | 58 |
| expr_117 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73dd2c | 59 |
| expr_119 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73dd2c | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ba, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73dd2c | 61 |
| expr_123 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002ca, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73dd30 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73dd34 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x73dd38 | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x73dd38 | 65 |
| expr_131 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003fa, 8), (unique, 0x10000402, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73dd38 | 66 |
| expr_133 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73dd38 | 67 |
| expr_135 | ExprNode | (unique, 0x10000402, 8) (unique, 0x1000040a, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73dd38 | 68 |
| expr_137 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | load | 0x73dd3c | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003a2, 8) | — | — |
| stmt_140 | StmtNode | load | 0x73dd3c | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73dd3c | 71 |
| expr_143 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73dd3c | 72 |
| expr_145 | ExprNode | (unique, 0x10000172, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73dd3c | 73 |
| expr_147 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73dd3c | 74 |
| expr_149 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73dd3c | 75 |
| expr_151 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73dd3c | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002e2, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x73dd40 | 77 |
| expr_155 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73dd40 | 78 |
| expr_157 | ExprNode | (unique, 0x10000182, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73dd40 | 79 |
| expr_159 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73dd40 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f2, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73dd44 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x73dd48 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x73dd4c | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_168 | StmtNode | call | 0x73dd58 | 84 |
| expr_169 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73dd58 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0xdb, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x73dd58 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0xdb, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x73dd58 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0xdb, 4) | — | — |
| stmt_176 | StmtNode | load | 0x73dd5c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73dd5c | 89 |
| expr_179 | ExprNode | (unique, 0x10000192, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73dd5c | 90 |
| expr_181 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73dd5c | 91 |
| expr_183 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73dd5c | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ba, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73dd68 | 93 |
| expr_187 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73dd68 | 94 |
| expr_189 | ExprNode | (unique, 0x100003f2, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | load | 0x73dd68 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003ea, 8) | — | — |
| stmt_192 | StmtNode | load | 0x73dd68 | 96 |
| expr_193 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100003f2, 8) | — | — |
| stmt_194 | StmtNode | load | 0x73dd6c | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73dd6c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73dd78 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc4, 4), (unique, 0x10000412, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x73dd78 | 100 |
| expr_201 | ExprNode | (register, 0x5024, 4) (stack, 0xffffffffffffffc8, 4), (unique, 0x10000416, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x73dd78 | 101 |
| expr_203 | ExprNode | (unique, 0x10000412, 4) (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x73dd78 | 102 |
| expr_205 | ExprNode | (unique, 0x10000416, 4) (register, 0x5044, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x73dd7c | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x73dd7c | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x73dd84 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x73dd88 | 106 |
| expr_213 | ExprNode | (register, 0x100, 1) (const, 0x3f34fdf4, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x73dd8c | 107 |
| expr_215 | ExprNode | None (ram, 0x73ddd8, 1), (register, 0x100, 1) | — | — |
| stmt_216 | StmtNode | call | 0x73ddd0 | 108 |
| expr_217 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x100000da, 8), (unique, 0x100000c2, 8), (r... | — | — |
| stmt_218 | StmtNode | assignment | 0x73ddd0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x13e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x73ddd0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x13e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x73ddd0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x13e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x73ddd0 | 112 |
| expr_225 | ExprNode | (unique, 0x100000c2, 8) (const, 0x860b09, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73ddd0 | 113 |
| expr_227 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73ddd0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000041a, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x73ddd4 | 115 |
| expr_231 | ExprNode | None (ram, 0x73dde4, 1) | — | — |
| stmt_232 | StmtNode | load | 0x73ddd8 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x73ddd8 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_236 | StmtNode | call | 0x73dde0 | 118 |
| expr_237 | ExprNode | None (ram, 0x3242f0, 8), (register, 0x4000, 8), (const, 0x1388, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x73dde0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1b0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x73dde0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1b0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x73dde0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1b0, 4) | — | — |
| stmt_244 | StmtNode | load | 0x73dde4 | 122 |
| expr_245 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73dde4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x73dde4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x73dde4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x73dde4 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | call | 0x73ddec | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73ddec | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x146, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x73ddec | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x146, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x73ddec | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x146, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x73ddf4 | 131 |
| expr_263 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x73ddf4 | 132 |
| expr_265 | ExprNode | None (ram, 0x73de34, 1), (unique, 0x31600, 1) | — | — |
| stmt_266 | StmtNode | load | 0x73ddf8 | 133 |
| expr_267 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x73ddf8 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_270 | StmtNode | call | 0x73de00 | 135 |
| expr_271 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x73de00 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x14e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x73de00 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x14e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x73de00 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x14e, 4) | — | — |
| stmt_278 | StmtNode | store | 0x73de18 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000312, 8), (unique, 0x1000045a, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x73de18 | 140 |
| expr_281 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0x939630, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x73de18 | 141 |
| expr_283 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x73de18 | 142 |
| expr_285 | ExprNode | (unique, 0x10000312, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x73de18 | 143 |
| expr_287 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_288 | StmtNode | store | 0x73de1c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031a, 8), (unique, 0x10000462, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x73de1c | 145 |
| expr_291 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x73de1c | 146 |
| expr_293 | ExprNode | (unique, 0x100001da, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x73de1c | 147 |
| expr_295 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x73de1c | 148 |
| expr_297 | ExprNode | (unique, 0x10000462, 8) (register, 0x4098, 8) | — | — |
| stmt_298 | StmtNode | store | 0x73de20 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046a, 8), (const, 0x1, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x73de20 | 150 |
| expr_301 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x73de20 | 151 |
| expr_303 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x73de20 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ea, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x73de20 | 153 |
| expr_307 | ExprNode | (unique, 0x1000046a, 8) (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x73de24 | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x73de24 | 155 |
| expr_311 | ExprNode | None (ram, 0x73de64, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | call | 0x73de2c | 156 |
| expr_313 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4098, 8), (unique, 0x10000472, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x73de2c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x167, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x73de2c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x167, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x73de2c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x167, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x73de2c | 160 |
| expr_321 | ExprNode | (unique, 0x10000472, 8) (register, 0x4008, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x73de30 | 161 |
| expr_323 | ExprNode | None (ram, 0x73de64, 1) | — | — |
| stmt_324 | StmtNode | call | 0x73de38 | 162 |
| expr_325 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x73de38 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x18e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x73de38 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x18e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x73de38 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x18e, 4) | — | — |
| stmt_332 | StmtNode | store | 0x73de44 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x73de44 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x73de44 | 168 |
| expr_337 | ExprNode | (unique, 0x10000202, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x73de44 | 169 |
| expr_339 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | store | 0x73de48 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000422, 8), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x73de48 | 171 |
| expr_343 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x73de48 | 172 |
| expr_345 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x73de48 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000212, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x73de48 | 174 |
| expr_349 | ExprNode | (unique, 0x10000422, 8) (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | store | 0x73de50 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033a, 8), (unique, 0x1000042a, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x73de50 | 176 |
| expr_353 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0x939630, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x73de50 | 177 |
| expr_355 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x73de50 | 178 |
| expr_357 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x73de50 | 179 |
| expr_359 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_360 | StmtNode | load | 0x73de54 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x73de54 | 181 |
| expr_363 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x73de54 | 182 |
| expr_365 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x73de54 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000342, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | store | 0x73de58 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x73de58 | 185 |
| expr_371 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x73de58 | 186 |
| expr_373 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000023a, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x73de58 | 187 |
| expr_375 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000432, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x73de58 | 188 |
| expr_377 | ExprNode | (unique, 0x10000432, 8) (unique, 0x10000242, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x73de58 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043a, 8) | — | — |
| stmt_380 | StmtNode | load | 0x73de5c | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000442, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x73de5c | 191 |
| expr_383 | ExprNode | (unique, 0x10000352, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x73de5c | 192 |
| expr_385 | ExprNode | (unique, 0x10000442, 8) (unique, 0x10000352, 8) | — | — |
| stmt_386 | StmtNode | store | 0x73de60 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x73de60 | 194 |
| expr_389 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x73de60 | 195 |
| expr_391 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x73de60 | 196 |
| expr_393 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x1000025a, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x73de60 | 197 |
| expr_395 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000044a, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x73de60 | 198 |
| expr_397 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x1000035a, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x73de60 | 199 |
| expr_399 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000452, 8) | — | — |
| stmt_400 | StmtNode | store | 0x73de70 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036a, 8), (const, 0x3e4ccccd40400000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x73de70 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x73de70 | 202 |
| expr_405 | ExprNode | (unique, 0x10000272, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x73de70 | 203 |
| expr_407 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x73de74 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | return | 0x73de88 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8), (unique, 0x1000047a, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x73de88 | 206 |
| expr_413 | ExprNode | (unique, 0x1000047a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73dc48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73dc48 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x73dc50 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x100000ea, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 3 | 0x73dc50 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 4 | 0x73dc54 | (register, 0x4000, 8) = (ram, 0x3277c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3277c0, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x73dc5c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73dc5c | if ((unique, 0x31600, 1)) goto (ram, 0x73dd18, 1) |  | (ram, 0x73dd18, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x73dc60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 8 | 0x73dc60 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73dc68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x73dc68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 11 | 0x73dc6c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x73dc70 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e, 4) | inferred |
| 13 | 0x73dc74 | if ((register, 0x108, 1)) goto (ram, 0x73dcac, 1) |  | (ram, 0x73dcac, 1), (register, 0x108, 1) | inferred |
| 14 | 0x73dc78 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 15 | 0x73dc8c | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 16 | 0x73dc94 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 17 | 0x73dc94 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 18 | 0x73dc98 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 19 | 0x73dc9c | if ((register, 0x100, 1)) goto (ram, 0x73dcec, 1) |  | (ram, 0x73dcec, 1), (register, 0x100, 1) | inferred |
| 20 | 0x73dca4 | (register, 0x4008, 2) = copy((const, 0xca, 2)) | (register, 0x4008, 2) | (const, 0xca, 2) | inferred |
| 21 | 0x73dca8 | branch((ram, 0x73dd00, 1)) |  | (ram, 0x73dd00, 1) | inferred |
| 22 | 0x73dcac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 23 | 0x73dcac | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73dcb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x73dcb4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x73dcb8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x73dcbc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f, 4) | inferred |
| 28 | 0x73dcc0 | if ((register, 0x108, 1)) goto (ram, 0x73dd18, 1) |  | (ram, 0x73dd18, 1), (register, 0x108, 1) | inferred |
| 29 | 0x73dcc4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 30 | 0x73dcd8 | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 31 | 0x73dce0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 32 | 0x73dce0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 33 | 0x73dce4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 34 | 0x73dce8 | if ((register, 0x100, 1)) goto (ram, 0x73dcf8, 1) |  | (ram, 0x73dcf8, 1), (register, 0x100, 1) | inferred |
| 35 | 0x73dcf0 | (register, 0x4008, 2) = copy((const, 0xcc, 2)) | (register, 0x4008, 2) | (const, 0xcc, 2) | inferred |
| 36 | 0x73dcf4 | branch((ram, 0x73dd00, 1)) |  | (ram, 0x73dd00, 1) | inferred |
| 37 | 0x73dcfc | (register, 0x4008, 2) = copy((const, 0xcb, 2)) | (register, 0x4008, 2) | (const, 0xcb, 2) | inferred |
| 38 | 0x73dd00 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 39 | 0x73dd14 | (ram, 0x325d10, 8)((register, 0x4008, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (... | inferred |
| 40 | 0x73dd1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000292, 8) | exact |
| 41 | 0x73dd1c | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 42 | 0x73dd1c | (unique, 0x10000112, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x73dd1c | (unique, 0x10000292, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 44 | 0x73dd20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x73dd20 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x73dd20 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73dd20 | (unique, 0x10000372, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 48 | 0x73dd20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000372, 8), (const, 0x18, 8) | inferred |
| 49 | 0x73dd24 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73dd24 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73dd24 | (unique, 0x10000382, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 52 | 0x73dd24 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000382, 8), (const, 0x8, 8) | inferred |
| 53 | 0x73dd28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 54 | 0x73dd2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 55 | 0x73dd2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 56 | 0x73dd2c | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 57 | 0x73dd2c | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x73dd2c | (unique, 0x100002ba, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 59 | 0x73dd2c | (unique, 0x100002ca, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 60 | 0x73dd2c | (unique, 0xef00, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ba, 8), (const, 0x4, 8) | inferred |
| 61 | 0x73dd2c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ca, 8), (const, 0x8, 8) | inferred |
| 62 | 0x73dd30 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 63 | 0x73dd34 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x73dd38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 65 | 0x73dd38 | (unique, 0x3b500, 8) = phi((unique, 0x100003fa, 8), (unique, 0x10000402, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003fa, 8), (unique, 0x10000402, 8) | inferred |
| 66 | 0x73dd38 | (unique, 0x100003fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003fa, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x73dd38 | (unique, 0x10000402, 8) = copy((unique, 0x1000040a, 8)) | (unique, 0x10000402, 8) | (unique, 0x1000040a, 8) | inferred |
| 68 | 0x73dd38 | (unique, 0x1000040a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000040a, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x73dd3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003a2, 8) | exact |
| 70 | 0x73dd3c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 71 | 0x73dd3c | (unique, 0x1000016a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x73dd3c | (unique, 0x10000172, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73dd3c | (unique, 0x100002da, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 74 | 0x73dd3c | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 75 | 0x73dd3c | (unique, 0x100003a2, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 76 | 0x73dd3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e2, 8), (const, 0x4, 8) | inferred |
| 77 | 0x73dd40 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x73dd40 | (unique, 0x10000182, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x73dd40 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 80 | 0x73dd40 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f2, 8), (const, 0x8, 8) | inferred |
| 81 | 0x73dd44 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 82 | 0x73dd48 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 83 | 0x73dd4c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 84 | 0x73dd58 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x73dd58 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0xdb, 4) | inferred |
| 86 | 0x73dd58 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0xdb, 4) | inferred |
| 87 | 0x73dd58 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0xdb, 4) | inferred |
| 88 | 0x73dd5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x73dd5c | (unique, 0x10000192, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 90 | 0x73dd5c | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 91 | 0x73dd5c | (unique, 0x100003ba, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 92 | 0x73dd5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ba, 8), (const, 0x18, 8) | inferred |
| 93 | 0x73dd68 | (unique, 0x100003ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100003ea, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 94 | 0x73dd68 | (unique, 0x100003f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100003f2, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 95 | 0x73dd68 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003ea, 8) | exact |
| 96 | 0x73dd68 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100003f2, 8) | exact |
| 97 | 0x73dd6c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x73dd6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 99 | 0x73dd78 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (unique, 0x10000412, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc4, 4), (unique, 0x10000412, 4) | inferred |
| 100 | 0x73dd78 | (register, 0x5024, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (unique, 0x10000416, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x10000416, 4) | inferred |
| 101 | 0x73dd78 | (unique, 0x10000412, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000412, 4) | (register, 0x5040, 4) | inferred |
| 102 | 0x73dd78 | (unique, 0x10000416, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000416, 4) | (register, 0x5044, 4) | inferred |
| 103 | 0x73dd7c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 104 | 0x73dd7c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x73dd84 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 106 | 0x73dd88 | (register, 0x100, 1) = float_lessequal((const, 0x3f34fdf4, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f34fdf4, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x73dd8c | if ((register, 0x100, 1)) goto (ram, 0x73ddd8, 1) |  | (ram, 0x73ddd8, 1), (register, 0x100, 1) | inferred |
| 108 | 0x73ddd0 | (ram, 0x31ff90, 8)((unique, 0x100000da, 8), (unique, 0x100000c2, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1388, 4), (const, 0xffffffff, 4), (unique, 0x1000041a, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100000da, 8), (unique, 0x100000c2, 8... | inferred |
| 109 | 0x73ddd0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x13e, 4) | inferred |
| 110 | 0x73ddd0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x13e, 4) | inferred |
| 111 | 0x73ddd0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x13e, 4) | inferred |
| 112 | 0x73ddd0 | (unique, 0x100000c2, 8) = copy((const, 0x860b09, 8)) | (unique, 0x100000c2, 8) | (const, 0x860b09, 8) | inferred |
| 113 | 0x73ddd0 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 114 | 0x73ddd0 | (unique, 0x1000041a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x1000041a, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 115 | 0x73ddd4 | branch((ram, 0x73dde4, 1)) |  | (ram, 0x73dde4, 1) | inferred |
| 116 | 0x73ddd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x73ddd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 118 | 0x73dde0 | (ram, 0x3242f0, 8)((register, 0x4000, 8), (const, 0x1388, 2)) |  | (ram, 0x3242f0, 8), (register, 0x4000, 8), (const, 0x1388, 2) | inferred |
| 119 | 0x73dde0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1b0, 4) | inferred |
| 120 | 0x73dde0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1b0, 4) | inferred |
| 121 | 0x73dde0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1b0, 4) | inferred |
| 122 | 0x73dde4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x73dde4 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 124 | 0x73dde4 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 125 | 0x73dde4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 126 | 0x73dde4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 127 | 0x73ddec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 128 | 0x73ddec | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x146, 4) | inferred |
| 129 | 0x73ddec | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x146, 4) | inferred |
| 130 | 0x73ddec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x146, 4) | inferred |
| 131 | 0x73ddf4 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 132 | 0x73ddf4 | if ((unique, 0x31600, 1)) goto (ram, 0x73de34, 1) |  | (ram, 0x73de34, 1), (unique, 0x31600, 1) | inferred |
| 133 | 0x73ddf8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x73ddf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 135 | 0x73de00 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x73de00 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x14e, 4) | inferred |
| 137 | 0x73de00 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x14e, 4) | inferred |
| 138 | 0x73de00 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x14e, 4) | inferred |
| 139 | 0x73de18 | *((unique, 0x10000312, 8)) = (unique, 0x1000045a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000312, 8), (unique, 0x1000045a, 8) | exact |
| 140 | 0x73de18 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0x939630, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0x939630, 8) | inferred |
| 141 | 0x73de18 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x73de18 | (unique, 0x10000312, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 143 | 0x73de18 | (unique, 0x1000045a, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x1000045a, 8) | (unique, 0x100000ca, 8) | inferred |
| 144 | 0x73de1c | *((unique, 0x1000031a, 8)) = (unique, 0x10000462, 8) |  | (const, 0x1b1, 4), (unique, 0x1000031a, 8), (unique, 0x10000462, 8) | exact |
| 145 | 0x73de1c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 146 | 0x73de1c | (unique, 0x100001da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 147 | 0x73de1c | (unique, 0x1000031a, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 148 | 0x73de1c | (unique, 0x10000462, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000462, 8) | (register, 0x4098, 8) | inferred |
| 149 | 0x73de20 | *((unique, 0x1000046a, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000046a, 8), (const, 0x1, 1) | exact |
| 150 | 0x73de20 | (unique, 0x100001e2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 151 | 0x73de20 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 152 | 0x73de20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ea, 8), (const, 0x8, 8) | inferred |
| 153 | 0x73de20 | (unique, 0x1000046a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000046a, 8) | (unique, 0xbc00, 8) | inferred |
| 154 | 0x73de24 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 155 | 0x73de24 | if ((unique, 0x31600, 1)) goto (ram, 0x73de64, 1) |  | (ram, 0x73de64, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x73de2c | (ram, 0x325aa0, 8)((register, 0x4098, 8), (unique, 0x10000472, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4098, 8), (unique, 0x10000472, 8) | inferred |
| 157 | 0x73de2c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x167, 4) | inferred |
| 158 | 0x73de2c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x167, 4) | inferred |
| 159 | 0x73de2c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x167, 4) | inferred |
| 160 | 0x73de2c | (unique, 0x10000472, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000472, 8) | (register, 0x4008, 8) | inferred |
| 161 | 0x73de30 | branch((ram, 0x73de64, 1)) |  | (ram, 0x73de64, 1) | inferred |
| 162 | 0x73de38 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x73de38 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x18e, 4) | inferred |
| 164 | 0x73de38 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x18e, 4) | inferred |
| 165 | 0x73de38 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x18e, 4) | inferred |
| 166 | 0x73de44 | *((unique, 0x1000032a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x0, 8) | exact |
| 167 | 0x73de44 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 168 | 0x73de44 | (unique, 0x10000202, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 169 | 0x73de44 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 170 | 0x73de48 | *((unique, 0x10000422, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000422, 8), (const, 0x0, 1) | exact |
| 171 | 0x73de48 | (unique, 0x1000020a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 172 | 0x73de48 | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 173 | 0x73de48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000212, 8), (const, 0x8, 8) | inferred |
| 174 | 0x73de48 | (unique, 0x10000422, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000422, 8) | (unique, 0xbc00, 8) | inferred |
| 175 | 0x73de50 | *((unique, 0x1000033a, 8)) = (unique, 0x1000042a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000033a, 8), (unique, 0x1000042a, 8) | exact |
| 176 | 0x73de50 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0x939630, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0x939630, 8) | inferred |
| 177 | 0x73de50 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x73de50 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 179 | 0x73de50 | (unique, 0x1000042a, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x1000042a, 8) | (unique, 0x100000d2, 8) | inferred |
| 180 | 0x73de54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x73de54 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 182 | 0x73de54 | (unique, 0x10000342, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 183 | 0x73de54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000342, 8), (const, 0x8, 8) | inferred |
| 184 | 0x73de58 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 185 | 0x73de58 | (unique, 0x1000023a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 186 | 0x73de58 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x10, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0x10, 8) | inferred |
| 187 | 0x73de58 | (unique, 0x1000043a, 8) = (unique, 0x10000432, 8) + (const, 0x4, 8) | (unique, 0x1000043a, 8) | (unique, 0x10000432, 8), (const, 0x4, 8) | exact |
| 188 | 0x73de58 | (unique, 0x10000432, 8) = cast((unique, 0x10000242, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000242, 8) | inferred |
| 189 | 0x73de58 | (unique, 0xc000, 8) = cast((unique, 0x1000043a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043a, 8) | inferred |
| 190 | 0x73de5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000442, 8) | exact |
| 191 | 0x73de5c | (unique, 0x10000352, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 192 | 0x73de5c | (unique, 0x10000442, 8) = cast((unique, 0x10000352, 8)) | (unique, 0x10000442, 8) | (unique, 0x10000352, 8) | inferred |
| 193 | 0x73de60 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 194 | 0x73de60 | (unique, 0x10000252, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 195 | 0x73de60 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 196 | 0x73de60 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x8, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000025a, 8), (const, 0x8, 8) | inferred |
| 197 | 0x73de60 | (unique, 0x10000452, 8) = (unique, 0x1000044a, 8) + (const, 0x4, 8) | (unique, 0x10000452, 8) | (unique, 0x1000044a, 8), (const, 0x4, 8) | exact |
| 198 | 0x73de60 | (unique, 0x1000044a, 8) = cast((unique, 0x1000035a, 8)) | (unique, 0x1000044a, 8) | (unique, 0x1000035a, 8) | inferred |
| 199 | 0x73de60 | (unique, 0xcb00, 8) = cast((unique, 0x10000452, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000452, 8) | inferred |
| 200 | 0x73de70 | *((unique, 0x1000036a, 8)) = (const, 0x3e4ccccd40400000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000036a, 8), (const, 0x3e4ccccd40400... | exact |
| 201 | 0x73de70 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 202 | 0x73de70 | (unique, 0x10000272, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 203 | 0x73de70 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 204 | 0x73de74 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 205 | 0x73de88 | return (unique, 0x1000047a, 8) |  | (const, 0x0, 8), (unique, 0x1000047a, 8) | inferred |
| 206 | 0x73de88 | (unique, 0x1000047a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000047a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x73dc30\n0x73dc5c"]
    BB1["Block 1\n0x73dc60\n0x73dc74"]
    BB2["Block 2\n0x73dcac\n0x73dcc0"]
    BB3["Block 3\n0x73dcc4\n0x73dce8"]
    BB4["Block 4\n0x73dcf8\n0x73dcfc"]
    BB5["Block 5\n0x73dc78\n0x73dc9c"]
    BB6["Block 6\n0x73dcec\n0x73dcf4"]
    BB7["Block 7\n0x73dca0\n0x73dca8"]
    BB8["Block 8\n0x73dd00\n0x73dd14"]
    BB9["Block 9\n0x73dd18\n0x73dd38"]
    BB10["Block 10\n0x73dd38\n0x73dd38"]
    BB11["Block 11\n0x73dd38\n0x73dd8c"]
    BB12["Block 12\n0x73ddd8\n0x73dde0"]
    BB13["Block 13\n0x73dd90\n0x73ddd4"]
    BB14["Block 14\n0x73dde4\n0x73ddf4"]
    BB15["Block 15\n0x73de34\n0x73de60"]
    BB16["Block 16\n0x73ddf8\n0x73de24"]
    BB17["Block 17\n0x73de28\n0x73de30"]
    BB18["Block 18\n0x73de64\n0x73de88"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73dc30 | 0x73dc5c | 0 | 2 |
| 1 | 0x73dc60 | 0x73dc74 | 1 | 2 |
| 2 | 0x73dcac | 0x73dcc0 | 1 | 2 |
| 3 | 0x73dcc4 | 0x73dce8 | 1 | 2 |
| 4 | 0x73dcf8 | 0x73dcfc | 1 | 1 |
| 5 | 0x73dc78 | 0x73dc9c | 1 | 2 |
| 6 | 0x73dcec | 0x73dcf4 | 2 | 1 |
| 7 | 0x73dca0 | 0x73dca8 | 1 | 1 |
| 8 | 0x73dd00 | 0x73dd14 | 3 | 1 |
| 9 | 0x73dd18 | 0x73dd38 | 3 | 2 |
| 10 | 0x73dd38 | 0x73dd38 | 1 | 1 |
| 11 | 0x73dd38 | 0x73dd8c | 2 | 2 |
| 12 | 0x73ddd8 | 0x73dde0 | 1 | 1 |
| 13 | 0x73dd90 | 0x73ddd4 | 1 | 1 |
| 14 | 0x73dde4 | 0x73ddf4 | 2 | 2 |
| 15 | 0x73de34 | 0x73de60 | 1 | 1 |
| 16 | 0x73ddf8 | 0x73de24 | 1 | 2 |
| 17 | 0x73de28 | 0x73de30 | 1 | 1 |
| 18 | 0x73de64 | 0x73de88 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x73dc30\n0x73dc5f"]
    BB1["Block 1\n0x73dc60\n0x73dc77"]
    BB2["Block 2\n0x73dc78\n0x73dc9f"]
    BB3["Block 3\n0x73dca0\n0x73dcab"]
    BB4["Block 4\n0x73dcac\n0x73dcc3"]
    BB5["Block 5\n0x73dcc4\n0x73dceb"]
    BB6["Block 6\n0x73dcec\n0x73dcf7"]
    BB7["Block 7\n0x73dcf8\n0x73dcff"]
    BB8["Block 8\n0x73dd00\n0x73dd17"]
    BB9["Block 9\n0x73dd18\n0x73dd8f"]
    BB10["Block 10\n0x73dd90\n0x73ddd7"]
    BB11["Block 11\n0x73ddd8\n0x73dde3"]
    BB12["Block 12\n0x73dde4\n0x73ddf7"]
    BB13["Block 13\n0x73ddf8\n0x73de27"]
    BB14["Block 14\n0x73de28\n0x73de33"]
    BB15["Block 15\n0x73de34\n0x73de63"]
    BB16["Block 16\n0x73de64\n0x73de8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73dc30 | 0x73dc5f | 12 |
| 1 | 0x73dc60 | 0x73dc77 | 6 |
| 2 | 0x73dc78 | 0x73dc9f | 10 |
| 3 | 0x73dca0 | 0x73dcab | 3 |
| 4 | 0x73dcac | 0x73dcc3 | 6 |
| 5 | 0x73dcc4 | 0x73dceb | 10 |
| 6 | 0x73dcec | 0x73dcf7 | 3 |
| 7 | 0x73dcf8 | 0x73dcff | 2 |
| 8 | 0x73dd00 | 0x73dd17 | 6 |
| 9 | 0x73dd18 | 0x73dd8f | 30 |
| 10 | 0x73dd90 | 0x73ddd7 | 18 |
| 11 | 0x73ddd8 | 0x73dde3 | 3 |
| 12 | 0x73dde4 | 0x73ddf7 | 5 |
| 13 | 0x73ddf8 | 0x73de27 | 12 |
| 14 | 0x73de28 | 0x73de33 | 3 |
| 15 | 0x73de34 | 0x73de63 | 12 |
| 16 | 0x73de64 | 0x73de8b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 1 | 6 |
| 5 | 7 |
| 1 | 8 |
| 0 | 9 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexInvestigateDisturbance * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3277c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x3242f0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000312, 8) |
| global_write | addr: (unique, 0x1000031a, 8) |
| global_write | addr: (unique, 0x1000046a, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000032a, 8) |
| global_write | addr: (unique, 0x10000422, 8) |
| global_write | addr: (unique, 0x1000033a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000036a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000047a |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    GetCurrentEvent_callee["GetCurrentEvent"]
    CreateFirstSubTask -->|"call"| GetCurrentEvent_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    Say_callee["Say"]
    CreateFirstSubTask -->|"call"| Say_callee
    Normalise_callee["Normalise"]
    CreateFirstSubTask -->|"call"| Normalise_callee
    LookAt_callee["LookAt"]
    CreateFirstSubTask -->|"call"| LookAt_callee
    SetTaskDuckSecondary_callee["SetTaskDuckSecondary"]
    CreateFirstSubTask -->|"call"| SetTaskDuckSecondary_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x3277c0` | `0x73dc54` | No | Yes | GetCurrentEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73dc6c` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x73dc78` | No | Yes | rand |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73dcb8` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x73dcc4` | No | Yes | rand |
| `Say` | `CPed` | `0x325d10` | `0x73dd14` | No | Yes | Say |
| `Normalise` | `CVector` | `0x32b8a0` | `0x73dd58` | No | Yes | Normalise |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x73ddd0` | No | Yes | LookAt |
| `SetTaskDuckSecondary` | `CPedIntelligence` | `0x3242f0` | `0x73dde0` | No | Yes | SetTaskDuckSecondary |
| `operator_new` | `CTask` | `0x32c460` | `0x73ddec` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73de00` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x73de2c` | No | Yes | RegisterReference |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73de38` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882e68` | — | — | INDIRECTION | No | Yes |
| `0x8fb828` | — | — | DATA | No | Yes |
| `0x939858` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexInvestigateDisturbance`

```mermaid
classDiagram
    class CTaskComplexInvestigateDisturbance {
        CTaskComplex super_CTaskComplex
        CVector m_vTargetPos
        CEntity * m_pSourceEntity
        CTaskComplexInvestigateDisturbance()
        CTaskComplexInvestigateDisturbance()
        virtual ~CTaskComplexInvestigateDisturbance()
        virtual ~CTaskComplexInvestigateDisturbance()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9397f0`
