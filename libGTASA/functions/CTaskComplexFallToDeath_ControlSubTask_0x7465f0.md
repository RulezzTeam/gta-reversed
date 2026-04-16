# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexFallToDeath::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7465f0` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexFallToDeath * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFallToDeath` |
| **Class** | `CTaskComplexFallToDeath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x7465f0` .. `0x746743` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1680
DWARF DIE: ffbcb9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexFallToDeath * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7465f0
 * Qualified namespace: CTaskComplexFallToDeath
 * Class / struct (namespace): CTaskComplexFallToDeath
 * Signature: CTask * ControlSubTask(CTaskComplexFallToDeath * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexDie @ 0x31e260 | CTaskComplexDie
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: int | int
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: byte | byte
 * TYPE: CTaskComplexFallToDeath * | CTaskComplexFallToDeath
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexDie * | CTaskComplexDie
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:1680
   DWARF DIE: ffbcb9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexFallToDeath * this, CPed * pPed) */

CTask * __thiscall CTaskComplexFallToDeath::ControlSubTask(CTaskComplexFallToDeath *this,CPed *pPed)

{
  byte bVar1;
  AssocGroupId AVar2;
  int iVar3;
  CAnimBlendAssociation *pCVar4;
  CTaskComplexDie *this_00;
  
                    /* Unresolved local var: CTask * pNewSubtask@[???] */
  this_00 = (CTaskComplexDie *)(this->super_CTaskComplex).m_pSubTask;
  bVar1 = this->field_0x2d;
  if ((((uint)(pPed->super_CPhysical).m_nPhysicalFlags >> 8 & 1) == 0) || ((bVar1 >> 1 & 1) != 0)) {
    if (((bVar1 & 3) == 1) &&
       ((iVar3 = (*(this_00->super_CTaskComplex).super_CTask._vptr_CTask[5])(this_00), iVar3 != 0xda
        && (ABS((pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z) < 0.01)))) {
      this->field_0x2d = this->field_0x2d | 6;
                    /* Begin: lexical_block_0
                       Unresolved local var: CAnimBlendAssociation * pKnockedBackAnim@[???] */
      if ((this->m_KnockedBackAnimID != ~ANIM_STD_WALK) &&
         (pCVar4 = RpAnimBlendClumpGetAssociation
                             ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                              this->m_KnockedBackAnimID), pCVar4 != (CAnimBlendAssociation *)0x0)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar4->m_fBlendDelta = -1000.0;
      }
                    /* Begin: lexical_block_1
                       Unresolved local var: CAnimBlendAssociation * pDeathAnim@[???] */
      if ((this->m_DeathAnimID != ~ANIM_STD_WALK) &&
         (pCVar4 = RpAnimBlendClumpGetAssociation
                             ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                              this->m_DeathAnimID), pCVar4 != (CAnimBlendAssociation *)0x0)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar4->m_fBlendDelta = -1000.0;
      }
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      AVar2 = this_00->m_animGroup;
      (this_00->super_CTaskComplex).m_pSubTask = (CTask *)0x0;
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleLand_0093a498;
      this_00->m_eMeansOfDeath = WEAPONTYPE_DESERT_EAGLE;
      *(undefined1 *)&this_00->m_animGroup = (char)AVar2 & 0xf8 | ANIM_BIKEH_PED;
    }
  }
  else {
    this->field_0x2d = bVar1 | 2;
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x8000000000000;
    this_00 = CTask::operator_new(0x38);
    CTaskComplexDie::CTaskComplexDie
              (this_00,WEAPONTYPE_DROWNING,ANIM_STD_PED,ANIM_STD_DROWN,4.0,1.0,false,false,0,false);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746608` | **LOAD** | `(unique, 0x100001d4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x746608` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x746608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x746608` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 4 | `0x74660c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x74660c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74660c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x746610` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x746610` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x746614` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100001dc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x746614` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x746614` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x746614` | **CBRANCH** | `` | `(ram, 0x74666c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x746614` | **CAST** | `(unique, 0x100001dc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 14 | `0x746618` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x746618` | **CBRANCH** | `` | `(ram, 0x74666c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x746618` | **INT_RIGHT** | `(unique, 0x1000004a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x746618` | **INT_AND** | `(unique, 0x1000004b, 1)` | `(unique, 0x1000004a, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x74661c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 19 | `0x746620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 20 | `0x746620` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x746624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x746628` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000208, 8)` | Load value from memory address |
| 23 | `0x746628` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x746630` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8000000000000, 8)` | Bitwise OR |
| 25 | `0x746634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000210, 8), (register, 0x4048, 8)` | Store value to memory address |
| 26 | `0x746634` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x746638` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 28 | `0x746664` | **CALL** | `` | `(ram, 0x31e260, 8), (register, 0x4000, 8), (const, 0x35, 4), (const, ...` | Direct function call |
| 29 | `0x746668` | **BRANCH** | `` | `(ram, 0x746730, 1)` | Unconditional jump to target address |
| 30 | `0x74666c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 31 | `0x746670` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 32 | `0x746674` | **CBRANCH** | `` | `(ram, 0x746730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x746678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 34 | `0x746678` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x746678` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x746678` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x746680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x746680` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x746684` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x746688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xda, 4)` | Integer inequality comparison (!=) |
| 41 | `0x74668c` | **CBRANCH** | `` | `(ram, 0x746730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x746690` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x746690` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x746690` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x100000a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x746690` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x746690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x74669c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 48 | `0x7466a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 49 | `0x7466a4` | **CBRANCH** | `` | `(ram, 0x746730, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7466a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x7466a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7466ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x7466ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7466b0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise OR |
| 55 | `0x7466b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 56 | `0x7466b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 57 | `0x7466b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7466bc` | **CBRANCH** | `` | `(ram, 0x7466d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7466c0` | **LOAD** | `(unique, 0x100001e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x7466c0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7466c0` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7466c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7466c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 64 | `0x7466c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 65 | `0x7466c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x7466c8` | **CBRANCH** | `` | `(ram, 0x7466d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7466d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 68 | `0x7466d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7466d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x7466d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7466d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 72 | `0x7466dc` | **CBRANCH** | `` | `(ram, 0x7466f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7466e0` | **LOAD** | `(unique, 0x100001e8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x7466e0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7466e0` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7466e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000178, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7466e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 78 | `0x7466e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 79 | `0x7466e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x7466e8` | **CBRANCH** | `` | `(ram, 0x7466f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7466f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 82 | `0x7466f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7466f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 84 | `0x746700` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001f0, 8)` | Direct function call |
| 85 | `0x746700` | **CAST** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x74670c` | **LOAD** | `(unique, 0x100001d0, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x74670c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x74670c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100001d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x746710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x746710` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x746710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x746718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x100001f8, 8)` | Store value to memory address |
| 93 | `0x746718` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x93a498, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x746718` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x746718` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x746718` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x746718` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 98 | `0x746720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 99 | `0x746720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x746724` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 101 | `0x746728` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Bitwise OR |
| 102 | `0x74672c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000200, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 103 | `0x74672c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x74672c` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 105 | `0x746730` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 106 | `0x746730` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x746740` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000218, 8)` | Return from current function |
| 108 | `0x746740` | **CAST** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 129 | 135 | 6 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 198 | 769 | 571 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 221 | 773 | 552 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 30 | 742 | 712 |
| this | (register, 0x4000, 8) | ? | — | 754 | 770 | 16 |
| AVar2 | (unique, 0x100001d0, 4) | ? | — | 237 | 800 | 563 |
| pPed | (register, 0x4008, 8) | ? | — | 756 | 771 | 15 |
| this_00 | (register, 0x4000, 8) | ? | — | 63 | 546 | 483 |
| this_00 | (register, 0x4000, 8) | ? | — | 229 | 805 | 576 |
| this_00 | (register, 0x4098, 8) | ? | — | 90 | 546 | 456 |
| this_00 | (register, 0x4098, 8) | ? | — | 129 | 801 | 672 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallToDeath * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x746730 | COPY@0x746730 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 45

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7465f0 | — |
| block_1 | BlockNode | B1 | 0x746618 | — |
| block_2 | BlockNode | B2 | 0x74666c | — |
| block_3 | BlockNode | B3 | 0x746678 | — |
| block_4 | BlockNode | B4 | 0x746690 | — |
| block_5 | BlockNode | B5 | 0x7466a8 | — |
| block_6 | BlockNode | B6 | 0x7466c0 | — |
| block_7 | BlockNode | B7 | 0x7466cc | — |
| block_8 | BlockNode | B8 | 0x7466d4 | — |
| block_9 | BlockNode | B9 | 0x7466e0 | — |
| block_10 | BlockNode | B10 | 0x7466ec | — |
| block_11 | BlockNode | B11 | 0x7466f4 | — |
| block_12 | BlockNode | B12 | 0x74661c | — |
| block_13 | BlockNode | B13 | 0x746730 | — |
| stmt_0 | StmtNode | load | 0x746608 | 0 |
| expr_1 | ExprNode | (unique, 0x100001d4, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x746608 | 1 |
| expr_3 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x746608 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x746608 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x74660c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74660c | 5 |
| expr_11 | ExprNode | (unique, 0x10000070, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74660c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x64, 8) | — | — |
| stmt_14 | StmtNode | load | 0x746610 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x746610 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x746614 | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (unique, 0x100001dc, 4), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x746614 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x746614 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x746614 | 12 |
| expr_25 | ExprNode | None (ram, 0x74666c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x746614 | 13 |
| expr_27 | ExprNode | (unique, 0x100001dc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x746618 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004b, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x746618 | 15 |
| expr_31 | ExprNode | None (ram, 0x74666c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x746618 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x746618 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004b, 1) (unique, 0x1000004a, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x74661c | 18 |
| expr_37 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_38 | StmtNode | store | 0x746620 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x746620 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x746624 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_44 | StmtNode | load | 0x746628 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000208, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x746628 | 23 |
| expr_47 | ExprNode | (unique, 0x10000208, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x746630 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x8000000000000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x746634 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000210, 8), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x746634 | 26 |
| expr_53 | ExprNode | (unique, 0x10000210, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | call | 0x746638 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | call | 0x746664 | 28 |
| expr_57 | ExprNode | None (ram, 0x31e260, 8), (register, 0x4000, 8), (const, 0x35, 4), (const, 0x0... | — | — |
| stmt_58 | StmtNode | branch | 0x746668 | 29 |
| expr_59 | ExprNode | None (ram, 0x746730, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x74666c | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x746670 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x746674 | 32 |
| expr_65 | ExprNode | None (ram, 0x746730, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x746678 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x746678 | 34 |
| expr_69 | ExprNode | (unique, 0x10000098, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x746678 | 35 |
| expr_71 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x746678 | 36 |
| expr_73 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x746680 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x746680 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x746684 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x746688 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xda, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x74668c | 41 |
| expr_83 | ExprNode | None (ram, 0x746730, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x746690 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x746690 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x746690 | 44 |
| expr_89 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100000a0, 8), (const, 0x68, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x746690 | 45 |
| expr_91 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x746690 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a0, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74669c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7466a0 | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7466a4 | 49 |
| expr_99 | ExprNode | None (ram, 0x746730, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | load | 0x7466a8 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7466a8 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7466ac | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7466ac | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7466b0 | 54 |
| expr_109 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7466b4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | store | 0x7466b8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7466b8 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x7466bc | 58 |
| expr_117 | ExprNode | None (ram, 0x7466d4, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x7466c0 | 59 |
| expr_119 | ExprNode | (unique, 0x100001e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7466c0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7466c0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7466c0 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7466c0 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_128 | StmtNode | call | 0x7466c4 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_130 | StmtNode | assignment | 0x7466c8 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x7466c8 | 66 |
| expr_133 | ExprNode | None (ram, 0x7466d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | store | 0x7466d0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7466d0 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7466d4 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7466d4 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7466d8 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x7466dc | 72 |
| expr_145 | ExprNode | None (ram, 0x7466f4, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | load | 0x7466e0 | 73 |
| expr_147 | ExprNode | (unique, 0x100001e8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7466e0 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7466e0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7466e0 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000178, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7466e0 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x7466e4 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_158 | StmtNode | assignment | 0x7466e8 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x7466e8 | 80 |
| expr_161 | ExprNode | None (ram, 0x7466f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | store | 0x7466f0 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7466f0 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_166 | StmtNode | call | 0x7466f8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | call | 0x746700 | 84 |
| expr_169 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001f0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x746700 | 85 |
| expr_171 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | load | 0x74670c | 86 |
| expr_173 | ExprNode | (unique, 0x100001d0, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x74670c | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x74670c | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100001d0, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | store | 0x746710 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x746710 | 90 |
| expr_181 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x746710 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | store | 0x746718 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x100001f8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x746718 | 93 |
| expr_187 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x93a498, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x746718 | 94 |
| expr_189 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x746718 | 95 |
| expr_191 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x746718 | 96 |
| expr_193 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x746718 | 97 |
| expr_195 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000058, 8) | — | — |
| stmt_196 | StmtNode | store | 0x746720 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x746720 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x746724 | 100 |
| expr_201 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x746728 | 101 |
| expr_203 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_204 | StmtNode | store | 0x74672c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000200, 8), (unique, 0x59b00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x74672c | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x74672c | 104 |
| expr_209 | ExprNode | (unique, 0x10000200, 8) (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x746730 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x746730 | 106 |
| expr_213 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_214 | StmtNode | return | 0x746740 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (unique, 0x10000218, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x746740 | 108 |
| expr_217 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x746608 | (unique, 0x100001d4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x746608 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x746608 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (const, 0x10, 8) | inferred |
| 3 | 0x746608 | (register, 0x4098, 8) = cast((unique, 0x100001d4, 8)) | (register, 0x4098, 8) | (unique, 0x100001d4, 8) | inferred |
| 4 | 0x74660c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x74660c | (unique, 0x10000070, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x74660c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x64, 8) | inferred |
| 7 | 0x746610 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x746610 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 9 | 0x746614 | (unique, 0x30900, 4) = int_right((unique, 0x100001dc, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x100001dc, 4), (const, 0x8, 4) | inferred |
| 10 | 0x746614 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x746614 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x746614 | if ((unique, 0x30c00, 1)) goto (ram, 0x74666c, 1) |  | (ram, 0x74666c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x746614 | (unique, 0x100001dc, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001dc, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x746618 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004b, 1), (const, 0x0, 1) | inferred |
| 15 | 0x746618 | if ((unique, 0x30c00, 1)) goto (ram, 0x74666c, 1) |  | (ram, 0x74666c, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x746618 | (unique, 0x1000004a, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000004a, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 17 | 0x746618 | (unique, 0x1000004b, 1) = int_and((unique, 0x1000004a, 1), (const, 0x1, 1)) | (unique, 0x1000004b, 1) | (unique, 0x1000004a, 1), (const, 0x1, 1) | inferred |
| 18 | 0x74661c | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 19 | 0x746620 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 20 | 0x746620 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 21 | 0x746624 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 22 | 0x746628 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000208, 8) | exact |
| 23 | 0x746628 | (unique, 0x10000208, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000208, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x746630 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x8000000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8000000000000, 8) | inferred |
| 25 | 0x746634 | *((unique, 0x10000210, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000210, 8), (register, 0x4048, 8) | exact |
| 26 | 0x746634 | (unique, 0x10000210, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000210, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x746638 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 28 | 0x746664 | (ram, 0x31e260, 8)((register, 0x4000, 8), (const, 0x35, 4), (const, 0x0, 4), (const, 0x8c, 4), (const, 0x40800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31e260, 8), (register, 0x4000, 8), (const, 0x35, 4), (const... | inferred |
| 29 | 0x746668 | branch((ram, 0x746730, 1)) |  | (ram, 0x746730, 1) | inferred |
| 30 | 0x74666c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 31 | 0x746670 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 32 | 0x746674 | if ((register, 0x108, 1)) goto (ram, 0x746730, 1) |  | (ram, 0x746730, 1), (register, 0x108, 1) | inferred |
| 33 | 0x746678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 34 | 0x746678 | (unique, 0x10000098, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 35 | 0x746678 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 36 | 0x746678 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 37 | 0x746680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x746680 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 39 | 0x746684 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 40 | 0x746688 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xda, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xda, 4) | inferred |
| 41 | 0x74668c | if ((register, 0x108, 1)) goto (ram, 0x746730, 1) |  | (ram, 0x746730, 1), (register, 0x108, 1) | inferred |
| 42 | 0x746690 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x746690 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x746690 | (unique, 0x10000158, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x68, 8)) | (unique, 0x10000158, 8) | (unique, 0x100000a0, 8), (const, 0x68, 8) | inferred |
| 45 | 0x746690 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 46 | 0x746690 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a0, 8), (const, 0x8, 8) | inferred |
| 47 | 0x74669c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x7466a0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 49 | 0x7466a4 | if ((register, 0x100, 1)) goto (ram, 0x746730, 1) |  | (ram, 0x746730, 1), (register, 0x100, 1) | inferred |
| 50 | 0x7466a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x7466a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 52 | 0x7466ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x7466ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 54 | 0x7466b0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 55 | 0x7466b4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 56 | 0x7466b8 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 57 | 0x7466b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 58 | 0x7466bc | if ((register, 0x108, 1)) goto (ram, 0x7466d4, 1) |  | (ram, 0x7466d4, 1), (register, 0x108, 1) | inferred |
| 59 | 0x7466c0 | (unique, 0x100001e0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x7466c0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7466c0 | (unique, 0x10000168, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7466c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (const, 0x20, 8) | inferred |
| 63 | 0x7466c0 | (register, 0x4000, 8) = cast((unique, 0x100001e0, 8)) | (register, 0x4000, 8) | (unique, 0x100001e0, 8) | inferred |
| 64 | 0x7466c4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 65 | 0x7466c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7466c8 | if ((unique, 0x31600, 1)) goto (ram, 0x7466d4, 1) |  | (ram, 0x7466d4, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x7466d0 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 68 | 0x7466d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 69 | 0x7466d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x7466d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 71 | 0x7466d8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 72 | 0x7466dc | if ((register, 0x108, 1)) goto (ram, 0x7466f4, 1) |  | (ram, 0x7466f4, 1), (register, 0x108, 1) | inferred |
| 73 | 0x7466e0 | (unique, 0x100001e8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001e8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x7466e0 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7466e0 | (unique, 0x10000178, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7466e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000178, 8), (const, 0x20, 8) | inferred |
| 77 | 0x7466e0 | (register, 0x4000, 8) = cast((unique, 0x100001e8, 8)) | (register, 0x4000, 8) | (unique, 0x100001e8, 8) | inferred |
| 78 | 0x7466e4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 79 | 0x7466e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7466e8 | if ((unique, 0x31600, 1)) goto (ram, 0x7466f4, 1) |  | (ram, 0x7466f4, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x7466f0 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 82 | 0x7466f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 83 | 0x7466f8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 84 | 0x746700 | (ram, 0x32b7f0, 8)((unique, 0x100001f0, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001f0, 8) | inferred |
| 85 | 0x746700 | (unique, 0x100001f0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x74670c | (unique, 0x100001d0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d0, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x74670c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 88 | 0x74670c | (unique, 0x4a100, 1) = subpiece((unique, 0x100001d0, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100001d0, 4), (const, 0x0, 4) | inferred |
| 89 | 0x746710 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 90 | 0x746710 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x746710 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8), (const, 0x10, 8) | inferred |
| 92 | 0x746718 | *((unique, 0x100001c0, 8)) = (unique, 0x100001f8, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c0, 8), (unique, 0x100001f8, 8) | exact |
| 93 | 0x746718 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x93a498, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x93a498, 8) | inferred |
| 94 | 0x746718 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x746718 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 96 | 0x746718 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 97 | 0x746718 | (unique, 0x100001f8, 8) = cast((unique, 0x10000058, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000058, 8) | inferred |
| 98 | 0x746720 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 99 | 0x746720 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 100 | 0x746724 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 101 | 0x746728 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 102 | 0x74672c | *((unique, 0x10000200, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000200, 8), (unique, 0x59b00, 1) | exact |
| 103 | 0x74672c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 104 | 0x74672c | (unique, 0x10000200, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000200, 8) | (unique, 0xbc00, 8) | inferred |
| 105 | 0x746730 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 106 | 0x746730 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 107 | 0x746740 | return (unique, 0x10000218, 8) |  | (const, 0x0, 8), (unique, 0x10000218, 8) | inferred |
| 108 | 0x746740 | (unique, 0x10000218, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7465f0\n0x746614"]
    BB1["Block 1\n0x746618\n0x746618"]
    BB2["Block 2\n0x74666c\n0x746674"]
    BB3["Block 3\n0x746678\n0x74668c"]
    BB4["Block 4\n0x746690\n0x7466a4"]
    BB5["Block 5\n0x7466a8\n0x7466bc"]
    BB6["Block 6\n0x7466c0\n0x7466c8"]
    BB7["Block 7\n0x7466cc\n0x7466d0"]
    BB8["Block 8\n0x7466d4\n0x7466dc"]
    BB9["Block 9\n0x7466e0\n0x7466e8"]
    BB10["Block 10\n0x7466ec\n0x7466f0"]
    BB11["Block 11\n0x7466f4\n0x74672c"]
    BB12["Block 12\n0x74661c\n0x746668"]
    BB13["Block 13\n0x746730\n0x746740"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7465f0 | 0x746614 | 0 | 2 |
| 1 | 0x746618 | 0x746618 | 1 | 2 |
| 2 | 0x74666c | 0x746674 | 2 | 2 |
| 3 | 0x746678 | 0x74668c | 1 | 2 |
| 4 | 0x746690 | 0x7466a4 | 1 | 2 |
| 5 | 0x7466a8 | 0x7466bc | 1 | 2 |
| 6 | 0x7466c0 | 0x7466c8 | 1 | 2 |
| 7 | 0x7466cc | 0x7466d0 | 1 | 1 |
| 8 | 0x7466d4 | 0x7466dc | 3 | 2 |
| 9 | 0x7466e0 | 0x7466e8 | 1 | 2 |
| 10 | 0x7466ec | 0x7466f0 | 1 | 1 |
| 11 | 0x7466f4 | 0x74672c | 3 | 1 |
| 12 | 0x74661c | 0x746668 | 1 | 1 |
| 13 | 0x746730 | 0x746740 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7465f0\n0x746617"]
    BB1["Block 1\n0x746618\n0x74661b"]
    BB2["Block 2\n0x74661c\n0x74666b"]
    BB3["Block 3\n0x74666c\n0x746677"]
    BB4["Block 4\n0x746678\n0x74668f"]
    BB5["Block 5\n0x746690\n0x7466a7"]
    BB6["Block 6\n0x7466a8\n0x7466bf"]
    BB7["Block 7\n0x7466c0\n0x7466cb"]
    BB8["Block 8\n0x7466cc\n0x7466d3"]
    BB9["Block 9\n0x7466d4\n0x7466df"]
    BB10["Block 10\n0x7466e0\n0x7466eb"]
    BB11["Block 11\n0x7466ec\n0x7466f3"]
    BB12["Block 12\n0x7466f4\n0x74672f"]
    BB13["Block 13\n0x746730\n0x746743"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB13
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7465f0 | 0x746617 | 10 |
| 1 | 0x746618 | 0x74661b | 1 |
| 2 | 0x74661c | 0x74666b | 20 |
| 3 | 0x74666c | 0x746677 | 3 |
| 4 | 0x746678 | 0x74668f | 6 |
| 5 | 0x746690 | 0x7466a7 | 6 |
| 6 | 0x7466a8 | 0x7466bf | 6 |
| 7 | 0x7466c0 | 0x7466cb | 3 |
| 8 | 0x7466cc | 0x7466d3 | 2 |
| 9 | 0x7466d4 | 0x7466df | 3 |
| 10 | 0x7466e0 | 0x7466eb | 3 |
| 11 | 0x7466ec | 0x7466f3 | 2 |
| 12 | 0x7466f4 | 0x74672f | 15 |
| 13 | 0x746730 | 0x746743 | 5 |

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
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 1 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallToDeath * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000210, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e260, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000200, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000218 |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexDie_callee["CTaskComplexDie"]
    ControlSubTask -->|"call"| CTaskComplexDie_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ControlSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x746638` | No | Yes | operator_new |
| `CTaskComplexDie` | `CTaskComplexDie` | `0x31e260` | `0x746664` | No | Yes | CTaskComplexDie |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x746684` | Yes | No |  |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7466c4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7466e4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `operator_new` | `CTask` | `0x32c460` | `0x7466f8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x746700` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8835a8` | — | — | INDIRECTION | No | Yes |
| `0x8fd528` | — | — | DATA | No | Yes |
| `0x93a560` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFallToDeath::ControlSubTask | CTaskComplexFallToDeath | WRITE | Yes | Yes |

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
