# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexFallToDeath::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7463fc` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexFallToDeath * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFallToDeath` |
| **Class** | `CTaskComplexFallToDeath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x7463fc` .. `0x7465ef` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1607
DWARF DIE: ffbb00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFallToDeath * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7463fc
 * Qualified namespace: CTaskComplexFallToDeath
 * Class / struct (namespace): CTaskComplexFallToDeath
 * Signature: CTask * CreateNextSubTask(CTaskComplexFallToDeath * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: ClearTasks @ 0x330dc0 | CPedIntelligence
 * CALLEE: CTaskSimpleDead @ 0x323100 | CTaskSimpleDead
 * TYPE: int | int
 * TYPE: CTaskComplexFallToDeath * | CTaskComplexFallToDeath
 * TYPE: CTaskSimpleDead * | CTaskSimpleDead
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:1607
   DWARF DIE: ffbb00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFallToDeath * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexFallToDeath::CreateNextSubTask(CTaskComplexFallToDeath *this,CPed *pPed)

{
  int iVar1;
  CTaskSimpleDead *this_00;
  CAnimBlendAssociation *pCVar2;
  byte bVar3;
  float fVar4;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0xf2) {
    bVar3 = this->field_0x2d;
                    /* Begin: inline int32 GetType(CEntity * this) */
    if ((((bVar3 & 1) != 0) || (ABS((pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z) < 0.01))
       || ((pPed->m_pEntityStandingOn != (CEntity *)0x0 &&
           (((byte)pPed->m_pEntityStandingOn->m_info & 7) != 1)))) {
      if ((bVar3 >> 2 & 1) == 0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CAnimBlendAssociation * pDeathAnim@[???] */
                    /* Begin: lexical_block_4_0
                       Unresolved local var: CAnimBlendAssociation * pKnockedBackAnim@[???] */
        if ((this->m_KnockedBackAnimID != ~ANIM_STD_WALK) &&
           (pCVar2 = RpAnimBlendClumpGetAssociation
                               ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                                this->m_KnockedBackAnimID), pCVar2 != (CAnimBlendAssociation *)0x0))
        {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
          pCVar2->m_fBlendDelta = -1000.0;
        }
        this->m_DeathAnimID = ANIM_STD_HIGHIMPACT_FRONT;
        CAnimManager::BlendAnimation
                  ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                   ANIM_STD_HIGHIMPACT_FRONT,8.0);
      }
      CPedIntelligence::ClearTasks(pPed->m_pPedIntelligence,false,true);
      this_00 = CTask::operator_new(0x18);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      CTaskSimpleDead::CTaskSimpleDead(this_00,CTimer::m_snTimeInMilliseconds,false);
    }
    else {
      this->field_0x2d = bVar3 | 1;
      this_00 = CTask::operator_new(0x50);
                    /* Begin: inline void CTaskSimpleInAir(CTaskSimpleInAir * this, bool bJump, bool
                       bFallingToDeath, bool bTumbleWhilstFalling) */
      CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
      bVar3 = *(byte *)((long)&this_00[2].super_CTaskSimple.super_CTask._vptr_CTask + 4);
      *(undefined8 *)&this_00[1].m_iTimeOfDeath = 0;
      *(undefined4 *)&this_00[2].super_CTaskSimple.super_CTask._vptr_CTask = 0;
      this_00[3].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined8 *)((long)&this_00[2].super_CTaskSimple.super_CTask.m_pParent + 6) = 0;
      this_00[2].super_CTaskSimple.super_CTask.m_pParent = (CTask *)0x0;
      (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleInAir_0093a430;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      *(byte *)((long)&this_00[2].super_CTaskSimple.super_CTask._vptr_CTask + 4) = bVar3 & 0xf8 | 2;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      *(uint32 *)((long)&this_00[2].super_CTaskSimple.super_CTask.m_pParent + 4) =
           CTimer::m_snTimeInMilliseconds;
      this_00[2].m_iTimeOfDeath = 500;
      this_00[2].field_0x14 = 1;
    }
  }
  else if (iVar1 == 0xf1) {
    fVar4 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim)
                        */
    CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
    *(undefined8 *)&this_00->m_iTimeOfDeath = 0;
    (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleLand_0093a498;
    if (0.1 <= ABS(fVar4)) {
                    /* Begin: inline void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim)
                        */
      bVar3 = *(byte *)((long)&this_00[1].super_CTaskSimple.super_CTask._vptr_CTask + 4);
      *(undefined4 *)&this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = 0x18;
      *(byte *)((long)&this_00[1].super_CTaskSimple.super_CTask._vptr_CTask + 4) = bVar3 & 0xf8 | 4;
      bVar3 = this->field_0x2d | 4;
    }
    else {
      bVar3 = *(byte *)((long)&this_00[1].super_CTaskSimple.super_CTask._vptr_CTask + 4);
      *(undefined4 *)&this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = 0xffffffff;
      *(byte *)((long)&this_00[1].super_CTaskSimple.super_CTask._vptr_CTask + 4) = bVar3 & 0xf8 | 6;
      bVar3 = this->field_0x2d & 0xfb;
    }
    this->field_0x2d = bVar3;
  }
  else {
    this_00 = (CTaskSimpleDead *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746410` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x746410` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x746410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x746418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 4 | `0x746418` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74641c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x74641c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x746420` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x746420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x746424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf2, 4)` | Integer equality comparison (==) |
| 10 | `0x746428` | **CBRANCH** | `` | `(ram, 0x746498, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x74642c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf1, 4)` | Integer equality comparison (==) |
| 12 | `0x746430` | **CBRANCH** | `` | `(ram, 0x74653c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x746434` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x746434` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x746434` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100000ad, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x746434` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x746434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74643c` | **FLOAT_ABS** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 19 | `0x746440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 20 | `0x746440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x746448` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100004f2, 8)` | Direct function call |
| 22 | `0x746448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x746448` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x74645c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x74645c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x74645c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74645c` | **CAST** | `(unique, 0x100004fa, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 28 | `0x746460` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 29 | `0x746468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8), (unique, 0x1000050a, 8)` | Store value to memory address |
| 30 | `0x746468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x746468` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0x93a498, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x746468` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x746468` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x746468` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x746468` | **CAST** | `(unique, 0x1000050a, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 36 | `0x74646c` | **CBRANCH** | `` | `(ram, 0x7465b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 37 | `0x746470` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x746470` | **PTRADD** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x746470` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x746470` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x746470` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x746470` | **INT_ADD** | `(unique, 0x10000542, 8)` | `(unique, 0x1000053a, 8), (const, 0x4, 8)` | Integer addition |
| 43 | `0x746470` | **CAST** | `(unique, 0x1000053a, 8)` | `(unique, 0x100003c1, 8)` | Type cast without changing bit representation |
| 44 | `0x746470` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000542, 8)` | Type cast without changing bit representation |
| 45 | `0x746478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 46 | `0x746478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x746478` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x746478` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x746478` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x746478` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x746478` | **CAST** | `(unique, 0x1000054a, 8)` | `(unique, 0x100003d1, 8)` | Type cast without changing bit representation |
| 52 | `0x746480` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 53 | `0x746484` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x6, 1)` | Bitwise OR |
| 54 | `0x746488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 55 | `0x746488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x746488` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x746488` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x746488` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x746488` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x746488` | **INT_ADD** | `(unique, 0x1000055a, 8)` | `(unique, 0x10000552, 8), (const, 0x4, 8)` | Integer addition |
| 61 | `0x746488` | **CAST** | `(unique, 0x10000552, 8)` | `(unique, 0x100003d9, 8)` | Type cast without changing bit representation |
| 62 | `0x746488` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000055a, 8)` | Type cast without changing bit representation |
| 63 | `0x74648c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x74648c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x746490` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 66 | `0x746494` | **BRANCH** | `` | `(ram, 0x7465d8, 1)` | Unconditional jump to target address |
| 67 | `0x746498` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x746498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x74649c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000074, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x74649c` | **CBRANCH** | `` | `(ram, 0x746544, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x74649c` | **INT_AND** | `(unique, 0x10000074, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 72 | `0x7464a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x7464a0` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7464a0` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x1000011d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7464a0` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7464a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7464ac` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 78 | `0x7464b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 79 | `0x7464b4` | **CBRANCH** | `` | `(ram, 0x746544, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7464b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x7464b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7464bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x7464bc` | **CBRANCH** | `` | `(ram, 0x7464d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7464c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x7464c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7464c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000449, 1), (const, 0x7, 1)` | Bitwise AND |
| 87 | `0x7464c4` | **CAST** | `(unique, 0x10000449, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 88 | `0x7464c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 89 | `0x7464cc` | **CBRANCH** | `` | `(ram, 0x746544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7464d0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 91 | `0x7464d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 92 | `0x7464d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7464d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7464dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 95 | `0x7464dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7464e4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000044a, 8)` | Direct function call |
| 97 | `0x7464e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7464e4` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x7464f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x7464f0` | **PTRADD** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7464f0` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7464f0` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7464f0` | **INT_ADD** | `(unique, 0x10000462, 8)` | `(unique, 0x1000045a, 8), (const, 0x4, 8)` | Integer addition |
| 104 | `0x7464f0` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x7464f0` | **CAST** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000305, 8)` | Type cast without changing bit representation |
| 106 | `0x7464f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000462, 8)` | Type cast without changing bit representation |
| 107 | `0x7464f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8), (const, 0x0, 8)` | Store value to memory address |
| 108 | `0x7464f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7464f4` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7464f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7464f4` | **CAST** | `(unique, 0x1000046a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 112 | `0x7464f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047a, 8), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x7464f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7464f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7464f8` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7464f8` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7464f8` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x7464f8` | **CAST** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000315, 8)` | Type cast without changing bit representation |
| 119 | `0x746500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8), (const, 0x0, 8)` | Store value to memory address |
| 120 | `0x746500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x746500` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x746500` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x746500` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x746500` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x746504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 126 | `0x746504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x746504` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x746504` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x746504` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x746504` | **INT_ADD** | `(unique, 0x10000492, 8)` | `(unique, 0x1000048a, 8), (const, 0x6, 8)` | Integer addition |
| 131 | `0x746504` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x746504` | **CAST** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000325, 8)` | Type cast without changing bit representation |
| 133 | `0x746504` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000492, 8)` | Type cast without changing bit representation |
| 134 | `0x746508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 135 | `0x746508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x746508` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x746508` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x746508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x746508` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x74650c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8), (unique, 0x100004aa, 8)` | Store value to memory address |
| 141 | `0x74650c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x74650c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0x93a430, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x74650c` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x74650c` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x74650c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x74650c` | **CAST** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 147 | `0x746518` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 148 | `0x74651c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Bitwise OR |
| 149 | `0x746520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 150 | `0x746520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x746520` | **PTRADD** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x746520` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x746520` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x746520` | **INT_ADD** | `(unique, 0x100004c2, 8)` | `(unique, 0x100004ba, 8), (const, 0x4, 8)` | Integer addition |
| 155 | `0x746520` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100004b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x746520` | **CAST** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000345, 8)` | Type cast without changing bit representation |
| 157 | `0x746520` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c2, 8)` | Type cast without changing bit representation |
| 158 | `0x74652c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 159 | `0x74652c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4)` | Store value to memory address |
| 160 | `0x74652c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x74652c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x74652c` | **PTRADD** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x74652c` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x74652c` | **PTRADD** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x74652c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001f5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x74652c` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x100001e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x74652c` | **INT_ADD** | `(unique, 0x100004da, 8)` | `(unique, 0x100004d2, 8), (const, 0x4, 8)` | Integer addition |
| 168 | `0x74652c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x74652c` | **CAST** | `(unique, 0x100004d2, 8)` | `(unique, 0x10000355, 8)` | Type cast without changing bit representation |
| 170 | `0x74652c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100004da, 8)` | Type cast without changing bit representation |
| 171 | `0x746534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 172 | `0x746534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x746534` | **PTRADD** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x746534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000205, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x746538` | **BRANCH** | `` | `(ram, 0x7465dc, 1)` | Unconditional jump to target address |
| 176 | `0x74653c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 177 | `0x746540` | **BRANCH** | `` | `(ram, 0x7465dc, 1)` | Unconditional jump to target address |
| 178 | `0x746544` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000076, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 179 | `0x746544` | **CBRANCH** | `` | `(ram, 0x746584, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x746544` | **INT_RIGHT** | `(unique, 0x10000075, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 181 | `0x746544` | **INT_AND** | `(unique, 0x10000076, 1)` | `(unique, 0x10000075, 1), (const, 0x1, 1)` | Bitwise AND |
| 182 | `0x746548` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x746548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x74654c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 185 | `0x746550` | **CBRANCH** | `` | `(ram, 0x746568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x746554` | **LOAD** | `(unique, 0x100004e2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x746554` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x746554` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x746554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000365, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x746554` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004e2, 8)` | Type cast without changing bit representation |
| 191 | `0x746558` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 192 | `0x746558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x74655c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x74655c` | **CBRANCH** | `` | `(ram, 0x746568, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 195 | `0x746564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 196 | `0x746564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x746564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x746568` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x74656c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 200 | `0x74656c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x74656c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x746570` | **LOAD** | `(unique, 0x100004ea, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x746570` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x746570` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x746570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000375, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x746570` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004ea, 8)` | Type cast without changing bit representation |
| 207 | `0x746580` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 208 | `0x746580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x746584` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x746584` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x746584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x746590` | **CALL** | `` | `(ram, 0x330dc0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 213 | `0x746590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x746598` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 215 | `0x746598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7465b0` | **CALL** | `` | `(ram, 0x323100, 8), (register, 0x4000, 8), (ram, 0xcdc558, 4), (const...` | Direct function call |
| 217 | `0x7465b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7465b4` | **BRANCH** | `` | `(ram, 0x7465dc, 1)` | Unconditional jump to target address |
| 219 | `0x7465b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 220 | `0x7465b8` | **PTRADD** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x7465b8` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7465b8` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7465b8` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7465b8` | **INT_ADD** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000512, 8), (const, 0x4, 8)` | Integer addition |
| 225 | `0x7465b8` | **CAST** | `(unique, 0x10000512, 8)` | `(unique, 0x10000411, 8)` | Type cast without changing bit representation |
| 226 | `0x7465b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000051a, 8)` | Type cast without changing bit representation |
| 227 | `0x7465c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x18, 4)` | Store value to memory address |
| 228 | `0x7465c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7465c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x7465c0` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7465c0` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7465c0` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7465c0` | **CAST** | `(unique, 0x10000522, 8)` | `(unique, 0x10000421, 8)` | Type cast without changing bit representation |
| 234 | `0x7465c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 235 | `0x7465c8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Bitwise OR |
| 236 | `0x7465cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 237 | `0x7465cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7465cc` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x7465cc` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7465cc` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7465cc` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7465cc` | **INT_ADD** | `(unique, 0x10000532, 8)` | `(unique, 0x1000052a, 8), (const, 0x4, 8)` | Integer addition |
| 243 | `0x7465cc` | **CAST** | `(unique, 0x1000052a, 8)` | `(unique, 0x10000429, 8)` | Type cast without changing bit representation |
| 244 | `0x7465cc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000532, 8)` | Type cast without changing bit representation |
| 245 | `0x7465d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 246 | `0x7465d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7465d4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 248 | `0x7465d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 249 | `0x7465d8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x24900, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7465d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7465d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7465d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7465dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 254 | `0x7465dc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7465dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7465ec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000562, 8)` | Return from current function |
| 257 | `0x7465ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 258 | `0x7465ec` | **CAST** | `(unique, 0x10000562, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ABS | Floating-point absolute value |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 31 | 48 | 17 |
| this | (register, 0x4000, 8) | ? | — | 1121 | 1186 | 65 |
| this_00 | (register, 0x4000, 8) | ? | — | 68 | 1265 | 1197 |
| this_00 | (register, 0x4000, 8) | ? | — | 242 | 1244 | 1002 |
| this_00 | (register, 0x4000, 8) | ? | — | 360 | 729 | 369 |
| this_00 | (register, 0x40a0, 8) | ? | — | 131 | 729 | 598 |
| this_00 | (register, 0x40a0, 8) | ? | — | 172 | 729 | 557 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 324 | 1172 | 848 |
| bVar3 | (unique, 0x24900, 1) | ? | — | 944 | 946 | 2 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 175 | 1001 | 826 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 250 | 968 | 718 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 153 | 990 | 837 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 109 | 933 | 824 |
| bVar3 | (unique, 0x59b00, 1) | ? | — | 946 | 950 | 4 |
| bVar3 | (register, 0x4040, 1) | ? | — | 130 | 946 | 816 |
| pPed | (register, 0x4008, 8) | ? | — | 1124 | 1176 | 52 |
| fVar4 | (register, 0x5000, 4) | ? | — | 56 | 62 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallToDeath * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x7465dc | COPY@0x7465dc |
| bVar3 | (register, 0x4040, 1) | 0x7465d8 | STORE@0x7465d8 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 70

## Decompiler AST

Nodes: 538 | Edges: 537

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7463fc | — |
| block_1 | BlockNode | B1 | 0x746498 | — |
| block_2 | BlockNode | B2 | 0x7464a0 | — |
| block_3 | BlockNode | B3 | 0x7464b8 | — |
| block_4 | BlockNode | B4 | 0x7464c0 | — |
| block_5 | BlockNode | B5 | 0x7464d0 | — |
| block_6 | BlockNode | B6 | 0x746544 | — |
| block_7 | BlockNode | B7 | 0x746548 | — |
| block_8 | BlockNode | B8 | 0x746554 | — |
| block_9 | BlockNode | B9 | 0x746560 | — |
| block_10 | BlockNode | B10 | 0x746568 | — |
| block_11 | BlockNode | B11 | 0x746584 | — |
| block_12 | BlockNode | B12 | 0x74642c | — |
| block_13 | BlockNode | B13 | 0x74653c | — |
| block_14 | BlockNode | B14 | 0x746434 | — |
| block_15 | BlockNode | B15 | 0x7465b8 | — |
| block_16 | BlockNode | B16 | 0x746470 | — |
| block_17 | BlockNode | B17 | 0x7465d8 | — |
| block_18 | BlockNode | B18 | 0x7465dc | — |
| stmt_0 | StmtNode | load | 0x746410 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x746410 | 1 |
| expr_3 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x746410 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x746418 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x746418 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x74641c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74641c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x746420 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x746420 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x746424 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x746428 | 10 |
| expr_21 | ExprNode | None (ram, 0x746498, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x74642c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf1, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x746430 | 12 |
| expr_25 | ExprNode | None (ram, 0x74653c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x746434 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x746434 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x746434 | 15 |
| expr_31 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100000ad, 8), (const, 0x68, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x746434 | 16 |
| expr_33 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100002b5, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x746434 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b1, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74643c | 18 |
| expr_37 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | call | 0x746440 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x746440 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | call | 0x746448 | 21 |
| expr_43 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100004f2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x746448 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x746448 | 23 |
| expr_47 | ExprNode | (unique, 0x100004f2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x74645c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fa, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74645c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x74645c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74645c | 27 |
| expr_55 | ExprNode | (unique, 0x100004fa, 8) (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x746460 | 28 |
| expr_57 | ExprNode | (register, 0x100, 1) (const, 0x3dcccccd, 4), (register, 0x5100, 4) | — | — |
| stmt_58 | StmtNode | store | 0x746468 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c5, 8), (unique, 0x1000050a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x746468 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x746468 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0x93a498, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x746468 | 32 |
| expr_65 | ExprNode | (unique, 0x10000502, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x746468 | 33 |
| expr_67 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x746468 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000502, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x746468 | 35 |
| expr_71 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x74646c | 36 |
| expr_73 | ExprNode | None (ram, 0x7465b8, 1), (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | load | 0x746470 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x746470 | 38 |
| expr_77 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x746470 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x746470 | 40 |
| expr_81 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x746470 | 41 |
| expr_83 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x746470 | 42 |
| expr_85 | ExprNode | (unique, 0x10000542, 8) (unique, 0x1000053a, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x746470 | 43 |
| expr_87 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x100003c1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x746470 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000542, 8) | — | — |
| stmt_90 | StmtNode | store | 0x746478 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054a, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x746478 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x746478 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x746478 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ed, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x746478 | 49 |
| expr_99 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x746478 | 50 |
| expr_101 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x746478 | 51 |
| expr_103 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x100003d1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x746480 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x746484 | 53 |
| expr_107 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x6, 1) | — | — |
| stmt_108 | StmtNode | store | 0x746488 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x746488 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x746488 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x746488 | 57 |
| expr_115 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x746488 | 58 |
| expr_117 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x746488 | 59 |
| expr_119 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x746488 | 60 |
| expr_121 | ExprNode | (unique, 0x1000055a, 8) (unique, 0x10000552, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x746488 | 61 |
| expr_123 | ExprNode | (unique, 0x10000552, 8) (unique, 0x100003d9, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x746488 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000055a, 8) | — | — |
| stmt_126 | StmtNode | load | 0x74648c | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x74648c | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x746490 | 65 |
| expr_131 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfb, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x746494 | 66 |
| expr_133 | ExprNode | None (ram, 0x7465d8, 1) | — | — |
| stmt_134 | StmtNode | load | 0x746498 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x746498 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x74649c | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000074, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x74649c | 70 |
| expr_141 | ExprNode | None (ram, 0x746544, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x74649c | 71 |
| expr_143 | ExprNode | (unique, 0x10000074, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | load | 0x7464a0 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7464a0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7464a0 | 74 |
| expr_149 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x1000011d, 8), (const, 0x68, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7464a0 | 75 |
| expr_151 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x100002f5, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7464a0 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e9, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7464ac | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7464b0 | 78 |
| expr_157 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x7464b4 | 79 |
| expr_159 | ExprNode | None (ram, 0x746544, 1), (register, 0x100, 1) | — | — |
| stmt_160 | StmtNode | load | 0x7464b8 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7464b8 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6f8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7464bc | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x7464bc | 83 |
| expr_167 | ExprNode | None (ram, 0x7464d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | load | 0x7464c0 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7464c0 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5a, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7464c4 | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000449, 1), (const, 0x7, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7464c4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000449, 1) (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7464c8 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x7464cc | 89 |
| expr_179 | ExprNode | None (ram, 0x746544, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7464d0 | 90 |
| expr_181 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | store | 0x7464d8 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7464d8 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7464d8 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_188 | StmtNode | call | 0x7464dc | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7464dc | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf2, 4) | — | — |
| stmt_192 | StmtNode | call | 0x7464e4 | 96 |
| expr_193 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000044a, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7464e4 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7464e4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000044a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | load | 0x7464f0 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7464f0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7464f0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000452, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7464f0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000305, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7464f0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000462, 8) (unique, 0x1000045a, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7464f0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000452, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7464f0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000305, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7464f0 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000462, 8) | — | — |
| stmt_214 | StmtNode | store | 0x7464f4 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046a, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7464f4 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfe, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7464f4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7464f4 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015d, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7464f4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000046a, 8) (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | store | 0x7464f8 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047a, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7464f8 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x101, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7464f8 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7464f8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000472, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7464f8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000315, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7464f8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000472, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7464f8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000315, 8) | — | — |
| stmt_238 | StmtNode | store | 0x746500 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f9, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x746500 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x746500 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x746500 | 122 |
| expr_245 | ExprNode | (unique, 0x10000185, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x746500 | 123 |
| expr_247 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x746500 | 124 |
| expr_249 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | store | 0x746504 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x746504 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x746504 | 127 |
| expr_255 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x746504 | 128 |
| expr_257 | ExprNode | (unique, 0x10000482, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x746504 | 129 |
| expr_259 | ExprNode | (unique, 0x10000325, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x746504 | 130 |
| expr_261 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000048a, 8), (const, 0x6, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x746504 | 131 |
| expr_263 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000482, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x746504 | 132 |
| expr_265 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x10000325, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x746504 | 133 |
| expr_267 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000492, 8) | — | — |
| stmt_268 | StmtNode | store | 0x746508 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x746508 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x746508 | 136 |
| expr_273 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x746508 | 137 |
| expr_275 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x746508 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x746508 | 139 |
| expr_279 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000049a, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | store | 0x74650c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033d, 8), (unique, 0x100004aa, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x74650c | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x114, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x74650c | 142 |
| expr_285 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0x93a430, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x74650c | 143 |
| expr_287 | ExprNode | (unique, 0x100004a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x74650c | 144 |
| expr_289 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x74650c | 145 |
| expr_291 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100004a2, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x74650c | 146 |
| expr_293 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x10000085, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x746518 | 147 |
| expr_295 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x74651c | 148 |
| expr_297 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_298 | StmtNode | store | 0x746520 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x746520 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x746520 | 151 |
| expr_303 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x746520 | 152 |
| expr_305 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x746520 | 153 |
| expr_307 | ExprNode | (unique, 0x10000345, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x746520 | 154 |
| expr_309 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x100004ba, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x746520 | 155 |
| expr_311 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100004b2, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x746520 | 156 |
| expr_313 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x10000345, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x746520 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004c2, 8) | — | — |
| stmt_316 | StmtNode | store | 0x74652c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_318 | StmtNode | store | 0x74652c | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x74652c | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x126, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x74652c | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x128, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x74652c | 162 |
| expr_325 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x74652c | 163 |
| expr_327 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x74652c | 164 |
| expr_329 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x74652c | 165 |
| expr_331 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001f5, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x74652c | 166 |
| expr_333 | ExprNode | (unique, 0x10000355, 8) (unique, 0x100001e5, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x74652c | 167 |
| expr_335 | ExprNode | (unique, 0x100004da, 8) (unique, 0x100004d2, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x74652c | 168 |
| expr_337 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100004ca, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x74652c | 169 |
| expr_339 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x10000355, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x74652c | 170 |
| expr_341 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004da, 8) | — | — |
| stmt_342 | StmtNode | store | 0x746534 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x746534 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x746534 | 173 |
| expr_347 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x746534 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000205, 8), (const, 0x14, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x746538 | 175 |
| expr_351 | ExprNode | None (ram, 0x7465dc, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x74653c | 176 |
| expr_353 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x746540 | 177 |
| expr_355 | ExprNode | None (ram, 0x7465dc, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x746544 | 178 |
| expr_357 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000076, 1), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x746544 | 179 |
| expr_359 | ExprNode | None (ram, 0x746584, 1), (unique, 0x30c00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x746544 | 180 |
| expr_361 | ExprNode | (unique, 0x10000075, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x746544 | 181 |
| expr_363 | ExprNode | (unique, 0x10000076, 1) (unique, 0x10000075, 1), (const, 0x1, 1) | — | — |
| stmt_364 | StmtNode | load | 0x746548 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x746548 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x74654c | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x746550 | 185 |
| expr_371 | ExprNode | None (ram, 0x746568, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | load | 0x746554 | 186 |
| expr_373 | ExprNode | (unique, 0x100004e2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x746554 | 187 |
| expr_375 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x746554 | 188 |
| expr_377 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x746554 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000365, 8), (const, 0x20, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x746554 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (unique, 0x100004e2, 8) | — | — |
| stmt_382 | StmtNode | call | 0x746558 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_384 | StmtNode | assignment | 0x746558 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x144, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x74655c | 193 |
| expr_387 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x74655c | 194 |
| expr_389 | ExprNode | None (ram, 0x746568, 1), (unique, 0x31600, 1) | — | — |
| stmt_390 | StmtNode | store | 0x746564 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x746564 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x149, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x746564 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x746568 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_398 | StmtNode | store | 0x74656c | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x74656c | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x74656c | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_404 | StmtNode | load | 0x746570 | 202 |
| expr_405 | ExprNode | (unique, 0x100004ea, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x746570 | 203 |
| expr_407 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x746570 | 204 |
| expr_409 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x746570 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000375, 8), (const, 0x20, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x746570 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (unique, 0x100004ea, 8) | — | — |
| stmt_414 | StmtNode | call | 0x746580 | 207 |
| expr_415 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x18... | — | — |
| stmt_416 | StmtNode | assignment | 0x746580 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15c, 4) | — | — |
| stmt_418 | StmtNode | load | 0x746584 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x746584 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x746584 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_424 | StmtNode | call | 0x746590 | 212 |
| expr_425 | ExprNode | None (ram, 0x330dc0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x746590 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x163, 4) | — | — |
| stmt_428 | StmtNode | call | 0x746598 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x746598 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x168, 4) | — | — |
| stmt_432 | StmtNode | call | 0x7465b0 | 216 |
| expr_433 | ExprNode | None (ram, 0x323100, 8), (register, 0x4000, 8), (ram, 0xcdc558, 4), (const, 0... | — | — |
| stmt_434 | StmtNode | assignment | 0x7465b0 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x173, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x7465b4 | 218 |
| expr_437 | ExprNode | None (ram, 0x7465dc, 1) | — | — |
| stmt_438 | StmtNode | load | 0x7465b8 | 219 |
| expr_439 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7465b8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7465b8 | 221 |
| expr_443 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7465b8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7465b8 | 223 |
| expr_447 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000385, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7465b8 | 224 |
| expr_449 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x10000512, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7465b8 | 225 |
| expr_451 | ExprNode | (unique, 0x10000512, 8) (unique, 0x10000411, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7465b8 | 226 |
| expr_453 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000051a, 8) | — | — |
| stmt_454 | StmtNode | store | 0x7465c0 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x18, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7465c0 | 228 |
| expr_457 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7465c0 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7465c0 | 230 |
| expr_461 | ExprNode | (unique, 0x10000275, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7465c0 | 231 |
| expr_463 | ExprNode | (unique, 0x10000395, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7465c0 | 232 |
| expr_465 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7465c0 | 233 |
| expr_467 | ExprNode | (unique, 0x10000522, 8) (unique, 0x10000421, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7465c4 | 234 |
| expr_469 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x7465c8 | 235 |
| expr_471 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_472 | StmtNode | store | 0x7465cc | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x7465cc | 237 |
| expr_475 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7465cc | 238 |
| expr_477 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7465cc | 239 |
| expr_479 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x746410 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x746410 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x746410 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x10, 8) | inferred |
| 3 | 0x746418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 4 | 0x746418 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x74641c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x74641c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x746420 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x746420 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x746424 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf2, 4) | inferred |
| 10 | 0x746428 | if ((register, 0x108, 1)) goto (ram, 0x746498, 1) |  | (ram, 0x746498, 1), (register, 0x108, 1) | inferred |
| 11 | 0x74642c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf1, 4) | inferred |
| 12 | 0x746430 | if ((register, 0x108, 1)) goto (ram, 0x74653c, 1) |  | (ram, 0x74653c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x746434 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x746434 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x746434 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x68, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100000ad, 8), (const, 0x68, 8) | inferred |
| 16 | 0x746434 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 17 | 0x746434 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b1, 8), (const, 0x8, 8) | inferred |
| 18 | 0x74643c | (register, 0x5100, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x746440 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 20 | 0x746440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 21 | 0x746448 | (ram, 0x32b7f0, 8)((unique, 0x100004f2, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100004f2, 8) | inferred |
| 22 | 0x746448 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 23 | 0x746448 | (unique, 0x100004f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004f2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x74645c | *((unique, 0x100004fa, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004fa, 8), (const, 0x0, 8) | exact |
| 25 | 0x74645c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 26 | 0x74645c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x74645c | (unique, 0x100004fa, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004fa, 8) | (unique, 0xc200, 8) | inferred |
| 28 | 0x746460 | (register, 0x100, 1) = float_lessequal((const, 0x3dcccccd, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x3dcccccd, 4), (register, 0x5100, 4) | inferred |
| 29 | 0x746468 | *((unique, 0x100002c5, 8)) = (unique, 0x1000050a, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c5, 8), (unique, 0x1000050a, 8) | exact |
| 30 | 0x746468 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 31 | 0x746468 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0x93a498, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0x93a498, 8) | inferred |
| 32 | 0x746468 | (unique, 0x10000502, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x746468 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 34 | 0x746468 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x0, 4)) | (unique, 0x100000c5, 8) | (unique, 0x10000502, 8), (const, 0x0, 4) | inferred |
| 35 | 0x746468 | (unique, 0x1000050a, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x1000050a, 8) | (unique, 0x1000008d, 8) | inferred |
| 36 | 0x74646c | if ((register, 0x100, 1)) goto (ram, 0x7465b8, 1) |  | (ram, 0x7465b8, 1), (register, 0x100, 1) | inferred |
| 37 | 0x746470 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x746470 | (unique, 0x100000cd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 39 | 0x746470 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 40 | 0x746470 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 41 | 0x746470 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 42 | 0x746470 | (unique, 0x10000542, 8) = (unique, 0x1000053a, 8) + (const, 0x4, 8) | (unique, 0x10000542, 8) | (unique, 0x1000053a, 8), (const, 0x4, 8) | exact |
| 43 | 0x746470 | (unique, 0x1000053a, 8) = cast((unique, 0x100003c1, 8)) | (unique, 0x1000053a, 8) | (unique, 0x100003c1, 8) | inferred |
| 44 | 0x746470 | (unique, 0xbc00, 8) = cast((unique, 0x10000542, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000542, 8) | inferred |
| 45 | 0x746478 | *((unique, 0x1000054a, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054a, 8), (const, 0xffffffff, 4) | exact |
| 46 | 0x746478 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 47 | 0x746478 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 48 | 0x746478 | (unique, 0x100000ed, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x746478 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 50 | 0x746478 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 51 | 0x746478 | (unique, 0x1000054a, 8) = cast((unique, 0x100003d1, 8)) | (unique, 0x1000054a, 8) | (unique, 0x100003d1, 8) | inferred |
| 52 | 0x746480 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 53 | 0x746484 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x6, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x6, 1) | inferred |
| 54 | 0x746488 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 55 | 0x746488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 56 | 0x746488 | (unique, 0x100000f5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 57 | 0x746488 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 58 | 0x746488 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 59 | 0x746488 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 60 | 0x746488 | (unique, 0x1000055a, 8) = (unique, 0x10000552, 8) + (const, 0x4, 8) | (unique, 0x1000055a, 8) | (unique, 0x10000552, 8), (const, 0x4, 8) | exact |
| 61 | 0x746488 | (unique, 0x10000552, 8) = cast((unique, 0x100003d9, 8)) | (unique, 0x10000552, 8) | (unique, 0x100003d9, 8) | inferred |
| 62 | 0x746488 | (unique, 0xbc00, 8) = cast((unique, 0x1000055a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000055a, 8) | inferred |
| 63 | 0x74648c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x74648c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 65 | 0x746490 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 66 | 0x746494 | branch((ram, 0x7465d8, 1)) |  | (ram, 0x7465d8, 1) | inferred |
| 67 | 0x746498 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x746498 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 69 | 0x74649c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000074, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000074, 1), (const, 0x0, 1) | inferred |
| 70 | 0x74649c | if ((unique, 0x30c00, 1)) goto (ram, 0x746544, 1) |  | (ram, 0x746544, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x74649c | (unique, 0x10000074, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000074, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 72 | 0x7464a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x7464a0 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7464a0 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x68, 8)) | (unique, 0x100002f5, 8) | (unique, 0x1000011d, 8), (const, 0x68, 8) | inferred |
| 75 | 0x7464a0 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7464a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e9, 8), (const, 0x8, 8) | inferred |
| 77 | 0x7464ac | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 78 | 0x7464b0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 79 | 0x7464b4 | if ((register, 0x100, 1)) goto (ram, 0x746544, 1) |  | (ram, 0x746544, 1), (register, 0x100, 1) | inferred |
| 80 | 0x7464b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x7464b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6f8, 8) | inferred |
| 82 | 0x7464bc | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7464bc | if ((unique, 0x31600, 1)) goto (ram, 0x7464d0, 1) |  | (ram, 0x7464d0, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x7464c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x7464c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5a, 8) | inferred |
| 86 | 0x7464c4 | (unique, 0x24300, 1) = int_and((unique, 0x10000449, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000449, 1), (const, 0x7, 1) | inferred |
| 87 | 0x7464c4 | (unique, 0x10000449, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000449, 1) | (unique, 0x4a100, 1) | inferred |
| 88 | 0x7464c8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 89 | 0x7464cc | if ((register, 0x108, 1)) goto (ram, 0x746544, 1) |  | (ram, 0x746544, 1), (register, 0x108, 1) | inferred |
| 90 | 0x7464d0 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 91 | 0x7464d8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 92 | 0x7464d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 93 | 0x7464d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 94 | 0x7464dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 95 | 0x7464dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf2, 4) | inferred |
| 96 | 0x7464e4 | (ram, 0x32b7f0, 8)((unique, 0x1000044a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000044a, 8) | inferred |
| 97 | 0x7464e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 98 | 0x7464e4 | (unique, 0x1000044a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000044a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 99 | 0x7464f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x7464f0 | (unique, 0x10000145, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 101 | 0x7464f0 | (unique, 0x10000452, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7464f0 | (unique, 0x10000305, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7464f0 | (unique, 0x10000462, 8) = (unique, 0x1000045a, 8) + (const, 0x4, 8) | (unique, 0x10000462, 8) | (unique, 0x1000045a, 8), (const, 0x4, 8) | exact |
| 104 | 0x7464f0 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 4)) | (unique, 0x1000014d, 8) | (unique, 0x10000452, 8), (const, 0x0, 4) | inferred |
| 105 | 0x7464f0 | (unique, 0x1000045a, 8) = cast((unique, 0x10000305, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000305, 8) | inferred |
| 106 | 0x7464f0 | (unique, 0xbc00, 8) = cast((unique, 0x10000462, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000462, 8) | inferred |
| 107 | 0x7464f4 | *((unique, 0x1000046a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000046a, 8), (const, 0x0, 8) | exact |
| 108 | 0x7464f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 109 | 0x7464f4 | (unique, 0x1000015d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 110 | 0x7464f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015d, 8), (const, 0x10, 8) | inferred |
| 111 | 0x7464f4 | (unique, 0x1000046a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000046a, 8) | (unique, 0xc200, 8) | inferred |
| 112 | 0x7464f8 | *((unique, 0x1000047a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047a, 8), (const, 0x0, 4) | exact |
| 113 | 0x7464f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 114 | 0x7464f8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 115 | 0x7464f8 | (unique, 0x10000472, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7464f8 | (unique, 0x10000315, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7464f8 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 4)) | (unique, 0x10000175, 8) | (unique, 0x10000472, 8), (const, 0x0, 4) | inferred |
| 118 | 0x7464f8 | (unique, 0x1000047a, 8) = cast((unique, 0x10000315, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000315, 8) | inferred |
| 119 | 0x746500 | *((unique, 0x100003f9, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f9, 8), (const, 0x0, 8) | exact |
| 120 | 0x746500 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 121 | 0x746500 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 122 | 0x746500 | (unique, 0x10000185, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 123 | 0x746500 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 124 | 0x746500 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 125 | 0x746504 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 126 | 0x746504 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 127 | 0x746504 | (unique, 0x1000018d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 128 | 0x746504 | (unique, 0x10000482, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 129 | 0x746504 | (unique, 0x10000325, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0x10000325, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 130 | 0x746504 | (unique, 0x10000492, 8) = (unique, 0x1000048a, 8) + (const, 0x6, 8) | (unique, 0x10000492, 8) | (unique, 0x1000048a, 8), (const, 0x6, 8) | exact |
| 131 | 0x746504 | (unique, 0x10000195, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 4)) | (unique, 0x10000195, 8) | (unique, 0x10000482, 8), (const, 0x0, 4) | inferred |
| 132 | 0x746504 | (unique, 0x1000048a, 8) = cast((unique, 0x10000325, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000325, 8) | inferred |
| 133 | 0x746504 | (unique, 0xcb00, 8) = cast((unique, 0x10000492, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000492, 8) | inferred |
| 134 | 0x746508 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 135 | 0x746508 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 136 | 0x746508 | (unique, 0x100001a5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 137 | 0x746508 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 138 | 0x746508 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8), (const, 0x8, 8) | inferred |
| 139 | 0x746508 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x0, 4)) | (unique, 0x100001ad, 8) | (unique, 0x1000049a, 8), (const, 0x0, 4) | inferred |
| 140 | 0x74650c | *((unique, 0x1000033d, 8)) = (unique, 0x100004aa, 8) |  | (const, 0x1b1, 4), (unique, 0x1000033d, 8), (unique, 0x100004aa, 8) | exact |
| 141 | 0x74650c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x114, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x114, 4) | inferred |
| 142 | 0x74650c | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0x93a430, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0x93a430, 8) | inferred |
| 143 | 0x74650c | (unique, 0x100004a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x74650c | (unique, 0x1000033d, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 145 | 0x74650c | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 4)) | (unique, 0x100001bd, 8) | (unique, 0x100004a2, 8), (const, 0x0, 4) | inferred |
| 146 | 0x74650c | (unique, 0x100004aa, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x100004aa, 8) | (unique, 0x10000085, 8) | inferred |
| 147 | 0x746518 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 148 | 0x74651c | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 149 | 0x746520 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 150 | 0x746520 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11e, 4) | inferred |
| 151 | 0x746520 | (unique, 0x100001c5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 152 | 0x746520 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 153 | 0x746520 | (unique, 0x10000345, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 154 | 0x746520 | (unique, 0x100004c2, 8) = (unique, 0x100004ba, 8) + (const, 0x4, 8) | (unique, 0x100004c2, 8) | (unique, 0x100004ba, 8), (const, 0x4, 8) | exact |
| 155 | 0x746520 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x0, 4)) | (unique, 0x100001cd, 8) | (unique, 0x100004b2, 8), (const, 0x0, 4) | inferred |
| 156 | 0x746520 | (unique, 0x100004ba, 8) = cast((unique, 0x10000345, 8)) | (unique, 0x100004ba, 8) | (unique, 0x10000345, 8) | inferred |
| 157 | 0x746520 | (unique, 0xbc00, 8) = cast((unique, 0x100004c2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c2, 8) | inferred |
| 158 | 0x74652c | *((unique, 0xef00, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4) | exact |
| 159 | 0x74652c | *((unique, 0x73e00, 8)) = (const, 0x1f4, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1f4, 4) | exact |
| 160 | 0x74652c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x126, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x126, 4) | inferred |
| 161 | 0x74652c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 162 | 0x74652c | (unique, 0x100001dd, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 163 | 0x74652c | (unique, 0x100004ca, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 164 | 0x74652c | (unique, 0x100001f5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 165 | 0x74652c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001f5, 8), (const, 0x10, 8) | inferred |
| 166 | 0x74652c | (unique, 0x10000355, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x8, 8)) | (unique, 0x10000355, 8) | (unique, 0x100001e5, 8), (const, 0x8, 8) | inferred |
| 167 | 0x74652c | (unique, 0x100004da, 8) = (unique, 0x100004d2, 8) + (const, 0x4, 8) | (unique, 0x100004da, 8) | (unique, 0x100004d2, 8), (const, 0x4, 8) | exact |
| 168 | 0x74652c | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 4)) | (unique, 0x100001e5, 8) | (unique, 0x100004ca, 8), (const, 0x0, 4) | inferred |
| 169 | 0x74652c | (unique, 0x100004d2, 8) = cast((unique, 0x10000355, 8)) | (unique, 0x100004d2, 8) | (unique, 0x10000355, 8) | inferred |
| 170 | 0x74652c | (unique, 0xef00, 8) = cast((unique, 0x100004da, 8)) | (unique, 0xef00, 8) | (unique, 0x100004da, 8) | inferred |
| 171 | 0x746534 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 172 | 0x746534 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 173 | 0x746534 | (unique, 0x10000205, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 174 | 0x746534 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000205, 8), (const, 0x14, 8) | inferred |
| 175 | 0x746538 | branch((ram, 0x7465dc, 1)) |  | (ram, 0x7465dc, 1) | inferred |
| 176 | 0x74653c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 177 | 0x746540 | branch((ram, 0x7465dc, 1)) |  | (ram, 0x7465dc, 1) | inferred |
| 178 | 0x746544 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000076, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000076, 1), (const, 0x0, 1) | inferred |
| 179 | 0x746544 | if ((unique, 0x30c00, 1)) goto (ram, 0x746584, 1) |  | (ram, 0x746584, 1), (unique, 0x30c00, 1) | inferred |
| 180 | 0x746544 | (unique, 0x10000075, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000075, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 181 | 0x746544 | (unique, 0x10000076, 1) = int_and((unique, 0x10000075, 1), (const, 0x1, 1)) | (unique, 0x10000076, 1) | (unique, 0x10000075, 1), (const, 0x1, 1) | inferred |
| 182 | 0x746548 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x746548 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 184 | 0x74654c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 185 | 0x746550 | if ((register, 0x108, 1)) goto (ram, 0x746568, 1) |  | (ram, 0x746568, 1), (register, 0x108, 1) | inferred |
| 186 | 0x746554 | (unique, 0x100004e2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004e2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x746554 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 188 | 0x746554 | (unique, 0x10000365, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 189 | 0x746554 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000365, 8), (const, 0x20, 8) | inferred |
| 190 | 0x746554 | (register, 0x4000, 8) = cast((unique, 0x100004e2, 8)) | (register, 0x4000, 8) | (unique, 0x100004e2, 8) | inferred |
| 191 | 0x746558 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 192 | 0x746558 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x144, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x144, 4) | inferred |
| 193 | 0x74655c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x74655c | if ((unique, 0x31600, 1)) goto (ram, 0x746568, 1) |  | (ram, 0x746568, 1), (unique, 0x31600, 1) | inferred |
| 195 | 0x746564 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 196 | 0x746564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x149, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x149, 4) | inferred |
| 197 | 0x746564 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 198 | 0x746568 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 199 | 0x74656c | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 200 | 0x74656c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14e, 4) | inferred |
| 201 | 0x74656c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 202 | 0x746570 | (unique, 0x100004ea, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004ea, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x746570 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 204 | 0x746570 | (unique, 0x10000375, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 205 | 0x746570 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000375, 8), (const, 0x20, 8) | inferred |
| 206 | 0x746570 | (register, 0x4000, 8) = cast((unique, 0x100004ea, 8)) | (register, 0x4000, 8) | (unique, 0x100004ea, 8) | inferred |
| 207 | 0x746580 | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x18, 4), (const, 0x41000000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 208 | 0x746580 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15c, 4) | inferred |
| 209 | 0x746584 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x746584 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 211 | 0x746584 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 212 | 0x746590 | (ram, 0x330dc0, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x330dc0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 213 | 0x746590 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x163, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x163, 4) | inferred |
| 214 | 0x746598 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 215 | 0x746598 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x168, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x168, 4) | inferred |
| 216 | 0x7465b0 | (ram, 0x323100, 8)((register, 0x4000, 8), (ram, 0xcdc558, 4), (const, 0x0, 1)) |  | (ram, 0x323100, 8), (register, 0x4000, 8), (ram, 0xcdc558, 4), (con... | inferred |
| 217 | 0x7465b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x173, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x173, 4) | inferred |
| 218 | 0x7465b4 | branch((ram, 0x7465dc, 1)) |  | (ram, 0x7465dc, 1) | inferred |
| 219 | 0x7465b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 220 | 0x7465b8 | (unique, 0x10000255, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 221 | 0x7465b8 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7465b8 | (unique, 0x10000385, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 223 | 0x7465b8 | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7465b8 | (unique, 0x1000051a, 8) = (unique, 0x10000512, 8) + (const, 0x4, 8) | (unique, 0x1000051a, 8) | (unique, 0x10000512, 8), (const, 0x4, 8) | exact |
| 225 | 0x7465b8 | (unique, 0x10000512, 8) = cast((unique, 0x10000411, 8)) | (unique, 0x10000512, 8) | (unique, 0x10000411, 8) | inferred |
| 226 | 0x7465b8 | (unique, 0xbc00, 8) = cast((unique, 0x1000051a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000051a, 8) | inferred |
| 227 | 0x7465c0 | *((unique, 0x10000522, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x18, 4) | exact |
| 228 | 0x7465c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 229 | 0x7465c0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 230 | 0x7465c0 | (unique, 0x10000275, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7465c0 | (unique, 0x10000395, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7465c0 | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7465c0 | (unique, 0x10000522, 8) = cast((unique, 0x10000421, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000421, 8) | inferred |
| 234 | 0x7465c4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 235 | 0x7465c8 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 236 | 0x7465cc | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 237 | 0x7465cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 238 | 0x7465cc | (unique, 0x1000027d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 239 | 0x7465cc | (unique, 0x10000285, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 240 | 0x7465cc | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 241 | 0x7465cc | (unique, 0x10000429, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 242 | 0x7465cc | (unique, 0x10000532, 8) = (unique, 0x1000052a, 8) + (const, 0x4, 8) | (unique, 0x10000532, 8) | (unique, 0x1000052a, 8), (const, 0x4, 8) | exact |
| 243 | 0x7465cc | (unique, 0x1000052a, 8) = cast((unique, 0x10000429, 8)) | (unique, 0x1000052a, 8) | (unique, 0x10000429, 8) | inferred |
| 244 | 0x7465cc | (unique, 0xbc00, 8) = cast((unique, 0x10000532, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000532, 8) | inferred |
| 245 | 0x7465d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 246 | 0x7465d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 247 | 0x7465d4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 248 | 0x7465d8 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 249 | 0x7465d8 | (register, 0x4040, 1) = phi((unique, 0x24900, 1), (unique, 0x59b00, 1)) | (register, 0x4040, 1) | (unique, 0x24900, 1), (unique, 0x59b00, 1) | inferred |
| 250 | 0x7465d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 251 | 0x7465d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 252 | 0x7465d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 253 | 0x7465dc | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 254 | 0x7465dc | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8)... | inferred |
| 255 | 0x7465dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 256 | 0x7465ec | return (unique, 0x10000562, 8) |  | (const, 0x0, 8), (unique, 0x10000562, 8) | inferred |
| 257 | 0x7465ec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 258 | 0x7465ec | (unique, 0x10000562, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000562, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7463fc\n0x746428"]
    BB1["Block 1\n0x746498\n0x74649c"]
    BB2["Block 2\n0x7464a0\n0x7464b4"]
    BB3["Block 3\n0x7464b8\n0x7464bc"]
    BB4["Block 4\n0x7464c0\n0x7464cc"]
    BB5["Block 5\n0x7464d0\n0x746538"]
    BB6["Block 6\n0x746544\n0x746544"]
    BB7["Block 7\n0x746548\n0x746550"]
    BB8["Block 8\n0x746554\n0x74655c"]
    BB9["Block 9\n0x746560\n0x746564"]
    BB10["Block 10\n0x746568\n0x746580"]
    BB11["Block 11\n0x746584\n0x7465b4"]
    BB12["Block 12\n0x74642c\n0x746430"]
    BB13["Block 13\n0x74653c\n0x746540"]
    BB14["Block 14\n0x746434\n0x74646c"]
    BB15["Block 15\n0x7465b8\n0x7465d4"]
    BB16["Block 16\n0x746470\n0x746494"]
    BB17["Block 17\n0x7465d8\n0x7465d8"]
    BB18["Block 18\n0x7465dc\n0x7465ec"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB18
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7463fc | 0x746428 | 0 | 2 |
| 1 | 0x746498 | 0x74649c | 1 | 2 |
| 2 | 0x7464a0 | 0x7464b4 | 1 | 2 |
| 3 | 0x7464b8 | 0x7464bc | 1 | 2 |
| 4 | 0x7464c0 | 0x7464cc | 1 | 2 |
| 5 | 0x7464d0 | 0x746538 | 2 | 1 |
| 6 | 0x746544 | 0x746544 | 3 | 2 |
| 7 | 0x746548 | 0x746550 | 1 | 2 |
| 8 | 0x746554 | 0x74655c | 1 | 2 |
| 9 | 0x746560 | 0x746564 | 1 | 1 |
| 10 | 0x746568 | 0x746580 | 3 | 1 |
| 11 | 0x746584 | 0x7465b4 | 2 | 1 |
| 12 | 0x74642c | 0x746430 | 1 | 2 |
| 13 | 0x74653c | 0x746540 | 1 | 1 |
| 14 | 0x746434 | 0x74646c | 1 | 2 |
| 15 | 0x7465b8 | 0x7465d4 | 1 | 1 |
| 16 | 0x746470 | 0x746494 | 1 | 1 |
| 17 | 0x7465d8 | 0x7465d8 | 2 | 1 |
| 18 | 0x7465dc | 0x7465ec | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7463fc\n0x74642b"]
    BB1["Block 1\n0x74642c\n0x746433"]
    BB2["Block 2\n0x746434\n0x74646f"]
    BB3["Block 3\n0x746470\n0x746497"]
    BB4["Block 4\n0x746498\n0x74649f"]
    BB5["Block 5\n0x7464a0\n0x7464b7"]
    BB6["Block 6\n0x7464b8\n0x7464bf"]
    BB7["Block 7\n0x7464c0\n0x7464cf"]
    BB8["Block 8\n0x7464d0\n0x74653b"]
    BB9["Block 9\n0x74653c\n0x746543"]
    BB10["Block 10\n0x746544\n0x746547"]
    BB11["Block 11\n0x746548\n0x746553"]
    BB12["Block 12\n0x746554\n0x74655f"]
    BB13["Block 13\n0x746560\n0x746567"]
    BB14["Block 14\n0x746568\n0x746583"]
    BB15["Block 15\n0x746584\n0x7465b7"]
    BB16["Block 16\n0x7465b8\n0x7465d7"]
    BB17["Block 17\n0x7465d8\n0x7465db"]
    BB18["Block 18\n0x7465dc\n0x7465ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7463fc | 0x74642b | 12 |
| 1 | 0x74642c | 0x746433 | 2 |
| 2 | 0x746434 | 0x74646f | 15 |
| 3 | 0x746470 | 0x746497 | 10 |
| 4 | 0x746498 | 0x74649f | 2 |
| 5 | 0x7464a0 | 0x7464b7 | 6 |
| 6 | 0x7464b8 | 0x7464bf | 2 |
| 7 | 0x7464c0 | 0x7464cf | 4 |
| 8 | 0x7464d0 | 0x74653b | 27 |
| 9 | 0x74653c | 0x746543 | 2 |
| 10 | 0x746544 | 0x746547 | 1 |
| 11 | 0x746548 | 0x746553 | 3 |
| 12 | 0x746554 | 0x74655f | 3 |
| 13 | 0x746560 | 0x746567 | 2 |
| 14 | 0x746568 | 0x746583 | 7 |
| 15 | 0x746584 | 0x7465b7 | 13 |
| 16 | 0x7465b8 | 0x7465d7 | 8 |
| 17 | 0x7465d8 | 0x7465db | 1 |
| 18 | 0x7465dc | 0x7465ef | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 6 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallToDeath * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100004fa, 8) |
| global_write | addr: (unique, 0x100002c5, 8) |
| global_write | addr: (unique, 0x1000054a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000046a, 8) |
| global_write | addr: (unique, 0x1000047a, 8) |
| global_write | addr: (unique, 0x100003f9, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000033d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x330dc0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x323100, 8) |
| global_write | addr: (unique, 0x10000522, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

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
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    CreateNextSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    CreateNextSubTask -->|"call"| BlendAnimation_callee
    ClearTasks_callee["ClearTasks"]
    CreateNextSubTask -->|"call"| ClearTasks_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleDead_callee["CTaskSimpleDead"]
    CreateNextSubTask -->|"call"| CTaskSimpleDead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x746420` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x746440` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x746448` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x7464dc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x7464e4` | No | Yes | CTaskSimple |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x746558` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x746580` | No | Yes | BlendAnimation |
| `ClearTasks` | `CPedIntelligence` | `0x330dc0` | `0x746590` | No | Yes | ClearTasks |
| `operator_new` | `CTask` | `0x32c460` | `0x746598` | No | Yes | operator_new |
| `CTaskSimpleDead` | `CTaskSimpleDead` | `0x323100` | `0x7465b0` | No | Yes | CTaskSimpleDead |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8835a0` | — | — | INDIRECTION | No | Yes |
| `0x8fd508` | — | — | DATA | No | Yes |
| `0x93a550` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFallToDeath::CreateNextSubTask | CTaskComplexFallToDeath | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFallToDeath`

```mermaid
classDiagram
    class CTaskComplexFallToDeath {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexFallToDeath()
        CalcFall()
        CreateTask()
        CTaskComplexFallToDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a4f0`
