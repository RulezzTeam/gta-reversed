# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexGotoDoorAndOpen::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d10c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexGotoDoorAndOpen * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGotoDoorAndOpen` |
| **Class** | `CTaskComplexGotoDoorAndOpen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x73d10c` .. `0x73d247` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6662
DWARF DIE: fcd0ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGotoDoorAndOpen * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73d10c
 * Qualified namespace: CTaskComplexGotoDoorAndOpen
 * Class / struct (namespace): CTaskComplexGotoDoorAndOpen
 * Signature: CTask * CreateNextSubTask(CTaskComplexGotoDoorAndOpen * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: CTaskComplexGotoDoorAndOpen * | CTaskComplexGotoDoorAndOpen
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTask * | CTask
 * TYPE: undefined8 | undefined8
 * TYPE: CPad * | CPad
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskGoTo.cpp:6662
   DWARF DIE: fcd0ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexGotoDoorAndOpen * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGotoDoorAndOpen::CreateNextSubTask(CTaskComplexGotoDoorAndOpen *this,CPed *pPed)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  CTask *pCVar4;
  CTaskSimpleRunAnim *this_00;
  CPad *pCVar5;
  undefined8 uVar6;
  CPedIntelligence *pCVar7;
  
                    /* Unresolved local var: CTask * pTask@[???] */
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar3 == 900) {
    if (((byte)this->field_0x44 >> 1 & 1) == 0) {
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
      pCVar4 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4);
      if (pCVar4 == (CTask *)0x0) {
        pCVar7 = pPed->m_pPedIntelligence;
        this_00 = CTask::operator_new(0x30);
        CTaskSimpleRunAnim::CTaskSimpleRunAnim(this_00,ANIM_STD_PED,ANIM_STD_OPENDOOR,8.0,false);
                    /* Begin: inline void AddTaskSecondaryPartialAnim(CPedIntelligence * this, CTask
                       * pTask) */
        CTaskManager::SetTaskSecondary(&pCVar7->m_taskManager,(CTask *)this_00,4);
      }
      pCVar4 = CTask::operator_new(0x38);
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar4);
      *(undefined4 *)&((CTask *)&pCVar4[1]._vptr_CTask)->_vptr_CTask = 4;
      bVar1 = *(byte *)((long)&((CTask *)&pCVar4[2]._vptr_CTask)->_vptr_CTask + 4);
      ((CTask *)&pCVar4->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
      *(RwReal *)((long)&pCVar4[1].m_pParent + 4) = (this->m_target2).super_RwV3d.z;
      uVar6 = *(undefined8 *)&(this->m_target2).super_RwV3d;
      *(undefined4 *)&((CTask *)&pCVar4[2]._vptr_CTask)->_vptr_CTask = 0x3e4ccccd;
      *(byte *)((long)&((CTask *)&pCVar4[2]._vptr_CTask)->_vptr_CTask + 4) = bVar1 & 0xc0;
      bVar1 = *(byte *)((long)&((CTask *)&pCVar4[2]._vptr_CTask)->_vptr_CTask + 5);
      *(undefined8 *)((long)&((CTask *)&pCVar4[1]._vptr_CTask)->_vptr_CTask + 4) = uVar6;
      ((CTask *)&pCVar4->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
      *(byte *)((long)&((CTask *)&pCVar4[2]._vptr_CTask)->_vptr_CTask + 5) = bVar1 & 0xe0;
      this->field_0x44 = this->field_0x44 | 2;
      return pCVar4;
    }
    bVar2 = CPed::IsPlayer(pPed);
    if (bVar2) {
      pCVar5 = CPad::GetPad(0);
                    /* Begin: inline void DisableControlsPedCode(CPad * this) */
      pCVar5->DisablePlayerControls = pCVar5->DisablePlayerControls | 8;
      return (CTask *)0x0;
    }
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73d120` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73d120` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73d120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73d128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 4 | `0x73d128` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73d12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x73d12c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x73d130` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x73d134` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 9 | `0x73d138` | **CBRANCH** | `` | `(ram, 0x73d230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x73d13c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x73d13c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73d140` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000056, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x73d140` | **CBRANCH** | `` | `(ram, 0x73d208, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x73d140` | **INT_RIGHT** | `(unique, 0x10000055, 1)` | `(unique, 0x10000243, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x73d140` | **INT_AND** | `(unique, 0x10000056, 1)` | `(unique, 0x10000055, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x73d140` | **CAST** | `(unique, 0x10000243, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 17 | `0x73d144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x73d144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73d150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73d154` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 21 | `0x73d158` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x73d158` | **CBRANCH** | `` | `(ram, 0x73d190, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x73d15c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x73d15c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73d164` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 26 | `0x73d17c` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 27 | `0x73d180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73d18c` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000244, 8), (c...` | Direct function call |
| 29 | `0x73d18c` | **CAST** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x73d194` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 31 | `0x73d19c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000024c, 8)` | Direct function call |
| 32 | `0x73d19c` | **CAST** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x73d1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x4, 4)` | Store value to memory address |
| 34 | `0x73d1a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x73d1a8` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73d1a8` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73d1a8` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 38 | `0x73d1a8` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 39 | `0x73d1ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x73d1ac` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x73d1ac` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73d1ac` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73d1ac` | **INT_ADD** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x73d1ac` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 45 | `0x73d1ac` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 46 | `0x73d1ac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 47 | `0x73d1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (unique, 0x10000284, 8)` | Store value to memory address |
| 48 | `0x73d1b8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73d1b8` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73d1b8` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73d1b8` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 52 | `0x73d1b8` | **CAST** | `(unique, 0x10000284, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 53 | `0x73d1bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x73d1bc` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73d1bc` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73d1bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73d1c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 58 | `0x73d1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 59 | `0x73d1c8` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x73d1c8` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73d1c8` | **INT_ADD** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (const, 0x4, 8)` | Integer addition |
| 62 | `0x73d1c8` | **CAST** | `(unique, 0x1000028c, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 63 | `0x73d1c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000294, 8)` | Type cast without changing bit representation |
| 64 | `0x73d1cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 65 | `0x73d1cc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73d1cc` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73d1cc` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 68 | `0x73d1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x3e4ccccd, 4)` | Store value to memory address |
| 69 | `0x73d1d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x73d1d0` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73d1d0` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73d1d0` | **CAST** | `(unique, 0x1000011b, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 73 | `0x73d1d0` | **CAST** | `(unique, 0x100002ac, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 74 | `0x73d1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 75 | `0x73d1d4` | **PTRADD** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x73d1d4` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73d1d4` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73d1d4` | **INT_ADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (const, 0x4, 8)` | Integer addition |
| 79 | `0x73d1d4` | **CAST** | `(unique, 0x1000012b, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 80 | `0x73d1d4` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 81 | `0x73d1d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 82 | `0x73d1dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x73d1dc` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x73d1dc` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x73d1dc` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73d1dc` | **INT_ADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x100002d4, 8), (const, 0x5, 8)` | Integer addition |
| 87 | `0x73d1dc` | **CAST** | `(unique, 0x10000143, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 88 | `0x73d1dc` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0x10000203, 8)` | Type cast without changing bit representation |
| 89 | `0x73d1dc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002dc, 8)` | Type cast without changing bit representation |
| 90 | `0x73d1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 91 | `0x73d1e4` | **PTRADD** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x73d1e4` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x73d1e4` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x73d1e4` | **INT_ADD** | `(unique, 0x100002f4, 8)` | `(unique, 0x100002ec, 8), (const, 0x4, 8)` | Integer addition |
| 95 | `0x73d1e4` | **CAST** | `(unique, 0x1000015b, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 96 | `0x73d1e4` | **CAST** | `(unique, 0x100002ec, 8)` | `(unique, 0x10000213, 8)` | Type cast without changing bit representation |
| 97 | `0x73d1e4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002f4, 8)` | Type cast without changing bit representation |
| 98 | `0x73d1e8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 99 | `0x73d1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (unique, 0x10000304, 8)` | Store value to memory address |
| 100 | `0x73d1f0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x73d1f0` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x73d1f0` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x73d1f0` | **CAST** | `(unique, 0x1000016b, 8)` | `(unique, 0x100002fc, 8)` | Type cast without changing bit representation |
| 104 | `0x73d1f0` | **CAST** | `(unique, 0x10000304, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 105 | `0x73d1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 106 | `0x73d1f4` | **PTRADD** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x73d1f4` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x73d1f4` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x73d1f4` | **INT_ADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (const, 0x5, 8)` | Integer addition |
| 110 | `0x73d1f4` | **CAST** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 111 | `0x73d1f4` | **CAST** | `(unique, 0x10000314, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 112 | `0x73d1f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031c, 8)` | Type cast without changing bit representation |
| 113 | `0x73d1f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x73d1f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x73d1fc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 116 | `0x73d200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 117 | `0x73d200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x73d20c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 119 | `0x73d210` | **CBRANCH** | `` | `(ram, 0x73d230, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 120 | `0x73d218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 121 | `0x73d21c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 122 | `0x73d21c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x73d224` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 124 | `0x73d228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 125 | `0x73d228` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x73d234` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x73d234` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x73d234` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 129 | `0x73d244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 130 | `0x73d244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 131 | `0x73d244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 689 | 726 | 37 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 116 | 574 | 458 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 147 | 583 | 436 |
| iVar3 | (register, 0x4000, 4) | ? | — | 35 | 41 | 6 |
| bVar2 | (register, 0x4000, 1) | ? | — | 201 | 206 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 77 | 749 | 672 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 68 | 69 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 106 | 750 | 644 |
| uVar6 | (register, 0x4040, 8) | ? | — | 139 | 153 | 14 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 210 | 728 | 518 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 72 | 696 | 624 |
| pPed | (register, 0x4008, 8) | ? | — | 201 | 695 | 494 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGotoDoorAndOpen * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGotoDoorAndOpen * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CPad * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 12 | Edges: 42

## Decompiler AST

Nodes: 273 | Edges: 272

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73d10c | — |
| block_1 | BlockNode | B1 | 0x73d13c | — |
| block_2 | BlockNode | B2 | 0x73d144 | — |
| block_3 | BlockNode | B3 | 0x73d15c | — |
| block_4 | BlockNode | B4 | 0x73d190 | — |
| block_5 | BlockNode | B5 | 0x73d208 | — |
| block_6 | BlockNode | B6 | 0x73d214 | — |
| block_7 | BlockNode | B7 | 0x73d230 | — |
| stmt_0 | StmtNode | load | 0x73d120 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73d120 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73d120 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006b, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73d128 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73d128 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x73d12c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73d12c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x73d130 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73d134 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x73d138 | 9 |
| expr_19 | ExprNode | None (ram, 0x73d230, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x73d13c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73d13c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73d140 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000056, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x73d140 | 13 |
| expr_27 | ExprNode | None (ram, 0x73d208, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x73d140 | 14 |
| expr_29 | ExprNode | (unique, 0x10000055, 1) (unique, 0x10000243, 1), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x73d140 | 15 |
| expr_31 | ExprNode | (unique, 0x10000056, 1) (unique, 0x10000055, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x73d140 | 16 |
| expr_33 | ExprNode | (unique, 0x10000243, 1) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | load | 0x73d144 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73d144 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73d150 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x73d154 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x73d158 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x73d158 | 22 |
| expr_45 | ExprNode | None (ram, 0x73d190, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | load | 0x73d15c | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73d15c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_50 | StmtNode | call | 0x73d164 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | call | 0x73d17c | 26 |
| expr_53 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x99... | — | — |
| stmt_54 | StmtNode | assignment | 0x73d180 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x73d18c | 28 |
| expr_57 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000244, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x73d18c | 29 |
| expr_59 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | call | 0x73d194 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | call | 0x73d19c | 31 |
| expr_63 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000024c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73d19c | 32 |
| expr_65 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | store | 0x73d1a8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x73d1a8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73d1a8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000254, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73d1a8 | 36 |
| expr_73 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73d1a8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000254, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73d1a8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_78 | StmtNode | load | 0x73d1ac | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73d1ac | 40 |
| expr_81 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73d1ac | 41 |
| expr_83 | ExprNode | (unique, 0x10000264, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73d1ac | 42 |
| expr_85 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73d1ac | 43 |
| expr_87 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73d1ac | 44 |
| expr_89 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000264, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73d1ac | 45 |
| expr_91 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73d1ac | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000274, 8) | — | — |
| stmt_94 | StmtNode | store | 0x73d1b8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (unique, 0x10000284, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73d1b8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x938f18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73d1b8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73d1b8 | 50 |
| expr_101 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73d1b8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73d1b8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_106 | StmtNode | load | 0x73d1bc | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73d1bc | 54 |
| expr_109 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73d1bc | 55 |
| expr_111 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73d1bc | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001db, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73d1c4 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x73d1c8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x73d1c8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73d1c8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73d1c8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000028c, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73d1c8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73d1c8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000294, 8) | — | — |
| stmt_128 | StmtNode | load | 0x73d1cc | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000029c, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73d1cc | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73d1cc | 66 |
| expr_133 | ExprNode | (unique, 0x1000010b, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73d1cc | 67 |
| expr_135 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_136 | StmtNode | store | 0x73d1d0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x3e4ccccd, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x73d1d0 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73d1d0 | 70 |
| expr_141 | ExprNode | (unique, 0x100002a4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73d1d0 | 71 |
| expr_143 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73d1d0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100002a4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73d1d0 | 73 |
| expr_147 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_148 | StmtNode | store | 0x73d1d4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x73d1d4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73d1d4 | 76 |
| expr_153 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73d1d4 | 77 |
| expr_155 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73d1d4 | 78 |
| expr_157 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73d1d4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100002b4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73d1d4 | 80 |
| expr_161 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73d1d4 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_164 | StmtNode | load | 0x73d1dc | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73d1dc | 83 |
| expr_167 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73d1dc | 84 |
| expr_169 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73d1dc | 85 |
| expr_171 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73d1dc | 86 |
| expr_173 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100002d4, 8), (const, 0x5, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73d1dc | 87 |
| expr_175 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73d1dc | 88 |
| expr_177 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x10000203, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73d1dc | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002dc, 8) | — | — |
| stmt_180 | StmtNode | store | 0x73d1e4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73d1e4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73d1e4 | 92 |
| expr_185 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73d1e4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73d1e4 | 94 |
| expr_189 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100002ec, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73d1e4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73d1e4 | 96 |
| expr_193 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x10000213, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73d1e4 | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002f4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73d1e8 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x73d1f0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000223, 8), (unique, 0x10000304, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73d1f0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0x938f80, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73d1f0 | 101 |
| expr_203 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73d1f0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73d1f0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x100002fc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73d1f0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000304, 8) (unique, 0x10000063, 8) | — | — |
| stmt_210 | StmtNode | store | 0x73d1f4 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x73d1f4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73d1f4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73d1f4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73d1f4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (const, 0x5, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73d1f4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73d1f4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73d1f4 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031c, 8) | — | — |
| stmt_226 | StmtNode | load | 0x73d1f8 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73d1f8 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73d1fc | 115 |
| expr_231 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_232 | StmtNode | store | 0x73d200 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x73d200 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_236 | StmtNode | call | 0x73d20c | 118 |
| expr_237 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x73d210 | 119 |
| expr_239 | ExprNode | None (ram, 0x73d230, 1), (register, 0x4000, 1) | — | — |
| stmt_240 | StmtNode | call | 0x73d218 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | load | 0x73d21c | 121 |
| expr_243 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x73d21c | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73d224 | 123 |
| expr_247 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_248 | StmtNode | store | 0x73d228 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x73d228 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x73d234 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73d234 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73d234 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | return | 0x73d244 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | return | 0x73d244 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | return | 0x73d244 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73d120 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73d120 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x73d120 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006b, 8), (const, 0x10, 8) | inferred |
| 3 | 0x73d128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 4 | 0x73d128 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73d12c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x73d12c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x73d130 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x73d134 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 9 | 0x73d138 | if ((register, 0x108, 1)) goto (ram, 0x73d230, 1) |  | (ram, 0x73d230, 1), (register, 0x108, 1) | inferred |
| 10 | 0x73d13c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x73d13c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 12 | 0x73d140 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000056, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000056, 1), (const, 0x0, 1) | inferred |
| 13 | 0x73d140 | if ((unique, 0x30c00, 1)) goto (ram, 0x73d208, 1) |  | (ram, 0x73d208, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x73d140 | (unique, 0x10000055, 1) = int_right((unique, 0x10000243, 1), (const, 0x1, 4)) | (unique, 0x10000055, 1) | (unique, 0x10000243, 1), (const, 0x1, 4) | inferred |
| 15 | 0x73d140 | (unique, 0x10000056, 1) = int_and((unique, 0x10000055, 1), (const, 0x1, 1)) | (unique, 0x10000056, 1) | (unique, 0x10000055, 1), (const, 0x1, 1) | inferred |
| 16 | 0x73d140 | (unique, 0x10000243, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000243, 1) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x73d144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x73d144 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 19 | 0x73d150 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x73d154 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 21 | 0x73d158 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73d158 | if ((unique, 0x31400, 1)) goto (ram, 0x73d190, 1) |  | (ram, 0x73d190, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x73d15c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x73d15c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 25 | 0x73d164 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 26 | 0x73d17c | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x99, 4), (const, 0x41000000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 27 | 0x73d180 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 28 | 0x73d18c | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x10000244, 8), (const, 0x4, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000244, 8), ... | inferred |
| 29 | 0x73d18c | (unique, 0x10000244, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x73d194 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 31 | 0x73d19c | (ram, 0x32b7f0, 8)((unique, 0x1000024c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000024c, 8) | inferred |
| 32 | 0x73d19c | (unique, 0x1000024c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x73d1a8 | *((unique, 0x1000025c, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x4, 4) | exact |
| 34 | 0x73d1a8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 35 | 0x73d1a8 | (unique, 0x10000254, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x73d1a8 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73d1a8 | (unique, 0x100000b3, 8) = cast((unique, 0x10000254, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000254, 8) | inferred |
| 38 | 0x73d1a8 | (unique, 0x1000025c, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100001bb, 8) | inferred |
| 39 | 0x73d1ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x73d1ac | (unique, 0x100000bb, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 41 | 0x73d1ac | (unique, 0x10000264, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 42 | 0x73d1ac | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 43 | 0x73d1ac | (unique, 0x10000274, 8) = (unique, 0x1000026c, 8) + (const, 0x4, 8) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (const, 0x4, 8) | exact |
| 44 | 0x73d1ac | (unique, 0x100000c3, 8) = cast((unique, 0x10000264, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000264, 8) | inferred |
| 45 | 0x73d1ac | (unique, 0x1000026c, 8) = cast((unique, 0x100001c3, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100001c3, 8) | inferred |
| 46 | 0x73d1ac | (unique, 0xbc00, 8) = cast((unique, 0x10000274, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000274, 8) | inferred |
| 47 | 0x73d1b8 | *((unique, 0x100001d3, 8)) = (unique, 0x10000284, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (unique, 0x10000284, 8) | exact |
| 48 | 0x73d1b8 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 49 | 0x73d1b8 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73d1b8 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73d1b8 | (unique, 0x100000d3, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0x100000d3, 8) | (unique, 0x1000027c, 8) | inferred |
| 52 | 0x73d1b8 | (unique, 0x10000284, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000005b, 8) | inferred |
| 53 | 0x73d1bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x73d1bc | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 55 | 0x73d1bc | (unique, 0x100001db, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73d1bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001db, 8), (const, 0x8, 8) | inferred |
| 57 | 0x73d1c4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 58 | 0x73d1c8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 59 | 0x73d1c8 | (unique, 0x100000eb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 60 | 0x73d1c8 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 61 | 0x73d1c8 | (unique, 0x10000294, 8) = (unique, 0x1000028c, 8) + (const, 0x4, 8) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (const, 0x4, 8) | exact |
| 62 | 0x73d1c8 | (unique, 0x1000028c, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100000f3, 8) | inferred |
| 63 | 0x73d1c8 | (unique, 0xc000, 8) = cast((unique, 0x10000294, 8)) | (unique, 0xc000, 8) | (unique, 0x10000294, 8) | inferred |
| 64 | 0x73d1cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 65 | 0x73d1cc | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 66 | 0x73d1cc | (unique, 0x1000010b, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73d1cc | (unique, 0x1000029c, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0x1000029c, 8) | (unique, 0x1000010b, 8) | inferred |
| 68 | 0x73d1d0 | *((unique, 0x100002ac, 8)) = (const, 0x3e4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x3e4ccccd, 4) | exact |
| 69 | 0x73d1d0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 70 | 0x73d1d0 | (unique, 0x100002a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x73d1d0 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 72 | 0x73d1d0 | (unique, 0x1000011b, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100002a4, 8) | inferred |
| 73 | 0x73d1d0 | (unique, 0x100002ac, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100001eb, 8) | inferred |
| 74 | 0x73d1d4 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 75 | 0x73d1d4 | (unique, 0x10000123, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 76 | 0x73d1d4 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 77 | 0x73d1d4 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 78 | 0x73d1d4 | (unique, 0x100002c4, 8) = (unique, 0x100002bc, 8) + (const, 0x4, 8) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (const, 0x4, 8) | exact |
| 79 | 0x73d1d4 | (unique, 0x1000012b, 8) = cast((unique, 0x100002b4, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100002b4, 8) | inferred |
| 80 | 0x73d1d4 | (unique, 0x100002bc, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100001f3, 8) | inferred |
| 81 | 0x73d1d4 | (unique, 0xbc00, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c4, 8) | inferred |
| 82 | 0x73d1dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x73d1dc | (unique, 0x1000013b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 84 | 0x73d1dc | (unique, 0x100002cc, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 85 | 0x73d1dc | (unique, 0x10000203, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 86 | 0x73d1dc | (unique, 0x100002dc, 8) = (unique, 0x100002d4, 8) + (const, 0x5, 8) | (unique, 0x100002dc, 8) | (unique, 0x100002d4, 8), (const, 0x5, 8) | exact |
| 87 | 0x73d1dc | (unique, 0x10000143, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0x10000143, 8) | (unique, 0x100002cc, 8) | inferred |
| 88 | 0x73d1dc | (unique, 0x100002d4, 8) = cast((unique, 0x10000203, 8)) | (unique, 0x100002d4, 8) | (unique, 0x10000203, 8) | inferred |
| 89 | 0x73d1dc | (unique, 0xbc00, 8) = cast((unique, 0x100002dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002dc, 8) | inferred |
| 90 | 0x73d1e4 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 91 | 0x73d1e4 | (unique, 0x10000153, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 92 | 0x73d1e4 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 93 | 0x73d1e4 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 94 | 0x73d1e4 | (unique, 0x100002f4, 8) = (unique, 0x100002ec, 8) + (const, 0x4, 8) | (unique, 0x100002f4, 8) | (unique, 0x100002ec, 8), (const, 0x4, 8) | exact |
| 95 | 0x73d1e4 | (unique, 0x1000015b, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0x1000015b, 8) | (unique, 0x100002e4, 8) | inferred |
| 96 | 0x73d1e4 | (unique, 0x100002ec, 8) = cast((unique, 0x10000213, 8)) | (unique, 0x100002ec, 8) | (unique, 0x10000213, 8) | inferred |
| 97 | 0x73d1e4 | (unique, 0xcb00, 8) = cast((unique, 0x100002f4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002f4, 8) | inferred |
| 98 | 0x73d1e8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 99 | 0x73d1f0 | *((unique, 0x10000223, 8)) = (unique, 0x10000304, 8) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (unique, 0x10000304, 8) | exact |
| 100 | 0x73d1f0 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 101 | 0x73d1f0 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x73d1f0 | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 103 | 0x73d1f0 | (unique, 0x1000016b, 8) = cast((unique, 0x100002fc, 8)) | (unique, 0x1000016b, 8) | (unique, 0x100002fc, 8) | inferred |
| 104 | 0x73d1f0 | (unique, 0x10000304, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x10000304, 8) | (unique, 0x10000063, 8) | inferred |
| 105 | 0x73d1f4 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 106 | 0x73d1f4 | (unique, 0x10000173, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 107 | 0x73d1f4 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 108 | 0x73d1f4 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 109 | 0x73d1f4 | (unique, 0x1000031c, 8) = (unique, 0x10000314, 8) + (const, 0x5, 8) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (const, 0x5, 8) | exact |
| 110 | 0x73d1f4 | (unique, 0x1000017b, 8) = cast((unique, 0x1000030c, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000030c, 8) | inferred |
| 111 | 0x73d1f4 | (unique, 0x10000314, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000022b, 8) | inferred |
| 112 | 0x73d1f4 | (unique, 0xbc00, 8) = cast((unique, 0x1000031c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031c, 8) | inferred |
| 113 | 0x73d1f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x73d1f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 115 | 0x73d1fc | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 116 | 0x73d200 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 117 | 0x73d200 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 118 | 0x73d20c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 119 | 0x73d210 | if ((register, 0x4000, 1)) goto (ram, 0x73d230, 1) |  | (ram, 0x73d230, 1), (register, 0x4000, 1) | inferred |
| 120 | 0x73d218 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 121 | 0x73d21c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 122 | 0x73d21c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 123 | 0x73d224 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 124 | 0x73d228 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 125 | 0x73d228 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 126 | 0x73d234 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x73d234 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 128 | 0x73d234 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x73d244 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x73d244 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x73d244 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x73d10c\n0x73d138"]
    BB1["Block 1\n0x73d13c\n0x73d140"]
    BB2["Block 2\n0x73d144\n0x73d158"]
    BB3["Block 3\n0x73d15c\n0x73d18c"]
    BB4["Block 4\n0x73d190\n0x73d244"]
    BB5["Block 5\n0x73d208\n0x73d210"]
    BB6["Block 6\n0x73d214\n0x73d244"]
    BB7["Block 7\n0x73d230\n0x73d244"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73d10c | 0x73d138 | 0 | 2 |
| 1 | 0x73d13c | 0x73d140 | 1 | 2 |
| 2 | 0x73d144 | 0x73d158 | 1 | 2 |
| 3 | 0x73d15c | 0x73d18c | 1 | 1 |
| 4 | 0x73d190 | 0x73d244 | 2 | 0 |
| 5 | 0x73d208 | 0x73d210 | 1 | 2 |
| 6 | 0x73d214 | 0x73d244 | 1 | 0 |
| 7 | 0x73d230 | 0x73d244 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x73d10c\n0x73d13b"]
    BB1["Block 1\n0x73d13c\n0x73d143"]
    BB2["Block 2\n0x73d144\n0x73d15b"]
    BB3["Block 3\n0x73d15c\n0x73d18f"]
    BB4["Block 4\n0x73d190\n0x73d207"]
    BB5["Block 5\n0x73d208\n0x73d213"]
    BB6["Block 6\n0x73d214\n0x73d22f"]
    BB7["Block 7\n0x73d230\n0x73d233"]
    BB8["Block 8\n0x73d234\n0x73d247"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73d10c | 0x73d13b | 12 |
| 1 | 0x73d13c | 0x73d143 | 2 |
| 2 | 0x73d144 | 0x73d15b | 6 |
| 3 | 0x73d15c | 0x73d18f | 13 |
| 4 | 0x73d190 | 0x73d207 | 30 |
| 5 | 0x73d208 | 0x73d213 | 3 |
| 6 | 0x73d214 | 0x73d22f | 7 |
| 7 | 0x73d230 | 0x73d233 | 1 |
| 8 | 0x73d234 | 0x73d247 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGotoDoorAndOpen * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000025c, 8) |
| global_write | addr: (unique, 0x100001d3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002ac, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    CreateNextSubTask -->|"call"| GetTaskSecondary_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunAnim_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    CreateNextSubTask -->|"call"| SetTaskSecondary_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask -->|"call"| IsPlayer_callee
    GetPad_callee["GetPad"]
    CreateNextSubTask -->|"call"| GetPad_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73d130` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x73d154` | No | Yes | GetTaskSecondary |
| `operator_new` | `CTask` | `0x32c460` | `0x73d164` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x73d17c` | No | Yes | CTaskSimpleRunAnim |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x73d18c` | No | Yes | SetTaskSecondary |
| `operator_new` | `CTask` | `0x32c460` | `0x73d194` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x73d19c` | No | Yes | CTaskSimple |
| `IsPlayer` | `CPed` | `0x328750` | `0x73d20c` | No | Yes | IsPlayer |
| `GetPad` | `CPad` | `0x32fa20` | `0x73d218` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882dd8` | — | — | INDIRECTION | No | Yes |
| `0x8fb5e8` | — | — | DATA | No | Yes |
| `0x939770` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGotoDoorAndOpen::CreateNextSubTask | CTaskComplexGotoDoorAndOpen | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGotoDoorAndOpen`

```mermaid
classDiagram
    class CTaskComplexGotoDoorAndOpen {
        CTaskComplex super_CTaskComplex
        CObject * m_pDoor
        CVector m_target1
        CVector m_target2
        CTaskTimer m_timer
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        CTaskComplexGotoDoorAndOpen()
        virtual ~CTaskComplexGotoDoorAndOpen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939710`
