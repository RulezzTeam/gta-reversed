# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexFallToDeath::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7462dc` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexFallToDeath * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFallToDeath` |
| **Class** | `CTaskComplexFallToDeath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x7462dc` .. `0x7463fb` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1560
DWARF DIE: ffb9d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFallToDeath * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7462dc
 * Qualified namespace: CTaskComplexFallToDeath
 * Class / struct (namespace): CTaskComplexFallToDeath
 * Signature: CTask * CreateFirstSubTask(CTaskComplexFallToDeath * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 * TYPE: float * | float
 * TYPE: CTaskComplexFallToDeath * | CTaskComplexFallToDeath
 * TYPE: CPed * | CPed
 * TYPE: ulong | ulong
 * TYPE: CTask * | CTask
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:1560
   DWARF DIE: ffb9d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFallToDeath * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexFallToDeath::CreateFirstSubTask(CTaskComplexFallToDeath *this,CPed *pPed)

{
  undefined1 *puVar1;
  float *pfVar2;
  byte bVar3;
  CTask *this_00;
  ulong uVar4;
  CVector vecForce;
  
                    /* Unresolved local var: CVector linear_force@[???] */
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  pfVar2 = &ms_OverRailingVerticalForce;
  if ((this->field_0x2d & 8) == 0) {
    pfVar2 = &ms_NoRailingVerticalForce;
  }
  uVar4 = *(ulong *)&pPed->m_nPedFlags;
  vecForce.super_RwV3d.x = (this->m_NudgeVec).super_RwV3d.x * ms_LateralForceMagnitude;
  vecForce.super_RwV3d.y = (this->m_NudgeVec).super_RwV3d.y * ms_LateralForceMagnitude;
  vecForce.super_RwV3d.z = *pfVar2;
  *(undefined8 *)puVar1 = *(undefined8 *)puVar1;
  *(ulong *)&pPed->m_nPedFlags = uVar4 & 0xfffffffffffffffe;
  CPhysical::ApplyMoveForce(&pPed->super_CPhysical,vecForce);
  if ((ulong)(long)(char)this->m_NudgeDir < 4) {
    this->m_KnockedBackAnimID = *(AnimationId *)(&DAT_00860c24 + (long)(char)this->m_NudgeDir * 4);
  }
  else if (this->m_KnockedBackAnimID < ANIM_STD_ROADCROSS) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CAnimBlendAssociation * pKnockedBackAnim@[???] */
    CAnimManager::BlendAnimation
              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
               this->m_KnockedBackAnimID,1000.0);
  }
  this_00 = CTask::operator_new(0x50);
                    /* Begin: inline void CTaskSimpleInAir(CTaskSimpleInAir * this, bool bJump, bool
                       bFallingToDeath, bool bTumbleWhilstFalling) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  bVar3 = *(byte *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4);
  this_00[2].m_pParent = (CTask *)0x0;
  *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  this_00[4].m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined8 *)((long)&this_00[3].m_pParent + 6) = 0;
  this_00[3].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleInAir_0093a430;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  *(byte *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = bVar3 & 0xf8 | 2;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  *(uint32 *)((long)&this_00[3].m_pParent + 4) = CTimer::m_snTimeInMilliseconds;
  *(undefined4 *)&((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = 500;
  *(undefined1 *)((long)&((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask + 4) = 1;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7462f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000193, 8)` | Load value from memory address |
| 1 | `0x7462f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x7462f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7462f0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7462f0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7462f0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7462f0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7462f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000019b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7462f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x7462f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x746304` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x98ce04, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x746308` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x98ce00, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x746314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x746318` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000048, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x746318` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise AND |
| 15 | `0x74631c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x74631c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000008b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x746320` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x746320` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000021b, 8), (unique, 0x10000223, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x746320` | **COPY** | `(unique, 0x1000021b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 20 | `0x746320` | **COPY** | `(unique, 0x10000223, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 21 | `0x746324` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8)` | Load value from memory address |
| 22 | `0x746324` | **CAST** | `(unique, 0x1000022b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x746328` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000233, 8)` | Load value from memory address |
| 24 | `0x746328` | **CAST** | `(unique, 0x10000233, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x74632c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98ce08, 4)` | Floating-point multiplication |
| 26 | `0x746330` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0x98ce08, 4)` | Floating-point multiplication |
| 27 | `0x746334` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 28 | `0x746338` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 29 | `0x746340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 30 | `0x746340` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x746340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x746340` | **CAST** | `(unique, 0x1000023b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x746344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000243, 8), (register, 0x4050, 8)` | Store value to memory address |
| 34 | `0x746344` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x746344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x746344` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x746348` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x1000024b, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 38 | `0x746348` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 39 | `0x746348` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 40 | `0x746348` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x746348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x746348` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x74634c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x74634c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000253, 1)` | Sign-extend integer to a larger bit-width |
| 45 | `0x74634c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x74634c` | **CAST** | `(unique, 0x10000253, 1)` | `(unique, 0x4b100, 1)` | Type cast without changing bit representation |
| 47 | `0x746354` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000254, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 48 | `0x746354` | **CBRANCH** | `` | `(ram, 0x74636c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x746354` | **CAST** | `(unique, 0x10000254, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 50 | `0x746360` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 51 | `0x746360` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004b, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x746360` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000264, 8)` | Load value from memory address |
| 53 | `0x746360` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x860c24, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x746360` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 55 | `0x746364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 56 | `0x746364` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x746364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x746364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x746368` | **BRANCH** | `` | `(ram, 0x74638c, 1)` | Unconditional jump to target address |
| 60 | `0x74636c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x74636c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x746374` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 63 | `0x746374` | **CBRANCH** | `` | `(ram, 0x74638c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x74637c` | **LOAD** | `(unique, 0x1000025c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x74637c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x74637c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x74637c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x74637c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 69 | `0x746388` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 70 | `0x746388` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x746388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x74638c` | **MULTIEQUAL** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (ram, 0x98ce08, 4), (ram, 0x98ce08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x74638c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x746390` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 75 | `0x746390` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x746390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x746398` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000026c, 8)` | Direct function call |
| 78 | `0x746398` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x746398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x746398` | **CAST** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x7463a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x7463a4` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7463a4` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7463a4` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7463a4` | **INT_ADD** | `(unique, 0x10000284, 8)` | `(unique, 0x1000027c, 8), (const, 0x4, 8)` | Integer addition |
| 86 | `0x7463a4` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 87 | `0x7463a4` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 88 | `0x7463a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 89 | `0x7463a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x7463a8` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7463a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7463a8` | **PTRADD** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7463a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7463ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000294, 8), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x7463ac` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7463ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7463ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7463ac` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7463ac` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7463ac` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 101 | `0x7463ac` | **CAST** | `(unique, 0x10000294, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 102 | `0x7463b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 103 | `0x7463b4` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7463b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7463b4` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7463b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7463b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 108 | `0x7463b8` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7463b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7463b8` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7463b8` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7463b8` | **INT_ADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000029c, 8), (const, 0x6, 8)` | Integer addition |
| 113 | `0x7463b8` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 114 | `0x7463b8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 115 | `0x7463bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 116 | `0x7463bc` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7463bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7463bc` | **PTRADD** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7463bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7463c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001db, 8), (unique, 0x100002b4, 8)` | Store value to memory address |
| 121 | `0x7463c0` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7463c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7463c0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x93a430, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7463c0` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7463c0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7463c0` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 127 | `0x7463c0` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 128 | `0x7463cc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 129 | `0x7463d0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Bitwise OR |
| 130 | `0x7463d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 131 | `0x7463d4` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7463d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7463d4` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x7463d4` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7463d4` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7463d4` | **INT_ADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x4, 8)` | Integer addition |
| 137 | `0x7463d4` | **CAST** | `(unique, 0x10000143, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 138 | `0x7463d4` | **CAST** | `(unique, 0x100002c4, 8)` | `(unique, 0x100001e3, 8)` | Type cast without changing bit representation |
| 139 | `0x7463d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 140 | `0x7463e0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 141 | `0x7463e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 142 | `0x7463e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x1f4, 4)` | Store value to memory address |
| 143 | `0x7463e4` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7463e4` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7463e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7463e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7463e4` | **PTRADD** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7463e4` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7463e4` | **INT_ADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x4, 8)` | Integer addition |
| 150 | `0x7463e4` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7463e4` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7463e4` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7463e4` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 154 | `0x7463e4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002dc, 8)` | Type cast without changing bit representation |
| 155 | `0x7463e4` | **CAST** | `(unique, 0x10000173, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 156 | `0x7463e4` | **CAST** | `(unique, 0x100002ec, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 157 | `0x7463ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 158 | `0x7463ec` | **INDIRECT** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7463ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7463ec` | **PTRADD** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x7463ec` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7463ec` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7463ec` | **INT_ADD** | `(unique, 0x10000304, 8)` | `(unique, 0x100002fc, 8), (const, 0x4, 8)` | Integer addition |
| 164 | `0x7463ec` | **CAST** | `(unique, 0x10000183, 8)` | `(unique, 0x100002f4, 8)` | Type cast without changing bit representation |
| 165 | `0x7463ec` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 166 | `0x7463ec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000304, 8)` | Type cast without changing bit representation |
| 167 | `0x7463f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 168 | `0x7463f8` | **COPY** | `(ram, 0x98ce08, 4)` | `(ram, 0x98ce08, 4)` | Direct copy/assignment of a value |
| 169 | `0x7463f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x23700, 8) | ? | — | 573 | 591 | 18 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 148 | 455 | 307 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 92 | 270 | 178 |
| pfVar2 | (unique, 0x1000021b, 8) | ? | — | 270 | 587 | 317 |
| pfVar2 | (unique, 0x10000223, 8) | ? | — | 270 | 588 | 318 |
| this | (register, 0x4000, 8) | ? | — | 531 | 541 | 10 |
| pPed | (register, 0x4008, 8) | ? | — | 536 | 593 | 57 |
| uVar4 | (register, 0x4058, 8) | ? | — | 78 | 97 | 19 |
| this_00 | (register, 0x4000, 8) | ? | — | 140 | 598 | 458 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 104 | 252 | 148 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallToDeath * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFallToDeath * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar2 | (unique, 0x3b500, 8) | 0x746320 | LOAD@0x746334 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 39

## Decompiler AST

Nodes: 348 | Edges: 347

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7462dc | — |
| block_1 | BlockNode | B1 | 0x746320 | — |
| block_2 | BlockNode | B2 | 0x746320 | — |
| block_3 | BlockNode | B3 | 0x74636c | — |
| block_4 | BlockNode | B4 | 0x746378 | — |
| block_5 | BlockNode | B5 | 0x746358 | — |
| block_6 | BlockNode | B6 | 0x74638c | — |
| stmt_0 | StmtNode | load | 0x7462f0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000193, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7462f0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7462f0 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7462f0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000063, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7462f0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7462f0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7462f0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7462f0 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000019b, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7462f8 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7462f8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x746304 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x98ce04, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x746308 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x98ce00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x746314 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x746318 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x10000048, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x746318 | 14 |
| expr_29 | ExprNode | (unique, 0x10000048, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x74631c | 15 |
| expr_31 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74631c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008b, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x746320 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x746320 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000021b, 8), (unique, 0x10000223, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x746320 | 19 |
| expr_39 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4050, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x746320 | 20 |
| expr_41 | ExprNode | (unique, 0x10000223, 8) (register, 0x4058, 8) | — | — |
| stmt_42 | StmtNode | load | 0x746324 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000022b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x746324 | 22 |
| expr_45 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | load | 0x746328 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000233, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x746328 | 24 |
| expr_49 | ExprNode | (unique, 0x10000233, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74632c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x98ce08, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x746330 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0x98ce08, 4) | — | — |
| stmt_54 | StmtNode | load | 0x746334 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x746338 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_58 | StmtNode | store | 0x746340 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x746340 | 30 |
| expr_61 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0x64, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x746340 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x746340 | 32 |
| expr_65 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | store | 0x746344 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000243, 8), (register, 0x4050, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x746344 | 34 |
| expr_69 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0x66, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x746344 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x746344 | 36 |
| expr_73 | ExprNode | (unique, 0x10000243, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | call | 0x746348 | 37 |
| expr_75 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x1000024b, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_76 | StmtNode | assignment | 0x746348 | 38 |
| expr_77 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x746348 | 39 |
| expr_79 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x746348 | 40 |
| expr_81 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0x68, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x746348 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x746348 | 42 |
| expr_85 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x74634c | 43 |
| expr_87 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74634c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x10000253, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x74634c | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74634c | 46 |
| expr_93 | ExprNode | (unique, 0x10000253, 1) (unique, 0x4b100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x746354 | 47 |
| expr_95 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000254, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x746354 | 48 |
| expr_97 | ExprNode | None (ram, 0x74636c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x746354 | 49 |
| expr_99 | ExprNode | (unique, 0x10000254, 8) (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x746360 | 50 |
| expr_101 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x746360 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004b, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_104 | StmtNode | load | 0x746360 | 52 |
| expr_105 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000264, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x746360 | 53 |
| expr_107 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x860c24, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x746360 | 54 |
| expr_109 | ExprNode | (unique, 0x10000264, 8) (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | store | 0x746364 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x746364 | 56 |
| expr_113 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0x88, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x746364 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x746364 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x746368 | 59 |
| expr_119 | ExprNode | None (ram, 0x74638c, 1) | — | — |
| stmt_120 | StmtNode | load | 0x74636c | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74636c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x746374 | 62 |
| expr_125 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x746374 | 63 |
| expr_127 | ExprNode | None (ram, 0x74638c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_128 | StmtNode | load | 0x74637c | 64 |
| expr_129 | ExprNode | (unique, 0x1000025c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x74637c | 65 |
| expr_131 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74637c | 66 |
| expr_133 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x74637c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b3, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x74637c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_138 | StmtNode | call | 0x746388 | 69 |
| expr_139 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, 0x4... | — | — |
| stmt_140 | StmtNode | assignment | 0x746388 | 70 |
| expr_141 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0xf3, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x746388 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x74638c | 72 |
| expr_145 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (ram, 0x98ce08, 4), (ram, 0x98ce08, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x74638c | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_148 | StmtNode | call | 0x746390 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x746390 | 75 |
| expr_151 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0x8c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x746390 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_154 | StmtNode | call | 0x746398 | 77 |
| expr_155 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000026c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x746398 | 78 |
| expr_157 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0x8f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x746398 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x746398 | 80 |
| expr_161 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | load | 0x7463a4 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7463a4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7463a4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7463a4 | 84 |
| expr_169 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7463a4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000027c, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7463a4 | 86 |
| expr_173 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000274, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7463a4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7463a4 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000284, 8) | — | — |
| stmt_178 | StmtNode | store | 0x7463a8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7463a8 | 90 |
| expr_181 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0x98, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7463a8 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x98, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7463a8 | 92 |
| expr_185 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7463a8 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000db, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | store | 0x7463ac | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000294, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7463ac | 95 |
| expr_191 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0x9b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7463ac | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7463ac | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7463ac | 98 |
| expr_197 | ExprNode | (unique, 0x1000028c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7463ac | 99 |
| expr_199 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7463ac | 100 |
| expr_201 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7463ac | 101 |
| expr_203 | ExprNode | (unique, 0x10000294, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_204 | StmtNode | store | 0x7463b4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7463b4 | 103 |
| expr_207 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0xa5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7463b4 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7463b4 | 105 |
| expr_211 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7463b4 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | store | 0x7463b8 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7463b8 | 108 |
| expr_217 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0xa9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7463b8 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7463b8 | 110 |
| expr_221 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7463b8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7463b8 | 112 |
| expr_225 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000029c, 8), (const, 0x6, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7463b8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000113, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7463b8 | 114 |
| expr_229 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002a4, 8) | — | — |
| stmt_230 | StmtNode | store | 0x7463bc | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7463bc | 116 |
| expr_233 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0xac, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7463bc | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xac, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7463bc | 118 |
| expr_237 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7463bc | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | store | 0x7463c0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001db, 8), (unique, 0x100002b4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7463c0 | 121 |
| expr_243 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0xae, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7463c0 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7463c0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x93a430, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7463c0 | 124 |
| expr_249 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7463c0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001db, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7463c0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100002ac, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7463c0 | 127 |
| expr_255 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x10000053, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7463cc | 128 |
| expr_257 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7463d0 | 129 |
| expr_259 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_260 | StmtNode | store | 0x7463d4 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7463d4 | 131 |
| expr_263 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0xb8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7463d4 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7463d4 | 133 |
| expr_267 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7463d4 | 134 |
| expr_269 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7463d4 | 135 |
| expr_271 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7463d4 | 136 |
| expr_273 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7463d4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100002bc, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7463d4 | 138 |
| expr_277 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100001e3, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7463d4 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7463e0 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | store | 0x7463e4 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_284 | StmtNode | store | 0x7463e4 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x1f4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7463e4 | 143 |
| expr_287 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0xc1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7463e4 | 144 |
| expr_289 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0xc3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7463e4 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7463e4 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7463e4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7463e4 | 148 |
| expr_297 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7463e4 | 149 |
| expr_299 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7463e4 | 150 |
| expr_301 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7463e4 | 151 |
| expr_303 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7463e4 | 152 |
| expr_305 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7463e4 | 153 |
| expr_307 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7463e4 | 154 |
| expr_309 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002dc, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7463e4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7463e4 | 156 |
| expr_313 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_314 | StmtNode | store | 0x7463ec | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7463ec | 158 |
| expr_317 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4), (const, 0xc7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7463ec | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7463ec | 160 |
| expr_321 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7463ec | 161 |
| expr_323 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7463ec | 162 |
| expr_325 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7463ec | 163 |
| expr_327 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002fc, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7463ec | 164 |
| expr_329 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100002f4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7463ec | 165 |
| expr_331 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7463ec | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000304, 8) | — | — |
| stmt_334 | StmtNode | return | 0x7463f8 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7463f8 | 168 |
| expr_337 | ExprNode | (ram, 0x98ce08, 4) (ram, 0x98ce08, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7463f8 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7462f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000193, 8) | exact |
| 1 | 0x7462f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x7462f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7462f0 | (unique, 0x10000063, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7462f0 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7462f0 | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7462f0 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7462f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000019b, 8), (const, 0x4, 8) | inferred |
| 8 | 0x7462f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x7462f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 10 | 0x746304 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x98ce04, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x98ce04, 8) | inferred |
| 11 | 0x746308 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x98ce00, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x98ce00, 8) | inferred |
| 12 | 0x746314 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 13 | 0x746318 | (register, 0x108, 1) = int_equal((unique, 0x10000048, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000048, 1), (const, 0x0, 1) | inferred |
| 14 | 0x746318 | (unique, 0x10000048, 1) = int_and((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x10000048, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 15 | 0x74631c | (unique, 0x1000008b, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 16 | 0x74631c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008b, 8), (const, 0x8, 8) | inferred |
| 17 | 0x746320 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x746320 | (unique, 0x3b500, 8) = phi((unique, 0x1000021b, 8), (unique, 0x10000223, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000021b, 8), (unique, 0x10000223, 8) | inferred |
| 19 | 0x746320 | (unique, 0x1000021b, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000021b, 8) | (register, 0x4050, 8) | inferred |
| 20 | 0x746320 | (unique, 0x10000223, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000223, 8) | (register, 0x4058, 8) | inferred |
| 21 | 0x746324 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000022b, 8) | exact |
| 22 | 0x746324 | (unique, 0x1000022b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000022b, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x746328 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000233, 8) | exact |
| 24 | 0x746328 | (unique, 0x10000233, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000233, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x74632c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0x98ce08, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98ce08, 4) | inferred |
| 26 | 0x746330 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0x98ce08, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0x98ce08, 4) | inferred |
| 27 | 0x746334 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 28 | 0x746338 | (register, 0x4050, 8) = int_and((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 29 | 0x746340 | *((unique, 0x1000023b, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (register, 0x4048, 8) | exact |
| 30 | 0x746340 | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0x64, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0x64, 4) | inferred |
| 31 | 0x746340 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 32 | 0x746340 | (unique, 0x1000023b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000023b, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x746344 | *((unique, 0x10000243, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000243, 8), (register, 0x4050, 8) | exact |
| 34 | 0x746344 | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0x66, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0x66, 4) | inferred |
| 35 | 0x746344 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 36 | 0x746344 | (unique, 0x10000243, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000243, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x746348 | (ram, 0x3229c0, 8)((unique, 0x1000024b, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x1000024b, 8), (VARIABLE, 0x0, 12) | inferred |
| 38 | 0x746348 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 39 | 0x746348 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x746348 | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0x68, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0x68, 4) | inferred |
| 41 | 0x746348 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 42 | 0x746348 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000024b, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 43 | 0x74634c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x74634c | (register, 0x4040, 8) = int_sext((unique, 0x10000253, 1)) | (register, 0x4040, 8) | (unique, 0x10000253, 1) | inferred |
| 45 | 0x74634c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 46 | 0x74634c | (unique, 0x10000253, 1) = cast((unique, 0x4b100, 1)) | (unique, 0x10000253, 1) | (unique, 0x4b100, 1) | inferred |
| 47 | 0x746354 | (unique, 0x1d00, 1) = int_less((unique, 0x10000254, 8), (const, 0x4, 8)) | (unique, 0x1d00, 1) | (unique, 0x10000254, 8), (const, 0x4, 8) | inferred |
| 48 | 0x746354 | if ((unique, 0x1d00, 1)) goto (ram, 0x74636c, 1) |  | (ram, 0x74636c, 1), (unique, 0x1d00, 1) | inferred |
| 49 | 0x746354 | (unique, 0x10000254, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000254, 8) | (register, 0x4040, 8) | inferred |
| 50 | 0x746360 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 51 | 0x746360 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004b, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004b, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 52 | 0x746360 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000264, 8) | exact |
| 53 | 0x746360 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x860c24, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x860c24, 8) | inferred |
| 54 | 0x746360 | (unique, 0x10000264, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000264, 8) | (unique, 0xe300, 8) | inferred |
| 55 | 0x746364 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 56 | 0x746364 | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0x88, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0x88, 4) | inferred |
| 57 | 0x746364 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 58 | 0x746364 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 59 | 0x746368 | branch((ram, 0x74638c, 1)) |  | (ram, 0x74638c, 1) | inferred |
| 60 | 0x74636c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x74636c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 62 | 0x746374 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 63 | 0x746374 | if ((unique, 0x1d00, 1)) goto (ram, 0x74638c, 1) |  | (ram, 0x74638c, 1), (unique, 0x1d00, 1) | inferred |
| 64 | 0x74637c | (unique, 0x1000025c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000025c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x74637c | (unique, 0x100000b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x74637c | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 67 | 0x74637c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b3, 8), (const, 0x20, 8) | inferred |
| 68 | 0x74637c | (register, 0x4000, 8) = cast((unique, 0x1000025c, 8)) | (register, 0x4000, 8) | (unique, 0x1000025c, 8) | inferred |
| 69 | 0x746388 | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x48f00, 4), (const, 0x447a0000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 70 | 0x746388 | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0xf3, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0xf3, 4) | inferred |
| 71 | 0x746388 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 72 | 0x74638c | (ram, 0x98ce08, 4) = phi((ram, 0x98ce08, 4), (ram, 0x98ce08, 4), (ram, 0x98ce08, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (ram, 0x98ce08, 4), (ram, 0x98ce08, 4) | inferred |
| 73 | 0x74638c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 74 | 0x746390 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 75 | 0x746390 | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0x8c, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0x8c, 4) | inferred |
| 76 | 0x746390 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 77 | 0x746398 | (ram, 0x32b7f0, 8)((unique, 0x1000026c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000026c, 8) | inferred |
| 78 | 0x746398 | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0x8f, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0x8f, 4) | inferred |
| 79 | 0x746398 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 80 | 0x746398 | (unique, 0x1000026c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x7463a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x7463a4 | (unique, 0x100000c3, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 83 | 0x7463a4 | (unique, 0x10000274, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7463a4 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7463a4 | (unique, 0x10000284, 8) = (unique, 0x1000027c, 8) + (const, 0x4, 8) | (unique, 0x10000284, 8) | (unique, 0x1000027c, 8), (const, 0x4, 8) | exact |
| 86 | 0x7463a4 | (unique, 0x100000cb, 8) = cast((unique, 0x10000274, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000274, 8) | inferred |
| 87 | 0x7463a4 | (unique, 0x1000027c, 8) = cast((unique, 0x100001c3, 8)) | (unique, 0x1000027c, 8) | (unique, 0x100001c3, 8) | inferred |
| 88 | 0x7463a4 | (unique, 0xbc00, 8) = cast((unique, 0x10000284, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000284, 8) | inferred |
| 89 | 0x7463a8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 90 | 0x7463a8 | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0x98, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0x98, 4) | inferred |
| 91 | 0x7463a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98, 4) | inferred |
| 92 | 0x7463a8 | (unique, 0x100000db, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 93 | 0x7463a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000db, 8), (const, 0x8, 8) | inferred |
| 94 | 0x7463ac | *((unique, 0x10000294, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000294, 8), (const, 0x0, 4) | exact |
| 95 | 0x7463ac | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0x9b, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0x9b, 4) | inferred |
| 96 | 0x7463ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 97 | 0x7463ac | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 98 | 0x7463ac | (unique, 0x1000028c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7463ac | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7463ac | (unique, 0x100000f3, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000028c, 8) | inferred |
| 101 | 0x7463ac | (unique, 0x10000294, 8) = cast((unique, 0x100001d3, 8)) | (unique, 0x10000294, 8) | (unique, 0x100001d3, 8) | inferred |
| 102 | 0x7463b4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 103 | 0x7463b4 | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0xa5, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0xa5, 4) | inferred |
| 104 | 0x7463b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 105 | 0x7463b4 | (unique, 0x100000fb, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 106 | 0x7463b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | inferred |
| 107 | 0x7463b8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 108 | 0x7463b8 | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0xa9, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0xa9, 4) | inferred |
| 109 | 0x7463b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa9, 4) | inferred |
| 110 | 0x7463b8 | (unique, 0x1000010b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 111 | 0x7463b8 | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x8, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (const, 0x8, 8) | inferred |
| 112 | 0x7463b8 | (unique, 0x100002a4, 8) = (unique, 0x1000029c, 8) + (const, 0x6, 8) | (unique, 0x100002a4, 8) | (unique, 0x1000029c, 8), (const, 0x6, 8) | exact |
| 113 | 0x7463b8 | (unique, 0x1000029c, 8) = cast((unique, 0x10000113, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000113, 8) | inferred |
| 114 | 0x7463b8 | (unique, 0xcb00, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002a4, 8) | inferred |
| 115 | 0x7463bc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 116 | 0x7463bc | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0xac, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0xac, 4) | inferred |
| 117 | 0x7463bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xac, 4) | inferred |
| 118 | 0x7463bc | (unique, 0x10000123, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 119 | 0x7463bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x8, 8) | inferred |
| 120 | 0x7463c0 | *((unique, 0x100001db, 8)) = (unique, 0x100002b4, 8) |  | (const, 0x1b1, 4), (unique, 0x100001db, 8), (unique, 0x100002b4, 8) | exact |
| 121 | 0x7463c0 | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0xae, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0xae, 4) | inferred |
| 122 | 0x7463c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 123 | 0x7463c0 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x93a430, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x93a430, 8) | inferred |
| 124 | 0x7463c0 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7463c0 | (unique, 0x100001db, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7463c0 | (unique, 0x10000133, 8) = cast((unique, 0x100002ac, 8)) | (unique, 0x10000133, 8) | (unique, 0x100002ac, 8) | inferred |
| 127 | 0x7463c0 | (unique, 0x100002b4, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x100002b4, 8) | (unique, 0x10000053, 8) | inferred |
| 128 | 0x7463cc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 129 | 0x7463d0 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 130 | 0x7463d4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 131 | 0x7463d4 | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0xb8, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0xb8, 4) | inferred |
| 132 | 0x7463d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 133 | 0x7463d4 | (unique, 0x1000013b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 134 | 0x7463d4 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7463d4 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7463d4 | (unique, 0x100002cc, 8) = (unique, 0x100002c4, 8) + (const, 0x4, 8) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x4, 8) | exact |
| 137 | 0x7463d4 | (unique, 0x10000143, 8) = cast((unique, 0x100002bc, 8)) | (unique, 0x10000143, 8) | (unique, 0x100002bc, 8) | inferred |
| 138 | 0x7463d4 | (unique, 0x100002c4, 8) = cast((unique, 0x100001e3, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100001e3, 8) | inferred |
| 139 | 0x7463d4 | (unique, 0xbc00, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cc, 8) | inferred |
| 140 | 0x7463e0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 141 | 0x7463e4 | *((unique, 0xef00, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4) | exact |
| 142 | 0x7463e4 | *((unique, 0x100002ec, 8)) = (const, 0x1f4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x1f4, 4) | exact |
| 143 | 0x7463e4 | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0xc1, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0xc1, 4) | inferred |
| 144 | 0x7463e4 | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0xc3, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0xc3, 4) | inferred |
| 145 | 0x7463e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 146 | 0x7463e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 147 | 0x7463e4 | (unique, 0x10000153, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 148 | 0x7463e4 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x8, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x8, 8) | inferred |
| 149 | 0x7463e4 | (unique, 0x100002dc, 8) = (unique, 0x100002d4, 8) + (const, 0x4, 8) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x4, 8) | exact |
| 150 | 0x7463e4 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 151 | 0x7463e4 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7463e4 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7463e4 | (unique, 0x100002d4, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0x100002d4, 8) | (unique, 0x1000015b, 8) | inferred |
| 154 | 0x7463e4 | (unique, 0xef00, 8) = cast((unique, 0x100002dc, 8)) | (unique, 0xef00, 8) | (unique, 0x100002dc, 8) | inferred |
| 155 | 0x7463e4 | (unique, 0x10000173, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0x10000173, 8) | (unique, 0x100002e4, 8) | inferred |
| 156 | 0x7463e4 | (unique, 0x100002ec, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100001f3, 8) | inferred |
| 157 | 0x7463ec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 158 | 0x7463ec | (ram, 0x98ce08, 4) = indirect((ram, 0x98ce08, 4), (const, 0xc7, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4), (const, 0xc7, 4) | inferred |
| 159 | 0x7463ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 160 | 0x7463ec | (unique, 0x1000017b, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 161 | 0x7463ec | (unique, 0x100002f4, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7463ec | (unique, 0x100001fb, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7463ec | (unique, 0x10000304, 8) = (unique, 0x100002fc, 8) + (const, 0x4, 8) | (unique, 0x10000304, 8) | (unique, 0x100002fc, 8), (const, 0x4, 8) | exact |
| 164 | 0x7463ec | (unique, 0x10000183, 8) = cast((unique, 0x100002f4, 8)) | (unique, 0x10000183, 8) | (unique, 0x100002f4, 8) | inferred |
| 165 | 0x7463ec | (unique, 0x100002fc, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100001fb, 8) | inferred |
| 166 | 0x7463ec | (unique, 0xbc00, 8) = cast((unique, 0x10000304, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000304, 8) | inferred |
| 167 | 0x7463f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x7463f8 | (ram, 0x98ce08, 4) = copy((ram, 0x98ce08, 4)) | (ram, 0x98ce08, 4) | (ram, 0x98ce08, 4) | inferred |
| 169 | 0x7463f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7462dc\n0x746320"]
    BB1["Block 1\n0x746320\n0x746320"]
    BB2["Block 2\n0x746320\n0x746354"]
    BB3["Block 3\n0x74636c\n0x746374"]
    BB4["Block 4\n0x746378\n0x746388"]
    BB5["Block 5\n0x746358\n0x746368"]
    BB6["Block 6\n0x74638c\n0x7463f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7462dc | 0x746320 | 0 | 2 |
| 1 | 0x746320 | 0x746320 | 1 | 1 |
| 2 | 0x746320 | 0x746354 | 2 | 2 |
| 3 | 0x74636c | 0x746374 | 1 | 2 |
| 4 | 0x746378 | 0x746388 | 1 | 1 |
| 5 | 0x746358 | 0x746368 | 1 | 1 |
| 6 | 0x74638c | 0x7463f8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7462dc\n0x746357"]
    BB1["Block 1\n0x746358\n0x74636b"]
    BB2["Block 2\n0x74636c\n0x746377"]
    BB3["Block 3\n0x746378\n0x74638b"]
    BB4["Block 4\n0x74638c\n0x7463fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7462dc | 0x746357 | 31 |
| 1 | 0x746358 | 0x74636b | 5 |
| 2 | 0x74636c | 0x746377 | 3 |
| 3 | 0x746378 | 0x74638b | 5 |
| 4 | 0x74638c | 0x7463fb | 28 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallToDeath * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0x10000243, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000294, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001db, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100002ec, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    ApplyMoveForce_callee["ApplyMoveForce"]
    CreateFirstSubTask -->|"call"| ApplyMoveForce_callee
    BlendAnimation_callee["BlendAnimation"]
    CreateFirstSubTask -->|"call"| BlendAnimation_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x746348` | No | Yes | ApplyMoveForce |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x746388` | No | Yes | BlendAnimation |
| `operator_new` | `CTask` | `0x32c460` | `0x746390` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x746398` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883598` | — | — | INDIRECTION | No | Yes |
| `0x8fd4e8` | — | — | DATA | No | Yes |
| `0x93a558` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexFallToDeath::CreateFirstSubTask | CTaskComplexFallToDeath | WRITE | Yes | Yes |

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
