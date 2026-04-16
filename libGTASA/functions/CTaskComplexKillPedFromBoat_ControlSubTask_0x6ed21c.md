# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexKillPedFromBoat::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ed21c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexKillPedFromBoat * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedFromBoat` |
| **Class** | `CTaskComplexKillPedFromBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x6ed21c` .. `0x6ed43b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10371
DWARF DIE: ebb43b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexKillPedFromBoat * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ed21c
 * Qualified namespace: CTaskComplexKillPedFromBoat
 * Class / struct (namespace): CTaskComplexKillPedFromBoat
 * Signature: CTask * ControlSubTask(CTaskComplexKillPedFromBoat * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: SayPedless @ 0x32ab30 | CAudioEngine
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CWanted * | CWanted
 * TYPE: uint | uint
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * | CTask
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CTaskComplexKillPedFromBoat * | CTaskComplexKillPedFromBoat
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10371
   DWARF DIE: ebb43b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexKillPedFromBoat * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexKillPedFromBoat::ControlSubTask(CTaskComplexKillPedFromBoat *this,CPed *pPed)

{
  uint32 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  CWanted *pCVar5;
  CTask *pCVar6;
  CTaskComplex *this_00;
  CTask **ppAddress;
  Int16 GlobalSpeechContext;
  byte bVar7;
  CTaskSimpleStandStill *this_01;
  CPed *pCVar8;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  this_01 = (CTaskSimpleStandStill *)(this->super_CTaskComplex).m_pSubTask;
  iVar3 = (*(this_01->super_CTaskSimple).super_CTask._vptr_CTask[5])(this_01);
  if (iVar3 != 1000) {
    if (iVar3 != 0xcb) {
      return (CTask *)this_01;
    }
    if (pPed->m_nPedType != 6) {
      return (CTask *)this_01;
    }
    if (this->m_pTargetPed == (CPed *)0x0) {
      return (CTask *)this_01;
    }
    bVar2 = CPed::IsPlayer(this->m_pTargetPed);
    if (!bVar2) {
      return (CTask *)this_01;
    }
    pCVar5 = FindPlayerWanted(-1);
    if (pCVar5->m_WantedLevel == WANTED_CLEAN) {
      return (CTask *)this_01;
    }
    pCVar6 = (this->super_CTaskComplex).m_pSubTask;
    uVar4 = (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,1,0);
    if ((uVar4 & 1) == 0) {
      return (CTask *)this_01;
    }
    this_00 = CTask::operator_new(0x50);
    pCVar8 = this->m_pTargetPed;
                    /* Begin: inline void CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot *
                       this, CPed * pTargetPed, int32 nDuration, uint32 nDuckingConditions, uint32
                       nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence) */
    CTaskComplex::CTaskComplex(this_00);
    (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexKillPedOnFoot_00933c90;
    bVar7 = *(byte *)&this_00[1].super_CTask._vptr_CTask & 0x8b | 4;
    *(byte *)&this_00[1].super_CTask._vptr_CTask = bVar7;
    ppAddress = &this_00[1].super_CTask.m_pParent;
    *ppAddress = (CTask *)pCVar8;
    *(undefined1 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 1;
    this_00[1].m_pSubTask = (CTask *)0x0;
    *(undefined4 *)&this_00[2].super_CTask._vptr_CTask = 0;
    *(undefined4 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0xffffffff;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00[3].super_CTask._vptr_CTask = 0;
    this_00[2].m_pSubTask = (CTask *)0x0;
    if (pCVar8 != (CPed *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar8,(CEntity **)ppAddress);
      bVar7 = *(byte *)&this_00[1].super_CTask._vptr_CTask;
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar1 = CTimer::m_snTimeInMilliseconds;
    *(byte *)&this_00[1].super_CTask._vptr_CTask = bVar7 & 0xf7;
    *(uint32 *)&this_00[2].super_CTask.m_pParent = uVar1;
    return &this_00->super_CTask;
  }
  if (pPed->m_nPedType != 6) {
    return (CTask *)this_01;
  }
  if ((this->m_pTargetPed != (CPed *)0x0) && (bVar2 = CPed::IsPlayer(this->m_pTargetPed), bVar2)) {
    pCVar8 = this->m_pTargetPed;
    if ((((pCVar8->m_nPedFlags).field_0x1 & 1) == 0) || (pCVar8->m_pMyVehicle == (CVehicle *)0x0)) {
      if (((pCVar8->super_CPhysical).m_nPhysicalFlags.field_0x1 & 1) == 0) goto LAB_006ed3bc;
      GlobalSpeechContext = 0xaf;
    }
    else {
      if ((pCVar8->m_pMyVehicle->m_VehicleAudioEntity).m_VehicleAudioSetting.VehicleAudioType !=
          '\x03') goto LAB_006ed3bc;
      GlobalSpeechContext = 0xad;
    }
    CAudioEngine::SayPedless
              (&AudioEngine,0x34,GlobalSpeechContext,(CEntity *)pPed,0,1.0,'\0','\0','\0');
  }
LAB_006ed3bc:
  if ((((pPed->m_nPedType == 6) && (this->m_pTargetPed != (CPed *)0x0)) &&
      (bVar2 = CPed::IsPlayer(this->m_pTargetPed), bVar2)) &&
     ((pCVar5 = FindPlayerWanted(-1), pCVar5->m_WantedLevel == WANTED_CLEAN &&
      (pCVar6 = (this->super_CTaskComplex).m_pSubTask,
      uVar4 = (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,1,0), (uVar4 & 1) != 0)))) {
    this_01 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,0,true,false,8.0);
  }
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ed230` | **LOAD** | `(unique, 0x10000365, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ed230` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ed230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ed230` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000365, 8)` | Type cast without changing bit representation |
| 4 | `0x6ed238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 5 | `0x6ed238` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ed238` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ed238` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ed240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6ed240` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6ed244` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x6ed244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6ed248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 13 | `0x6ed24c` | **CBRANCH** | `` | `(ram, 0x6ed334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6ed250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 15 | `0x6ed254` | **CBRANCH** | `` | `(ram, 0x6ed428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6ed258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6ed258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ed25c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 19 | `0x6ed260` | **CBRANCH** | `` | `(ram, 0x6ed428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6ed264` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x6ed264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ed268` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x6ed268` | **CBRANCH** | `` | `(ram, 0x6ed428, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6ed26c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x6ed26c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6ed270` | **CBRANCH** | `` | `(ram, 0x6ed428, 1), (unique, 0x1000028c, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6ed270` | **BOOL_NEGATE** | `(unique, 0x1000028c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 28 | `0x6ed278` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 29 | `0x6ed278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6ed27c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x6ed27c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ed280` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x6ed280` | **CBRANCH** | `` | `(ram, 0x6ed428, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6ed284` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6ed284` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ed284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ed294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 38 | `0x6ed294` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ed29c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6ed29c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6ed2a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 42 | `0x6ed2a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6ed2a4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 44 | `0x6ed2a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x6ed2a4` | **CBRANCH** | `` | `(ram, 0x6ed428, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6ed2ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 47 | `0x6ed2ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6ed2b0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x6ed2b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ed2b8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x6ed2b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6ed2c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000036d, 8)` | Load value from memory address |
| 53 | `0x6ed2c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6ed2c4` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ed2c4` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6ed2c4` | **CAST** | `(unique, 0x1000036d, 8)` | `(unique, 0x100002b9, 8)` | Type cast without changing bit representation |
| 57 | `0x6ed2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (unique, 0x10000375, 8)` | Store value to memory address |
| 58 | `0x6ed2d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6ed2d0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0x933c90, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ed2d0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6ed2d0` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ed2d0` | **CAST** | `(unique, 0x10000375, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 63 | `0x6ed2d8` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x8b, 1)` | Bitwise AND |
| 64 | `0x6ed2dc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 65 | `0x6ed2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 66 | `0x6ed2e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6ed2e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6ed2e0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ed2e0` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ed2e0` | **CAST** | `(unique, 0x1000037d, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 71 | `0x6ed2e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000385, 8)` | Store value to memory address |
| 72 | `0x6ed2e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6ed2e4` | **PTRADD** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6ed2e4` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6ed2e4` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000149, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6ed2e4` | **CAST** | `(unique, 0x10000385, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 77 | `0x6ed2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 78 | `0x6ed2ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6ed2ec` | **PTRADD** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6ed2ec` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6ed2ec` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6ed2ec` | **INT_ADD** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0x4, 8)` | Integer addition |
| 83 | `0x6ed2ec` | **CAST** | `(unique, 0x1000038d, 8)` | `(unique, 0x100002d9, 8)` | Type cast without changing bit representation |
| 84 | `0x6ed2ec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000395, 8)` | Type cast without changing bit representation |
| 85 | `0x6ed2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x6ed2f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6ed2f0` | **PTRADD** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6ed2f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000171, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6ed2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x6ed2f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6ed2f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6ed2f4` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6ed2f4` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6ed2f4` | **CAST** | `(unique, 0x1000039d, 8)` | `(unique, 0x100002e9, 8)` | Type cast without changing bit representation |
| 95 | `0x6ed2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 96 | `0x6ed2f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6ed2f8` | **PTRADD** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6ed2f8` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6ed2f8` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000199, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6ed2f8` | **INT_ADD** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003a5, 8), (const, 0x4, 8)` | Integer addition |
| 101 | `0x6ed2f8` | **CAST** | `(unique, 0x100003a5, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 102 | `0x6ed2f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003ad, 8)` | Type cast without changing bit representation |
| 103 | `0x6ed2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8), (const, 0x0, 2)` | Store value to memory address |
| 104 | `0x6ed2fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6ed2fc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6ed2fc` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6ed2fc` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6ed2fc` | **CAST** | `(unique, 0x100003b5, 8)` | `(unique, 0x10000301, 8)` | Type cast without changing bit representation |
| 109 | `0x6ed300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 110 | `0x6ed300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6ed300` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6ed300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6ed304` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x6ed304` | **CBRANCH** | `` | `(ram, 0x6ed314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6ed30c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100003bd, 8), (unique, 0x100003c5, 8)` | Direct function call |
| 116 | `0x6ed30c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6ed30c` | **CAST** | `(unique, 0x100003bd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 118 | `0x6ed30c` | **CAST** | `(unique, 0x100003c5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 119 | `0x6ed310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8)` | Load value from memory address |
| 120 | `0x6ed310` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6ed310` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6ed310` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6ed310` | **CAST** | `(unique, 0x100003cd, 8)` | `(unique, 0x10000309, 8)` | Type cast without changing bit representation |
| 124 | `0x6ed314` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6ed314` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6ed314` | **COPY** | `(unique, 0x10000361, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 127 | `0x6ed320` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x4040, 1), (const, 0xf7, 1)` | Bitwise AND |
| 128 | `0x6ed328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 129 | `0x6ed328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6ed328` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x6ed328` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6ed328` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6ed328` | **CAST** | `(unique, 0x100003d5, 8)` | `(unique, 0x10000311, 8)` | Type cast without changing bit representation |
| 134 | `0x6ed32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x10000361, 4)` | Store value to memory address |
| 135 | `0x6ed32c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6ed32c` | **PTRADD** | `(unique, 0x100001e9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6ed32c` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6ed32c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6ed32c` | **CAST** | `(unique, 0x100003dd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 140 | `0x6ed334` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x6ed334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6ed338` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 143 | `0x6ed33c` | **CBRANCH** | `` | `(ram, 0x6ed428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x6ed340` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x6ed340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6ed344` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x6ed344` | **CBRANCH** | `` | `(ram, 0x6ed3bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6ed348` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 149 | `0x6ed348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6ed34c` | **CBRANCH** | `` | `(ram, 0x6ed3bc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6ed350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x6ed350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6ed354` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x6ed354` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6ed354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000219, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6ed358` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 157 | `0x6ed358` | **CBRANCH** | `` | `(ram, 0x6ed388, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6ed358` | **INT_AND** | `(unique, 0x100000a6, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 159 | `0x6ed35c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x6ed35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6ed360` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 162 | `0x6ed360` | **CBRANCH** | `` | `(ram, 0x6ed388, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6ed364` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 164 | `0x6ed364` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4048, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6ed364` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6ed364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000231, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6ed368` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 168 | `0x6ed36c` | **CBRANCH** | `` | `(ram, 0x6ed3bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6ed380` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xad, 2)` | Direct copy/assignment of a value |
| 170 | `0x6ed384` | **BRANCH** | `` | `(ram, 0x6ed3a4, 1)` | Unconditional jump to target address |
| 171 | `0x6ed388` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 172 | `0x6ed388` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6ed388` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000249, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6ed388` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000331, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6ed38c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 176 | `0x6ed38c` | **CBRANCH** | `` | `(ram, 0x6ed3bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6ed38c` | **INT_AND** | `(unique, 0x100000a7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 178 | `0x6ed3a0` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xaf, 2)` | Direct copy/assignment of a value |
| 179 | `0x6ed3a4` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6ed3b8` | **CALL** | `` | `(ram, 0x32ab30, 8), (unique, 0x100000c1, 8), (const, 0x34, 4), (regis...` | Direct function call |
| 181 | `0x6ed3b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6ed3b8` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6ed3b8` | **CAST** | `(unique, 0x10000425, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 184 | `0x6ed3bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x6ed3bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6ed3bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6ed3c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 188 | `0x6ed3c4` | **CBRANCH** | `` | `(ram, 0x6ed428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x6ed3c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x6ed3c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6ed3cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 192 | `0x6ed3cc` | **CBRANCH** | `` | `(ram, 0x6ed428, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 193 | `0x6ed3d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 194 | `0x6ed3d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6ed3d4` | **CBRANCH** | `` | `(ram, 0x6ed428, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6ed3dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 197 | `0x6ed3dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6ed3e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x6ed3e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6ed3e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 201 | `0x6ed3e4` | **CBRANCH** | `` | `(ram, 0x6ed428, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 202 | `0x6ed3e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x6ed3e8` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6ed3e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000271, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6ed3f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 206 | `0x6ed3f8` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6ed3fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x6ed3fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x6ed400` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 210 | `0x6ed400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6ed404` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 212 | `0x6ed404` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 213 | `0x6ed404` | **CBRANCH** | `` | `(ram, 0x6ed428, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x6ed40c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 215 | `0x6ed40c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6ed424` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 217 | `0x6ed424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6ed428` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 219 | `0x6ed428` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6ed428` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6ed428` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 222 | `0x6ed428` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 223 | `0x6ed428` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 224 | `0x6ed428` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 225 | `0x6ed428` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 226 | `0x6ed428` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 227 | `0x6ed428` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 228 | `0x6ed428` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 229 | `0x6ed438` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000042d, 8)` | Return from current function |
| 230 | `0x6ed438` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 231 | `0x6ed438` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 232 | `0x6ed438` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000041d, 8)` | Return from current function |
| 233 | `0x6ed438` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 234 | `0x6ed438` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003e5, 8)` | Return from current function |
| 235 | `0x6ed438` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 236 | `0x6ed438` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003ed, 8)` | Return from current function |
| 237 | `0x6ed438` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 238 | `0x6ed438` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003f5, 8)` | Return from current function |
| 239 | `0x6ed438` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 240 | `0x6ed438` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003fd, 8)` | Return from current function |
| 241 | `0x6ed438` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 242 | `0x6ed438` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000405, 8)` | Return from current function |
| 243 | `0x6ed438` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 244 | `0x6ed438` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000040d, 8)` | Return from current function |
| 245 | `0x6ed438` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 246 | `0x6ed438` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000415, 8)` | Return from current function |
| 247 | `0x6ed438` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x6ed438` | **CAST** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 249 | `0x6ed438` | **CAST** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 250 | `0x6ed438` | **CAST** | `(unique, 0x100003fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 251 | `0x6ed438` | **CAST** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 252 | `0x6ed438` | **CAST** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 253 | `0x6ed438` | **CAST** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 254 | `0x6ed438` | **CAST** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 255 | `0x6ed438` | **CAST** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | ? | — | 88 | 1232 | 1144 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 316 | 1279 | 963 |
| uVar4 | (register, 0x4000, 4) | ? | — | 106 | 108 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 333 | 335 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 114 | 1263 | 1149 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 95 | 1235 | 1140 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 323 | 1282 | 959 |
| uVar1 | (unique, 0x10000361, 4) | ? | — | 187 | 1317 | 1130 |
| iVar3 | (register, 0x4000, 4) | ? | — | 36 | 53 | 17 |
| bVar2 | (register, 0x4000, 1) | ? | — | 80 | 1286 | 1206 |
| bVar2 | (register, 0x4000, 1) | ? | — | 231 | 236 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 308 | 313 | 5 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 238 | 1275 | 1037 |
| pCVar8 | (register, 0x40a0, 8) | ? | — | 116 | 1329 | 1213 |
| pPed | (register, 0x4008, 8) | ? | — | 106 | 1342 | 1236 |
| GlobalSpeechContext | (register, 0x4010, 2) | ? | — | 287 | 1027 | 740 |
| GlobalSpeechContext | (register, 0x4010, 2) | ? | — | 1025 | 1027 | 2 |
| GlobalSpeechContext | (register, 0x4010, 2) | ? | — | 1026 | 1027 | 1 |
| ppAddress | (register, 0x4008, 8) | ? | — | 146 | 1330 | 1184 |
| this | (register, 0x4000, 8) | ? | — | 1227 | 1280 | 53 |
| this_01 | (register, 0x4000, 8) | ? | — | 341 | 881 | 540 |
| this_01 | (register, 0x4098, 8) | ? | — | 189 | 881 | 692 |
| this_01 | (register, 0x4098, 8) | ? | — | 36 | 1318 | 1282 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 172 | 995 | 823 |
| bVar7 | (unique, 0x59b00, 1) | ? | — | 143 | 995 | 852 |
| bVar7 | (register, 0x4040, 1) | ? | — | 995 | 997 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexKillPedFromBoat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| GlobalSpeechContext | (register, 0x4010, 2) | 0x6ed3a4 | CALL@0x6ed3b8 |
| this_01 | (register, 0x4098, 8) | 0x6ed428 | COPY@0x6ed428 |
| bVar7 | (register, 0x4040, 1) | 0x6ed314 | INT_AND@0x6ed320 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 99

## Decompiler AST

Nodes: 547 | Edges: 546

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ed21c | — |
| block_1 | BlockNode | B1 | 0x6ed250 | — |
| block_2 | BlockNode | B2 | 0x6ed258 | — |
| block_3 | BlockNode | B3 | 0x6ed264 | — |
| block_4 | BlockNode | B4 | 0x6ed26c | — |
| block_5 | BlockNode | B5 | 0x6ed274 | — |
| block_6 | BlockNode | B6 | 0x6ed284 | — |
| block_7 | BlockNode | B7 | 0x6ed2a8 | — |
| block_8 | BlockNode | B8 | 0x6ed308 | — |
| block_9 | BlockNode | B9 | 0x6ed314 | — |
| block_10 | BlockNode | B10 | 0x6ed428 | — |
| block_11 | BlockNode | B11 | 0x6ed428 | — |
| block_12 | BlockNode | B12 | 0x6ed428 | — |
| block_13 | BlockNode | B13 | 0x6ed428 | — |
| block_14 | BlockNode | B14 | 0x6ed428 | — |
| block_15 | BlockNode | B15 | 0x6ed428 | — |
| block_16 | BlockNode | B16 | 0x6ed334 | — |
| block_17 | BlockNode | B17 | 0x6ed428 | — |
| block_18 | BlockNode | B18 | 0x6ed340 | — |
| block_19 | BlockNode | B19 | 0x6ed348 | — |
| block_20 | BlockNode | B20 | 0x6ed350 | — |
| block_21 | BlockNode | B21 | 0x6ed35c | — |
| block_22 | BlockNode | B22 | 0x6ed388 | — |
| block_23 | BlockNode | B23 | 0x6ed390 | — |
| block_24 | BlockNode | B24 | 0x6ed364 | — |
| block_25 | BlockNode | B25 | 0x6ed370 | — |
| block_26 | BlockNode | B26 | 0x6ed3a4 | — |
| block_27 | BlockNode | B27 | 0x6ed3bc | — |
| block_28 | BlockNode | B28 | 0x6ed3c8 | — |
| block_29 | BlockNode | B29 | 0x6ed3d0 | — |
| block_30 | BlockNode | B30 | 0x6ed3d8 | — |
| block_31 | BlockNode | B31 | 0x6ed3e8 | — |
| block_32 | BlockNode | B32 | 0x6ed408 | — |
| block_33 | BlockNode | B33 | 0x6ed428 | — |
| stmt_0 | StmtNode | load | 0x6ed230 | 0 |
| expr_1 | ExprNode | (unique, 0x10000365, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ed230 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ed230 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ed230 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x10000365, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6ed238 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000351, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ed238 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ed238 | 6 |
| expr_13 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ed238 | 7 |
| expr_15 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6ed240 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ed240 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6ed244 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ed244 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ed248 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6ed24c | 13 |
| expr_27 | ExprNode | None (ram, 0x6ed334, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ed250 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6ed254 | 15 |
| expr_31 | ExprNode | None (ram, 0x6ed428, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6ed258 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ed258 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ed25c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6ed260 | 19 |
| expr_39 | ExprNode | None (ram, 0x6ed428, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6ed264 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ed264 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ed268 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6ed268 | 23 |
| expr_47 | ExprNode | None (ram, 0x6ed428, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x6ed26c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ed26c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6ed270 | 26 |
| expr_53 | ExprNode | None (ram, 0x6ed428, 1), (unique, 0x1000028c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ed270 | 27 |
| expr_55 | ExprNode | (unique, 0x1000028c, 1) (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6ed278 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ed278 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | load | 0x6ed27c | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ed27c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ed280 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6ed280 | 33 |
| expr_67 | ExprNode | None (ram, 0x6ed428, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6ed284 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ed284 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ed284 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f9, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6ed294 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ed294 | 38 |
| expr_77 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6ed29c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ed29c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6ed2a0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_84 | StmtNode | assignment | 0x6ed2a0 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ed2a4 | 43 |
| expr_87 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ed2a4 | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6ed2a4 | 45 |
| expr_91 | ExprNode | None (ram, 0x6ed428, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | call | 0x6ed2ac | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ed2ac | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_96 | StmtNode | load | 0x6ed2b0 | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ed2b0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6ed2b8 | 50 |
| expr_101 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ed2b8 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_104 | StmtNode | load | 0x6ed2c4 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000036d, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ed2c4 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ed2c4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000121, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ed2c4 | 55 |
| expr_111 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ed2c4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x100002b9, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6ed2d0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c1, 8), (unique, 0x10000375, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ed2d0 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x87, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ed2d0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0x933c90, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ed2d0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ed2d0 | 61 |
| expr_123 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ed2d0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000375, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ed2d8 | 63 |
| expr_127 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x8b, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ed2dc | 64 |
| expr_129 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_130 | StmtNode | store | 0x6ed2e0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037d, 8), (unique, 0x59b00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ed2e0 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ed2e0 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ed2e0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000139, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ed2e0 | 69 |
| expr_139 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ed2e0 | 70 |
| expr_141 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x100002c9, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6ed2e4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000385, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ed2e4 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x92, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ed2e4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ed2e4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ed2e4 | 75 |
| expr_151 | ExprNode | (register, 0x4008, 8) (unique, 0x10000149, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ed2e4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000385, 8) (register, 0x40a0, 8) | — | — |
| stmt_154 | StmtNode | store | 0x6ed2ec | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ed2ec | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ed2ec | 79 |
| expr_159 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ed2ec | 80 |
| expr_161 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ed2ec | 81 |
| expr_163 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ed2ec | 82 |
| expr_165 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000038d, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ed2ec | 83 |
| expr_167 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x100002d9, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ed2ec | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000395, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6ed2f0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ed2f0 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ed2f0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ed2f0 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000171, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | store | 0x6ed2f4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039d, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ed2f4 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ed2f4 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ed2f4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000189, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ed2f4 | 93 |
| expr_187 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ed2f4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x100002e9, 8) | — | — |
| stmt_190 | StmtNode | store | 0x6ed2f8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ed2f8 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ed2f8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ed2f8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ed2f8 | 99 |
| expr_199 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x10000199, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ed2f8 | 100 |
| expr_201 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003a5, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ed2f8 | 101 |
| expr_203 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ed2f8 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ad, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6ed2fc | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b5, 8), (const, 0x0, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ed2fc | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ed2fc | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ed2fc | 106 |
| expr_213 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ed2fc | 107 |
| expr_215 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ed2fc | 108 |
| expr_217 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x10000301, 8) | — | — |
| stmt_218 | StmtNode | store | 0x6ed300 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ed300 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ed300 | 111 |
| expr_223 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ed300 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b9, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ed304 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x6ed304 | 114 |
| expr_229 | ExprNode | None (ram, 0x6ed314, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | call | 0x6ed30c | 115 |
| expr_231 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100003bd, 8), (unique, 0x100003c5, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ed30c | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ed30c | 117 |
| expr_235 | ExprNode | (unique, 0x100003bd, 8) (register, 0x40a0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ed30c | 118 |
| expr_237 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | load | 0x6ed310 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003cd, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ed310 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ed310 | 121 |
| expr_243 | ExprNode | (unique, 0x100001d1, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ed310 | 122 |
| expr_245 | ExprNode | (unique, 0x10000309, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ed310 | 123 |
| expr_247 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x10000309, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ed314 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ed314 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ed314 | 126 |
| expr_253 | ExprNode | (unique, 0x10000361, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ed320 | 127 |
| expr_255 | ExprNode | (unique, 0x24900, 1) (register, 0x4040, 1), (const, 0xf7, 1) | — | — |
| stmt_256 | StmtNode | store | 0x6ed328 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d5, 8), (unique, 0x24900, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ed328 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ed328 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ed328 | 131 |
| expr_263 | ExprNode | (unique, 0x100001e1, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ed328 | 132 |
| expr_265 | ExprNode | (unique, 0x10000311, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ed328 | 133 |
| expr_267 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x10000311, 8) | — | — |
| stmt_268 | StmtNode | store | 0x6ed32c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x10000361, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ed32c | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ed32c | 136 |
| expr_273 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ed32c | 137 |
| expr_275 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ed32c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f1, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ed32c | 139 |
| expr_279 | ExprNode | (unique, 0x100003dd, 8) (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6ed334 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ed334 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ed338 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x6ed33c | 143 |
| expr_287 | ExprNode | None (ram, 0x6ed428, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | load | 0x6ed340 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ed340 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ed344 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x6ed344 | 147 |
| expr_295 | ExprNode | None (ram, 0x6ed3bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | call | 0x6ed348 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6ed348 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe7, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x6ed34c | 150 |
| expr_301 | ExprNode | None (ram, 0x6ed3bc, 1), (register, 0x4000, 1) | — | — |
| stmt_302 | StmtNode | load | 0x6ed350 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ed350 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | load | 0x6ed354 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ed354 | 154 |
| expr_309 | ExprNode | (unique, 0x10000219, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ed354 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000219, 8), (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ed358 | 156 |
| expr_313 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a6, 1), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x6ed358 | 157 |
| expr_315 | ExprNode | None (ram, 0x6ed388, 1), (unique, 0x30c00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ed358 | 158 |
| expr_317 | ExprNode | (unique, 0x100000a6, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_318 | StmtNode | load | 0x6ed35c | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ed35c | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ed360 | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x6ed360 | 162 |
| expr_325 | ExprNode | None (ram, 0x6ed388, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | load | 0x6ed364 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ed364 | 164 |
| expr_329 | ExprNode | (unique, 0x10000231, 8) (register, 0x4048, 8), (const, 0x198, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ed364 | 165 |
| expr_331 | ExprNode | (unique, 0x10000241, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ed364 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000231, 8), (const, 0x94, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ed368 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x6ed36c | 168 |
| expr_337 | ExprNode | None (ram, 0x6ed3bc, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ed380 | 169 |
| expr_339 | ExprNode | (register, 0x4010, 2) (const, 0xad, 2) | — | — |
| stmt_340 | StmtNode | branch | 0x6ed384 | 170 |
| expr_341 | ExprNode | None (ram, 0x6ed3a4, 1) | — | — |
| stmt_342 | StmtNode | load | 0x6ed388 | 171 |
| expr_343 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ed388 | 172 |
| expr_345 | ExprNode | (unique, 0x10000249, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ed388 | 173 |
| expr_347 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000249, 8), (const, 0x64, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ed388 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000331, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ed38c | 175 |
| expr_351 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a7, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x6ed38c | 176 |
| expr_353 | ExprNode | None (ram, 0x6ed3bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6ed38c | 177 |
| expr_355 | ExprNode | (unique, 0x100000a7, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ed3a0 | 178 |
| expr_357 | ExprNode | (register, 0x4010, 2) (const, 0xaf, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ed3a4 | 179 |
| expr_359 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_360 | StmtNode | call | 0x6ed3b8 | 180 |
| expr_361 | ExprNode | None (ram, 0x32ab30, 8), (unique, 0x100000c1, 8), (const, 0x34, 4), (register... | — | — |
| stmt_362 | StmtNode | assignment | 0x6ed3b8 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ed3b8 | 182 |
| expr_365 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ed3b8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000425, 8) (register, 0x4008, 8) | — | — |
| stmt_368 | StmtNode | load | 0x6ed3bc | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ed3bc | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_372 | StmtNode | assignment | 0x6ed3bc | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ed3c0 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x6ed3c4 | 188 |
| expr_377 | ExprNode | None (ram, 0x6ed428, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | load | 0x6ed3c8 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6ed3c8 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ed3cc | 191 |
| expr_383 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x6ed3cc | 192 |
| expr_385 | ExprNode | None (ram, 0x6ed428, 1), (unique, 0x31600, 1) | — | — |
| stmt_386 | StmtNode | call | 0x6ed3d0 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ed3d0 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x134, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x6ed3d4 | 195 |
| expr_391 | ExprNode | None (ram, 0x6ed428, 1), (register, 0x4000, 1) | — | — |
| stmt_392 | StmtNode | call | 0x6ed3dc | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ed3dc | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13c, 4) | — | — |
| stmt_396 | StmtNode | load | 0x6ed3e0 | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ed3e0 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ed3e4 | 200 |
| expr_401 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x6ed3e4 | 201 |
| expr_403 | ExprNode | None (ram, 0x6ed428, 1), (unique, 0x31300, 1) | — | — |
| stmt_404 | StmtNode | load | 0x6ed3e8 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ed3e8 | 203 |
| expr_407 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ed3e8 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000271, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | load | 0x6ed3f8 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000281, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ed3f8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | load | 0x6ed3fc | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ed3fc | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | call | 0x6ed400 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_420 | StmtNode | assignment | 0x6ed400 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6ed404 | 211 |
| expr_423 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ed404 | 212 |
| expr_425 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x6ed404 | 213 |
| expr_427 | ExprNode | None (ram, 0x6ed428, 1), (unique, 0x30c00, 1) | — | — |
| stmt_428 | StmtNode | call | 0x6ed40c | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6ed40c | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x155, 4) | — | — |
| stmt_432 | StmtNode | call | 0x6ed424 | 216 |
| expr_433 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x1,... | — | — |
| stmt_434 | StmtNode | assignment | 0x6ed424 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x162, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6ed428 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6ed428 | 219 |
| expr_439 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_440 | StmtNode | assignment | 0x6ed428 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_442 | StmtNode | assignment | 0x6ed428 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6ed428 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6ed428 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6ed428 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6ed428 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6ed428 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6ed428 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6ed428 | 228 |
| expr_457 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_458 | StmtNode | return | 0x6ed438 | 229 |
| expr_459 | ExprNode | None (const, 0x0, 8), (unique, 0x1000042d, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6ed438 | 230 |
| expr_461 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6ed438 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_464 | StmtNode | return | 0x6ed438 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ed230 | (unique, 0x10000365, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000365, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ed230 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6ed230 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6ed230 | (register, 0x4098, 8) = cast((unique, 0x10000365, 8)) | (register, 0x4098, 8) | (unique, 0x10000365, 8) | inferred |
| 4 | 0x6ed238 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 5 | 0x6ed238 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6ed238 | (unique, 0x10000299, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ed238 | (unique, 0x10000351, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ed240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6ed240 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6ed244 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 11 | 0x6ed244 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 12 | 0x6ed248 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 13 | 0x6ed24c | if ((register, 0x108, 1)) goto (ram, 0x6ed334, 1) |  | (ram, 0x6ed334, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6ed250 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 15 | 0x6ed254 | if ((register, 0x108, 1)) goto (ram, 0x6ed428, 1) |  | (ram, 0x6ed428, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6ed258 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6ed258 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 18 | 0x6ed25c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 19 | 0x6ed260 | if ((register, 0x108, 1)) goto (ram, 0x6ed428, 1) |  | (ram, 0x6ed428, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6ed264 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x6ed264 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x6ed268 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6ed268 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed428, 1) |  | (ram, 0x6ed428, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x6ed26c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x6ed26c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 26 | 0x6ed270 | if ((unique, 0x1000028c, 1)) goto (ram, 0x6ed428, 1) |  | (ram, 0x6ed428, 1), (unique, 0x1000028c, 1) | inferred |
| 27 | 0x6ed270 | (unique, 0x1000028c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000028c, 1) | (register, 0x4000, 1) | inferred |
| 28 | 0x6ed278 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 29 | 0x6ed278 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 30 | 0x6ed27c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x6ed27c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 32 | 0x6ed280 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x6ed280 | if ((unique, 0x31500, 1)) goto (ram, 0x6ed428, 1) |  | (ram, 0x6ed428, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x6ed284 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6ed284 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6ed284 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f9, 8), (const, 0x10, 8) | inferred |
| 37 | 0x6ed294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 38 | 0x6ed294 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6ed29c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6ed29c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6ed2a0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 42 | 0x6ed2a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 43 | 0x6ed2a4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 44 | 0x6ed2a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 45 | 0x6ed2a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ed428, 1) |  | (ram, 0x6ed428, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x6ed2ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 47 | 0x6ed2ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 48 | 0x6ed2b0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x6ed2b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 50 | 0x6ed2b8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x6ed2b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 52 | 0x6ed2c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000036d, 8) | exact |
| 53 | 0x6ed2c4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 54 | 0x6ed2c4 | (unique, 0x10000121, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6ed2c4 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6ed2c4 | (unique, 0x1000036d, 8) = cast((unique, 0x100002b9, 8)) | (unique, 0x1000036d, 8) | (unique, 0x100002b9, 8) | inferred |
| 57 | 0x6ed2d0 | *((unique, 0x100002c1, 8)) = (unique, 0x10000375, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (unique, 0x10000375, 8) | exact |
| 58 | 0x6ed2d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87, 4) | inferred |
| 59 | 0x6ed2d0 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0x933c90, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0x933c90, 8) | inferred |
| 60 | 0x6ed2d0 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6ed2d0 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6ed2d0 | (unique, 0x10000375, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x10000375, 8) | (unique, 0x100000b9, 8) | inferred |
| 63 | 0x6ed2d8 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x8b, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x8b, 1) | inferred |
| 64 | 0x6ed2dc | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 65 | 0x6ed2e0 | *((unique, 0x1000037d, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000037d, 8), (unique, 0x59b00, 1) | exact |
| 66 | 0x6ed2e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 67 | 0x6ed2e0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 68 | 0x6ed2e0 | (unique, 0x10000139, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6ed2e0 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6ed2e0 | (unique, 0x1000037d, 8) = cast((unique, 0x100002c9, 8)) | (unique, 0x1000037d, 8) | (unique, 0x100002c9, 8) | inferred |
| 71 | 0x6ed2e4 | *((register, 0x4008, 8)) = (unique, 0x10000385, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000385, 8) | exact |
| 72 | 0x6ed2e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 73 | 0x6ed2e4 | (unique, 0x10000141, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 74 | 0x6ed2e4 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6ed2e4 | (register, 0x4008, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000149, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6ed2e4 | (unique, 0x10000385, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000385, 8) | (register, 0x40a0, 8) | inferred |
| 77 | 0x6ed2ec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 78 | 0x6ed2ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 79 | 0x6ed2ec | (unique, 0x10000159, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 80 | 0x6ed2ec | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6ed2ec | (unique, 0x100002d9, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6ed2ec | (unique, 0x10000395, 8) = (unique, 0x1000038d, 8) + (const, 0x4, 8) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0x4, 8) | exact |
| 83 | 0x6ed2ec | (unique, 0x1000038d, 8) = cast((unique, 0x100002d9, 8)) | (unique, 0x1000038d, 8) | (unique, 0x100002d9, 8) | inferred |
| 84 | 0x6ed2ec | (unique, 0xbc00, 8) = cast((unique, 0x10000395, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000395, 8) | inferred |
| 85 | 0x6ed2f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 86 | 0x6ed2f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 87 | 0x6ed2f0 | (unique, 0x10000171, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 88 | 0x6ed2f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000171, 8), (const, 0x10, 8) | inferred |
| 89 | 0x6ed2f4 | *((unique, 0x1000039d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039d, 8), (const, 0x0, 4) | exact |
| 90 | 0x6ed2f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 91 | 0x6ed2f4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 92 | 0x6ed2f4 | (unique, 0x10000189, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6ed2f4 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6ed2f4 | (unique, 0x1000039d, 8) = cast((unique, 0x100002e9, 8)) | (unique, 0x1000039d, 8) | (unique, 0x100002e9, 8) | inferred |
| 95 | 0x6ed2f8 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 96 | 0x6ed2f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9e, 4) | inferred |
| 97 | 0x6ed2f8 | (unique, 0x10000191, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 98 | 0x6ed2f8 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6ed2f8 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8, 8)) | (unique, 0x100002f1, 8) | (unique, 0x10000199, 8), (const, 0x8, 8) | inferred |
| 100 | 0x6ed2f8 | (unique, 0x100003ad, 8) = (unique, 0x100003a5, 8) + (const, 0x4, 8) | (unique, 0x100003ad, 8) | (unique, 0x100003a5, 8), (const, 0x4, 8) | exact |
| 101 | 0x6ed2f8 | (unique, 0x100003a5, 8) = cast((unique, 0x100002f1, 8)) | (unique, 0x100003a5, 8) | (unique, 0x100002f1, 8) | inferred |
| 102 | 0x6ed2f8 | (unique, 0xc000, 8) = cast((unique, 0x100003ad, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ad, 8) | inferred |
| 103 | 0x6ed2fc | *((unique, 0x100003b5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100003b5, 8), (const, 0x0, 2) | exact |
| 104 | 0x6ed2fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 105 | 0x6ed2fc | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 106 | 0x6ed2fc | (unique, 0x100001b1, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6ed2fc | (unique, 0x10000301, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6ed2fc | (unique, 0x100003b5, 8) = cast((unique, 0x10000301, 8)) | (unique, 0x100003b5, 8) | (unique, 0x10000301, 8) | inferred |
| 109 | 0x6ed300 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 110 | 0x6ed300 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 111 | 0x6ed300 | (unique, 0x100001b9, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 112 | 0x6ed300 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b9, 8), (const, 0x10, 8) | inferred |
| 113 | 0x6ed304 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6ed304 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed314, 1) |  | (ram, 0x6ed314, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x6ed30c | (ram, 0x325aa0, 8)((unique, 0x100003bd, 8), (unique, 0x100003c5, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100003bd, 8), (unique, 0x100003c5, 8) | inferred |
| 116 | 0x6ed30c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 117 | 0x6ed30c | (unique, 0x100003bd, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003bd, 8) | (register, 0x40a0, 8) | inferred |
| 118 | 0x6ed30c | (unique, 0x100003c5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003c5, 8) | (register, 0x4008, 8) | inferred |
| 119 | 0x6ed310 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003cd, 8) | exact |
| 120 | 0x6ed310 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 121 | 0x6ed310 | (unique, 0x100001d1, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6ed310 | (unique, 0x10000309, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6ed310 | (unique, 0x100003cd, 8) = cast((unique, 0x10000309, 8)) | (unique, 0x100003cd, 8) | (unique, 0x10000309, 8) | inferred |
| 124 | 0x6ed314 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 125 | 0x6ed314 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 126 | 0x6ed314 | (unique, 0x10000361, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000361, 4) | (ram, 0xcdc558, 4) | inferred |
| 127 | 0x6ed320 | (unique, 0x24900, 1) = int_and((register, 0x4040, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (register, 0x4040, 1), (const, 0xf7, 1) | inferred |
| 128 | 0x6ed328 | *((unique, 0x100003d5, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x100003d5, 8), (unique, 0x24900, 1) | exact |
| 129 | 0x6ed328 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 130 | 0x6ed328 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 131 | 0x6ed328 | (unique, 0x100001e1, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6ed328 | (unique, 0x10000311, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6ed328 | (unique, 0x100003d5, 8) = cast((unique, 0x10000311, 8)) | (unique, 0x100003d5, 8) | (unique, 0x10000311, 8) | inferred |
| 134 | 0x6ed32c | *((unique, 0x100003dd, 8)) = (unique, 0x10000361, 4) |  | (const, 0x1b1, 4), (unique, 0x100003dd, 8), (unique, 0x10000361, 4) | exact |
| 135 | 0x6ed32c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 136 | 0x6ed32c | (unique, 0x100001e9, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001e9, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 137 | 0x6ed32c | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6ed32c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f1, 8), (const, 0x8, 8) | inferred |
| 139 | 0x6ed32c | (unique, 0x100003dd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003dd, 8) | (unique, 0xc000, 8) | inferred |
| 140 | 0x6ed334 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x6ed334 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 142 | 0x6ed338 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 143 | 0x6ed33c | if ((register, 0x108, 1)) goto (ram, 0x6ed428, 1) |  | (ram, 0x6ed428, 1), (register, 0x108, 1) | inferred |
| 144 | 0x6ed340 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x6ed340 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 146 | 0x6ed344 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6ed344 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed3bc, 1) |  | (ram, 0x6ed3bc, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x6ed348 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x6ed348 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe7, 4) | inferred |
| 150 | 0x6ed34c | if ((register, 0x4000, 1)) goto (ram, 0x6ed3bc, 1) |  | (ram, 0x6ed3bc, 1), (register, 0x4000, 1) | inferred |
| 151 | 0x6ed350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x6ed350 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 153 | 0x6ed354 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x6ed354 | (unique, 0x10000219, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000219, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 155 | 0x6ed354 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000219, 8), (const, 0x1, 8) | inferred |
| 156 | 0x6ed358 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a6, 1), (const, 0x0, 1) | inferred |
| 157 | 0x6ed358 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ed388, 1) |  | (ram, 0x6ed388, 1), (unique, 0x30c00, 1) | inferred |
| 158 | 0x6ed358 | (unique, 0x100000a6, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000a6, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 159 | 0x6ed35c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x6ed35c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 161 | 0x6ed360 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6ed360 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed388, 1) |  | (ram, 0x6ed388, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x6ed364 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 164 | 0x6ed364 | (unique, 0x10000231, 8) = ptrsub((register, 0x4048, 8), (const, 0x198, 8)) | (unique, 0x10000231, 8) | (register, 0x4048, 8), (const, 0x198, 8) | inferred |
| 165 | 0x6ed364 | (unique, 0x10000241, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6ed364 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000231, 8), (const, 0x94, 8) | inferred |
| 167 | 0x6ed368 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 168 | 0x6ed36c | if ((register, 0x108, 1)) goto (ram, 0x6ed3bc, 1) |  | (ram, 0x6ed3bc, 1), (register, 0x108, 1) | inferred |
| 169 | 0x6ed380 | (register, 0x4010, 2) = copy((const, 0xad, 2)) | (register, 0x4010, 2) | (const, 0xad, 2) | inferred |
| 170 | 0x6ed384 | branch((ram, 0x6ed3a4, 1)) |  | (ram, 0x6ed3a4, 1) | inferred |
| 171 | 0x6ed388 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 172 | 0x6ed388 | (unique, 0x10000249, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6ed388 | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x64, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000249, 8), (const, 0x64, 8) | inferred |
| 174 | 0x6ed388 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000331, 8), (const, 0x1, 8) | inferred |
| 175 | 0x6ed38c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a7, 1), (const, 0x0, 1) | inferred |
| 176 | 0x6ed38c | if ((unique, 0x30c00, 1)) goto (ram, 0x6ed3bc, 1) |  | (ram, 0x6ed3bc, 1), (unique, 0x30c00, 1) | inferred |
| 177 | 0x6ed38c | (unique, 0x100000a7, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000a7, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 178 | 0x6ed3a0 | (register, 0x4010, 2) = copy((const, 0xaf, 2)) | (register, 0x4010, 2) | (const, 0xaf, 2) | inferred |
| 179 | 0x6ed3a4 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 180 | 0x6ed3b8 | (ram, 0x32ab30, 8)((unique, 0x100000c1, 8), (const, 0x34, 4), (register, 0x4010, 2), (unique, 0x10000425, 8), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32ab30, 8), (unique, 0x100000c1, 8), (const, 0x34, 4), (reg... | inferred |
| 181 | 0x6ed3b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 182 | 0x6ed3b8 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 183 | 0x6ed3b8 | (unique, 0x10000425, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000425, 8) | (register, 0x4008, 8) | inferred |
| 184 | 0x6ed3bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x6ed3bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 186 | 0x6ed3bc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 187 | 0x6ed3c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 188 | 0x6ed3c4 | if ((register, 0x108, 1)) goto (ram, 0x6ed428, 1) |  | (ram, 0x6ed428, 1), (register, 0x108, 1) | inferred |
| 189 | 0x6ed3c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x6ed3c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 191 | 0x6ed3cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6ed3cc | if ((unique, 0x31600, 1)) goto (ram, 0x6ed428, 1) |  | (ram, 0x6ed428, 1), (unique, 0x31600, 1) | inferred |
| 193 | 0x6ed3d0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 194 | 0x6ed3d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x134, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x134, 4) | inferred |
| 195 | 0x6ed3d4 | if ((register, 0x4000, 1)) goto (ram, 0x6ed428, 1) |  | (ram, 0x6ed428, 1), (register, 0x4000, 1) | inferred |
| 196 | 0x6ed3dc | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 197 | 0x6ed3dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13c, 4) | inferred |
| 198 | 0x6ed3e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x6ed3e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 200 | 0x6ed3e4 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 201 | 0x6ed3e4 | if ((unique, 0x31300, 1)) goto (ram, 0x6ed428, 1) |  | (ram, 0x6ed428, 1), (unique, 0x31300, 1) | inferred |
| 202 | 0x6ed3e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x6ed3e8 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6ed3e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000271, 8), (const, 0x10, 8) | inferred |
| 205 | 0x6ed3f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 206 | 0x6ed3f8 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6ed3fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x6ed3fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 209 | 0x6ed400 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 210 | 0x6ed400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14d, 4) | inferred |
| 211 | 0x6ed404 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 212 | 0x6ed404 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 213 | 0x6ed404 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ed428, 1) |  | (ram, 0x6ed428, 1), (unique, 0x30c00, 1) | inferred |
| 214 | 0x6ed40c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 215 | 0x6ed40c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x155, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x155, 4) | inferred |
| 216 | 0x6ed424 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 217 | 0x6ed424 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 218 | 0x6ed428 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 219 | 0x6ed428 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 220 | 0x6ed428 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 221 | 0x6ed428 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 222 | 0x6ed428 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 223 | 0x6ed428 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 224 | 0x6ed428 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 225 | 0x6ed428 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 226 | 0x6ed428 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 227 | 0x6ed428 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 228 | 0x6ed428 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 229 | 0x6ed438 | return (unique, 0x1000042d, 8) |  | (const, 0x0, 8), (unique, 0x1000042d, 8) | inferred |
| 230 | 0x6ed438 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 231 | 0x6ed438 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 232 | 0x6ed438 | return (unique, 0x1000041d, 8) |  | (const, 0x0, 8), (unique, 0x1000041d, 8) | inferred |
| 233 | 0x6ed438 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 234 | 0x6ed438 | return (unique, 0x100003e5, 8) |  | (const, 0x0, 8), (unique, 0x100003e5, 8) | inferred |
| 235 | 0x6ed438 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 236 | 0x6ed438 | return (unique, 0x100003ed, 8) |  | (const, 0x0, 8), (unique, 0x100003ed, 8) | inferred |
| 237 | 0x6ed438 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 238 | 0x6ed438 | return (unique, 0x100003f5, 8) |  | (const, 0x0, 8), (unique, 0x100003f5, 8) | inferred |
| 239 | 0x6ed438 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 240 | 0x6ed438 | return (unique, 0x100003fd, 8) |  | (const, 0x0, 8), (unique, 0x100003fd, 8) | inferred |
| 241 | 0x6ed438 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 242 | 0x6ed438 | return (unique, 0x10000405, 8) |  | (const, 0x0, 8), (unique, 0x10000405, 8) | inferred |
| 243 | 0x6ed438 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 244 | 0x6ed438 | return (unique, 0x1000040d, 8) |  | (const, 0x0, 8), (unique, 0x1000040d, 8) | inferred |
| 245 | 0x6ed438 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 246 | 0x6ed438 | return (unique, 0x10000415, 8) |  | (const, 0x0, 8), (unique, 0x10000415, 8) | inferred |
| 247 | 0x6ed438 | (unique, 0x100003e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 248 | 0x6ed438 | (unique, 0x100003ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8) | inferred |
| 249 | 0x6ed438 | (unique, 0x100003f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8) | inferred |
| 250 | 0x6ed438 | (unique, 0x100003fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003fd, 8) | (register, 0x4000, 8) | inferred |
| 251 | 0x6ed438 | (unique, 0x10000405, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8) | inferred |
| 252 | 0x6ed438 | (unique, 0x1000040d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8) | inferred |
| 253 | 0x6ed438 | (unique, 0x10000415, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8) | inferred |
| 254 | 0x6ed438 | (unique, 0x1000041d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8) | inferred |
| 255 | 0x6ed438 | (unique, 0x1000042d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed21c\n0x6ed24c"]
    BB1["Block 1\n0x6ed250\n0x6ed254"]
    BB2["Block 2\n0x6ed258\n0x6ed260"]
    BB3["Block 3\n0x6ed264\n0x6ed268"]
    BB4["Block 4\n0x6ed26c\n0x6ed270"]
    BB5["Block 5\n0x6ed274\n0x6ed280"]
    BB6["Block 6\n0x6ed284\n0x6ed2a4"]
    BB7["Block 7\n0x6ed2a8\n0x6ed304"]
    BB8["Block 8\n0x6ed308\n0x6ed310"]
    BB9["Block 9\n0x6ed314\n0x6ed438"]
    BB10["Block 10\n0x6ed428\n0x6ed438"]
    BB11["Block 11\n0x6ed428\n0x6ed438"]
    BB12["Block 12\n0x6ed428\n0x6ed438"]
    BB13["Block 13\n0x6ed428\n0x6ed438"]
    BB14["Block 14\n0x6ed428\n0x6ed438"]
    BB15["Block 15\n0x6ed428\n0x6ed438"]
    BB16["Block 16\n0x6ed334\n0x6ed33c"]
    BB17["Block 17\n0x6ed428\n0x6ed438"]
    BB18["Block 18\n0x6ed340\n0x6ed344"]
    BB19["Block 19\n0x6ed348\n0x6ed34c"]
    BB20["Block 20\n0x6ed350\n0x6ed358"]
    BB21["Block 21\n0x6ed35c\n0x6ed360"]
    BB22["Block 22\n0x6ed388\n0x6ed38c"]
    BB23["Block 23\n0x6ed390\n0x6ed3a0"]
    BB24["Block 24\n0x6ed364\n0x6ed36c"]
    BB25["Block 25\n0x6ed370\n0x6ed384"]
    BB26["Block 26\n0x6ed3a4\n0x6ed3b8"]
    BB27["Block 27\n0x6ed3bc\n0x6ed3c4"]
    BB28["Block 28\n0x6ed3c8\n0x6ed3cc"]
    BB29["Block 29\n0x6ed3d0\n0x6ed3d4"]
    BB30["Block 30\n0x6ed3d8\n0x6ed3e4"]
    BB31["Block 31\n0x6ed3e8\n0x6ed404"]
    BB32["Block 32\n0x6ed408\n0x6ed424"]
    BB33["Block 33\n0x6ed428\n0x6ed438"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB33
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB33
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB33
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB33
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB33
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB33
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB33
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ed21c | 0x6ed24c | 0 | 2 |
| 1 | 0x6ed250 | 0x6ed254 | 1 | 2 |
| 2 | 0x6ed258 | 0x6ed260 | 1 | 2 |
| 3 | 0x6ed264 | 0x6ed268 | 1 | 2 |
| 4 | 0x6ed26c | 0x6ed270 | 1 | 2 |
| 5 | 0x6ed274 | 0x6ed280 | 1 | 2 |
| 6 | 0x6ed284 | 0x6ed2a4 | 1 | 2 |
| 7 | 0x6ed2a8 | 0x6ed304 | 1 | 2 |
| 8 | 0x6ed308 | 0x6ed310 | 1 | 1 |
| 9 | 0x6ed314 | 0x6ed438 | 2 | 0 |
| 10 | 0x6ed428 | 0x6ed438 | 1 | 0 |
| 11 | 0x6ed428 | 0x6ed438 | 1 | 0 |
| 12 | 0x6ed428 | 0x6ed438 | 1 | 0 |
| 13 | 0x6ed428 | 0x6ed438 | 1 | 0 |
| 14 | 0x6ed428 | 0x6ed438 | 1 | 0 |
| 15 | 0x6ed428 | 0x6ed438 | 1 | 0 |
| 16 | 0x6ed334 | 0x6ed33c | 1 | 2 |
| 17 | 0x6ed428 | 0x6ed438 | 1 | 0 |
| 18 | 0x6ed340 | 0x6ed344 | 1 | 2 |
| 19 | 0x6ed348 | 0x6ed34c | 1 | 2 |
| 20 | 0x6ed350 | 0x6ed358 | 1 | 2 |
| 21 | 0x6ed35c | 0x6ed360 | 1 | 2 |
| 22 | 0x6ed388 | 0x6ed38c | 2 | 2 |
| 23 | 0x6ed390 | 0x6ed3a0 | 1 | 1 |
| 24 | 0x6ed364 | 0x6ed36c | 1 | 2 |
| 25 | 0x6ed370 | 0x6ed384 | 1 | 1 |
| 26 | 0x6ed3a4 | 0x6ed3b8 | 2 | 1 |
| 27 | 0x6ed3bc | 0x6ed3c4 | 5 | 2 |
| 28 | 0x6ed3c8 | 0x6ed3cc | 1 | 2 |
| 29 | 0x6ed3d0 | 0x6ed3d4 | 1 | 2 |
| 30 | 0x6ed3d8 | 0x6ed3e4 | 1 | 2 |
| 31 | 0x6ed3e8 | 0x6ed404 | 1 | 2 |
| 32 | 0x6ed408 | 0x6ed424 | 1 | 1 |
| 33 | 0x6ed428 | 0x6ed438 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed21c\n0x6ed24f"]
    BB1["Block 1\n0x6ed250\n0x6ed257"]
    BB2["Block 2\n0x6ed258\n0x6ed263"]
    BB3["Block 3\n0x6ed264\n0x6ed26b"]
    BB4["Block 4\n0x6ed26c\n0x6ed273"]
    BB5["Block 5\n0x6ed274\n0x6ed283"]
    BB6["Block 6\n0x6ed284\n0x6ed2a7"]
    BB7["Block 7\n0x6ed2a8\n0x6ed307"]
    BB8["Block 8\n0x6ed308\n0x6ed313"]
    BB9["Block 9\n0x6ed314\n0x6ed333"]
    BB10["Block 10\n0x6ed334\n0x6ed33f"]
    BB11["Block 11\n0x6ed340\n0x6ed347"]
    BB12["Block 12\n0x6ed348\n0x6ed34f"]
    BB13["Block 13\n0x6ed350\n0x6ed35b"]
    BB14["Block 14\n0x6ed35c\n0x6ed363"]
    BB15["Block 15\n0x6ed364\n0x6ed36f"]
    BB16["Block 16\n0x6ed370\n0x6ed387"]
    BB17["Block 17\n0x6ed388\n0x6ed38f"]
    BB18["Block 18\n0x6ed390\n0x6ed3a3"]
    BB19["Block 19\n0x6ed3a4\n0x6ed3bb"]
    BB20["Block 20\n0x6ed3bc\n0x6ed3c7"]
    BB21["Block 21\n0x6ed3c8\n0x6ed3cf"]
    BB22["Block 22\n0x6ed3d0\n0x6ed3d7"]
    BB23["Block 23\n0x6ed3d8\n0x6ed3e7"]
    BB24["Block 24\n0x6ed3e8\n0x6ed407"]
    BB25["Block 25\n0x6ed408\n0x6ed427"]
    BB26["Block 26\n0x6ed428\n0x6ed43b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB26
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB26
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB26
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB26
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB26
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ed21c | 0x6ed24f | 13 |
| 1 | 0x6ed250 | 0x6ed257 | 2 |
| 2 | 0x6ed258 | 0x6ed263 | 3 |
| 3 | 0x6ed264 | 0x6ed26b | 2 |
| 4 | 0x6ed26c | 0x6ed273 | 2 |
| 5 | 0x6ed274 | 0x6ed283 | 4 |
| 6 | 0x6ed284 | 0x6ed2a7 | 9 |
| 7 | 0x6ed2a8 | 0x6ed307 | 24 |
| 8 | 0x6ed308 | 0x6ed313 | 3 |
| 9 | 0x6ed314 | 0x6ed333 | 8 |
| 10 | 0x6ed334 | 0x6ed33f | 3 |
| 11 | 0x6ed340 | 0x6ed347 | 2 |
| 12 | 0x6ed348 | 0x6ed34f | 2 |
| 13 | 0x6ed350 | 0x6ed35b | 3 |
| 14 | 0x6ed35c | 0x6ed363 | 2 |
| 15 | 0x6ed364 | 0x6ed36f | 3 |
| 16 | 0x6ed370 | 0x6ed387 | 6 |
| 17 | 0x6ed388 | 0x6ed38f | 2 |
| 18 | 0x6ed390 | 0x6ed3a3 | 5 |
| 19 | 0x6ed3a4 | 0x6ed3bb | 6 |
| 20 | 0x6ed3bc | 0x6ed3c7 | 3 |
| 21 | 0x6ed3c8 | 0x6ed3cf | 2 |
| 22 | 0x6ed3d0 | 0x6ed3d7 | 2 |
| 23 | 0x6ed3d8 | 0x6ed3e7 | 4 |
| 24 | 0x6ed3e8 | 0x6ed407 | 8 |
| 25 | 0x6ed408 | 0x6ed427 | 8 |
| 26 | 0x6ed428 | 0x6ed43b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 16 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 20 | 26 |
| 18 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 0 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexKillPedFromBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100002c1, 8) |
| global_write | addr: (unique, 0x1000037d, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000039d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003b5, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100003d5, 8) |
| global_write | addr: (unique, 0x100003dd, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32ab30, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000042d |
| return | ['(const, 0x0, 8)', '(unique, 0x1000041d |
| return | ['(const, 0x0, 8)', '(unique, 0x100003e5 |
| return | ['(const, 0x0, 8)', '(unique, 0x100003ed |
| return | ['(const, 0x0, 8)', '(unique, 0x100003f5 |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ControlSubTask -->|"call"| FindPlayerWanted_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    ControlSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    SayPedless_callee["SayPedless"]
    ControlSubTask -->|"call"| SayPedless_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ControlSubTask -->|"call"| FindPlayerWanted_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ed244` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6ed26c` | No | Yes | IsPlayer |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x6ed278` | No | Yes | FindPlayerWanted |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ed2a0` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6ed2ac` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ed2b8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ed30c` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x6ed348` | No | Yes | IsPlayer |
| `SayPedless` | `CAudioEngine` | `0x32ab30` | `0x6ed3b8` | No | Yes | SayPedless |
| `IsPlayer` | `CPed` | `0x328750` | `0x6ed3d0` | No | Yes | IsPlayer |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x6ed3dc` | No | Yes | FindPlayerWanted |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ed400` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6ed40c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6ed424` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f2b0` | — | — | INDIRECTION | No | Yes |
| `0x8ec688` | — | — | DATA | No | Yes |
| `0x934270` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexKillPedFromBoat::ControlSubTask | CTaskComplexKillPedFromBoat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedFromBoat`

```mermaid
classDiagram
    class CTaskComplexKillPedFromBoat {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CTaskComplexKillPedFromBoat()
        CTaskComplexKillPedFromBoat()
        virtual ~CTaskComplexKillPedFromBoat()
        virtual ~CTaskComplexKillPedFromBoat()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934200`
