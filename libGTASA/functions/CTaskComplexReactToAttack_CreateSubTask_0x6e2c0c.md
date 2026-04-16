# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexReactToAttack::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2c0c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexReactToAttack * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexReactToAttack` |
| **Class** | `CTaskComplexReactToAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x6e2c0c` .. `0x6e2d77` |

## Function Metadata

**Comment:**

TaskAttack.cpp:5041
DWARF DIE: ead4d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexReactToAttack * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e2c0c
 * Qualified namespace: CTaskComplexReactToAttack
 * Class / struct (namespace): CTaskComplexReactToAttack
 * Signature: CTask * CreateSubTask(CTaskComplexReactToAttack * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskComplexFallAndGetUp @ 0x32a020 | CTaskComplexFallAndGetUp
 * TYPE: CTaskComplexReactToAttack * | CTaskComplexReactToAttack
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: CTask * * | CTask
 * TYPE: AnimationId | AnimationId
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: ePedPieceTypes | ePedPieceTypes
 */

/* TaskAttack.cpp:5041
   DWARF DIE: ead4d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexReactToAttack * this, int
   iSubTaskType) */

CTask * __thiscall
CTaskComplexReactToAttack::CreateSubTask(CTaskComplexReactToAttack *this,int iSubTaskType)

{
  ePedPieceTypes eVar1;
  int iVar2;
  CTaskComplexFallAndGetUp *this_00;
  AnimationId animID;
  CTask **ppAddress;
  CEntity *this_01;
  float fVar3;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 200) {
    this_00 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    (this_00->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
  }
  else if (iSubTaskType == 0x3f0) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((this->m_pInflictor == (CEntity *)0x0) || (((byte)this->m_pInflictor->m_info & 7) != 3)) {
      this_00 = CTask::operator_new(0x38);
      fVar3 = this->m_fDamage;
      iVar2 = this->m_iPedHitDir;
      eVar1 = this->m_eHitZone;
                    /* Begin: inline void CTaskSimpleBeHit(CTaskSimpleBeHit * this, CPed *
                       pAttacker, ePedPieceTypes eHitZone, int nDir, int nHitPower) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      (this_00->super_CTaskComplex).m_pSubTask = (CTask *)0x0;
      *(undefined2 *)&this_00->m_animID = ANIM_STD_WALK;
      *(ePedPieceTypes *)&this_00->field_0x24 = eVar1;
      *(int *)&this_00[1].super_CTaskComplex.super_CTask._vptr_CTask = (int)fVar3;
      *(int *)((long)&this_00[1].super_CTaskComplex.super_CTask._vptr_CTask + 4) = iVar2;
      this_00->m_animGroup = 0xbf;
      this_00->m_iDownTime = 0;
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleBeHit_00933bb0;
      this_00[1].super_CTaskComplex.super_CTask.m_pParent = (CTask *)0x0;
    }
    else {
      this_00 = CTask::operator_new(0x38);
      fVar3 = this->m_fDamage;
      this_01 = this->m_pInflictor;
      iVar2 = this->m_iPedHitDir;
      eVar1 = this->m_eHitZone;
                    /* Begin: inline void CTaskSimpleBeHit(CTaskSimpleBeHit * this, CPed *
                       pAttacker, ePedPieceTypes eHitZone, int nDir, int nHitPower) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleBeHit_00933bb0;
      ppAddress = &(this_00->super_CTaskComplex).m_pSubTask;
      *ppAddress = (CTask *)this_01;
      *(undefined2 *)&this_00->m_animID = ANIM_STD_WALK;
      this_00->m_animGroup = 0xbf;
      this_00->m_iDownTime = 0;
      *(ePedPieceTypes *)&this_00->field_0x24 = eVar1;
      *(int *)&this_00[1].super_CTaskComplex.super_CTask._vptr_CTask = (int)fVar3;
      *(int *)((long)&this_00[1].super_CTaskComplex.super_CTask._vptr_CTask + 4) = iVar2;
      this_00[1].super_CTaskComplex.super_CTask.m_pParent = (CTask *)0x0;
      if (this_01 != (CEntity *)0x0) {
        CEntity::RegisterReference(this_01,(CEntity **)ppAddress);
      }
    }
  }
  else if (iSubTaskType == 0xd0) {
    iVar2 = this->m_iPedHitDir;
    this_00 = CTask::operator_new(0x28);
    if (iVar2 == 2) {
      animID = ANIM_STD_HIGHIMPACT_BACK;
    }
    else {
      animID = ANIM_STD_KO_SHOT_STOMACH;
    }
    CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp(this_00,animID,ANIM_STD_PED,1000);
  }
  else {
    this_00 = (CTaskComplexFallAndGetUp *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e2c20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 1 | `0x6e2c28` | **CBRANCH** | `` | `(ram, 0x6e2c5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6e2c2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3f0, 4)` | Integer equality comparison (==) |
| 3 | `0x6e2c30` | **CBRANCH** | `` | `(ram, 0x6e2c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e2c34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xd0, 4)` | Integer equality comparison (==) |
| 5 | `0x6e2c38` | **CBRANCH** | `` | `(ram, 0x6e2cf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6e2c3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6e2c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e2c44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 9 | `0x6e2c48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 10 | `0x6e2c50` | **CBRANCH** | `` | `(ram, 0x6e2d4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6e2c54` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 12 | `0x6e2c58` | **BRANCH** | `` | `(ram, 0x6e2d50, 1)` | Unconditional jump to target address |
| 13 | `0x6e2c60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 14 | `0x6e2c68` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002a6, 8)` | Direct function call |
| 15 | `0x6e2c68` | **CAST** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x6e2c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8), (unique, 0x100002ae, 8)` | Store value to memory address |
| 17 | `0x6e2c78` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e2c78` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e2c78` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e2c78` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e2c78` | **CAST** | `(unique, 0x100002ae, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 22 | `0x6e2c7c` | **BRANCH** | `` | `(ram, 0x6e2d60, 1)` | Unconditional jump to target address |
| 23 | `0x6e2c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6e2c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e2c84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x6e2c84` | **CBRANCH** | `` | `(ram, 0x6e2d00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6e2c88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x6e2c88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e2c8c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100002b6, 1), (const, 0x7, 1)` | Bitwise AND |
| 30 | `0x6e2c8c` | **CAST** | `(unique, 0x100002b6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 31 | `0x6e2c90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 32 | `0x6e2c94` | **CBRANCH** | `` | `(ram, 0x6e2d00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6e2c9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 34 | `0x6e2ca0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x6e2ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e2ca4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6e2ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6e2ca8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 39 | `0x6e2ca8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 40 | `0x6e2ca8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e2ca8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e2cb0` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 43 | `0x6e2cb4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002ef, 8)` | Direct function call |
| 44 | `0x6e2cb4` | **CAST** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x6e2ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000236, 8), (unique, 0x100002f7, 8)` | Store value to memory address |
| 46 | `0x6e2ccc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0x933bb0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e2ccc` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e2ccc` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e2ccc` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e2ccc` | **CAST** | `(unique, 0x100002f7, 8)` | `(unique, 0x1000006e, 8)` | Type cast without changing bit representation |
| 51 | `0x6e2cd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100002ff, 8)` | Store value to memory address |
| 52 | `0x6e2cd0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e2cd0` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6e2cd0` | **CAST** | `(unique, 0x100002ff, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 55 | `0x6e2cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000307, 8), (const, 0x0, 2)` | Store value to memory address |
| 56 | `0x6e2cd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e2cd4` | **CAST** | `(unique, 0x10000307, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 58 | `0x6e2cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0xbf, 4)` | Store value to memory address |
| 59 | `0x6e2cd8` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e2cd8` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e2cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x6e2cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 63 | `0x6e2cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000317, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 64 | `0x6e2cdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6e2cdc` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6e2cdc` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6e2cdc` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e2cdc` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e2cdc` | **CAST** | `(unique, 0x1000030f, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 70 | `0x6e2cdc` | **CAST** | `(unique, 0x10000317, 8)` | `(unique, 0x1000023e, 8)` | Type cast without changing bit representation |
| 71 | `0x6e2ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 72 | `0x6e2ce0` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6e2ce0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e2ce0` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e2ce0` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e2ce0` | **INT_ADD** | `(unique, 0x10000327, 8)` | `(unique, 0x1000031f, 8), (const, 0x4, 8)` | Integer addition |
| 77 | `0x6e2ce0` | **CAST** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000246, 8)` | Type cast without changing bit representation |
| 78 | `0x6e2ce0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000327, 8)` | Type cast without changing bit representation |
| 79 | `0x6e2ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 80 | `0x6e2ce4` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6e2ce4` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6e2ce4` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e2ce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6e2ce8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x6e2ce8` | **CBRANCH** | `` | `(ram, 0x6e2d60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6e2cf0` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x1000032f, 8)` | Direct function call |
| 87 | `0x6e2cf0` | **CAST** | `(unique, 0x1000032f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 88 | `0x6e2cf4` | **BRANCH** | `` | `(ram, 0x6e2d60, 1)` | Unconditional jump to target address |
| 89 | `0x6e2cf8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x6e2cfc` | **BRANCH** | `` | `(ram, 0x6e2d60, 1)` | Unconditional jump to target address |
| 91 | `0x6e2d04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 92 | `0x6e2d08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x6e2d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6e2d0c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 95 | `0x6e2d0c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 96 | `0x6e2d0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6e2d0c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6e2d14` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 99 | `0x6e2d18` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002b7, 8)` | Direct function call |
| 100 | `0x6e2d18` | **CAST** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 101 | `0x6e2d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x6e2d28` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e2d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6e2d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bf, 8), (const, 0x0, 2)` | Store value to memory address |
| 105 | `0x6e2d2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6e2d2c` | **CAST** | `(unique, 0x100002bf, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 107 | `0x6e2d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 108 | `0x6e2d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 109 | `0x6e2d34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6e2d34` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6e2d34` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6e2d34` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6e2d34` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6e2d34` | **CAST** | `(unique, 0x100002c7, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 115 | `0x6e2d34` | **CAST** | `(unique, 0x100002cf, 8)` | `(unique, 0x1000025e, 8)` | Type cast without changing bit representation |
| 116 | `0x6e2d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 117 | `0x6e2d38` | **PTRADD** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6e2d38` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6e2d38` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6e2d38` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6e2d38` | **INT_ADD** | `(unique, 0x100002df, 8)` | `(unique, 0x100002d7, 8), (const, 0x4, 8)` | Integer addition |
| 122 | `0x6e2d38` | **CAST** | `(unique, 0x100002d7, 8)` | `(unique, 0x10000266, 8)` | Type cast without changing bit representation |
| 123 | `0x6e2d38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002df, 8)` | Type cast without changing bit representation |
| 124 | `0x6e2d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0xbf, 4)` | Store value to memory address |
| 125 | `0x6e2d3c` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6e2d3c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6e2d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x6e2d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000276, 8), (unique, 0x100002e7, 8)` | Store value to memory address |
| 129 | `0x6e2d40` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0x933bb0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e2d40` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6e2d40` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6e2d40` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6e2d40` | **CAST** | `(unique, 0x100002e7, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 134 | `0x6e2d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 135 | `0x6e2d44` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6e2d44` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e2d44` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6e2d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6e2d48` | **BRANCH** | `` | `(ram, 0x6e2d60, 1)` | Unconditional jump to target address |
| 140 | `0x6e2d4c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 141 | `0x6e2d50` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6e2d5c` | **CALL** | `` | `(ram, 0x32a020, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 143 | `0x6e2d60` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 144 | `0x6e2d60` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6e2d74` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000337, 8)` | Return from current function |
| 146 | `0x6e2d74` | **CAST** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| TRUNC | P-code operation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 688 | 712 | 24 |
| fVar3 | (register, 0x5000, 4) | ? | — | 211 | 225 | 14 |
| fVar3 | (register, 0x5000, 4) | ? | — | 144 | 160 | 16 |
| this_01 | (register, 0x40a8, 8) | ? | — | 150 | 771 | 621 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 33 | 56 | 23 |
| ppAddress | (register, 0x4008, 8) | ? | — | 180 | 777 | 597 |
| animID | (register, 0x4008, 4) | ? | — | 89 | 611 | 522 |
| animID | (register, 0x4008, 4) | ? | — | 609 | 611 | 2 |
| animID | (register, 0x4008, 4) | ? | — | 610 | 611 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 68 | 518 | 450 |
| this_00 | (register, 0x4000, 8) | ? | — | 142 | 769 | 627 |
| this_00 | (register, 0x4000, 8) | ? | — | 209 | 762 | 553 |
| this_00 | (register, 0x4000, 8) | ? | — | 266 | 759 | 493 |
| this_00 | (register, 0x4098, 8) | ? | — | 90 | 518 | 428 |
| this_00 | (register, 0x4098, 8) | ? | — | 115 | 518 | 403 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 217 | 254 | 37 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 152 | 195 | 43 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 64 | 74 | 10 |
| eVar1 | (unique, 0x48000, 4) | ? | — | 220 | 250 | 30 |
| eVar1 | (unique, 0x48000, 4) | ? | — | 155 | 191 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexReactToAttack * | 1 |
| iSubTaskType | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animID | (register, 0x4008, 4) | 0x6e2d50 | CALL@0x6e2d5c |
| this_00 | (register, 0x4098, 8) | 0x6e2d60 | COPY@0x6e2d60 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 75

## Decompiler AST

Nodes: 310 | Edges: 309

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e2c0c | — |
| block_1 | BlockNode | B1 | 0x6e2c5c | — |
| block_2 | BlockNode | B2 | 0x6e2c2c | — |
| block_3 | BlockNode | B3 | 0x6e2c80 | — |
| block_4 | BlockNode | B4 | 0x6e2c88 | — |
| block_5 | BlockNode | B5 | 0x6e2d00 | — |
| block_6 | BlockNode | B6 | 0x6e2c98 | — |
| block_7 | BlockNode | B7 | 0x6e2cec | — |
| block_8 | BlockNode | B8 | 0x6e2c34 | — |
| block_9 | BlockNode | B9 | 0x6e2cf8 | — |
| block_10 | BlockNode | B10 | 0x6e2c3c | — |
| block_11 | BlockNode | B11 | 0x6e2d4c | — |
| block_12 | BlockNode | B12 | 0x6e2c54 | — |
| block_13 | BlockNode | B13 | 0x6e2d50 | — |
| block_14 | BlockNode | B14 | 0x6e2d60 | — |
| stmt_0 | StmtNode | assignment | 0x6e2c20 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc8, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6e2c28 | 1 |
| expr_3 | ExprNode | None (ram, 0x6e2c5c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e2c2c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3f0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6e2c30 | 3 |
| expr_7 | ExprNode | None (ram, 0x6e2c80, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e2c34 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xd0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6e2c38 | 5 |
| expr_11 | ExprNode | None (ram, 0x6e2cf8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6e2c3c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e2c3c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6e2c44 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e2c48 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6e2c50 | 10 |
| expr_21 | ExprNode | None (ram, 0x6e2d4c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e2c54 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 4) (const, 0x1a, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6e2c58 | 12 |
| expr_25 | ExprNode | None (ram, 0x6e2d50, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6e2c60 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6e2c68 | 14 |
| expr_29 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002a6, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e2c68 | 15 |
| expr_31 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6e2c78 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022e, 8), (unique, 0x100002ae, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e2c78 | 17 |
| expr_35 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e2c78 | 18 |
| expr_37 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e2c78 | 19 |
| expr_39 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e2c78 | 20 |
| expr_41 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e2c78 | 21 |
| expr_43 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x10000066, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6e2c7c | 22 |
| expr_45 | ExprNode | None (ram, 0x6e2d60, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6e2c80 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e2c80 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e2c84 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6e2c84 | 26 |
| expr_53 | ExprNode | None (ram, 0x6e2d00, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6e2c88 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e2c88 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e2c8c | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 1) (unique, 0x100002b6, 1), (const, 0x7, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e2c8c | 30 |
| expr_61 | ExprNode | (unique, 0x100002b6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e2c90 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x6e2c94 | 32 |
| expr_65 | ExprNode | None (ram, 0x6e2d00, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6e2c9c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6e2ca0 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e2ca0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6e2ca4 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e2ca4 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6e2ca8 | 38 |
| expr_77 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6e2ca8 | 39 |
| expr_79 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e2ca8 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e2ca8 | 41 |
| expr_83 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e2cb0 | 42 |
| expr_85 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | call | 0x6e2cb4 | 43 |
| expr_87 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002ef, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e2cb4 | 44 |
| expr_89 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6e2ccc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000236, 8), (unique, 0x100002f7, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e2ccc | 46 |
| expr_93 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0x933bb0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e2ccc | 47 |
| expr_95 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e2ccc | 48 |
| expr_97 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e2ccc | 49 |
| expr_99 | ExprNode | (unique, 0x10000236, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e2ccc | 50 |
| expr_101 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x1000006e, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6e2cd0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100002ff, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e2cd0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e2cd0 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (unique, 0x100000c6, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e2cd0 | 54 |
| expr_109 | ExprNode | (unique, 0x100002ff, 8) (register, 0x40a8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6e2cd4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000307, 8), (const, 0x0, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e2cd4 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e2cd4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000307, 8) (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6e2cd8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0xbf, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e2cd8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e2cd8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | store | 0x6e2cd8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | store | 0x6e2cdc | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030f, 8), (unique, 0x48000, 4) | — | — |
| stmt_126 | StmtNode | store | 0x6e2cdc | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000317, 8), (register, 0x40b8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e2cdc | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e2cdc | 65 |
| expr_131 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e2cdc | 66 |
| expr_133 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e2cdc | 67 |
| expr_135 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e2cdc | 68 |
| expr_137 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e2cdc | 69 |
| expr_139 | ExprNode | (unique, 0x1000030f, 8) (unique, 0xef00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e2cdc | 70 |
| expr_141 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000023e, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6e2ce0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e2ce0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e2ce0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e2ce0 | 74 |
| expr_149 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e2ce0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000246, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e2ce0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000327, 8) (unique, 0x1000031f, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e2ce0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000246, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e2ce0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000327, 8) | — | — |
| stmt_158 | StmtNode | store | 0x6e2ce4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e2ce4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e2ce4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e2ce4 | 82 |
| expr_165 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e2ce4 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e2ce8 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6e2ce8 | 85 |
| expr_171 | ExprNode | None (ram, 0x6e2d60, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | call | 0x6e2cf0 | 86 |
| expr_173 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x1000032f, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e2cf0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x6e2cf4 | 88 |
| expr_177 | ExprNode | None (ram, 0x6e2d60, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e2cf8 | 89 |
| expr_179 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x6e2cfc | 90 |
| expr_181 | ExprNode | None (ram, 0x6e2d60, 1) | — | — |
| stmt_182 | StmtNode | call | 0x6e2d04 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6e2d08 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e2d08 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6e2d0c | 94 |
| expr_189 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_190 | StmtNode | load | 0x6e2d0c | 95 |
| expr_191 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e2d0c | 96 |
| expr_193 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e2d0c | 97 |
| expr_195 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e2d14 | 98 |
| expr_197 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | call | 0x6e2d18 | 99 |
| expr_199 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002b7, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e2d18 | 100 |
| expr_201 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | store | 0x6e2d28 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e2d28 | 102 |
| expr_205 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e2d28 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | store | 0x6e2d2c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bf, 8), (const, 0x0, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e2d2c | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e2d2c | 106 |
| expr_213 | ExprNode | (unique, 0x100002bf, 8) (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | store | 0x6e2d34 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c7, 8), (unique, 0x48000, 4) | — | — |
| stmt_216 | StmtNode | store | 0x6e2d34 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cf, 8), (register, 0x40b0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e2d34 | 109 |
| expr_219 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e2d34 | 110 |
| expr_221 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e2d34 | 111 |
| expr_223 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e2d34 | 112 |
| expr_225 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e2d34 | 113 |
| expr_227 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e2d34 | 114 |
| expr_229 | ExprNode | (unique, 0x100002c7, 8) (unique, 0xef00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e2d34 | 115 |
| expr_231 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x1000025e, 8) | — | — |
| stmt_232 | StmtNode | store | 0x6e2d38 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e2d38 | 117 |
| expr_235 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e2d38 | 118 |
| expr_237 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e2d38 | 119 |
| expr_239 | ExprNode | (unique, 0x10000206, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e2d38 | 120 |
| expr_241 | ExprNode | (unique, 0x10000266, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e2d38 | 121 |
| expr_243 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100002d7, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e2d38 | 122 |
| expr_245 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x10000266, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e2d38 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002df, 8) | — | — |
| stmt_248 | StmtNode | store | 0x6e2d3c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0xbf, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e2d3c | 125 |
| expr_251 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e2d3c | 126 |
| expr_253 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | store | 0x6e2d3c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | store | 0x6e2d40 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000276, 8), (unique, 0x100002e7, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e2d40 | 129 |
| expr_259 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0x933bb0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e2d40 | 130 |
| expr_261 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e2d40 | 131 |
| expr_263 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e2d40 | 132 |
| expr_265 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e2d40 | 133 |
| expr_267 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x10000076, 8) | — | — |
| stmt_268 | StmtNode | store | 0x6e2d44 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e2d44 | 135 |
| expr_271 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e2d44 | 136 |
| expr_273 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e2d44 | 137 |
| expr_275 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e2d44 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x6e2d48 | 139 |
| expr_279 | ExprNode | None (ram, 0x6e2d60, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e2d4c | 140 |
| expr_281 | ExprNode | (register, 0x4008, 4) (const, 0x14, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e2d50 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_284 | StmtNode | call | 0x6e2d5c | 142 |
| expr_285 | ExprNode | None (ram, 0x32a020, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_286 | StmtNode | assignment | 0x6e2d60 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e2d60 | 144 |
| expr_289 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_290 | StmtNode | return | 0x6e2d74 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8), (unique, 0x10000337, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e2d74 | 146 |
| expr_293 | ExprNode | (unique, 0x10000337, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e2c20 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc8, 4) | inferred |
| 1 | 0x6e2c28 | if ((register, 0x108, 1)) goto (ram, 0x6e2c5c, 1) |  | (ram, 0x6e2c5c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6e2c2c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3f0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3f0, 4) | inferred |
| 3 | 0x6e2c30 | if ((register, 0x108, 1)) goto (ram, 0x6e2c80, 1) |  | (ram, 0x6e2c80, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6e2c34 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xd0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xd0, 4) | inferred |
| 5 | 0x6e2c38 | if ((register, 0x108, 1)) goto (ram, 0x6e2cf8, 1) |  | (ram, 0x6e2cf8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6e2c3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6e2c3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x6e2c44 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 9 | 0x6e2c48 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 10 | 0x6e2c50 | if ((register, 0x108, 1)) goto (ram, 0x6e2d4c, 1) |  | (ram, 0x6e2d4c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6e2c54 | (register, 0x4008, 4) = copy((const, 0x1a, 4)) | (register, 0x4008, 4) | (const, 0x1a, 4) | inferred |
| 12 | 0x6e2c58 | branch((ram, 0x6e2d50, 1)) |  | (ram, 0x6e2d50, 1) | inferred |
| 13 | 0x6e2c60 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6e2c68 | (ram, 0x32b7f0, 8)((unique, 0x100002a6, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002a6, 8) | inferred |
| 15 | 0x6e2c68 | (unique, 0x100002a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x6e2c78 | *((unique, 0x1000022e, 8)) = (unique, 0x100002ae, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022e, 8), (unique, 0x100002ae, 8) | exact |
| 17 | 0x6e2c78 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 18 | 0x6e2c78 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6e2c78 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6e2c78 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6e2c78 | (unique, 0x100002ae, 8) = cast((unique, 0x10000066, 8)) | (unique, 0x100002ae, 8) | (unique, 0x10000066, 8) | inferred |
| 22 | 0x6e2c7c | branch((ram, 0x6e2d60, 1)) |  | (ram, 0x6e2d60, 1) | inferred |
| 23 | 0x6e2c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6e2c80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x6e2c84 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6e2c84 | if ((unique, 0x31600, 1)) goto (ram, 0x6e2d00, 1) |  | (ram, 0x6e2d00, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x6e2c88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x6e2c88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 29 | 0x6e2c8c | (unique, 0x24300, 1) = int_and((unique, 0x100002b6, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100002b6, 1), (const, 0x7, 1) | inferred |
| 30 | 0x6e2c8c | (unique, 0x100002b6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002b6, 1) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x6e2c90 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 32 | 0x6e2c94 | if ((register, 0x108, 1)) goto (ram, 0x6e2d00, 1) |  | (ram, 0x6e2d00, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6e2c9c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 34 | 0x6e2ca0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x6e2ca0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x6e2ca4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6e2ca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 38 | 0x6e2ca8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 39 | 0x6e2ca8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 40 | 0x6e2ca8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 41 | 0x6e2ca8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x6e2cb0 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x6e2cb4 | (ram, 0x32b7f0, 8)((unique, 0x100002ef, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002ef, 8) | inferred |
| 44 | 0x6e2cb4 | (unique, 0x100002ef, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x6e2ccc | *((unique, 0x10000236, 8)) = (unique, 0x100002f7, 8) |  | (const, 0x1b1, 4), (unique, 0x10000236, 8), (unique, 0x100002f7, 8) | exact |
| 46 | 0x6e2ccc | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0x933bb0, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0x933bb0, 8) | inferred |
| 47 | 0x6e2ccc | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6e2ccc | (unique, 0x100001be, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6e2ccc | (unique, 0x10000236, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6e2ccc | (unique, 0x100002f7, 8) = cast((unique, 0x1000006e, 8)) | (unique, 0x100002f7, 8) | (unique, 0x1000006e, 8) | inferred |
| 51 | 0x6e2cd0 | *((register, 0x4008, 8)) = (unique, 0x100002ff, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100002ff, 8) | exact |
| 52 | 0x6e2cd0 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6e2cd0 | (register, 0x4008, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x100000c6, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6e2cd0 | (unique, 0x100002ff, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002ff, 8) | (register, 0x40a8, 8) | inferred |
| 55 | 0x6e2cd4 | *((unique, 0x10000307, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000307, 8), (const, 0x0, 2) | exact |
| 56 | 0x6e2cd4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 57 | 0x6e2cd4 | (unique, 0x10000307, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000307, 8) | (unique, 0xbe00, 8) | inferred |
| 58 | 0x6e2cd8 | *((unique, 0x10000286, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0xbf, 4) | exact |
| 59 | 0x6e2cd8 | (unique, 0x10000286, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 60 | 0x6e2cd8 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 61 | 0x6e2cd8 | *((unique, 0x1000028e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 4) | exact |
| 62 | 0x6e2cdc | *((unique, 0x1000030f, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030f, 8), (unique, 0x48000, 4) | exact |
| 63 | 0x6e2cdc | *((unique, 0x10000317, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000317, 8), (register, 0x40b8, 4) | exact |
| 64 | 0x6e2cdc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 65 | 0x6e2cdc | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 66 | 0x6e2cdc | (unique, 0x100000f6, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6e2cdc | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6e2cdc | (unique, 0x1000023e, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6e2cdc | (unique, 0x1000030f, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000030f, 8) | (unique, 0xef00, 8) | inferred |
| 70 | 0x6e2cdc | (unique, 0x10000317, 8) = cast((unique, 0x1000023e, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000023e, 8) | inferred |
| 71 | 0x6e2ce0 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 72 | 0x6e2ce0 | (unique, 0x100000fe, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 73 | 0x6e2ce0 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6e2ce0 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6e2ce0 | (unique, 0x10000246, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6e2ce0 | (unique, 0x10000327, 8) = (unique, 0x1000031f, 8) + (const, 0x4, 8) | (unique, 0x10000327, 8) | (unique, 0x1000031f, 8), (const, 0x4, 8) | exact |
| 77 | 0x6e2ce0 | (unique, 0x1000031f, 8) = cast((unique, 0x10000246, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000246, 8) | inferred |
| 78 | 0x6e2ce0 | (unique, 0xc000, 8) = cast((unique, 0x10000327, 8)) | (unique, 0xc000, 8) | (unique, 0x10000327, 8) | inferred |
| 79 | 0x6e2ce4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 80 | 0x6e2ce4 | (unique, 0x10000116, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 81 | 0x6e2ce4 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6e2ce4 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6e2ce4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x8, 8) | inferred |
| 84 | 0x6e2ce8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6e2ce8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e2d60, 1) |  | (ram, 0x6e2d60, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x6e2cf0 | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x1000032f, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x1000032f, 8) | inferred |
| 87 | 0x6e2cf0 | (unique, 0x1000032f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000032f, 8) | (register, 0x4008, 8) | inferred |
| 88 | 0x6e2cf4 | branch((ram, 0x6e2d60, 1)) |  | (ram, 0x6e2d60, 1) | inferred |
| 89 | 0x6e2cf8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x6e2cfc | branch((ram, 0x6e2d60, 1)) |  | (ram, 0x6e2d60, 1) | inferred |
| 91 | 0x6e2d04 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 92 | 0x6e2d08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x6e2d08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 94 | 0x6e2d0c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 95 | 0x6e2d0c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 96 | 0x6e2d0c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 97 | 0x6e2d0c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 98 | 0x6e2d14 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 99 | 0x6e2d18 | (ram, 0x32b7f0, 8)((unique, 0x100002b7, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002b7, 8) | inferred |
| 100 | 0x6e2d18 | (unique, 0x100002b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x6e2d28 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 102 | 0x6e2d28 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6e2d28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8), (const, 0x10, 8) | inferred |
| 104 | 0x6e2d2c | *((unique, 0x100002bf, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002bf, 8), (const, 0x0, 2) | exact |
| 105 | 0x6e2d2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 106 | 0x6e2d2c | (unique, 0x100002bf, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002bf, 8) | (unique, 0xbe00, 8) | inferred |
| 107 | 0x6e2d34 | *((unique, 0x100002c7, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c7, 8), (unique, 0x48000, 4) | exact |
| 108 | 0x6e2d34 | *((unique, 0x100002cf, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cf, 8), (register, 0x40b0, 4) | exact |
| 109 | 0x6e2d34 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 110 | 0x6e2d34 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 111 | 0x6e2d34 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6e2d34 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6e2d34 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6e2d34 | (unique, 0x100002c7, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002c7, 8) | (unique, 0xef00, 8) | inferred |
| 115 | 0x6e2d34 | (unique, 0x100002cf, 8) = cast((unique, 0x1000025e, 8)) | (unique, 0x100002cf, 8) | (unique, 0x1000025e, 8) | inferred |
| 116 | 0x6e2d38 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 117 | 0x6e2d38 | (unique, 0x10000176, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 118 | 0x6e2d38 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6e2d38 | (unique, 0x10000206, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6e2d38 | (unique, 0x10000266, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6e2d38 | (unique, 0x100002df, 8) = (unique, 0x100002d7, 8) + (const, 0x4, 8) | (unique, 0x100002df, 8) | (unique, 0x100002d7, 8), (const, 0x4, 8) | exact |
| 122 | 0x6e2d38 | (unique, 0x100002d7, 8) = cast((unique, 0x10000266, 8)) | (unique, 0x100002d7, 8) | (unique, 0x10000266, 8) | inferred |
| 123 | 0x6e2d38 | (unique, 0xc000, 8) = cast((unique, 0x100002df, 8)) | (unique, 0xc000, 8) | (unique, 0x100002df, 8) | inferred |
| 124 | 0x6e2d3c | *((unique, 0x10000296, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0xbf, 4) | exact |
| 125 | 0x6e2d3c | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 126 | 0x6e2d3c | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 127 | 0x6e2d3c | *((unique, 0x1000029e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x0, 4) | exact |
| 128 | 0x6e2d40 | *((unique, 0x10000276, 8)) = (unique, 0x100002e7, 8) |  | (const, 0x1b1, 4), (unique, 0x10000276, 8), (unique, 0x100002e7, 8) | exact |
| 129 | 0x6e2d40 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0x933bb0, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0x933bb0, 8) | inferred |
| 130 | 0x6e2d40 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6e2d40 | (unique, 0x10000216, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6e2d40 | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6e2d40 | (unique, 0x100002e7, 8) = cast((unique, 0x10000076, 8)) | (unique, 0x100002e7, 8) | (unique, 0x10000076, 8) | inferred |
| 134 | 0x6e2d44 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 135 | 0x6e2d44 | (unique, 0x1000019e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 136 | 0x6e2d44 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6e2d44 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6e2d44 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 139 | 0x6e2d48 | branch((ram, 0x6e2d60, 1)) |  | (ram, 0x6e2d60, 1) | inferred |
| 140 | 0x6e2d4c | (register, 0x4008, 4) = copy((const, 0x14, 4)) | (register, 0x4008, 4) | (const, 0x14, 4) | inferred |
| 141 | 0x6e2d50 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 142 | 0x6e2d5c | (ram, 0x32a020, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x3e8, 4)) |  | (ram, 0x32a020, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 143 | 0x6e2d60 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 144 | 0x6e2d60 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 145 | 0x6e2d74 | return (unique, 0x10000337, 8) |  | (const, 0x0, 8), (unique, 0x10000337, 8) | inferred |
| 146 | 0x6e2d74 | (unique, 0x10000337, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2c0c\n0x6e2c28"]
    BB1["Block 1\n0x6e2c5c\n0x6e2c7c"]
    BB2["Block 2\n0x6e2c2c\n0x6e2c30"]
    BB3["Block 3\n0x6e2c80\n0x6e2c84"]
    BB4["Block 4\n0x6e2c88\n0x6e2c94"]
    BB5["Block 5\n0x6e2d00\n0x6e2d48"]
    BB6["Block 6\n0x6e2c98\n0x6e2ce8"]
    BB7["Block 7\n0x6e2cec\n0x6e2cf4"]
    BB8["Block 8\n0x6e2c34\n0x6e2c38"]
    BB9["Block 9\n0x6e2cf8\n0x6e2cfc"]
    BB10["Block 10\n0x6e2c3c\n0x6e2c50"]
    BB11["Block 11\n0x6e2d4c\n0x6e2d4c"]
    BB12["Block 12\n0x6e2c54\n0x6e2c58"]
    BB13["Block 13\n0x6e2d50\n0x6e2d5c"]
    BB14["Block 14\n0x6e2d60\n0x6e2d74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB14
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2c0c | 0x6e2c28 | 0 | 2 |
| 1 | 0x6e2c5c | 0x6e2c7c | 1 | 1 |
| 2 | 0x6e2c2c | 0x6e2c30 | 1 | 2 |
| 3 | 0x6e2c80 | 0x6e2c84 | 1 | 2 |
| 4 | 0x6e2c88 | 0x6e2c94 | 1 | 2 |
| 5 | 0x6e2d00 | 0x6e2d48 | 2 | 1 |
| 6 | 0x6e2c98 | 0x6e2ce8 | 1 | 2 |
| 7 | 0x6e2cec | 0x6e2cf4 | 1 | 1 |
| 8 | 0x6e2c34 | 0x6e2c38 | 1 | 2 |
| 9 | 0x6e2cf8 | 0x6e2cfc | 1 | 1 |
| 10 | 0x6e2c3c | 0x6e2c50 | 1 | 2 |
| 11 | 0x6e2d4c | 0x6e2d4c | 1 | 1 |
| 12 | 0x6e2c54 | 0x6e2c58 | 1 | 1 |
| 13 | 0x6e2d50 | 0x6e2d5c | 2 | 1 |
| 14 | 0x6e2d60 | 0x6e2d74 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2c0c\n0x6e2c2b"]
    BB1["Block 1\n0x6e2c2c\n0x6e2c33"]
    BB2["Block 2\n0x6e2c34\n0x6e2c3b"]
    BB3["Block 3\n0x6e2c3c\n0x6e2c53"]
    BB4["Block 4\n0x6e2c54\n0x6e2c5b"]
    BB5["Block 5\n0x6e2c5c\n0x6e2c7f"]
    BB6["Block 6\n0x6e2c80\n0x6e2c87"]
    BB7["Block 7\n0x6e2c88\n0x6e2c97"]
    BB8["Block 8\n0x6e2c98\n0x6e2ceb"]
    BB9["Block 9\n0x6e2cec\n0x6e2cf7"]
    BB10["Block 10\n0x6e2cf8\n0x6e2cff"]
    BB11["Block 11\n0x6e2d00\n0x6e2d4b"]
    BB12["Block 12\n0x6e2d4c\n0x6e2d4f"]
    BB13["Block 13\n0x6e2d50\n0x6e2d5f"]
    BB14["Block 14\n0x6e2d60\n0x6e2d77"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e2c0c | 0x6e2c2b | 8 |
| 1 | 0x6e2c2c | 0x6e2c33 | 2 |
| 2 | 0x6e2c34 | 0x6e2c3b | 2 |
| 3 | 0x6e2c3c | 0x6e2c53 | 6 |
| 4 | 0x6e2c54 | 0x6e2c5b | 2 |
| 5 | 0x6e2c5c | 0x6e2c7f | 9 |
| 6 | 0x6e2c80 | 0x6e2c87 | 2 |
| 7 | 0x6e2c88 | 0x6e2c97 | 4 |
| 8 | 0x6e2c98 | 0x6e2ceb | 21 |
| 9 | 0x6e2cec | 0x6e2cf7 | 3 |
| 10 | 0x6e2cf8 | 0x6e2cff | 2 |
| 11 | 0x6e2d00 | 0x6e2d4b | 19 |
| 12 | 0x6e2d4c | 0x6e2d4f | 1 |
| 13 | 0x6e2d50 | 0x6e2d5f | 4 |
| 14 | 0x6e2d60 | 0x6e2d77 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexReactToAttack * |
| parameter | iSubTaskType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000022e, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000236, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000307, 8) |
| global_write | addr: (unique, 0x10000286, 8) |
| global_write | addr: (unique, 0x1000028e, 8) |
| global_write | addr: (unique, 0x1000030f, 8) |
| global_write | addr: (unique, 0x10000317, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002bf, 8) |
| global_write | addr: (unique, 0x100002c7, 8) |
| global_write | addr: (unique, 0x100002cf, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000296, 8) |
| global_write | addr: (unique, 0x1000029e, 8) |
| global_write | addr: (unique, 0x10000276, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32a020, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000337 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    CTaskComplexFallAndGetUp_callee["CTaskComplexFallAndGetUp"]
    CreateSubTask -->|"call"| CTaskComplexFallAndGetUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexReactToAttack` | `0x6e2d78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6e2c44` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x6e2c60` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e2c68` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x6e2c9c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e2cb4` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e2cf0` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6e2d04` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e2d18` | No | Yes | CTaskSimple |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x32a020` | `0x6e2d5c` | No | Yes | CTaskComplexFallAndGetUp |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ef48` | — | — | INDIRECTION | No | Yes |
| `0x8eb780` | — | — | DATA | No | Yes |
| `0x6e2e04` | CTaskComplexReactToAttack::CreateFirstSubTask | CTaskComplexReactToAttack | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexReactToAttack::CreateSubTask | CTaskComplexReactToAttack | WRITE | Yes | Yes |

## Class Context: `CTaskComplexReactToAttack`

```mermaid
classDiagram
    class CTaskComplexReactToAttack {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        bool m_bHasAborted
        eWeaponType m_eWeaponUsed
        CEntity * m_pInflictor
        CTaskComplexReactToAttack()
        virtual ~CTaskComplexReactToAttack()
        virtual ~CTaskComplexReactToAttack()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c08`
