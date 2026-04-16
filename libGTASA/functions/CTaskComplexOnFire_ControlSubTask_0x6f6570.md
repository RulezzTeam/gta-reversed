# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexOnFire::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6570` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexOnFire * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexOnFire` |
| **Class** | `CTaskComplexOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x6f6570` .. `0x6f673f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4732
DWARF DIE: ee1244
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexOnFire * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6570
 * Qualified namespace: CTaskComplexOnFire
 * Class / struct (namespace): CTaskComplexOnFire
 * Signature: CTask * ControlSubTask(CTaskComplexOnFire * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Extinguish @ 0x32c010 | CFire
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: PedsOnFire @ 0x32b030 | CLocalisation
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterKill @ 0x320770 | CEventHandler
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: /DWARF/Events.h/CPedDamageResponse
pack()
Structure CPedDamageResponse {
   0   float   4   m_fHealt | /DWARF/Events.h/CPedDamageResponse
pack()
Structure CPedDamageResponse {
   0   float   4   m_fHealthLost   ""
   4   float   4   m_fArmourLost   ""
   8   bool   1   m_bKilled   ""
   9   bool   1   m_bInstantKill   ""
   10   bool   1   m_bDamageCalculated   ""
   11   bool   1   m_bAffectsPed   ""
}
Length: 12 Alignment: 4
 * TYPE: byte | byte
 * TYPE: CTaskComplexOnFire * | CTaskComplexOnFire
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4732
   DWARF DIE: ee1244
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexOnFire * this, CPed * pPed) */

CTask * __thiscall CTaskComplexOnFire::ControlSubTask(CTaskComplexOnFire *this,CPed *pPed)

{
  byte bVar1;
  bool8 bVar2;
  int iVar3;
  uint uVar4;
  CTaskComplex *pCVar5;
  CTask *pCVar6;
  CEntity *pInflictor;
  CTaskComplex *pCVar7;
  CPedDamageResponse local_58;
  CPedDamageResponseCalculator CStack_48;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  pCVar7 = (CTaskComplex *)(this->super_CTaskComplex).m_pSubTask;
  pCVar5 = pCVar7;
  if ((((pPed->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) != 0) &&
     (pPed->m_pFire != (CFire *)0x0)) {
    CFire::Extinguish(pPed->m_pFire);
    pCVar5 = (CTaskComplex *)(this->super_CTaskComplex).m_pSubTask;
  }
  iVar3 = (*(pCVar5->super_CTask)._vptr_CTask[5])();
  pCVar5 = pCVar7;
  if (iVar3 == 0x38f) {
    if (pPed->m_pFire == (CFire *)0x0) {
      pCVar6 = (this->super_CTaskComplex).m_pSubTask;
      uVar4 = (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,1,0);
      pCVar5 = (CTaskComplex *)0x0;
      if ((uVar4 & 1) == 0) {
        pCVar5 = pCVar7;
      }
    }
    else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPedDamageResponse damageResponse@[???] */
      bVar2 = CLocalisation::PedsOnFire();
      if (bVar2 != '\0') {
        CPed::Say(pPed,0x15a,0,0.1,'\0','\0','\0');
      }
                    /* Begin: inline void CPedDamageResponse(CPedDamageResponse * this) */
      local_58.m_bKilled = false;
      local_58.m_bInstantKill = false;
      local_58.m_bDamageCalculated = false;
      local_58.m_bAffectsPed = false;
      local_58.m_fHealthLost = 0.0;
      local_58.m_fArmourLost = 0.0;
                    /* Begin: inline void ComputeFireDamage(CPed * pPed, CPedDamageResponse *
                       damageResponse) */
      if (((byte)(pPed->super_CPhysical).m_nPhysicalFlags.field_0x2 >> 3 & 1) == 0) {
                    /* Begin: lexical_block_0_1_0 - Disjoint
                       Unresolved local var: CEntity * pInflictor@[???]
                       Unresolved local var: float fDamage@[???]
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???] */
        if (pPed->m_pFire == (CFire *)0x0) {
          pInflictor = (CEntity *)0x0;
        }
        else {
          pInflictor = pPed->m_pFire->m_pEntityStartedFire;
        }
                    /* Begin: inline float GetTimeStep(void) */
        CPedDamageResponseCalculator::CPedDamageResponseCalculator
                  (&CStack_48,pInflictor,
                   (pPed->FireDamageMultiplier * 500.0 * CTimer::ms_fTimeStep) / 1000.0,
                   WEAPONTYPE_FLAMETHROWER,PED_SPHERE_CHEST,false);
        CPedDamageResponseCalculator::ComputeDamageResponse(&CStack_48,pPed,&local_58,false);
        CPedDamageResponseCalculator::~CPedDamageResponseCalculator(&CStack_48);
        if ((local_58.m_bKilled != false) &&
           (pCVar6 = (this->super_CTaskComplex).m_pSubTask,
           uVar4 = (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,1,0), (uVar4 & 1) != 0)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexOnFire * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
          pCVar5 = CTask::operator_new(0x38);
                    /* Begin: inline void CTaskComplexDie(CTaskComplexDie * this, eWeaponType
                       eMeansOfDeath, AssocGroupId animGroup, AnimationId animID, float fBlendDelta,
                       float fAnimSpeed, bool bBeingKilledByStealth, bool bFallingToDeath, int
                       iFallToDeathDir, bool bFallToDeathOverRailing) */
          CTaskComplex::CTaskComplex(pCVar5);
          bVar1 = *(byte *)((long)&pCVar5[1].m_pSubTask + 4);
          (pCVar5->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexDie_009347c0;
          *(undefined4 *)&pCVar5[1].m_pSubTask = 0;
          pCVar5[1].super_CTask._vptr_CTask = (_func_int **)0x0;
          pCVar5[1].super_CTask.m_pParent = (CTask *)0x408000000000000f;
          *(byte *)((long)&pCVar5[1].m_pSubTask + 4) = bVar1 & 0xf8;
          *(undefined4 *)&pCVar5[2].super_CTask._vptr_CTask = 0;
          CEventHandler::RegisterKill
                    (pPed,pPed->m_pFire->m_pEntityStartedFire,WEAPONTYPE_MOLOTOV,false);
        }
      }
    }
  }
  return &pCVar5->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f658c` | **LOAD** | `(unique, 0x100002b3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f658c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f658c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000093, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f658c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100002b3, 8)` | Type cast without changing bit representation |
| 4 | `0x6f6590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6f6590` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f6590` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100000a3, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f6590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001eb, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f6598` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000080, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6f6598` | **CBRANCH** | `` | `(ram, 0x6f65b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f6598` | **INT_AND** | `(unique, 0x10000080, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x6f6598` | **COPY** | `(unique, 0x100002a3, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 12 | `0x6f659c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6f659c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f65a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6f65a4` | **CBRANCH** | `` | `(ram, 0x6f65b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6f65ac` | **CALL** | `` | `(ram, 0x32c010, 8), (register, 0x4040, 8)` | Direct function call |
| 17 | `0x6f65ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6f65b0` | **LOAD** | `(unique, 0x100002bb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6f65b0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f65b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f65b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002bb, 8)` | Type cast without changing bit representation |
| 22 | `0x6f65b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000203, 8)` | Load value from memory address |
| 23 | `0x6f65b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100002a3, 8), (unique, 0x100002a3, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6f65b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6f65b4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f65b4` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f65b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6f65b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6f65bc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x6f65bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6f65c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38f, 4)` | Integer equality comparison (==) |
| 32 | `0x6f65c4` | **CBRANCH** | `` | `(ram, 0x6f6728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6f65c4` | **COPY** | `(unique, 0x10000283, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 34 | `0x6f65c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6f65c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f65cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x6f65cc` | **CBRANCH** | `` | `(ram, 0x6f6620, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6f65d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b030, 8)` | Direct function call |
| 39 | `0x6f65d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6f65d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x6f65d8` | **CBRANCH** | `` | `(ram, 0x6f6600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6f65fc` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x15a, 2), (const,...` | Direct function call |
| 43 | `0x6f65fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6f6600` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6f6600` | **PIECE** | `(stack, 0xffffffffffffffb2, 2)` | `(stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb2, 1)` | Concatenate two values into a larger one |
| 46 | `0x6f6600` | **PIECE** | `(stack, 0xffffffffffffffb1, 3)` | `(stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb1, 1)` | Concatenate two values into a larger one |
| 47 | `0x6f6600` | **PIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb1, 3), (stack, 0xffffffffffffffb0, 1)` | Concatenate two values into a larger one |
| 48 | `0x6f6600` | **COPY** | `(stack, 0xffffffffffffffb0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x6f6600` | **COPY** | `(stack, 0xffffffffffffffb1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x6f6600` | **COPY** | `(stack, 0xffffffffffffffb2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x6f6600` | **COPY** | `(stack, 0xffffffffffffffb3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x6f6604` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 53 | `0x6f6604` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x6f6604` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x6f6608` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x6f6608` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f6608` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x100000db, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f6608` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000213, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6f660c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000082, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 60 | `0x6f660c` | **CBRANCH** | `` | `(ram, 0x6f6728, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6f660c` | **INT_RIGHT** | `(unique, 0x10000081, 1)` | `(unique, 0x100002c3, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x6f660c` | **INT_AND** | `(unique, 0x10000082, 1)` | `(unique, 0x10000081, 1), (const, 0x1, 1)` | Bitwise AND |
| 63 | `0x6f660c` | **CAST** | `(unique, 0x100002c3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 64 | `0x6f6610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x6f6610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6f6614` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x6f6614` | **CBRANCH** | `` | `(ram, 0x6f6648, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6f6618` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x6f6618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6f661c` | **BRANCH** | `` | `(ram, 0x6f664c, 1)` | Unconditional jump to target address |
| 71 | `0x6f6620` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x6f6620` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6f6620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6f6630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8)` | Load value from memory address |
| 75 | `0x6f6630` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6f6634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6f6634` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6f6638` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 79 | `0x6f6638` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6f663c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 81 | `0x6f663c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x6f6640` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x6f6640` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6f6640` | **COPY** | `(unique, 0x10000273, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 85 | `0x6f6640` | **COPY** | `(unique, 0x1000027b, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 86 | `0x6f6648` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x6f664c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6f6650` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x6f6650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6f666c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 91 | `0x6f6670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6f6674` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 93 | `0x6f6678` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 94 | `0x6f6688` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 95 | `0x6f6688` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6f6688` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6f6688` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6f668c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6f6690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6f669c` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 101 | `0x6f669c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6f669c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6f669c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6f66a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6f66a4` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 106 | `0x6f66a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6f66a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6f66a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6f66a8` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x6f66ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x6f66ac` | **CBRANCH** | `` | `(ram, 0x6f6728, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6f66b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x6f66b0` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6f66b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6f66c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 116 | `0x6f66c0` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6f66c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x6f66c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6f66c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 120 | `0x6f66c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6f66c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6f66c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6f66cc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 124 | `0x6f66cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x6f66cc` | **CBRANCH** | `` | `(ram, 0x6f6728, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6f66d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 127 | `0x6f66d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6f66d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6f66d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6f66dc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x6f66dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6f66dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6f66dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6f66e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 135 | `0x6f66e8` | **PTRADD** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6f66e8` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6f66e8` | **INT_ADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x4, 8)` | Integer addition |
| 138 | `0x6f66e8` | **CAST** | `(unique, 0x100002c4, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 139 | `0x6f66e8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 140 | `0x6f66f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000243, 8), (unique, 0x100002d4, 8)` | Store value to memory address |
| 141 | `0x6f66f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6f66f8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0x9347c0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6f66f8` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6f66f8` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6f66f8` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 146 | `0x6f66fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 147 | `0x6f6700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 148 | `0x6f6700` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6f6700` | **PTRADD** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x6f6700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000173, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6f6700` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 152 | `0x6f6704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8), (const, 0x0, 8)` | Store value to memory address |
| 153 | `0x6f6704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x408000000000000f, 8)` | Store value to memory address |
| 154 | `0x6f6704` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6f6704` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6f6704` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x6f6704` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6f6704` | **PTRADD** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6f6704` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6f6704` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6f6704` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000019b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6f6708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 163 | `0x6f6708` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6f6708` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x6f6708` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6f6708` | **INT_ADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0x4, 8)` | Integer addition |
| 167 | `0x6f6708` | **CAST** | `(unique, 0x100002e4, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 168 | `0x6f6708` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ec, 8)` | Type cast without changing bit representation |
| 169 | `0x6f670c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x0, 4)` | Store value to memory address |
| 170 | `0x6f670c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6f670c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x6f670c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6f670c` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6f670c` | **CAST** | `(unique, 0x100002f4, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 175 | `0x6f6710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x6f6710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6f6720` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x6f6720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6f6724` | **CALL** | `` | `(ram, 0x320770, 8), (register, 0x4008, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 180 | `0x6f6724` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6f6724` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6f6724` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6f672c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000273, 8), (unique, 0x1000027b, 8), (unique, 0x10000283...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6f672c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6f673c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002fc, 8)` | Return from current function |
| 186 | `0x6f673c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 187 | `0x6f673c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 92 | 1282 | 1190 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 1313 | 1320 | 7 |
| pInflictor | (register, 0x4008, 8) | ? | — | 172 | 612 | 440 |
| pInflictor | (register, 0x4008, 8) | ? | — | 112 | 612 | 500 |
| pInflictor | (register, 0x4008, 8) | ? | — | 301 | 612 | 311 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 303 | 1257 | 954 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 207 | 1265 | 1058 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1102 | 1309 | 207 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1102 | 1103 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1103 | 1104 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1104 | 1105 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1105 | 1106 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1106 | 1107 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1107 | 1108 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1108 | 1108 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 235 | 1088 | 853 |
| this | (register, 0x4000, 8) | ? | — | 1242 | 1263 | 21 |
| pCVar5 | (unique, 0x10000273, 8) | ? | — | 595 | 1312 | 717 |
| pCVar5 | (unique, 0x1000027b, 8) | ? | — | 595 | 1313 | 718 |
| pCVar5 | (unique, 0x10000283, 8) | ? | — | 595 | 1314 | 719 |
| pCVar5 | (unique, 0x100002a3, 8) | ? | — | 597 | 1318 | 721 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 597 | 1249 | 652 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 597 | 1321 | 724 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 595 | 1330 | 735 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 227 | 1280 | 1053 |
| uVar4 | (register, 0x4000, 4) | ? | — | 313 | 314 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 217 | 219 | 2 |
| iVar3 | (register, 0x4000, 4) | ? | — | 51 | 57 | 6 |
| bVar2 | (register, 0x4000, 1) | ? | — | 69 | 72 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexOnFire * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pInflictor | (register, 0x4008, 8) | 0x6f664c | CALL@0x6f6688 |
| pCVar5 | (register, 0x4000, 8) | 0x6f65b4 | PTRSUB@0x6f65b4 |
| pCVar5 | (register, 0x4000, 8) | 0x6f672c | PTRSUB@0x6f673c |

### SSA Def-Use Graph

Nodes: 29 | Edges: 85

## Decompiler AST

Nodes: 394 | Edges: 393

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6570 | — |
| block_1 | BlockNode | B1 | 0x6f659c | — |
| block_2 | BlockNode | B2 | 0x6f65a8 | — |
| block_3 | BlockNode | B3 | 0x6f65b4 | — |
| block_4 | BlockNode | B4 | 0x6f65c8 | — |
| block_5 | BlockNode | B5 | 0x6f6620 | — |
| block_6 | BlockNode | B6 | 0x6f6640 | — |
| block_7 | BlockNode | B7 | 0x6f65d0 | — |
| block_8 | BlockNode | B8 | 0x6f65dc | — |
| block_9 | BlockNode | B9 | 0x6f6600 | — |
| block_10 | BlockNode | B10 | 0x6f6610 | — |
| block_11 | BlockNode | B11 | 0x6f6648 | — |
| block_12 | BlockNode | B12 | 0x6f6618 | — |
| block_13 | BlockNode | B13 | 0x6f664c | — |
| block_14 | BlockNode | B14 | 0x6f66b0 | — |
| block_15 | BlockNode | B15 | 0x6f66d0 | — |
| block_16 | BlockNode | B16 | 0x6f672c | — |
| stmt_0 | StmtNode | load | 0x6f658c | 0 |
| expr_1 | ExprNode | (unique, 0x100002b3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f658c | 1 |
| expr_3 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f658c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000093, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f658c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x100002b3, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6f6590 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f6590 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f6590 | 6 |
| expr_13 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100000a3, 8), (const, 0x64, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f6590 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001eb, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f6598 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000080, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6f6598 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f65b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f6598 | 10 |
| expr_21 | ExprNode | (unique, 0x10000080, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f6598 | 11 |
| expr_23 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6f659c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f659c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x900, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f65a4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6f65a4 | 15 |
| expr_31 | ExprNode | None (ram, 0x6f65b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6f65ac | 16 |
| expr_33 | ExprNode | None (ram, 0x32c010, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f65ac | 17 |
| expr_35 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2a, 4) | — | — |
| stmt_36 | StmtNode | load | 0x6f65b0 | 18 |
| expr_37 | ExprNode | (unique, 0x100002bb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f65b0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f65b0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bb, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f65b0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x100002bb, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6f65b4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000203, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f65b4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x100002a3, 8), (unique, 0x100002a3, 8), (regi... | — | — |
| stmt_48 | StmtNode | assignment | 0x6f65b4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f65b4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f65b4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6f65b8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f65b8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6f65bc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f65bc | 30 |
| expr_61 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x33, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f65c0 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38f, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6f65c4 | 32 |
| expr_65 | ExprNode | None (ram, 0x6f6728, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f65c4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000283, 8) (register, 0x4098, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6f65c8 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f65c8 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x900, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f65cc | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6f65cc | 37 |
| expr_75 | ExprNode | None (ram, 0x6f6620, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x6f65d0 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x32b030, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f65d0 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x45, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f65d8 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x6f65d8 | 41 |
| expr_83 | ExprNode | None (ram, 0x6f6600, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x6f65fc | 42 |
| expr_85 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x15a, 2), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x6f65fc | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f6600 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f6600 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb2, 2) (stack, 0xffffffffffffffb3, 1), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x6f6600 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb1, 3) (stack, 0xffffffffffffffb2, 2), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x6f6600 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb1, 3), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x6f6600 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb0, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f6600 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb1, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f6600 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb2, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f6600 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb3, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f6604 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x6f6604 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f6604 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | load | 0x6f6608 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f6608 | 56 |
| expr_113 | ExprNode | (unique, 0x100000db, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f6608 | 57 |
| expr_115 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100000db, 8), (const, 0x64, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f6608 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000213, 8), (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f660c | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000082, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x6f660c | 60 |
| expr_121 | ExprNode | None (ram, 0x6f6728, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f660c | 61 |
| expr_123 | ExprNode | (unique, 0x10000081, 1) (unique, 0x100002c3, 1), (const, 0x3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f660c | 62 |
| expr_125 | ExprNode | (unique, 0x10000082, 1) (unique, 0x10000081, 1), (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f660c | 63 |
| expr_127 | ExprNode | (unique, 0x100002c3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | load | 0x6f6610 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f6610 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x900, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f6614 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6f6614 | 67 |
| expr_135 | ExprNode | None (ram, 0x6f6648, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x6f6618 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f6618 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6f661c | 70 |
| expr_141 | ExprNode | None (ram, 0x6f664c, 1) | — | — |
| stmt_142 | StmtNode | load | 0x6f6620 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f6620 | 72 |
| expr_145 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f6620 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6f6630 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010b, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f6630 | 75 |
| expr_151 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6f6634 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f6634 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6f6638 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_158 | StmtNode | assignment | 0x6f6638 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x139, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f663c | 80 |
| expr_161 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f663c | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f6640 | 82 |
| expr_165 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x6f6640 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f6640 | 84 |
| expr_169 | ExprNode | (unique, 0x10000273, 8) (unique, 0x3b500, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f6640 | 85 |
| expr_171 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4098, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f6648 | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f664c | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6f6650 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f6650 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x908, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f666c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f6670 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f6674 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f6678 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_188 | StmtNode | call | 0x6f6688 | 94 |
| expr_189 | ExprNode | None (ram, 0x330c00, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_190 | StmtNode | assignment | 0x6f6688 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xac, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f6688 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xac, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f6688 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xac, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f668c | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f6690 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x6f669c | 100 |
| expr_201 | ExprNode | None (ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_202 | StmtNode | assignment | 0x6f669c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xbf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f669c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xbf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f669c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f66a0 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x6f66a4 | 105 |
| expr_211 | ExprNode | None (ram, 0x3299b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f66a4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f66a4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f66a4 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f66a8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 4), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f66ac | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffb0, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x6f66ac | 111 |
| expr_223 | ExprNode | None (ram, 0x6f6728, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | load | 0x6f66b0 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f66b0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f66b0 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6f66c0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f66c0 | 116 |
| expr_233 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | load | 0x6f66c4 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f66c4 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | call | 0x6f66c8 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_240 | StmtNode | assignment | 0x6f66c8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f66c8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xd9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f66c8 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6f66cc | 123 |
| expr_247 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f66cc | 124 |
| expr_249 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x6f66cc | 125 |
| expr_251 | ExprNode | None (ram, 0x6f6728, 1), (unique, 0x30c00, 1) | — | — |
| stmt_252 | StmtNode | call | 0x6f66d4 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f66d4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6f66d4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f66d4 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe3, 4) | — | — |
| stmt_260 | StmtNode | call | 0x6f66dc | 130 |
| expr_261 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f66dc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe6, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f66dc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f66dc | 133 |
| expr_267 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe6, 4) | — | — |
| stmt_268 | StmtNode | load | 0x6f66e8 | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f66e8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6f66e8 | 136 |
| expr_273 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6f66e8 | 137 |
| expr_275 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f66e8 | 138 |
| expr_277 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f66e8 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_280 | StmtNode | store | 0x6f66f8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000243, 8), (unique, 0x100002d4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6f66f8 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6f66f8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0x9347c0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6f66f8 | 143 |
| expr_287 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6f66f8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6f66f8 | 145 |
| expr_291 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6f66fc | 146 |
| expr_293 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_294 | StmtNode | store | 0x6f6700 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dc, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6f6700 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfd, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6f6700 | 149 |
| expr_299 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6f6700 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000173, 8), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6f6700 | 151 |
| expr_303 | ExprNode | (unique, 0x100002dc, 8) (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | store | 0x6f6704 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | store | 0x6f6704 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x408000000000000f, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6f6704 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x102, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6f6704 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x104, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6f6704 | 156 |
| expr_313 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6f6704 | 157 |
| expr_315 | ExprNode | (unique, 0x1000018b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6f6704 | 158 |
| expr_317 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6f6704 | 159 |
| expr_319 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6f6704 | 160 |
| expr_321 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6f6704 | 161 |
| expr_323 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000019b, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | store | 0x6f6708 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6f6708 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x107, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6f6708 | 164 |
| expr_329 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6f6708 | 165 |
| expr_331 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6f6708 | 166 |
| expr_333 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6f6708 | 167 |
| expr_335 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6f6708 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ec, 8) | — | — |
| stmt_338 | StmtNode | store | 0x6f670c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6f670c | 170 |
| expr_341 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6f670c | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6f670c | 172 |
| expr_345 | ExprNode | (unique, 0x100001cb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6f670c | 173 |
| expr_347 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6f670c | 174 |
| expr_349 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_350 | StmtNode | load | 0x6f6710 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6f6710 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x900, 8) | — | — |
| stmt_354 | StmtNode | load | 0x6f6720 | 177 |
| expr_355 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6f6720 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_358 | StmtNode | call | 0x6f6724 | 179 |
| expr_359 | ExprNode | None (ram, 0x320770, 8), (register, 0x4008, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_360 | StmtNode | assignment | 0x6f6724 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x114, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6f6724 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x114, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6f6724 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x114, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6f672c | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (unique, 0x10000273, 8), (unique, 0x1000027b, 8), (uniq... | — | — |
| stmt_368 | StmtNode | assignment | 0x6f672c | 184 |
| expr_369 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_370 | StmtNode | return | 0x6f673c | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8), (unique, 0x100002fc, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6f673c | 186 |
| expr_373 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6f673c | 187 |
| expr_375 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f658c | (unique, 0x100002b3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002b3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f658c | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f658c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000093, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f658c | (register, 0x4098, 8) = cast((unique, 0x100002b3, 8)) | (register, 0x4098, 8) | (unique, 0x100002b3, 8) | inferred |
| 4 | 0x6f6590 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6f6590 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f6590 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x64, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100000a3, 8), (const, 0x64, 8) | inferred |
| 7 | 0x6f6590 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001eb, 8), (const, 0x1, 8) | inferred |
| 8 | 0x6f6598 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000080, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000080, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6f6598 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f65b4, 1) |  | (ram, 0x6f65b4, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x6f6598 | (unique, 0x10000080, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000080, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x6f6598 | (unique, 0x100002a3, 8) = copy((register, 0x4098, 8)) | (unique, 0x100002a3, 8) | (register, 0x4098, 8) | inferred |
| 12 | 0x6f659c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6f659c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x900, 8) | inferred |
| 14 | 0x6f65a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f65a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f65b4, 1) |  | (ram, 0x6f65b4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6f65ac | (ram, 0x32c010, 8)((register, 0x4040, 8)) |  | (ram, 0x32c010, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x6f65ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a, 4) | inferred |
| 18 | 0x6f65b0 | (unique, 0x100002bb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002bb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6f65b0 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f65b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bb, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6f65b0 | (register, 0x4000, 8) = cast((unique, 0x100002bb, 8)) | (register, 0x4000, 8) | (unique, 0x100002bb, 8) | inferred |
| 22 | 0x6f65b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000203, 8) | exact |
| 23 | 0x6f65b4 | (register, 0x4000, 8) = phi((unique, 0x100002a3, 8), (unique, 0x100002a3, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100002a3, 8), (unique, 0x100002a3, 8), (register, 0x4000... | inferred |
| 24 | 0x6f65b4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 25 | 0x6f65b4 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f65b4 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6f65b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6f65b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6f65bc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 30 | 0x6f65bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33, 4) | inferred |
| 31 | 0x6f65c0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38f, 4) | inferred |
| 32 | 0x6f65c4 | if ((register, 0x108, 1)) goto (ram, 0x6f6728, 1) |  | (ram, 0x6f6728, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6f65c4 | (unique, 0x10000283, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000283, 8) | (register, 0x4098, 8) | inferred |
| 34 | 0x6f65c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6f65c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x900, 8) | inferred |
| 36 | 0x6f65cc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6f65cc | if ((unique, 0x31600, 1)) goto (ram, 0x6f6620, 1) |  | (ram, 0x6f6620, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x6f65d0 | (register, 0x4000, 1) = (ram, 0x32b030, 8)() | (register, 0x4000, 1) | (ram, 0x32b030, 8) | inferred |
| 39 | 0x6f65d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x45, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x45, 4) | inferred |
| 40 | 0x6f65d8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 41 | 0x6f65d8 | if ((unique, 0x31500, 1)) goto (ram, 0x6f6600, 1) |  | (ram, 0x6f6600, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x6f65fc | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x15a, 2), (const, 0x0, 4), (const, 0x3dcccccd, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x15a, 2), (cons... | inferred |
| 43 | 0x6f65fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5c, 4) | inferred |
| 44 | 0x6f6600 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 45 | 0x6f6600 | (stack, 0xffffffffffffffb2, 2) = piece((stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb2, 1)) | (stack, 0xffffffffffffffb2, 2) | (stack, 0xffffffffffffffb3, 1), (stack, 0xffffffffffffffb2, 1) | inferred |
| 46 | 0x6f6600 | (stack, 0xffffffffffffffb1, 3) = piece((stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb1, 1)) | (stack, 0xffffffffffffffb1, 3) | (stack, 0xffffffffffffffb2, 2), (stack, 0xffffffffffffffb1, 1) | inferred |
| 47 | 0x6f6600 | (stack, 0xffffffffffffffb0, 4) = piece((stack, 0xffffffffffffffb1, 3), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb1, 3), (stack, 0xffffffffffffffb0, 1) | inferred |
| 48 | 0x6f6600 | (stack, 0xffffffffffffffb0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb0, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x6f6600 | (stack, 0xffffffffffffffb1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb1, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x6f6600 | (stack, 0xffffffffffffffb2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb2, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x6f6600 | (stack, 0xffffffffffffffb3, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb3, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x6f6604 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 53 | 0x6f6604 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x6f6604 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x6f6608 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x6f6608 | (unique, 0x100000db, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6f6608 | (unique, 0x10000213, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x64, 8)) | (unique, 0x10000213, 8) | (unique, 0x100000db, 8), (const, 0x64, 8) | inferred |
| 58 | 0x6f6608 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000213, 8), (const, 0x2, 8) | inferred |
| 59 | 0x6f660c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000082, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000082, 1), (const, 0x0, 1) | inferred |
| 60 | 0x6f660c | if ((unique, 0x30c00, 1)) goto (ram, 0x6f6728, 1) |  | (ram, 0x6f6728, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x6f660c | (unique, 0x10000081, 1) = int_right((unique, 0x100002c3, 1), (const, 0x3, 4)) | (unique, 0x10000081, 1) | (unique, 0x100002c3, 1), (const, 0x3, 4) | inferred |
| 62 | 0x6f660c | (unique, 0x10000082, 1) = int_and((unique, 0x10000081, 1), (const, 0x1, 1)) | (unique, 0x10000082, 1) | (unique, 0x10000081, 1), (const, 0x1, 1) | inferred |
| 63 | 0x6f660c | (unique, 0x100002c3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002c3, 1) | (unique, 0x4a100, 1) | inferred |
| 64 | 0x6f6610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x6f6610 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x900, 8) | inferred |
| 66 | 0x6f6614 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6f6614 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6648, 1) |  | (ram, 0x6f6648, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x6f6618 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x6f6618 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 70 | 0x6f661c | branch((ram, 0x6f664c, 1)) |  | (ram, 0x6f664c, 1) | inferred |
| 71 | 0x6f6620 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x6f6620 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6f6620 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x10, 8) | inferred |
| 74 | 0x6f6630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010b, 8) | exact |
| 75 | 0x6f6630 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6f6634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6f6634 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6f6638 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 79 | 0x6f6638 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x139, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x139, 4) | inferred |
| 80 | 0x6f663c | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 81 | 0x6f663c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 82 | 0x6f6640 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x6f6640 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x6f6640 | (unique, 0x10000273, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000273, 8) | (unique, 0x3b500, 8) | inferred |
| 85 | 0x6f6640 | (unique, 0x1000027b, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000027b, 8) | (register, 0x4098, 8) | inferred |
| 86 | 0x6f6648 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x6f664c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 88 | 0x6f6650 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x6f6650 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x908, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x908, 8) | inferred |
| 90 | 0x6f666c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 91 | 0x6f6670 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 92 | 0x6f6674 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 93 | 0x6f6678 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 94 | 0x6f6688 | (ram, 0x330c00, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x5000, 4), (const, 0x25, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330c00, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 95 | 0x6f6688 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xac, 4) | inferred |
| 96 | 0x6f6688 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xac, 4) | inferred |
| 97 | 0x6f6688 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xac, 4) | inferred |
| 98 | 0x6f668c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 99 | 0x6f6690 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 100 | 0x6f669c | (ram, 0x31b5f0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 101 | 0x6f669c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xbf, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xbf, 4) | inferred |
| 102 | 0x6f669c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xbf, 4) | inferred |
| 103 | 0x6f669c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbf, 4) | inferred |
| 104 | 0x6f66a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 105 | 0x6f66a4 | (ram, 0x3299b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3299b0, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x6f66a4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc8, 4) | inferred |
| 107 | 0x6f66a4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4) | inferred |
| 108 | 0x6f66a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc8, 4) | inferred |
| 109 | 0x6f66a8 | (stack, 0xffffffffffffffb0, 1) = subpiece((stack, 0xffffffffffffffb0, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 4), (const, 0x0, 8) | inferred |
| 110 | 0x6f66ac | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffb0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffb0, 1), (const, 0x0, 1) | inferred |
| 111 | 0x6f66ac | if ((unique, 0x31500, 1)) goto (ram, 0x6f6728, 1) |  | (ram, 0x6f6728, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x6f66b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x6f66b0 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6f66b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8), (const, 0x10, 8) | inferred |
| 115 | 0x6f66c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 116 | 0x6f66c0 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6f66c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x6f66c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 119 | 0x6f66c8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 120 | 0x6f66c8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd9, 4) | inferred |
| 121 | 0x6f66c8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xd9, 4) | inferred |
| 122 | 0x6f66c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd9, 4) | inferred |
| 123 | 0x6f66cc | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 124 | 0x6f66cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 125 | 0x6f66cc | if ((unique, 0x30c00, 1)) goto (ram, 0x6f6728, 1) |  | (ram, 0x6f6728, 1), (unique, 0x30c00, 1) | inferred |
| 126 | 0x6f66d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 127 | 0x6f66d4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe3, 4) | inferred |
| 128 | 0x6f66d4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe3, 4) | inferred |
| 129 | 0x6f66d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe3, 4) | inferred |
| 130 | 0x6f66dc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x6f66dc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe6, 4) | inferred |
| 132 | 0x6f66dc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe6, 4) | inferred |
| 133 | 0x6f66dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe6, 4) | inferred |
| 134 | 0x6f66e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 135 | 0x6f66e8 | (unique, 0x10000153, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 136 | 0x6f66e8 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x10, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x10, 8) | inferred |
| 137 | 0x6f66e8 | (unique, 0x100002cc, 8) = (unique, 0x100002c4, 8) + (const, 0x4, 8) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x4, 8) | exact |
| 138 | 0x6f66e8 | (unique, 0x100002c4, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0x100002c4, 8) | (unique, 0x1000015b, 8) | inferred |
| 139 | 0x6f66e8 | (unique, 0xbc00, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cc, 8) | inferred |
| 140 | 0x6f66f8 | *((unique, 0x10000243, 8)) = (unique, 0x100002d4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000243, 8), (unique, 0x100002d4, 8) | exact |
| 141 | 0x6f66f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf8, 4) | inferred |
| 142 | 0x6f66f8 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0x9347c0, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0x9347c0, 8) | inferred |
| 143 | 0x6f66f8 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6f66f8 | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6f66f8 | (unique, 0x100002d4, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x100002d4, 8) | (unique, 0x1000008b, 8) | inferred |
| 146 | 0x6f66fc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 147 | 0x6f6700 | *((unique, 0x100002dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002dc, 8), (const, 0x0, 4) | exact |
| 148 | 0x6f6700 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfd, 4) | inferred |
| 149 | 0x6f6700 | (unique, 0x10000173, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 150 | 0x6f6700 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000173, 8), (const, 0x10, 8) | inferred |
| 151 | 0x6f6700 | (unique, 0x100002dc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002dc, 8) | (unique, 0xc000, 8) | inferred |
| 152 | 0x6f6704 | *((unique, 0x1000024b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024b, 8), (const, 0x0, 8) | exact |
| 153 | 0x6f6704 | *((unique, 0x74100, 8)) = (const, 0x408000000000000f, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x408000000000000f... | exact |
| 154 | 0x6f6704 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x102, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x102, 4) | inferred |
| 155 | 0x6f6704 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x104, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x104, 4) | inferred |
| 156 | 0x6f6704 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 157 | 0x6f6704 | (unique, 0x1000018b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6f6704 | (unique, 0x10000193, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 159 | 0x6f6704 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6f6704 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6f6704 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000019b, 8), (const, 0x8, 8) | inferred |
| 162 | 0x6f6708 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 163 | 0x6f6708 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x107, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x107, 4) | inferred |
| 164 | 0x6f6708 | (unique, 0x100001ab, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 165 | 0x6f6708 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x10, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x10, 8) | inferred |
| 166 | 0x6f6708 | (unique, 0x100002ec, 8) = (unique, 0x100002e4, 8) + (const, 0x4, 8) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (const, 0x4, 8) | exact |
| 167 | 0x6f6708 | (unique, 0x100002e4, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100001b3, 8) | inferred |
| 168 | 0x6f6708 | (unique, 0xbc00, 8) = cast((unique, 0x100002ec, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ec, 8) | inferred |
| 169 | 0x6f670c | *((unique, 0x100002f4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x0, 4) | exact |
| 170 | 0x6f670c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10a, 4) | inferred |
| 171 | 0x6f670c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 172 | 0x6f670c | (unique, 0x100001cb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6f670c | (unique, 0x1000025b, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6f670c | (unique, 0x100002f4, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0x100002f4, 8) | (unique, 0x1000025b, 8) | inferred |
| 175 | 0x6f6710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x6f6710 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x900, 8) | inferred |
| 177 | 0x6f6720 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x6f6720 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 179 | 0x6f6724 | (ram, 0x320770, 8)((register, 0x4008, 8), (register, 0x4008, 8), (const, 0x12, 4), (const, 0x0, 1)) |  | (ram, 0x320770, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 180 | 0x6f6724 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x114, 4) | inferred |
| 181 | 0x6f6724 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x114, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x114, 4) | inferred |
| 182 | 0x6f6724 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x114, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x114, 4) | inferred |
| 183 | 0x6f672c | (register, 0x4000, 8) = phi((unique, 0x10000273, 8), (unique, 0x1000027b, 8), (unique, 0x10000283, 8), (unique, 0x10000283, 8), (unique, 0x10000283, 8), (unique, 0x10000283, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000273, 8), (unique, 0x1000027b, 8), (unique, 0x100002... | inferred |
| 184 | 0x6f672c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 185 | 0x6f673c | return (unique, 0x100002fc, 8) |  | (const, 0x0, 8), (unique, 0x100002fc, 8) | inferred |
| 186 | 0x6f673c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 187 | 0x6f673c | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6570\n0x6f6598"]
    BB1["Block 1\n0x6f659c\n0x6f65a4"]
    BB2["Block 2\n0x6f65a8\n0x6f65b0"]
    BB3["Block 3\n0x6f65b4\n0x6f65c4"]
    BB4["Block 4\n0x6f65c8\n0x6f65cc"]
    BB5["Block 5\n0x6f6620\n0x6f6640"]
    BB6["Block 6\n0x6f6640\n0x6f6640"]
    BB7["Block 7\n0x6f65d0\n0x6f65d8"]
    BB8["Block 8\n0x6f65dc\n0x6f65fc"]
    BB9["Block 9\n0x6f6600\n0x6f660c"]
    BB10["Block 10\n0x6f6610\n0x6f6614"]
    BB11["Block 11\n0x6f6648\n0x6f6648"]
    BB12["Block 12\n0x6f6618\n0x6f661c"]
    BB13["Block 13\n0x6f664c\n0x6f66ac"]
    BB14["Block 14\n0x6f66b0\n0x6f66cc"]
    BB15["Block 15\n0x6f66d0\n0x6f6724"]
    BB16["Block 16\n0x6f672c\n0x6f673c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6570 | 0x6f6598 | 0 | 2 |
| 1 | 0x6f659c | 0x6f65a4 | 1 | 2 |
| 2 | 0x6f65a8 | 0x6f65b0 | 1 | 1 |
| 3 | 0x6f65b4 | 0x6f65c4 | 3 | 2 |
| 4 | 0x6f65c8 | 0x6f65cc | 1 | 2 |
| 5 | 0x6f6620 | 0x6f6640 | 1 | 2 |
| 6 | 0x6f6640 | 0x6f6640 | 1 | 1 |
| 7 | 0x6f65d0 | 0x6f65d8 | 1 | 2 |
| 8 | 0x6f65dc | 0x6f65fc | 1 | 1 |
| 9 | 0x6f6600 | 0x6f660c | 2 | 2 |
| 10 | 0x6f6610 | 0x6f6614 | 1 | 2 |
| 11 | 0x6f6648 | 0x6f6648 | 1 | 1 |
| 12 | 0x6f6618 | 0x6f661c | 1 | 1 |
| 13 | 0x6f664c | 0x6f66ac | 2 | 2 |
| 14 | 0x6f66b0 | 0x6f66cc | 1 | 2 |
| 15 | 0x6f66d0 | 0x6f6724 | 1 | 1 |
| 16 | 0x6f672c | 0x6f673c | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6570\n0x6f659b"]
    BB1["Block 1\n0x6f659c\n0x6f65a7"]
    BB2["Block 2\n0x6f65a8\n0x6f65b3"]
    BB3["Block 3\n0x6f65b4\n0x6f65c7"]
    BB4["Block 4\n0x6f65c8\n0x6f65cf"]
    BB5["Block 5\n0x6f65d0\n0x6f65db"]
    BB6["Block 6\n0x6f65dc\n0x6f65ff"]
    BB7["Block 7\n0x6f6600\n0x6f660f"]
    BB8["Block 8\n0x6f6610\n0x6f6617"]
    BB9["Block 9\n0x6f6618\n0x6f661f"]
    BB10["Block 10\n0x6f6620\n0x6f6647"]
    BB11["Block 11\n0x6f6648\n0x6f664b"]
    BB12["Block 12\n0x6f664c\n0x6f66af"]
    BB13["Block 13\n0x6f66b0\n0x6f66cf"]
    BB14["Block 14\n0x6f66d0\n0x6f6727"]
    BB15["Block 15\n0x6f6728\n0x6f672b"]
    BB16["Block 16\n0x6f672c\n0x6f673f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6570 | 0x6f659b | 11 |
| 1 | 0x6f659c | 0x6f65a7 | 3 |
| 2 | 0x6f65a8 | 0x6f65b3 | 3 |
| 3 | 0x6f65b4 | 0x6f65c7 | 5 |
| 4 | 0x6f65c8 | 0x6f65cf | 2 |
| 5 | 0x6f65d0 | 0x6f65db | 3 |
| 6 | 0x6f65dc | 0x6f65ff | 9 |
| 7 | 0x6f6600 | 0x6f660f | 4 |
| 8 | 0x6f6610 | 0x6f6617 | 2 |
| 9 | 0x6f6618 | 0x6f661f | 2 |
| 10 | 0x6f6620 | 0x6f6647 | 10 |
| 11 | 0x6f6648 | 0x6f664b | 1 |
| 12 | 0x6f664c | 0x6f66af | 25 |
| 13 | 0x6f66b0 | 0x6f66cf | 8 |
| 14 | 0x6f66d0 | 0x6f6727 | 22 |
| 15 | 0x6f6728 | 0x6f672b | 1 |
| 16 | 0x6f672c | 0x6f673f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 3 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexOnFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c010, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b030, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x31b5f0, 8) |
| call_arg | callee: (ram, 0x3299b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000243, 8) |
| global_write | addr: (unique, 0x100002dc, 8) |
| global_write | addr: (unique, 0x1000024b, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002f4, 8) |
| call_arg | callee: (ram, 0x320770, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002fc |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    Extinguish_callee["Extinguish"]
    ControlSubTask -->|"call"| Extinguish_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    PedsOnFire_callee["PedsOnFire"]
    ControlSubTask -->|"call"| PedsOnFire_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    ControlSubTask -->|"call"| CPedDamageResponseCalculator_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    ControlSubTask -->|"call"| ComputeDamageResponse_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    ControlSubTask -->|"call"| _CPedDamageResponseCalculator_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    ControlSubTask -->|"call"| CTaskComplex_callee
    RegisterKill_callee["RegisterKill"]
    ControlSubTask -->|"call"| RegisterKill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Extinguish` | `CFire` | `0x32c010` | `0x6f65ac` | No | Yes | Extinguish |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f65bc` | Yes | No |  |
| `PedsOnFire` | `CLocalisation` | `0x32b030` | `0x6f65d0` | No | Yes | PedsOnFire |
| `Say` | `CPed` | `0x325d10` | `0x6f65fc` | No | Yes | Say |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6638` | Yes | No |  |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x6f6688` | No | Yes | CPedDamageResponseCalculator |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x6f669c` | No | Yes | ComputeDamageResponse |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x6f66a4` | No | Yes | ~CPedDamageResponseCalculator |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f66c8` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f66d4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f66dc` | No | Yes | CTaskComplex |
| `RegisterKill` | `CEventHandler` | `0x320770` | `0x6f6724` | No | Yes | RegisterKill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fc88` | — | — | INDIRECTION | No | Yes |
| `0x8eecf0` | — | — | DATA | No | Yes |
| `0x935448` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexOnFire`

```mermaid
classDiagram
    class CTaskComplexOnFire {
        CTaskComplex super_CTaskComplex
        CTaskComplexOnFire()
        CTaskComplexOnFire()
        virtual ~CTaskComplexOnFire()
        virtual ~CTaskComplexOnFire()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9353d8`
