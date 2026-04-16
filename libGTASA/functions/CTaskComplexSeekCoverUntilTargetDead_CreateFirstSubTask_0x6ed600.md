# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ed600` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexSeekCoverUntilTargetDead * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Class** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x6ed600` .. `0x6ed7a7` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10503
DWARF DIE: ebb9dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSeekCoverUntilTargetDead * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ed600
 * Qualified namespace: CTaskComplexSeekCoverUntilTargetDead
 * Class / struct (namespace): CTaskComplexSeekCoverUntilTargetDead
 * Signature: CTask * CreateFirstSubTask(CTaskComplexSeekCoverUntilTargetDead * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: GetCoverPed @ 0x6ed7a8 | CTaskComplexSeekCoverUntilTargetDead
 * CALLEE: GetTargetPed @ 0x6ed8a4 | CTaskComplexSeekCoverUntilTargetDead
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CPed * * | CPed
 * TYPE: CTaskComplexSeekCoverUntilTargetDead * | CTaskComplexSeekCoverUntilTargetDead
 * TYPE: byte | byte
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10503
   DWARF DIE: ebb9dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSeekCoverUntilTargetDead * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask
          (CTaskComplexSeekCoverUntilTargetDead *this,CPed *pPed)

{
  byte bVar1;
  CTaskComplexSeekCoverUntilTargetDead *extraout_x0;
  CTaskComplexSeekCoverUntilTargetDead *this_00;
  CPed *pCVar2;
  CTaskComplex *this_01;
  CTaskComplexTurnToFaceEntityOrCoord *this_02;
  CTaskSimpleStandStill *this_03;
  CPed **ppAddress;
  CTaskComplexSequence *this_04;
  CPed **ppAddress_00;
  
  ppAddress = &this->m_pTargetPed;
  if (*ppAddress != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
  }
  ppAddress_00 = &this->m_pCoverPed;
  this_00 = (CTaskComplexSeekCoverUntilTargetDead *)0x0;
  if (*ppAddress_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppAddress_00,(CEntity **)ppAddress_00);
    this_00 = extraout_x0;
  }
  pCVar2 = GetCoverPed(this_00,pPed);
  this->m_pCoverPed = pCVar2;
  pCVar2 = GetTargetPed(this);
  this_04 = (CTaskComplexSequence *)0x0;
  this->m_pTargetPed = pCVar2;
  if ((pCVar2 != (CPed *)0x0) && (this->m_pCoverPed != (CPed *)0x0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskComplexSequence * pTaskSeq@[???]
                       Unresolved local var: TTaskComplexSeekEntityRadiusAngleOffset * p@[???]
                       Unresolved local var: CEntitySeekPosCalculatorRadiusAngleOffset r@[???] */
    CEntity::RegisterReference((CEntity *)pCVar2,(CEntity **)ppAddress);
    CEntity::RegisterReference((CEntity *)*ppAddress_00,(CEntity **)ppAddress_00);
    this_04 = CTask::operator_new(0x70);
    CTaskComplexSequence::CTaskComplexSequence(this_04);
    this_01 = CTask::operator_new(0x68);
    pCVar2 = *ppAddress_00;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex(this_01);
    (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092c260;
    this_01[1].super_CTask._vptr_CTask = (_func_int **)pCVar2;
    bVar1 = *(byte *)((long)&this_01[4].super_CTask._vptr_CTask + 4);
    this_01[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorRadiusAngleOffset(CEntitySeekPosCalculatorRadiusAngleOffset
                       * this) */
    *(byte *)((long)&this_01[4].super_CTask._vptr_CTask + 4) = bVar1 & 0xf0 | 3;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_01[2].m_pSubTask = 0;
    this_01[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&this_01[3].super_CTask._vptr_CTask + 4) = 0;
    *(undefined8 *)((long)&this_01[2].m_pSubTask + 4) = 0;
    this_01[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0093b5e0;
    this_01[3].m_pSubTask = (CTask *)0x0;
    this_01[2].super_CTask._vptr_CTask = (_func_int **)0x4000000000000000;
    this_01[1].m_pSubTask = (CTask *)0x400000003f800000;
    *(undefined4 *)&this_01[4].super_CTask._vptr_CTask = 6;
    if (pCVar2 != (CPed *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar2,(CEntity **)(this_01 + 1));
    }
                    /* Begin: inline void
                       SetEntitySeekPosCalculator(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
                       * this, CEntitySeekPosCalculatorRadiusAngleOffset * seekPosCalculator)
                       Begin: inline CEntitySeekPosCalculatorRadiusAngleOffset *
                       operator=(CEntitySeekPosCalculatorRadiusAngleOffset * this,
                       CEntitySeekPosCalculatorRadiusAngleOffset * ) */
    this_01[3].m_pSubTask = (CTask *)0x40490fdb3fc00000;
    CTaskComplexSequence::AddTask(this_04,&this_01->super_CTask);
    this_02 = CTask::operator_new(0x38);
    CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
              (this_02,(CEntity *)*ppAddress,0.5,0.2);
    CTaskComplexSequence::AddTask(this_04,(CTask *)this_02);
    this_03 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_03,2000,false,false,8.0);
    CTaskComplexSequence::AddTask(this_04,(CTask *)this_03);
  }
  return (CTask *)this_04;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ed618` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 1 | `0x6ed618` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ed620` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6ed620` | **CBRANCH** | `` | `(ram, 0x6ed62c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ed628` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000287, 8), (unique, 0x1000028f, 8)` | Direct function call |
| 5 | `0x6ed628` | **CAST** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x6ed628` | **CAST** | `(unique, 0x1000028f, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 7 | `0x6ed630` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 8 | `0x6ed630` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ed634` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x6ed634` | **CBRANCH** | `` | `(ram, 0x6ed640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6ed634` | **COPY** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x6ed63c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000297, 8), (unique, 0x1000029f, 8)` | Direct function call |
| 13 | `0x6ed63c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6ed63c` | **COPY** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x6ed63c` | **CAST** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x6ed63c` | **CAST** | `(unique, 0x1000029f, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 17 | `0x6ed640` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000b7, 8), (unique, 0x1000027f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6ed644` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ed7a8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x6ed648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 20 | `0x6ed648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ed650` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ed8a4, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x6ed654` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x6ed658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 24 | `0x6ed658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ed65c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x6ed65c` | **CBRANCH** | `` | `(ram, 0x6ed794, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6ed660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6ed660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ed664` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6ed664` | **CBRANCH** | `` | `(ram, 0x6ed794, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6ed66c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002a7, 8), (unique, 0x100002af, 8)` | Direct function call |
| 32 | `0x6ed66c` | **CAST** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x6ed66c` | **CAST** | `(unique, 0x100002af, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 34 | `0x6ed670` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 35 | `0x6ed678` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002b7, 8), (unique, 0x100002bf, 8)` | Direct function call |
| 36 | `0x6ed678` | **CAST** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x6ed678` | **CAST** | `(unique, 0x100002bf, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 38 | `0x6ed680` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 39 | `0x6ed688` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x6ed690` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 41 | `0x6ed694` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 42 | `0x6ed69c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x6ed6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000217, 8), (unique, 0x100002c7, 8)` | Store value to memory address |
| 44 | `0x6ed6b8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x92c260, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6ed6b8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ed6b8` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6ed6b8` | **CAST** | `(unique, 0x100002c7, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 48 | `0x6ed6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8), (unique, 0x100002cf, 8)` | Store value to memory address |
| 49 | `0x6ed6bc` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6ed6bc` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ed6bc` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ed6bc` | **CAST** | `(unique, 0x100002cf, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 53 | `0x6ed6c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x6ed6c4` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6ed6c4` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6ed6c4` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ed6c4` | **INT_ADD** | `(unique, 0x100002df, 8)` | `(unique, 0x100002d7, 8), (const, 0x4, 8)` | Integer addition |
| 58 | `0x6ed6c4` | **CAST** | `(unique, 0x100002d7, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 59 | `0x6ed6c4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002df, 8)` | Type cast without changing bit representation |
| 60 | `0x6ed6cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 61 | `0x6ed6cc` | **PTRADD** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6ed6cc` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ed6cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6ed6d8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 65 | `0x6ed6dc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 66 | `0x6ed6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 67 | `0x6ed6e0` | **PTRADD** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6ed6e0` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ed6e0` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ed6e0` | **INT_ADD** | `(unique, 0x100002ef, 8)` | `(unique, 0x100002e7, 8), (const, 0x4, 8)` | Integer addition |
| 71 | `0x6ed6e0` | **CAST** | `(unique, 0x100002e7, 8)` | `(unique, 0x1000023f, 8)` | Type cast without changing bit representation |
| 72 | `0x6ed6e0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ef, 8)` | Type cast without changing bit representation |
| 73 | `0x6ed6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f7, 8), (const, 0x0, 2)` | Store value to memory address |
| 74 | `0x6ed6ec` | **PTRADD** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6ed6ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000157, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6ed6ec` | **CAST** | `(unique, 0x100002f7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 77 | `0x6ed6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 78 | `0x6ed6f0` | **PTRADD** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6ed6f0` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6ed6f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6ed6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 82 | `0x6ed6f4` | **PTRADD** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x6ed6f4` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6ed6f4` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6ed6f4` | **INT_ADD** | `(unique, 0x10000307, 8)` | `(unique, 0x100002ff, 8), (const, 0x4, 8)` | Integer addition |
| 86 | `0x6ed6f4` | **CAST** | `(unique, 0x100002ff, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 87 | `0x6ed6f4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000307, 8)` | Type cast without changing bit representation |
| 88 | `0x6ed6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x6ed6f8` | **PTRADD** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6ed6f8` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6ed6f8` | **INT_ADD** | `(unique, 0x10000317, 8)` | `(unique, 0x1000030f, 8), (const, 0x4, 8)` | Integer addition |
| 92 | `0x6ed6f8` | **CAST** | `(unique, 0x1000030f, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 93 | `0x6ed6f8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000317, 8)` | Type cast without changing bit representation |
| 94 | `0x6ed6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000031f, 8)` | Store value to memory address |
| 95 | `0x6ed6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x6ed6fc` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0x93b5e0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6ed6fc` | **PTRADD** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6ed6fc` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6ed6fc` | **PTRADD** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6ed6fc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001c7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6ed6fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6ed6fc` | **CAST** | `(unique, 0x1000031f, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 103 | `0x6ed700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8), (const, 0x400000000000000...` | Store value to memory address |
| 104 | `0x6ed700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8)` | Store value to memory address |
| 105 | `0x6ed700` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6ed700` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6ed700` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6ed700` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6ed700` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6ed704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000327, 8), (const, 0x6, 4)` | Store value to memory address |
| 111 | `0x6ed704` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6ed704` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6ed704` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6ed704` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0x10000277, 8)` | Type cast without changing bit representation |
| 115 | `0x6ed708` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x6ed708` | **CBRANCH** | `` | `(ram, 0x6ed714, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6ed710` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000032f, 8), (unique, 0x10000337, 8)` | Direct function call |
| 118 | `0x6ed710` | **CAST** | `(unique, 0x1000032f, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 119 | `0x6ed710` | **CAST** | `(unique, 0x10000337, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 120 | `0x6ed728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x40490fdb3fc00000, 8)` | Store value to memory address |
| 121 | `0x6ed728` | **PTRADD** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x6ed728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6ed72c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000033f, 8)` | Direct function call |
| 124 | `0x6ed72c` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x6ed734` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 126 | `0x6ed740` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 127 | `0x6ed758` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000347, 8), (...` | Direct function call |
| 128 | `0x6ed758` | **CAST** | `(unique, 0x10000347, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 129 | `0x6ed764` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000034f, 8)` | Direct function call |
| 130 | `0x6ed764` | **CAST** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 131 | `0x6ed76c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 132 | `0x6ed784` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const,...` | Direct function call |
| 133 | `0x6ed790` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000357, 8)` | Direct function call |
| 134 | `0x6ed790` | **CAST** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 135 | `0x6ed794` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 136 | `0x6ed794` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x6ed7a4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000035f, 8)` | Return from current function |
| 138 | `0x6ed7a4` | **CAST** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress_00 | (register, 0x40a8, 8) | ? | — | 37 | 1011 | 974 |
| this | (register, 0x4000, 8) | ? | — | 50 | 953 | 903 |
| pPed | (register, 0x4008, 8) | ? | — | 45 | 45 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 107 | 794 | 687 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 444 | 1003 | 559 |
| this_00 | (unique, 0x100000b7, 8) | ? | — | 457 | 946 | 489 |
| this_00 | (unique, 0x1000027f, 8) | ? | — | 457 | 1003 | 546 |
| this_00 | (register, 0x4000, 8) | ? | — | 45 | 457 | 412 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 45 | 47 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 50 | 1008 | 958 |
| pCVar2 | (register, 0x40b0, 8) | ? | — | 80 | 1025 | 945 |
| this_01 | (register, 0x4000, 8) | ? | — | 78 | 1027 | 949 |
| this_02 | (register, 0x4000, 8) | ? | — | 179 | 1029 | 850 |
| this_03 | (register, 0x4000, 8) | ? | — | 209 | 1030 | 821 |
| ppAddress | (register, 0x4098, 8) | ? | — | 28 | 1009 | 981 |
| this_04 | (register, 0x4000, 8) | ? | — | 72 | 577 | 505 |
| this_04 | (register, 0x40a0, 8) | ? | — | 227 | 577 | 350 |
| this_04 | (register, 0x40a0, 8) | ? | — | 51 | 577 | 526 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekCoverUntilTargetDead * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x6ed640 | CALL@0x6ed644 |
| this_04 | (register, 0x40a0, 8) | 0x6ed794 | COPY@0x6ed794 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 73

## Decompiler AST

Nodes: 289 | Edges: 288

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ed600 | — |
| block_1 | BlockNode | B1 | 0x6ed624 | — |
| block_2 | BlockNode | B2 | 0x6ed62c | — |
| block_3 | BlockNode | B3 | 0x6ed638 | — |
| block_4 | BlockNode | B4 | 0x6ed640 | — |
| block_5 | BlockNode | B5 | 0x6ed660 | — |
| block_6 | BlockNode | B6 | 0x6ed668 | — |
| block_7 | BlockNode | B7 | 0x6ed70c | — |
| block_8 | BlockNode | B8 | 0x6ed714 | — |
| block_9 | BlockNode | B9 | 0x6ed794 | — |
| stmt_0 | StmtNode | load | 0x6ed618 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ed618 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ed620 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6ed620 | 3 |
| expr_7 | ExprNode | None (ram, 0x6ed62c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6ed628 | 4 |
| expr_9 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000287, 8), (unique, 0x1000028f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ed628 | 5 |
| expr_11 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ed628 | 6 |
| expr_13 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4098, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6ed630 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ed630 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ed634 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6ed634 | 10 |
| expr_21 | ExprNode | None (ram, 0x6ed640, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ed634 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6ed63c | 12 |
| expr_25 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000297, 8), (unique, 0x1000029f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ed63c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ed63c | 14 |
| expr_29 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ed63c | 15 |
| expr_31 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ed63c | 16 |
| expr_33 | ExprNode | (unique, 0x1000029f, 8) (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ed640 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b7, 8), (unique, 0x1000027f, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6ed644 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x6ed7a8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | store | 0x6ed648 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ed648 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6ed650 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x6ed8a4, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ed654 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6ed658 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ed658 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ed65c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6ed65c | 26 |
| expr_53 | ExprNode | None (ram, 0x6ed794, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6ed660 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ed660 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ed664 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6ed664 | 30 |
| expr_61 | ExprNode | None (ram, 0x6ed794, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x6ed66c | 31 |
| expr_63 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002a7, 8), (unique, 0x100002af, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ed66c | 32 |
| expr_65 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ed66c | 33 |
| expr_67 | ExprNode | (unique, 0x100002af, 8) (register, 0x4098, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6ed670 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6ed678 | 35 |
| expr_71 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002b7, 8), (unique, 0x100002bf, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ed678 | 36 |
| expr_73 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ed678 | 37 |
| expr_75 | ExprNode | (unique, 0x100002bf, 8) (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6ed680 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6ed688 | 39 |
| expr_79 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6ed690 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6ed694 | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6ed69c | 42 |
| expr_85 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6ed6b8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000217, 8), (unique, 0x100002c7, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ed6b8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x92c260, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ed6b8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ed6b8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000217, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ed6b8 | 47 |
| expr_95 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6ed6bc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021f, 8), (unique, 0x100002cf, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ed6bc | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ed6bc | 50 |
| expr_101 | ExprNode | (unique, 0x10000107, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ed6bc | 51 |
| expr_103 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ed6bc | 52 |
| expr_105 | ExprNode | (unique, 0x100002cf, 8) (register, 0x40b0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6ed6c4 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ed6c4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ed6c4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ed6c4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000227, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ed6c4 | 57 |
| expr_115 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100002d7, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ed6c4 | 58 |
| expr_117 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x10000227, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ed6c4 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002df, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6ed6cc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ed6cc | 61 |
| expr_123 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ed6cc | 62 |
| expr_125 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ed6cc | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012f, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ed6d8 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ed6dc | 65 |
| expr_131 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_132 | StmtNode | store | 0x6ed6e0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ed6e0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ed6e0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ed6e0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ed6e0 | 70 |
| expr_141 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100002e7, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ed6e0 | 71 |
| expr_143 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x1000023f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ed6e0 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ef, 8) | — | — |
| stmt_146 | StmtNode | store | 0x6ed6ec | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f7, 8), (const, 0x0, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ed6ec | 74 |
| expr_149 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ed6ec | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000157, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ed6ec | 76 |
| expr_153 | ExprNode | (unique, 0x100002f7, 8) (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | store | 0x6ed6f0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ed6f0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ed6f0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ed6f0 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016f, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6ed6f4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ed6f4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ed6f4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ed6f4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000257, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ed6f4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100002ff, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ed6f4 | 86 |
| expr_173 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x10000257, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ed6f4 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000307, 8) | — | — |
| stmt_176 | StmtNode | store | 0x6ed6f8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ed6f8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ed6f8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ed6f8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000030f, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ed6f8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ed6f8 | 93 |
| expr_187 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000317, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6ed6fc | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000031f, 8) | — | — |
| stmt_190 | StmtNode | store | 0x6ed6fc | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ed6fc | 96 |
| expr_193 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0x93b5e0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ed6fc | 97 |
| expr_195 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ed6fc | 98 |
| expr_197 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ed6fc | 99 |
| expr_199 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ed6fc | 100 |
| expr_201 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001c7, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ed6fc | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b7, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ed6fc | 102 |
| expr_205 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6ed700 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026f, 8), (const, 0x4000000000000000, 8) | — | — |
| stmt_208 | StmtNode | store | 0x6ed700 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ed700 | 105 |
| expr_211 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ed700 | 106 |
| expr_213 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001d7, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ed700 | 107 |
| expr_215 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ed700 | 108 |
| expr_217 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ed700 | 109 |
| expr_219 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | store | 0x6ed704 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000327, 8), (const, 0x6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ed704 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ed704 | 112 |
| expr_225 | ExprNode | (unique, 0x100001ff, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ed704 | 113 |
| expr_227 | ExprNode | (unique, 0x10000277, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ed704 | 114 |
| expr_229 | ExprNode | (unique, 0x10000327, 8) (unique, 0x10000277, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ed708 | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x6ed708 | 116 |
| expr_233 | ExprNode | None (ram, 0x6ed714, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | call | 0x6ed710 | 117 |
| expr_235 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000032f, 8), (unique, 0x10000337, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ed710 | 118 |
| expr_237 | ExprNode | (unique, 0x1000032f, 8) (register, 0x40b0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ed710 | 119 |
| expr_239 | ExprNode | (unique, 0x10000337, 8) (register, 0x4008, 8) | — | — |
| stmt_240 | StmtNode | store | 0x6ed728 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x40490fdb3fc00000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ed728 | 121 |
| expr_243 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ed728 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | call | 0x6ed72c | 123 |
| expr_247 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000033f, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ed72c | 124 |
| expr_249 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | call | 0x6ed734 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6ed740 | 126 |
| expr_253 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_254 | StmtNode | call | 0x6ed758 | 127 |
| expr_255 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000347, 8), (con... | — | — |
| stmt_256 | StmtNode | assignment | 0x6ed758 | 128 |
| expr_257 | ExprNode | (unique, 0x10000347, 8) (register, 0x4008, 8) | — | — |
| stmt_258 | StmtNode | call | 0x6ed764 | 129 |
| expr_259 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000034f, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ed764 | 130 |
| expr_261 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | call | 0x6ed76c | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | call | 0x6ed784 | 132 |
| expr_265 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x... | — | — |
| stmt_266 | StmtNode | call | 0x6ed790 | 133 |
| expr_267 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000357, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ed790 | 134 |
| expr_269 | ExprNode | (unique, 0x10000357, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ed794 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ed794 | 136 |
| expr_273 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_274 | StmtNode | return | 0x6ed7a4 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (unique, 0x1000035f, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ed7a4 | 138 |
| expr_277 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ed618 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 1 | 0x6ed618 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6ed620 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ed620 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed62c, 1) |  | (ram, 0x6ed62c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6ed628 | (ram, 0x32e120, 8)((unique, 0x10000287, 8), (unique, 0x1000028f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000287, 8), (unique, 0x1000028f, 8) | inferred |
| 5 | 0x6ed628 | (unique, 0x10000287, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x6ed628 | (unique, 0x1000028f, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000028f, 8) | (register, 0x4098, 8) | inferred |
| 7 | 0x6ed630 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 8 | 0x6ed630 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x6ed634 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6ed634 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed640, 1) |  | (ram, 0x6ed640, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x6ed634 | (unique, 0x100000b7, 8) = copy((const, 0x0, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x6ed63c | (ram, 0x32e120, 8)((unique, 0x10000297, 8), (unique, 0x1000029f, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000297, 8), (unique, 0x1000029f, 8) | inferred |
| 13 | 0x6ed63c | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x2a, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x2a, 4) | inferred |
| 14 | 0x6ed63c | (unique, 0x1000027f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x6ed63c | (unique, 0x10000297, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x6ed63c | (unique, 0x1000029f, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000029f, 8) | (register, 0x40a8, 8) | inferred |
| 17 | 0x6ed640 | (register, 0x4000, 8) = phi((unique, 0x100000b7, 8), (unique, 0x1000027f, 8)) | (register, 0x4000, 8) | (unique, 0x100000b7, 8), (unique, 0x1000027f, 8) | inferred |
| 18 | 0x6ed644 | (register, 0x4000, 8) = (ram, 0x6ed7a8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6ed7a8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x6ed648 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 20 | 0x6ed648 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x6ed650 | (register, 0x4000, 8) = (ram, 0x6ed8a4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6ed8a4, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x6ed654 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x6ed658 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 24 | 0x6ed658 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x6ed65c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6ed65c | if ((unique, 0x31600, 1)) goto (ram, 0x6ed794, 1) |  | (ram, 0x6ed794, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x6ed660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6ed660 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 29 | 0x6ed664 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6ed664 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed794, 1) |  | (ram, 0x6ed794, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x6ed66c | (ram, 0x325aa0, 8)((unique, 0x100002a7, 8), (unique, 0x100002af, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002a7, 8), (unique, 0x100002af, 8) | inferred |
| 32 | 0x6ed66c | (unique, 0x100002a7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x6ed66c | (unique, 0x100002af, 8) = cast((register, 0x4098, 8)) | (unique, 0x100002af, 8) | (register, 0x4098, 8) | inferred |
| 34 | 0x6ed670 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 35 | 0x6ed678 | (ram, 0x325aa0, 8)((unique, 0x100002b7, 8), (unique, 0x100002bf, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002b7, 8), (unique, 0x100002bf, 8) | inferred |
| 36 | 0x6ed678 | (unique, 0x100002b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x6ed678 | (unique, 0x100002bf, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002bf, 8) | (register, 0x40a8, 8) | inferred |
| 38 | 0x6ed680 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 39 | 0x6ed688 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x6ed690 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 41 | 0x6ed694 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 42 | 0x6ed69c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x6ed6b8 | *((unique, 0x10000217, 8)) = (unique, 0x100002c7, 8) |  | (const, 0x1b1, 4), (unique, 0x10000217, 8), (unique, 0x100002c7, 8) | exact |
| 44 | 0x6ed6b8 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x92c260, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x92c260, 8) | inferred |
| 45 | 0x6ed6b8 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6ed6b8 | (unique, 0x10000217, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6ed6b8 | (unique, 0x100002c7, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100000bf, 8) | inferred |
| 48 | 0x6ed6bc | *((unique, 0x1000021f, 8)) = (unique, 0x100002cf, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021f, 8), (unique, 0x100002cf, 8) | exact |
| 49 | 0x6ed6bc | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 50 | 0x6ed6bc | (unique, 0x10000107, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6ed6bc | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6ed6bc | (unique, 0x100002cf, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100002cf, 8) | (register, 0x40b0, 8) | inferred |
| 53 | 0x6ed6c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x6ed6c4 | (unique, 0x1000010f, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 55 | 0x6ed6c4 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6ed6c4 | (unique, 0x10000227, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6ed6c4 | (unique, 0x100002df, 8) = (unique, 0x100002d7, 8) + (const, 0x4, 8) | (unique, 0x100002df, 8) | (unique, 0x100002d7, 8), (const, 0x4, 8) | exact |
| 58 | 0x6ed6c4 | (unique, 0x100002d7, 8) = cast((unique, 0x10000227, 8)) | (unique, 0x100002d7, 8) | (unique, 0x10000227, 8) | inferred |
| 59 | 0x6ed6c4 | (unique, 0xbc00, 8) = cast((unique, 0x100002df, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002df, 8) | inferred |
| 60 | 0x6ed6cc | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 61 | 0x6ed6cc | (unique, 0x10000127, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 62 | 0x6ed6cc | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6ed6cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012f, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6ed6d8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 65 | 0x6ed6dc | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 66 | 0x6ed6e0 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 67 | 0x6ed6e0 | (unique, 0x1000013f, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 68 | 0x6ed6e0 | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6ed6e0 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6ed6e0 | (unique, 0x100002ef, 8) = (unique, 0x100002e7, 8) + (const, 0x4, 8) | (unique, 0x100002ef, 8) | (unique, 0x100002e7, 8), (const, 0x4, 8) | exact |
| 71 | 0x6ed6e0 | (unique, 0x100002e7, 8) = cast((unique, 0x1000023f, 8)) | (unique, 0x100002e7, 8) | (unique, 0x1000023f, 8) | inferred |
| 72 | 0x6ed6e0 | (unique, 0xbc00, 8) = cast((unique, 0x100002ef, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ef, 8) | inferred |
| 73 | 0x6ed6ec | *((unique, 0x100002f7, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002f7, 8), (const, 0x0, 2) | exact |
| 74 | 0x6ed6ec | (unique, 0x10000157, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 75 | 0x6ed6ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000157, 8), (const, 0x10, 8) | inferred |
| 76 | 0x6ed6ec | (unique, 0x100002f7, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002f7, 8) | (unique, 0xbe00, 8) | inferred |
| 77 | 0x6ed6f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 78 | 0x6ed6f0 | (unique, 0x10000167, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 79 | 0x6ed6f0 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6ed6f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016f, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6ed6f4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 82 | 0x6ed6f4 | (unique, 0x1000017f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 83 | 0x6ed6f4 | (unique, 0x10000187, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6ed6f4 | (unique, 0x10000257, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6ed6f4 | (unique, 0x10000307, 8) = (unique, 0x100002ff, 8) + (const, 0x4, 8) | (unique, 0x10000307, 8) | (unique, 0x100002ff, 8), (const, 0x4, 8) | exact |
| 86 | 0x6ed6f4 | (unique, 0x100002ff, 8) = cast((unique, 0x10000257, 8)) | (unique, 0x100002ff, 8) | (unique, 0x10000257, 8) | inferred |
| 87 | 0x6ed6f4 | (unique, 0xbe00, 8) = cast((unique, 0x10000307, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000307, 8) | inferred |
| 88 | 0x6ed6f8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 89 | 0x6ed6f8 | (unique, 0x10000197, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 90 | 0x6ed6f8 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x10, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0x10, 8) | inferred |
| 91 | 0x6ed6f8 | (unique, 0x10000317, 8) = (unique, 0x1000030f, 8) + (const, 0x4, 8) | (unique, 0x10000317, 8) | (unique, 0x1000030f, 8), (const, 0x4, 8) | exact |
| 92 | 0x6ed6f8 | (unique, 0x1000030f, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0x1000030f, 8) | (unique, 0x1000019f, 8) | inferred |
| 93 | 0x6ed6f8 | (unique, 0xcb00, 8) = cast((unique, 0x10000317, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000317, 8) | inferred |
| 94 | 0x6ed6fc | *((unique, 0xef00, 8)) = (unique, 0x1000031f, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000031f, 8) | exact |
| 95 | 0x6ed6fc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 96 | 0x6ed6fc | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0x93b5e0, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0x93b5e0, 8) | inferred |
| 97 | 0x6ed6fc | (unique, 0x100001af, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 98 | 0x6ed6fc | (unique, 0x100001b7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6ed6fc | (unique, 0x100001c7, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 100 | 0x6ed6fc | (unique, 0x74100, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x100001c7, 8), (const, 0x10, 8) | inferred |
| 101 | 0x6ed6fc | (unique, 0xef00, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6ed6fc | (unique, 0x1000031f, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x1000031f, 8) | (unique, 0x100000c7, 8) | inferred |
| 103 | 0x6ed700 | *((unique, 0x1000026f, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000026f, 8), (const, 0x4000000000000... | exact |
| 104 | 0x6ed700 | *((unique, 0xcb00, 8)) = (const, 0x400000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | exact |
| 105 | 0x6ed700 | (unique, 0x100001d7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 106 | 0x6ed700 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001d7, 8), (const, 0x10, 8) | inferred |
| 107 | 0x6ed700 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6ed700 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 109 | 0x6ed700 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6ed704 | *((unique, 0x10000327, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000327, 8), (const, 0x6, 4) | exact |
| 111 | 0x6ed704 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 112 | 0x6ed704 | (unique, 0x100001ff, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6ed704 | (unique, 0x10000277, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6ed704 | (unique, 0x10000327, 8) = cast((unique, 0x10000277, 8)) | (unique, 0x10000327, 8) | (unique, 0x10000277, 8) | inferred |
| 115 | 0x6ed708 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6ed708 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed714, 1) |  | (ram, 0x6ed714, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x6ed710 | (ram, 0x325aa0, 8)((unique, 0x1000032f, 8), (unique, 0x10000337, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000032f, 8), (unique, 0x10000337, 8) | inferred |
| 118 | 0x6ed710 | (unique, 0x1000032f, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000032f, 8) | (register, 0x40b0, 8) | inferred |
| 119 | 0x6ed710 | (unique, 0x10000337, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000337, 8) | (register, 0x4008, 8) | inferred |
| 120 | 0x6ed728 | *((unique, 0xc200, 8)) = (const, 0x40490fdb3fc00000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x40490fdb3fc00000, 8) | exact |
| 121 | 0x6ed728 | (unique, 0x10000207, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 122 | 0x6ed728 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8), (const, 0x10, 8) | inferred |
| 123 | 0x6ed72c | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x1000033f, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000033f, 8) | inferred |
| 124 | 0x6ed72c | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 125 | 0x6ed734 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 126 | 0x6ed740 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 127 | 0x6ed758 | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x10000347, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x10000347, 8),... | inferred |
| 128 | 0x6ed758 | (unique, 0x10000347, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000347, 8) | (register, 0x4008, 8) | inferred |
| 129 | 0x6ed764 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x1000034f, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000034f, 8) | inferred |
| 130 | 0x6ed764 | (unique, 0x1000034f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x6ed76c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 132 | 0x6ed784 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (cons... | inferred |
| 133 | 0x6ed790 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000357, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000357, 8) | inferred |
| 134 | 0x6ed790 | (unique, 0x10000357, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000357, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x6ed794 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 136 | 0x6ed794 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x6ed7a4 | return (unique, 0x1000035f, 8) |  | (const, 0x0, 8), (unique, 0x1000035f, 8) | inferred |
| 138 | 0x6ed7a4 | (unique, 0x1000035f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed600\n0x6ed620"]
    BB1["Block 1\n0x6ed624\n0x6ed628"]
    BB2["Block 2\n0x6ed62c\n0x6ed634"]
    BB3["Block 3\n0x6ed638\n0x6ed63c"]
    BB4["Block 4\n0x6ed640\n0x6ed65c"]
    BB5["Block 5\n0x6ed660\n0x6ed664"]
    BB6["Block 6\n0x6ed668\n0x6ed708"]
    BB7["Block 7\n0x6ed70c\n0x6ed710"]
    BB8["Block 8\n0x6ed714\n0x6ed790"]
    BB9["Block 9\n0x6ed794\n0x6ed7a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ed600 | 0x6ed620 | 0 | 2 |
| 1 | 0x6ed624 | 0x6ed628 | 1 | 1 |
| 2 | 0x6ed62c | 0x6ed634 | 2 | 2 |
| 3 | 0x6ed638 | 0x6ed63c | 1 | 1 |
| 4 | 0x6ed640 | 0x6ed65c | 2 | 2 |
| 5 | 0x6ed660 | 0x6ed664 | 1 | 2 |
| 6 | 0x6ed668 | 0x6ed708 | 1 | 2 |
| 7 | 0x6ed70c | 0x6ed710 | 1 | 1 |
| 8 | 0x6ed714 | 0x6ed790 | 2 | 1 |
| 9 | 0x6ed794 | 0x6ed7a4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed600\n0x6ed623"]
    BB1["Block 1\n0x6ed624\n0x6ed62b"]
    BB2["Block 2\n0x6ed62c\n0x6ed637"]
    BB3["Block 3\n0x6ed638\n0x6ed63f"]
    BB4["Block 4\n0x6ed640\n0x6ed65f"]
    BB5["Block 5\n0x6ed660\n0x6ed667"]
    BB6["Block 6\n0x6ed668\n0x6ed70b"]
    BB7["Block 7\n0x6ed70c\n0x6ed713"]
    BB8["Block 8\n0x6ed714\n0x6ed793"]
    BB9["Block 9\n0x6ed794\n0x6ed7a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ed600 | 0x6ed623 | 9 |
| 1 | 0x6ed624 | 0x6ed62b | 2 |
| 2 | 0x6ed62c | 0x6ed637 | 3 |
| 3 | 0x6ed638 | 0x6ed63f | 2 |
| 4 | 0x6ed640 | 0x6ed65f | 8 |
| 5 | 0x6ed660 | 0x6ed667 | 2 |
| 6 | 0x6ed668 | 0x6ed70b | 41 |
| 7 | 0x6ed70c | 0x6ed713 | 2 |
| 8 | 0x6ed714 | 0x6ed793 | 32 |
| 9 | 0x6ed794 | 0x6ed7a7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekCoverUntilTargetDead * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x6ed7a8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x6ed8a4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000217, 8) |
| global_write | addr: (unique, 0x1000021f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002f7, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000026f, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000327, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    CreateFirstSubTask -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    CreateFirstSubTask -->|"call"| CleanUpOldReference_callee
    GetCoverPed_callee["GetCoverPed"]
    CreateFirstSubTask -->|"call"| GetCoverPed_callee
    GetTargetPed_callee["GetTargetPed"]
    CreateFirstSubTask -->|"call"| GetTargetPed_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    CreateFirstSubTask -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    AddTask_callee["AddTask"]
    CreateFirstSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateFirstSubTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
    AddTask_callee["AddTask"]
    CreateFirstSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateFirstSubTask -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    CreateFirstSubTask -->|"call"| AddTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6ed628` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6ed63c` | No | Yes | CleanUpOldReference |
| `GetCoverPed` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed7a8` | `0x6ed644` | No | No |  |
| `GetTargetPed` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed8a4` | `0x6ed650` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ed66c` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ed678` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6ed680` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6ed688` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x6ed690` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ed69c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ed710` | No | Yes | RegisterReference |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6ed72c` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6ed734` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x6ed758` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6ed764` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6ed76c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6ed784` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6ed790` | No | Yes | AddTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f2e8` | — | — | INDIRECTION | No | Yes |
| `0x8ec768` | — | — | DATA | No | Yes |
| `0x9342e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekCoverUntilTargetDead`

```mermaid
classDiagram
    class CTaskComplexSeekCoverUntilTargetDead {
        CTaskComplex super_CTaskComplex
        int m_iGroupId
        CPed * m_pTargetPed
        CPed * m_pCoverPed
        ~CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934278`
