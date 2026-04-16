# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexUseMobilePhone::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f88f0` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexUseMobilePhone * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseMobilePhone` |
| **Class** | `CTaskComplexUseMobilePhone` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x6f88f0` .. `0x6f8ac3` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6084
DWARF DIE: ee4109
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexUseMobilePhone * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f88f0
 * Qualified namespace: CTaskComplexUseMobilePhone
 * Class / struct (namespace): CTaskComplexUseMobilePhone
 * Signature: CTask * ControlSubTask(CTaskComplexUseMobilePhone * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: AddWeaponModel @ 0x323ec0 | CPed
 * CALLEE: RemoveWeaponModel @ 0x32caa0 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x321140 | CTaskSimpleRunAnim
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: PlayerControlZelda @ 0x3284f0 | CTaskSimplePlayerOnFoot
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexUseMobilePhone * | CTaskComplexUseMobilePhone
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskBasic.cpp:6084
   DWARF DIE: ee4109
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexUseMobilePhone * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexUseMobilePhone::ControlSubTask(CTaskComplexUseMobilePhone *this,CPed *pPed)

{
  uint32 uVar1;
  uint32 uVar2;
  int iVar3;
  CTaskSimpleRunAnim *pCVar4;
  CAnimBlendAssociation *pCVar5;
  CAnimBlendAssociation *pCVar6;
  CTaskSimplePlayerOnFoot *this_00;
  CPlayerPedData *pCVar7;
  CTaskSimpleRunAnim *this_01;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  this_01 = (CTaskSimpleRunAnim *)(this->super_CTaskComplex).m_pSubTask;
  pCVar4 = this_01;
  if (pPed->m_pPlayerData != (CPlayerPedData *)0x0) {
    pPed->m_pPlayerData->m_bDontAllowWeaponChange = true;
    pCVar4 = (CTaskSimpleRunAnim *)(this->super_CTaskComplex).m_pSubTask;
  }
  iVar3 = (*(pCVar4->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask[5])();
  if (iVar3 != 0xca) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pStartAnim@[???]
                       Unresolved local var: CAnimBlendAssociation * pEndAnim@[???] */
    pCVar5 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x91);
    pCVar6 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x92);
    uVar2 = CTimer::m_snTimeInMilliseconds;
    if (pCVar5 == (CAnimBlendAssociation *)0x0) {
      if (pCVar6 == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
        if ((this->m_timer).m_bIsActive != '\0') {
          if ((this->m_timer).m_bIsStopped == '\0') {
            uVar1 = (this->m_timer).m_iStartTime;
          }
          else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
            (this->m_timer).m_bIsStopped = '\0';
            (this->m_timer).m_iStartTime = uVar2;
            uVar1 = uVar2;
          }
          if ((this->m_timer).m_iDuration + uVar1 <= uVar2) {
            this_01 = CTask::operator_new(0x30);
            CTaskSimpleRunAnim::CTaskSimpleRunAnim
                      (this_01,ANIM_STD_PED,ANIM_STD_PHONE_OUT,4.0,0x643,"PhoneOut",false);
          }
        }
      }
      else {
                    /* Begin: inline float GetCurrentTime(CAnimBlendAssociation * this) */
        if ((1.566 <= pCVar6->m_fCurrentTime) &&
           (pCVar6->m_fCurrentTime - pCVar6->m_fTimeStep < 1.566)) {
                    /* Begin: inline void RemovePhoneModel(CTaskComplexUseMobilePhone * this, CPed *
                       pPed) */
          CPed::RemoveWeaponModel(pPed,0x14a);
          CPed::SetCurrentWeapon(pPed,pPed->m_eStoredWeapon);
          pPed->m_eStoredWeapon = WEAPONTYPE_UNIDENTIFIED;
          if (pPed->m_pPlayerData == (CPlayerPedData *)0x0) {
            return (CTask *)this_01;
          }
          pPed->m_pPlayerData->m_bDontAllowWeaponChange = false;
          pCVar7 = pPed->m_pPlayerData;
          goto joined_r0x006f8a6c;
        }
      }
    }
    else if (0.85 <= pCVar5->m_fCurrentTime) {
      CPed::AddWeaponModel(pPed,0x14a);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
      pCVar7 = pPed->m_pPlayerData;
      goto joined_r0x006f8a6c;
    }
  }
  pCVar7 = pPed->m_pPlayerData;
joined_r0x006f8a6c:
  if (pCVar7 != (CPlayerPedData *)0x0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CTaskSimplePlayerOnFoot * pTaskPlayerOnFoot@[???] */
    pCVar7->m_bPlayerSprintDisabled = true;
    if (pPed->m_pPlayerData->m_fSprintEnergy < 0.0) {
      pPed->m_pPlayerData->m_fSprintEnergy = 0.0;
    }
    this_00 = (CTaskSimplePlayerOnFoot *)
              CPedIntelligence::FindTaskByType(pPed->m_pPedIntelligence,0);
    if (this_00 != (CTaskSimplePlayerOnFoot *)0x0) {
      CTaskSimplePlayerOnFoot::PlayerControlZelda(this_00,(CPlayerPed *)pPed,true);
    }
    pPed->m_pPlayerData->m_bPlayerSprintDisabled = false;
  }
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8908` | **LOAD** | `(unique, 0x10000292, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f8908` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f8908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f8908` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000292, 8)` | Type cast without changing bit representation |
| 4 | `0x6f890c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6f890c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f8914` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6f8914` | **CBRANCH** | `` | `(ram, 0x6f8924, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f8914` | **COPY** | `(unique, 0x10000286, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 9 | `0x6f891c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 10 | `0x6f891c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6f891c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f8920` | **LOAD** | `(unique, 0x1000029a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6f8920` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f8920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f8920` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 16 | `0x6f8924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 17 | `0x6f8924` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000286, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6f8924` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6f8924` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f8924` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f8924` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f8924` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f8928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6f8928` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6f892c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x6f892c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6f8930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| 28 | `0x6f8934` | **CBRANCH** | `` | `(ram, 0x6f8a68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6f8938` | **LOAD** | `(unique, 0x100002a2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6f8938` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f8938` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f8938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f8938` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002a2, 8)` | Type cast without changing bit representation |
| 34 | `0x6f8940` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x91, 4)` | Direct function call |
| 35 | `0x6f8940` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6f8944` | **LOAD** | `(unique, 0x100002aa, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6f8944` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f8944` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f8944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f8944` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100002aa, 8)` | Type cast without changing bit representation |
| 41 | `0x6f8954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x92, 4)` | Direct function call |
| 42 | `0x6f8954` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6f8954` | **COPY** | `(unique, 0x10000282, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 44 | `0x6f8958` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x6f8958` | **CBRANCH** | `` | `(ram, 0x6f8988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6f8960` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x6f8960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f8968` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f59999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 49 | `0x6f896c` | **CBRANCH** | `` | `(ram, 0x6f8a68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6f8978` | **CALL** | `` | `(ram, 0x323ec0, 8), (register, 0x4008, 8), (const, 0x14a, 4)` | Direct function call |
| 51 | `0x6f8978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6f897c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6f897c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6f8988` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x6f8988` | **CBRANCH** | `` | `(ram, 0x6f89f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6f898c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x6f898c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f899c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3fc872b0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 59 | `0x6f89a0` | **CBRANCH** | `` | `(ram, 0x6f8a68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6f89a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x6f89a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f89a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 63 | `0x6f89b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3fc872b0, 4)` | Floating-point less-than |
| 64 | `0x6f89b4` | **CBRANCH** | `` | `(ram, 0x6f8a68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6f89c0` | **CALL** | `` | `(ram, 0x32caa0, 8), (register, 0x4008, 8), (const, 0x14a, 4)` | Direct function call |
| 66 | `0x6f89c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6f89c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x6f89c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6f89cc` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Direct function call |
| 70 | `0x6f89cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6f89d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x6f89d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6f89d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4)` | Store value to memory address |
| 74 | `0x6f89d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6f89d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6f89dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x6f89dc` | **CBRANCH** | `` | `(ram, 0x6f8ab0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6f89e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x6f89e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6f89e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6f89e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6f89e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f89f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x6f89f0` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6f89f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6f89f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x6f89f4` | **CBRANCH** | `` | `(ram, 0x6f8a68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6f89f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x6f89f8` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6f89f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014d, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6f89fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 92 | `0x6f89fc` | **CBRANCH** | `` | `(ram, 0x6f8a1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6f8a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x6f8a0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6f8a0c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6f8a0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015d, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6f8a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000175, 8), (unique, 0x10000282, 4)` | Store value to memory address |
| 98 | `0x6f8a14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6f8a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6f8a14` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6f8a18` | **BRANCH** | `` | `(ram, 0x6f8a2c, 1)` | Unconditional jump to target address |
| 102 | `0x6f8a18` | **COPY** | `(unique, 0x1000028e, 4)` | `(unique, 0x10000282, 4)` | Direct copy/assignment of a value |
| 103 | `0x6f8a20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000185, 8)` | Load value from memory address |
| 104 | `0x6f8a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6f8a20` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6f8a2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x6f8a2c` | **MULTIEQUAL** | `(unique, 0x10000067, 4)` | `(unique, 0x1000028e, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6f8a2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6f8a2c` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6f8a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6f8a30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000067, 4)` | Integer addition |
| 112 | `0x6f8a38` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000282, 4)` | Unsigned integer less-than-or-equal (<=) |
| 113 | `0x6f8a38` | **CBRANCH** | `` | `(ram, 0x6f8a68, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6f8a40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 115 | `0x6f8a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6f8a64` | **CALL** | `` | `(ram, 0x321140, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 117 | `0x6f8a64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6f8a64` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x85f183, 8)` | Direct copy/assignment of a value |
| 119 | `0x6f8a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x6f8a68` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6f8a68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6f8a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6f8a6c` | **INT_NOTEQUAL** | `(unique, 0x10000252, 1)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x6f8a6c` | **CBRANCH** | `` | `(ram, 0x6f8ab0, 1), (unique, 0x10000252, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6f8a6c` | **MULTIEQUAL** | `(unique, 0x1000024a, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6f8a6c` | **MULTIEQUAL** | `(unique, 0x10000253, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6f8a6c` | **MULTIEQUAL** | `(unique, 0x1000025b, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6f8a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 129 | `0x6f8a74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000025b, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6f8a74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024a, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6f8a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x6f8a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6f8a7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x6f8a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6f8a80` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 136 | `0x6f8a84` | **CBRANCH** | `` | `(ram, 0x6f8a8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6f8a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x6f8a88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6f8a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6f8a8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x6f8a8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6f8a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6f8a94` | **CALL** | `(unique, 0x100002ba, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 144 | `0x6f8a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6f8a94` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002ba, 8)` | Type cast without changing bit representation |
| 146 | `0x6f8a98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x6f8a98` | **CBRANCH** | `` | `(ram, 0x6f8aa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6f8aa4` | **CALL** | `` | `(ram, 0x3284f0, 8), (register, 0x4000, 8), (unique, 0x100002c2, 8), (...` | Direct function call |
| 149 | `0x6f8aa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6f8aa4` | **CAST** | `(unique, 0x100002c2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 151 | `0x6f8aa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x6f8aa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6f8aa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6f8aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 155 | `0x6f8aac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6f8aac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6f8ab0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000253, 8)` | Direct copy/assignment of a value |
| 158 | `0x6f8ab0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000025b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6f8ab0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 160 | `0x6f8ac0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002ca, 8)` | Return from current function |
| 161 | `0x6f8ac0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 162 | `0x6f8ac0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 163 | `0x6f8ac0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002b2, 8)` | Return from current function |
| 164 | `0x6f8ac0` | **CAST** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 165 | `0x6f8ac0` | **CAST** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (unique, 0x10000253, 8) | ? | — | 108 | 1236 | 1128 |
| this_01 | (register, 0x4000, 8) | ? | — | 319 | 769 | 450 |
| this_01 | (register, 0x4098, 8) | ? | — | 769 | 1236 | 467 |
| this_01 | (register, 0x4098, 8) | ? | — | 769 | 1253 | 484 |
| this_00 | (register, 0x4000, 8) | ? | — | 166 | 1258 | 1092 |
| pCVar7 | (unique, 0x1000024a, 8) | ? | — | 180 | 1234 | 1054 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 179 | 1234 | 1055 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 265 | 1234 | 969 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 104 | 1234 | 1130 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 62 | 1190 | 1128 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 69 | 1193 | 1124 |
| iVar3 | (register, 0x4000, 4) | ? | — | 46 | 52 | 6 |
| pCVar4 | (unique, 0x10000286, 8) | ? | — | 625 | 1251 | 626 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 625 | 1185 | 560 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 625 | 1254 | 629 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 344 | 1026 | 682 |
| uVar1 | (unique, 0x10000067, 4) | ? | — | 299 | 1026 | 727 |
| uVar1 | (unique, 0x1000028e, 4) | ? | — | 1026 | 1252 | 226 |
| uVar2 | (unique, 0x10000282, 4) | ? | — | 291 | 1252 | 961 |
| pPed | (register, 0x4008, 8) | ? | — | 102 | 1259 | 1157 |
| this | (register, 0x4000, 8) | ? | — | 1179 | 1209 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexUseMobilePhone * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (unique, 0x10000253, 8) | 0x6f8a6c | COPY@0x6f8ab0 |
| this_01 | (register, 0x4098, 8) | 0x6f8a68 | MULTIEQUAL@0x6f8a6c |
| pCVar7 | (unique, 0x1000024a, 8) | 0x6f8a6c | INT_NOTEQUAL@0x6f8a6c, PTRSUB@0x6f8a74 |
| pCVar4 | (register, 0x4000, 8) | 0x6f8924 | PTRSUB@0x6f8924 |
| uVar1 | (unique, 0x10000067, 4) | 0x6f8a2c | INT_ADD@0x6f8a30 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 79

## Decompiler AST

Nodes: 359 | Edges: 358

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f88f0 | — |
| block_1 | BlockNode | B1 | 0x6f8918 | — |
| block_2 | BlockNode | B2 | 0x6f8924 | — |
| block_3 | BlockNode | B3 | 0x6f8938 | — |
| block_4 | BlockNode | B4 | 0x6f8988 | — |
| block_5 | BlockNode | B5 | 0x6f89f0 | — |
| block_6 | BlockNode | B6 | 0x6f89f8 | — |
| block_7 | BlockNode | B7 | 0x6f8a1c | — |
| block_8 | BlockNode | B8 | 0x6f8a00 | — |
| block_9 | BlockNode | B9 | 0x6f8a2c | — |
| block_10 | BlockNode | B10 | 0x6f8a3c | — |
| block_11 | BlockNode | B11 | 0x6f898c | — |
| block_12 | BlockNode | B12 | 0x6f89a4 | — |
| block_13 | BlockNode | B13 | 0x6f89b8 | — |
| block_14 | BlockNode | B14 | 0x6f8ab0 | — |
| block_15 | BlockNode | B15 | 0x6f89e0 | — |
| block_16 | BlockNode | B16 | 0x6f895c | — |
| block_17 | BlockNode | B17 | 0x6f8a68 | — |
| block_18 | BlockNode | B18 | 0x6f8970 | — |
| block_19 | BlockNode | B19 | 0x6f8a6c | — |
| block_20 | BlockNode | B20 | 0x6f8a70 | — |
| block_21 | BlockNode | B21 | 0x6f8a88 | — |
| block_22 | BlockNode | B22 | 0x6f8a8c | — |
| block_23 | BlockNode | B23 | 0x6f8a9c | — |
| block_24 | BlockNode | B24 | 0x6f8aa8 | — |
| block_25 | BlockNode | B25 | 0x6f8ab0 | — |
| stmt_0 | StmtNode | load | 0x6f8908 | 0 |
| expr_1 | ExprNode | (unique, 0x10000292, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f8908 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f8908 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009d, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f8908 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x10000292, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6f890c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f890c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f8914 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6f8914 | 7 |
| expr_15 | ExprNode | None (ram, 0x6f8924, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f8914 | 8 |
| expr_17 | ExprNode | (unique, 0x10000286, 8) (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6f891c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f891c | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f891c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa1, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6f8920 | 12 |
| expr_25 | ExprNode | (unique, 0x1000029a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f8920 | 13 |
| expr_27 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f8920 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f8920 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6f8924 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f8924 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000286, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f8924 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f8924 | 19 |
| expr_39 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f8924 | 20 |
| expr_41 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f8924 | 21 |
| expr_43 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f8924 | 22 |
| expr_45 | ExprNode | (unique, 0x10000278, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6f8928 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f8928 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6f892c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f892c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f8930 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6f8934 | 28 |
| expr_57 | ExprNode | None (ram, 0x6f8a68, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6f8938 | 29 |
| expr_59 | ExprNode | (unique, 0x100002a2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f8938 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f8938 | 31 |
| expr_63 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f8938 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020a, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f8938 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x100002a2, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6f8940 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x91... | — | — |
| stmt_70 | StmtNode | assignment | 0x6f8940 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_72 | StmtNode | load | 0x6f8944 | 36 |
| expr_73 | ExprNode | (unique, 0x100002aa, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f8944 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f8944 | 38 |
| expr_77 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f8944 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021a, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f8944 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x100002aa, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6f8954 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x92... | — | — |
| stmt_84 | StmtNode | assignment | 0x6f8954 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f8954 | 43 |
| expr_87 | ExprNode | (unique, 0x10000282, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f8958 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6f8958 | 45 |
| expr_91 | ExprNode | None (ram, 0x6f8988, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6f8960 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f8960 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f8968 | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (const, 0x3f59999a, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6f896c | 49 |
| expr_99 | ExprNode | None (ram, 0x6f8a68, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | call | 0x6f8978 | 50 |
| expr_101 | ExprNode | None (ram, 0x323ec0, 8), (register, 0x4008, 8), (const, 0x14a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f8978 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_104 | StmtNode | load | 0x6f897c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f897c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f8988 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6f8988 | 55 |
| expr_111 | ExprNode | None (ram, 0x6f89f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6f898c | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f898c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f899c | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (const, 0x3fc872b0, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x6f89a0 | 59 |
| expr_119 | ExprNode | None (ram, 0x6f8a68, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6f89a4 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f89a4 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f89a8 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f89b0 | 63 |
| expr_127 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3fc872b0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x6f89b4 | 64 |
| expr_129 | ExprNode | None (ram, 0x6f8a68, 1), (register, 0x100, 1) | — | — |
| stmt_130 | StmtNode | call | 0x6f89c0 | 65 |
| expr_131 | ExprNode | None (ram, 0x32caa0, 8), (register, 0x4008, 8), (const, 0x14a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f89c0 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf6, 4) | — | — |
| stmt_134 | StmtNode | load | 0x6f89c4 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f89c4 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8d0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6f89cc | 69 |
| expr_139 | ExprNode | None (ram, 0x320d90, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f89cc | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfc, 4) | — | — |
| stmt_142 | StmtNode | load | 0x6f89d0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f89d0 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_146 | StmtNode | store | 0x6f89d8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f89d8 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x101, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f89d8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8d0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f89dc | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x6f89dc | 77 |
| expr_155 | ExprNode | None (ram, 0x6f8ab0, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | store | 0x6f89e0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f89e0 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x107, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f89e0 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa1, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6f89e4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f89e4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6f89f0 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f89f0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f89f0 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f89f4 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x6f89f4 | 87 |
| expr_175 | ExprNode | None (ram, 0x6f8a68, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6f89f8 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f89f8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f89f8 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014d, 8), (const, 0x9, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f89fc | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x6f89fc | 92 |
| expr_185 | ExprNode | None (ram, 0x6f8a1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | store | 0x6f8a0c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f8a0c | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x120, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f8a0c | 95 |
| expr_191 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f8a0c | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015d, 8), (const, 0x9, 8) | — | — |
| stmt_194 | StmtNode | store | 0x6f8a14 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000175, 8), (unique, 0x10000282, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f8a14 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x123, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f8a14 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f8a14 | 100 |
| expr_201 | ExprNode | (unique, 0x10000175, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x6f8a18 | 101 |
| expr_203 | ExprNode | None (ram, 0x6f8a2c, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f8a18 | 102 |
| expr_205 | ExprNode | (unique, 0x1000028e, 4) (unique, 0x10000282, 4) | — | — |
| stmt_206 | StmtNode | load | 0x6f8a20 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000185, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f8a20 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f8a20 | 105 |
| expr_211 | ExprNode | (unique, 0x10000185, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6f8a2c | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f8a2c | 107 |
| expr_215 | ExprNode | (unique, 0x10000067, 4) (unique, 0x1000028e, 4), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f8a2c | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f8a2c | 109 |
| expr_219 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f8a2c | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018d, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f8a30 | 111 |
| expr_223 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000067, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f8a38 | 112 |
| expr_225 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x10000282, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x6f8a38 | 113 |
| expr_227 | ExprNode | None (ram, 0x6f8a68, 1), (unique, 0x1d00, 1) | — | — |
| stmt_228 | StmtNode | call | 0x6f8a40 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6f8a40 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13f, 4) | — | — |
| stmt_232 | StmtNode | call | 0x6f8a64 | 116 |
| expr_233 | ExprNode | None (ram, 0x321140, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x92... | — | — |
| stmt_234 | StmtNode | assignment | 0x6f8a64 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x155, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f8a64 | 118 |
| expr_237 | ExprNode | (unique, 0x10000095, 8) (const, 0x85f183, 8) | — | — |
| stmt_238 | StmtNode | load | 0x6f8a68 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f8a68 | 120 |
| expr_241 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_242 | StmtNode | assignment | 0x6f8a68 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_244 | StmtNode | assignment | 0x6f8a68 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6f8a6c | 123 |
| expr_247 | ExprNode | (unique, 0x10000252, 1) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x6f8a6c | 124 |
| expr_249 | ExprNode | None (ram, 0x6f8ab0, 1), (unique, 0x10000252, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f8a6c | 125 |
| expr_251 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4040, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_252 | StmtNode | assignment | 0x6f8a6c | 126 |
| expr_253 | ExprNode | (unique, 0x10000253, 8) (register, 0x4098, 8), (register, 0x4098, 8), (regist... | — | — |
| stmt_254 | StmtNode | assignment | 0x6f8a6c | 127 |
| expr_255 | ExprNode | (unique, 0x1000025b, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc55... | — | — |
| stmt_256 | StmtNode | store | 0x6f8a74 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f8a74 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x1000025b, 4), (const, 0x85, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f8a74 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024a, 8), (const, 0xa0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6f8a78 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f8a78 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6f8a7c | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6f8a7c | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f8a80 | 135 |
| expr_271 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x6f8a84 | 136 |
| expr_273 | ExprNode | None (ram, 0x6f8a8c, 1), (register, 0x100, 1) | — | — |
| stmt_274 | StmtNode | store | 0x6f8a88 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f8a88 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f8a88 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6f8a8c | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6f8a8c | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6f8a8c | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_286 | StmtNode | call | 0x6f8a94 | 143 |
| expr_287 | ExprNode | (unique, 0x100002ba, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x... | — | — |
| stmt_288 | StmtNode | assignment | 0x6f8a94 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6f8a94 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (unique, 0x100002ba, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6f8a98 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x6f8a98 | 147 |
| expr_295 | ExprNode | None (ram, 0x6f8aa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | call | 0x6f8aa4 | 148 |
| expr_297 | ExprNode | None (ram, 0x3284f0, 8), (register, 0x4000, 8), (unique, 0x100002c2, 8), (con... | — | — |
| stmt_298 | StmtNode | assignment | 0x6f8aa4 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xab, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6f8aa4 | 150 |
| expr_301 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4008, 8) | — | — |
| stmt_302 | StmtNode | load | 0x6f8aa8 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6f8aa8 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6f8aa8 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_308 | StmtNode | store | 0x6f8aac | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6f8aac | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6f8aac | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6f8ab0 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (unique, 0x10000253, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6f8ab0 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (unique, 0x1000025b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6f8ab0 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_320 | StmtNode | return | 0x6f8ac0 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8), (unique, 0x100002ca, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6f8ac0 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6f8ac0 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_326 | StmtNode | return | 0x6f8ac0 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8), (unique, 0x100002b2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6f8ac0 | 164 |
| expr_329 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6f8ac0 | 165 |
| expr_331 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f8908 | (unique, 0x10000292, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000292, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f8908 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f8908 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009d, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f8908 | (register, 0x4098, 8) = cast((unique, 0x10000292, 8)) | (register, 0x4098, 8) | (unique, 0x10000292, 8) | inferred |
| 4 | 0x6f890c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6f890c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 6 | 0x6f8914 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f8914 | if ((unique, 0x31600, 1)) goto (ram, 0x6f8924, 1) |  | (ram, 0x6f8924, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6f8914 | (unique, 0x10000286, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000286, 8) | (register, 0x4098, 8) | inferred |
| 9 | 0x6f891c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 10 | 0x6f891c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 11 | 0x6f891c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa1, 8) | inferred |
| 12 | 0x6f8920 | (unique, 0x1000029a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000029a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6f8920 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6f8920 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x10, 8) | inferred |
| 15 | 0x6f8920 | (register, 0x4000, 8) = cast((unique, 0x1000029a, 8)) | (register, 0x4000, 8) | (unique, 0x1000029a, 8) | inferred |
| 16 | 0x6f8924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 17 | 0x6f8924 | (register, 0x4000, 8) = phi((unique, 0x10000286, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000286, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x6f8924 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 19 | 0x6f8924 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f8924 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f8924 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f8924 | (unique, 0x10000278, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f8928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6f8928 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6f892c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 26 | 0x6f892c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 27 | 0x6f8930 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 28 | 0x6f8934 | if ((register, 0x108, 1)) goto (ram, 0x6f8a68, 1) |  | (ram, 0x6f8a68, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6f8938 | (unique, 0x100002a2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002a2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6f8938 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6f8938 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f8938 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020a, 8), (const, 0x20, 8) | inferred |
| 33 | 0x6f8938 | (register, 0x4000, 8) = cast((unique, 0x100002a2, 8)) | (register, 0x4000, 8) | (unique, 0x100002a2, 8) | inferred |
| 34 | 0x6f8940 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x91, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x91, 4) | inferred |
| 35 | 0x6f8940 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 36 | 0x6f8944 | (unique, 0x100002aa, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002aa, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6f8944 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f8944 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6f8944 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021a, 8), (const, 0x20, 8) | inferred |
| 40 | 0x6f8944 | (register, 0x4040, 8) = cast((unique, 0x100002aa, 8)) | (register, 0x4040, 8) | (unique, 0x100002aa, 8) | inferred |
| 41 | 0x6f8954 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x92, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x92, 4) | inferred |
| 42 | 0x6f8954 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 43 | 0x6f8954 | (unique, 0x10000282, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000282, 4) | (ram, 0xcdc558, 4) | inferred |
| 44 | 0x6f8958 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6f8958 | if ((unique, 0x31600, 1)) goto (ram, 0x6f8988, 1) |  | (ram, 0x6f8988, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x6f8960 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x6f8960 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 48 | 0x6f8968 | (register, 0x100, 1) = float_lessequal((const, 0x3f59999a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f59999a, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x6f896c | if ((register, 0x100, 1)) goto (ram, 0x6f8a68, 1) |  | (ram, 0x6f8a68, 1), (register, 0x100, 1) | inferred |
| 50 | 0x6f8978 | (ram, 0x323ec0, 8)((register, 0x4008, 8), (const, 0x14a, 4)) |  | (ram, 0x323ec0, 8), (register, 0x4008, 8), (const, 0x14a, 4) | inferred |
| 51 | 0x6f8978 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 52 | 0x6f897c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6f897c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 54 | 0x6f8988 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6f8988 | if ((unique, 0x31600, 1)) goto (ram, 0x6f89f0, 1) |  | (ram, 0x6f89f0, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x6f898c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x6f898c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 58 | 0x6f899c | (register, 0x100, 1) = float_lessequal((const, 0x3fc872b0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3fc872b0, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x6f89a0 | if ((register, 0x100, 1)) goto (ram, 0x6f8a68, 1) |  | (ram, 0x6f8a68, 1), (register, 0x100, 1) | inferred |
| 60 | 0x6f89a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x6f89a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 62 | 0x6f89a8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x6f89b0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3fc872b0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3fc872b0, 4) | inferred |
| 64 | 0x6f89b4 | if ((register, 0x100, 1)) goto (ram, 0x6f8a68, 1) |  | (ram, 0x6f8a68, 1), (register, 0x100, 1) | inferred |
| 65 | 0x6f89c0 | (ram, 0x32caa0, 8)((register, 0x4008, 8), (const, 0x14a, 4)) |  | (ram, 0x32caa0, 8), (register, 0x4008, 8), (const, 0x14a, 4) | inferred |
| 66 | 0x6f89c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 67 | 0x6f89c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x6f89c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8d0, 8) | inferred |
| 69 | 0x6f89cc | (ram, 0x320d90, 8)((register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x320d90, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 70 | 0x6f89cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 71 | 0x6f89d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x6f89d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 73 | 0x6f89d8 | *((unique, 0xc000, 8)) = (const, 0x37, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4) | exact |
| 74 | 0x6f89d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 75 | 0x6f89d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8d0, 8) | inferred |
| 76 | 0x6f89dc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6f89dc | if ((unique, 0x31600, 1)) goto (ram, 0x6f8ab0, 1) |  | (ram, 0x6f8ab0, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x6f89e0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 79 | 0x6f89e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 80 | 0x6f89e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa1, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa1, 8) | inferred |
| 81 | 0x6f89e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6f89e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 83 | 0x6f89f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x6f89f0 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 85 | 0x6f89f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6f89f4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 87 | 0x6f89f4 | if ((unique, 0x31500, 1)) goto (ram, 0x6f8a68, 1) |  | (ram, 0x6f8a68, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x6f89f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x6f89f8 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 90 | 0x6f89f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014d, 8), (const, 0x9, 8) | inferred |
| 91 | 0x6f89fc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 92 | 0x6f89fc | if ((unique, 0x31500, 1)) goto (ram, 0x6f8a1c, 1) |  | (ram, 0x6f8a1c, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x6f8a0c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 94 | 0x6f8a0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x120, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x120, 4) | inferred |
| 95 | 0x6f8a0c | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 96 | 0x6f8a0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015d, 8), (const, 0x9, 8) | inferred |
| 97 | 0x6f8a14 | *((unique, 0x10000175, 8)) = (unique, 0x10000282, 4) |  | (const, 0x1b1, 4), (unique, 0x10000175, 8), (unique, 0x10000282, 4) | exact |
| 98 | 0x6f8a14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x123, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x123, 4) | inferred |
| 99 | 0x6f8a14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 100 | 0x6f8a14 | (unique, 0x10000175, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6f8a18 | branch((ram, 0x6f8a2c, 1)) |  | (ram, 0x6f8a2c, 1) | inferred |
| 102 | 0x6f8a18 | (unique, 0x1000028e, 4) = copy((unique, 0x10000282, 4)) | (unique, 0x1000028e, 4) | (unique, 0x10000282, 4) | inferred |
| 103 | 0x6f8a20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000185, 8) | exact |
| 104 | 0x6f8a20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 105 | 0x6f8a20 | (unique, 0x10000185, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6f8a2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x6f8a2c | (unique, 0x10000067, 4) = phi((unique, 0x1000028e, 4), (unique, 0x48f00, 4)) | (unique, 0x10000067, 4) | (unique, 0x1000028e, 4), (unique, 0x48f00, 4) | inferred |
| 108 | 0x6f8a2c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 109 | 0x6f8a2c | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 110 | 0x6f8a2c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018d, 8), (const, 0x4, 8) | inferred |
| 111 | 0x6f8a30 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000067, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000067, 4) | exact |
| 112 | 0x6f8a38 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000282, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000282, 4) | inferred |
| 113 | 0x6f8a38 | if ((unique, 0x1d00, 1)) goto (ram, 0x6f8a68, 1) |  | (ram, 0x6f8a68, 1), (unique, 0x1d00, 1) | inferred |
| 114 | 0x6f8a40 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 115 | 0x6f8a40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 116 | 0x6f8a64 | (ram, 0x321140, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x92, 4), (const, 0x40800000, 4), (const, 0x643, 4), (unique, 0x10000095, 8), (const, 0x0, 1)) |  | (ram, 0x321140, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 117 | 0x6f8a64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x155, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x155, 4) | inferred |
| 118 | 0x6f8a64 | (unique, 0x10000095, 8) = copy((const, 0x85f183, 8)) | (unique, 0x10000095, 8) | (const, 0x85f183, 8) | inferred |
| 119 | 0x6f8a68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x6f8a68 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 121 | 0x6f8a68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 122 | 0x6f8a68 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 123 | 0x6f8a6c | (unique, 0x10000252, 1) = int_notequal((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x10000252, 1) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6f8a6c | if ((unique, 0x10000252, 1)) goto (ram, 0x6f8ab0, 1) |  | (ram, 0x6f8ab0, 1), (unique, 0x10000252, 1) | inferred |
| 125 | 0x6f8a6c | (unique, 0x1000024a, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000024a, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 126 | 0x6f8a6c | (unique, 0x10000253, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (unique, 0x10000253, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 127 | 0x6f8a6c | (unique, 0x1000025b, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000025b, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 128 | 0x6f8a74 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 129 | 0x6f8a74 | (ram, 0xcdc558, 4) = indirect((unique, 0x1000025b, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000025b, 4), (const, 0x85, 4) | inferred |
| 130 | 0x6f8a74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024a, 8), (const, 0xa0, 8) | inferred |
| 131 | 0x6f8a78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x6f8a78 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 133 | 0x6f8a7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x6f8a7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 135 | 0x6f8a80 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 136 | 0x6f8a84 | if ((register, 0x100, 1)) goto (ram, 0x6f8a8c, 1) |  | (ram, 0x6f8a8c, 1), (register, 0x100, 1) | inferred |
| 137 | 0x6f8a88 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 138 | 0x6f8a88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 139 | 0x6f8a88 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 140 | 0x6f8a8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x6f8a8c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 142 | 0x6f8a8c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 143 | 0x6f8a94 | (unique, 0x100002ba, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ba, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 144 | 0x6f8a94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 145 | 0x6f8a94 | (register, 0x4000, 8) = cast((unique, 0x100002ba, 8)) | (register, 0x4000, 8) | (unique, 0x100002ba, 8) | inferred |
| 146 | 0x6f8a98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6f8a98 | if ((unique, 0x31600, 1)) goto (ram, 0x6f8aa8, 1) |  | (ram, 0x6f8aa8, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x6f8aa4 | (ram, 0x3284f0, 8)((register, 0x4000, 8), (unique, 0x100002c2, 8), (const, 0x1, 1)) |  | (ram, 0x3284f0, 8), (register, 0x4000, 8), (unique, 0x100002c2, 8),... | inferred |
| 149 | 0x6f8aa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 150 | 0x6f8aa4 | (unique, 0x100002c2, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002c2, 8) | (register, 0x4008, 8) | inferred |
| 151 | 0x6f8aa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x6f8aa8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 153 | 0x6f8aa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 154 | 0x6f8aac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 155 | 0x6f8aac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 156 | 0x6f8aac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 157 | 0x6f8ab0 | (register, 0x4000, 8) = copy((unique, 0x10000253, 8)) | (register, 0x4000, 8) | (unique, 0x10000253, 8) | inferred |
| 158 | 0x6f8ab0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x1000025b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x1000025b, 4) | inferred |
| 159 | 0x6f8ab0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 160 | 0x6f8ac0 | return (unique, 0x100002ca, 8) |  | (const, 0x0, 8), (unique, 0x100002ca, 8) | inferred |
| 161 | 0x6f8ac0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 162 | 0x6f8ac0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 163 | 0x6f8ac0 | return (unique, 0x100002b2, 8) |  | (const, 0x0, 8), (unique, 0x100002b2, 8) | inferred |
| 164 | 0x6f8ac0 | (unique, 0x100002b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8) | inferred |
| 165 | 0x6f8ac0 | (unique, 0x100002ca, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6f88f0\n0x6f8914"]
    BB1["Block 1\n0x6f8918\n0x6f8920"]
    BB2["Block 2\n0x6f8924\n0x6f8934"]
    BB3["Block 3\n0x6f8938\n0x6f8958"]
    BB4["Block 4\n0x6f8988\n0x6f8988"]
    BB5["Block 5\n0x6f89f0\n0x6f89f4"]
    BB6["Block 6\n0x6f89f8\n0x6f89fc"]
    BB7["Block 7\n0x6f8a1c\n0x6f8a28"]
    BB8["Block 8\n0x6f8a00\n0x6f8a18"]
    BB9["Block 9\n0x6f8a2c\n0x6f8a38"]
    BB10["Block 10\n0x6f8a3c\n0x6f8a64"]
    BB11["Block 11\n0x6f898c\n0x6f89a0"]
    BB12["Block 12\n0x6f89a4\n0x6f89b4"]
    BB13["Block 13\n0x6f89b8\n0x6f89dc"]
    BB14["Block 14\n0x6f8ab0\n0x6f8ac0"]
    BB15["Block 15\n0x6f89e0\n0x6f89e8"]
    BB16["Block 16\n0x6f895c\n0x6f896c"]
    BB17["Block 17\n0x6f8a68\n0x6f8a6c"]
    BB18["Block 18\n0x6f8970\n0x6f8980"]
    BB19["Block 19\n0x6f8a6c\n0x6f8a6c"]
    BB20["Block 20\n0x6f8a70\n0x6f8a84"]
    BB21["Block 21\n0x6f8a88\n0x6f8a88"]
    BB22["Block 22\n0x6f8a8c\n0x6f8a98"]
    BB23["Block 23\n0x6f8a9c\n0x6f8aa4"]
    BB24["Block 24\n0x6f8aa8\n0x6f8aac"]
    BB25["Block 25\n0x6f8ab0\n0x6f8ac0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB25
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f88f0 | 0x6f8914 | 0 | 2 |
| 1 | 0x6f8918 | 0x6f8920 | 1 | 1 |
| 2 | 0x6f8924 | 0x6f8934 | 2 | 2 |
| 3 | 0x6f8938 | 0x6f8958 | 1 | 2 |
| 4 | 0x6f8988 | 0x6f8988 | 1 | 2 |
| 5 | 0x6f89f0 | 0x6f89f4 | 1 | 2 |
| 6 | 0x6f89f8 | 0x6f89fc | 1 | 2 |
| 7 | 0x6f8a1c | 0x6f8a28 | 1 | 1 |
| 8 | 0x6f8a00 | 0x6f8a18 | 1 | 1 |
| 9 | 0x6f8a2c | 0x6f8a38 | 2 | 2 |
| 10 | 0x6f8a3c | 0x6f8a64 | 1 | 1 |
| 11 | 0x6f898c | 0x6f89a0 | 1 | 2 |
| 12 | 0x6f89a4 | 0x6f89b4 | 1 | 2 |
| 13 | 0x6f89b8 | 0x6f89dc | 1 | 2 |
| 14 | 0x6f8ab0 | 0x6f8ac0 | 1 | 0 |
| 15 | 0x6f89e0 | 0x6f89e8 | 1 | 1 |
| 16 | 0x6f895c | 0x6f896c | 1 | 2 |
| 17 | 0x6f8a68 | 0x6f8a6c | 7 | 1 |
| 18 | 0x6f8970 | 0x6f8980 | 1 | 1 |
| 19 | 0x6f8a6c | 0x6f8a6c | 3 | 2 |
| 20 | 0x6f8a70 | 0x6f8a84 | 1 | 2 |
| 21 | 0x6f8a88 | 0x6f8a88 | 1 | 1 |
| 22 | 0x6f8a8c | 0x6f8a98 | 2 | 2 |
| 23 | 0x6f8a9c | 0x6f8aa4 | 1 | 1 |
| 24 | 0x6f8aa8 | 0x6f8aac | 2 | 1 |
| 25 | 0x6f8ab0 | 0x6f8ac0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x6f88f0\n0x6f8917"]
    BB1["Block 1\n0x6f8918\n0x6f8923"]
    BB2["Block 2\n0x6f8924\n0x6f8937"]
    BB3["Block 3\n0x6f8938\n0x6f895b"]
    BB4["Block 4\n0x6f895c\n0x6f896f"]
    BB5["Block 5\n0x6f8970\n0x6f8983"]
    BB6["Block 6\n0x6f8984\n0x6f8987"]
    BB7["Block 7\n0x6f8988\n0x6f898b"]
    BB8["Block 8\n0x6f898c\n0x6f89a3"]
    BB9["Block 9\n0x6f89a4\n0x6f89b7"]
    BB10["Block 10\n0x6f89b8\n0x6f89df"]
    BB11["Block 11\n0x6f89e0\n0x6f89eb"]
    BB12["Block 12\n0x6f89ec\n0x6f89ef"]
    BB13["Block 13\n0x6f89f0\n0x6f89f7"]
    BB14["Block 14\n0x6f89f8\n0x6f89ff"]
    BB15["Block 15\n0x6f8a00\n0x6f8a1b"]
    BB16["Block 16\n0x6f8a1c\n0x6f8a2b"]
    BB17["Block 17\n0x6f8a2c\n0x6f8a3b"]
    BB18["Block 18\n0x6f8a3c\n0x6f8a67"]
    BB19["Block 19\n0x6f8a68\n0x6f8a6f"]
    BB20["Block 20\n0x6f8a70\n0x6f8a87"]
    BB21["Block 21\n0x6f8a88\n0x6f8a8b"]
    BB22["Block 22\n0x6f8a8c\n0x6f8a9b"]
    BB23["Block 23\n0x6f8a9c\n0x6f8aa7"]
    BB24["Block 24\n0x6f8aa8\n0x6f8aaf"]
    BB25["Block 25\n0x6f8ab0\n0x6f8ac3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB25
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB25
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f88f0 | 0x6f8917 | 10 |
| 1 | 0x6f8918 | 0x6f8923 | 3 |
| 2 | 0x6f8924 | 0x6f8937 | 5 |
| 3 | 0x6f8938 | 0x6f895b | 9 |
| 4 | 0x6f895c | 0x6f896f | 5 |
| 5 | 0x6f8970 | 0x6f8983 | 5 |
| 6 | 0x6f8984 | 0x6f8987 | 1 |
| 7 | 0x6f8988 | 0x6f898b | 1 |
| 8 | 0x6f898c | 0x6f89a3 | 6 |
| 9 | 0x6f89a4 | 0x6f89b7 | 5 |
| 10 | 0x6f89b8 | 0x6f89df | 10 |
| 11 | 0x6f89e0 | 0x6f89eb | 3 |
| 12 | 0x6f89ec | 0x6f89ef | 1 |
| 13 | 0x6f89f0 | 0x6f89f7 | 2 |
| 14 | 0x6f89f8 | 0x6f89ff | 2 |
| 15 | 0x6f8a00 | 0x6f8a1b | 7 |
| 16 | 0x6f8a1c | 0x6f8a2b | 4 |
| 17 | 0x6f8a2c | 0x6f8a3b | 4 |
| 18 | 0x6f8a3c | 0x6f8a67 | 11 |
| 19 | 0x6f8a68 | 0x6f8a6f | 2 |
| 20 | 0x6f8a70 | 0x6f8a87 | 6 |
| 21 | 0x6f8a88 | 0x6f8a8b | 1 |
| 22 | 0x6f8a8c | 0x6f8a9b | 4 |
| 23 | 0x6f8a9c | 0x6f8aa7 | 3 |
| 24 | 0x6f8aa8 | 0x6f8aaf | 2 |
| 25 | 0x6f8ab0 | 0x6f8ac3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 4 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 15 |
| 3 | 16 |
| 2 | 17 |
| 16 | 18 |
| 2 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 2 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexUseMobilePhone * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x323ec0, 8) |
| call_arg | callee: (ram, 0x32caa0, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000175, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321140, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x3284f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002ca |
| return | ['(const, 0x0, 8)', '(unique, 0x100002b2 |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    AddWeaponModel_callee["AddWeaponModel"]
    ControlSubTask -->|"call"| AddWeaponModel_callee
    RemoveWeaponModel_callee["RemoveWeaponModel"]
    ControlSubTask -->|"call"| RemoveWeaponModel_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    ControlSubTask -->|"call"| SetCurrentWeapon_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    ControlSubTask -->|"call"| CTaskSimpleRunAnim_callee
    FindTaskByType_callee["FindTaskByType"]
    ControlSubTask -->|"call"| FindTaskByType_callee
    PlayerControlZelda_callee["PlayerControlZelda"]
    ControlSubTask -->|"call"| PlayerControlZelda_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f892c` | Yes | No |  |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6f8940` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6f8954` | No | Yes | RpAnimBlendClumpGetAssociation |
| `AddWeaponModel` | `CPed` | `0x323ec0` | `0x6f8978` | No | Yes | AddWeaponModel |
| `RemoveWeaponModel` | `CPed` | `0x32caa0` | `0x6f89c0` | No | Yes | RemoveWeaponModel |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x6f89cc` | No | Yes | SetCurrentWeapon |
| `operator_new` | `CTask` | `0x32c460` | `0x6f8a40` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x321140` | `0x6f8a64` | No | Yes | CTaskSimpleRunAnim |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x6f8a94` | No | Yes | FindTaskByType |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x3284f0` | `0x6f8aa4` | No | Yes | PlayerControlZelda |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fea0` | — | — | INDIRECTION | No | Yes |
| `0x8ef598` | — | — | DATA | No | Yes |
| `0x935828` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseMobilePhone::ControlSubTask | CTaskComplexUseMobilePhone | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseMobilePhone`

```mermaid
classDiagram
    class CTaskComplexUseMobilePhone {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        CTaskTimer m_timer
        bool m_bIsAborting
        bool m_bQuit
        CTaskComplexUseMobilePhone()
        Stop()
        CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9357b8`
