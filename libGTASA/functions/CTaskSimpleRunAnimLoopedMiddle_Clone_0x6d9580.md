# Function: `Clone`

> **Qualified Name:** `CTaskSimpleRunAnimLoopedMiddle::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d9580` |
| **Signature** | `CTask * Clone(CTaskSimpleRunAnimLoopedMiddle * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleRunAnimLoopedMiddle` |
| **Class** | `CTaskSimpleRunAnimLoopedMiddle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x6d9580` .. `0x6d96ef` |

## Function Metadata

**Comment:**

TaskAnims.h:318
DWARF DIE: e8cb88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleRunAnimLoopedMiddle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d9580
 * Qualified namespace: CTaskSimpleRunAnimLoopedMiddle
 * Class / struct (namespace): CTaskSimpleRunAnimLoopedMiddle
 * Signature: CTask * Clone(CTaskSimpleRunAnimLoopedMiddle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: GetAnimation @ 0x32bdb0 | CAnimManager
 * TYPE: CTaskSimpleRunAnimLoopedMiddle * | CTaskSimpleRunAnimLoopedMiddle
 * TYPE: float | float
 * TYPE: AnimationId | AnimationId
 * TYPE: undefined4 | undefined4
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: byte | byte
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CTaskSimpleRunAnimLoopedMiddle": ignoring overlapping field "m_animGroup" */
/* TaskAnims.h:318
   DWARF DIE: e8cb88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleRunAnimLoopedMiddle * this) */

CTask * __thiscall CTaskSimpleRunAnimLoopedMiddle::Clone(CTaskSimpleRunAnimLoopedMiddle *this)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  AnimationId AVar4;
  int32 iVar5;
  float fVar6;
  int32 iVar7;
  byte bVar8;
  byte bVar9;
  CTask *this_00;
  CAnimBlock *pAnimBlock;
  CAnimBlendHierarchy *pCVar10;
  
  pCVar10 = this->m_pAnimHierarchy;
  this_00 = CTask::operator_new(0x80);
  if (pCVar10 == (CAnimBlendHierarchy *)0x0) {
    bVar8 = (this->super_CTaskSimpleAnim).field_0x18;
    uVar2 = *(undefined4 *)&(this->super_CTaskSimpleAnim).field_0x1c;
    AVar4 = this->m_animID;
    fVar1 = this->m_fBlendDelta;
    fVar3 = this->m_loopStartRatio;
    fVar6 = this->m_loopEndRatio;
    iVar5 = this->m_loopTime;
                    /* Begin: inline void
                       CTaskSimpleRunAnimLoopedMiddle(CTaskSimpleRunAnimLoopedMiddle * this,
                       AssocGroupId animGroup, AnimationId animID, float fBlendDelta, float
                       loopStartRatio, float loopEndRatio, int32 loopTime, bool bHoldLastFrame)
                       Begin: inline void CTaskSimpleAnim(CTaskSimpleAnim * this, bool
                       bHoldLastFrame) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    bVar9 = *(byte *)&this_00[1].m_pParent;
    *(undefined4 *)((long)&this_00[1].m_pParent + 4) = uVar2;
    *(AnimationId *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = AVar4;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00[7].m_pParent = 0;
    ((CTask *)&this_00[7]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    *(float *)&this_00[5].m_pParent = fVar1;
    *(float *)((long)&this_00[5].m_pParent + 4) = fVar3;
    *(float *)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask = fVar6;
    *(int32 *)((long)&this_00[6].m_pParent + 4) = iVar5;
    ((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    *(undefined2 *)((long)&this_00[7].m_pParent + 4) = 0x1a8;
    ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleAnim_009336c0;
    *(byte *)&this_00[1].m_pParent = bVar9 & 0xf8 | bVar8 & 4;
    *(undefined4 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = 0;
  }
  else {
    bVar8 = (this->super_CTaskSimpleAnim).field_0x18;
    iVar5 = this->m_flags;
    fVar1 = this->m_fBlendDelta;
    fVar3 = this->m_loopStartRatio;
    fVar6 = this->m_loopEndRatio;
    iVar7 = this->m_loopTime;
                    /* Begin: inline void
                       CTaskSimpleRunAnimLoopedMiddle(CTaskSimpleRunAnimLoopedMiddle * this, char *
                       pAnimName, char * pAnimGroupName, int32 flags, float fBlendDelta, float
                       loopStartRatio, float loopEndRatio, int32 loopTime, bool bHoldLastFrame)
                       Begin: inline void CTaskSimpleAnim(CTaskSimpleAnim * this, bool
                       bHoldLastFrame) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    bVar9 = *(byte *)&this_00[1].m_pParent;
    *(int32 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = iVar5;
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00[7].m_pParent = 0;
    ((CTask *)&this_00[7]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    *(float *)&this_00[5].m_pParent = fVar1;
    *(float *)((long)&this_00[5].m_pParent + 4) = fVar3;
    *(float *)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask = fVar6;
    *(int32 *)((long)&this_00[6].m_pParent + 4) = iVar7;
    *(undefined2 *)((long)&this_00[7].m_pParent + 4) = 0x1a8;
    ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleAnim_009336c0;
    *(byte *)&this_00[1].m_pParent = bVar9 & 0xf8 | bVar8 & 4;
    strcpy((char *)&this_00[2].m_pParent,this->m_animName);
    strcpy((char *)(this_00 + 4),this->m_animGroupName);
    pAnimBlock = CAnimManager::GetAnimationBlock((char *)(this_00 + 4));
    pCVar10 = CAnimManager::GetAnimation((char *)&this_00[2].m_pParent,pAnimBlock);
    ((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask = (_func_int **)pCVar10;
    *(undefined8 *)((long)&this_00[1].m_pParent + 4) = 0xbf00000000;
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d95a0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6d95a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d95a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x80, 8)` | Direct function call |
| 3 | `0x6d95b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6d95b0` | **CBRANCH** | `` | `(ram, 0x6d9664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d95b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x6d95b4` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d95b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000057, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d95b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6d95b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d95bc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x6d95bc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 12 | `0x6d95bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d95bc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d95c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x6d95c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d95c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6d95c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d95cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d95d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d95d4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 21 | `0x6d95d8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000046f, 8)` | Direct function call |
| 22 | `0x6d95d8` | **CAST** | `(unique, 0x1000046f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x6d95dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000317, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x6d95dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6d95dc` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d95dc` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d95dc` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0x10000477, 8)` | Type cast without changing bit representation |
| 28 | `0x6d95e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8)` | Load value from memory address |
| 29 | `0x6d95e0` | **PTRADD** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6d95e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d95e0` | **CAST** | `(unique, 0x1000047f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 32 | `0x6d95ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 33 | `0x6d95ec` | **PTRADD** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6d95ec` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d95ec` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6d95ec` | **INT_ADD** | `(unique, 0x10000497, 8)` | `(unique, 0x1000048f, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x6d95ec` | **CAST** | `(unique, 0x100000c7, 8)` | `(unique, 0x10000487, 8)` | Type cast without changing bit representation |
| 38 | `0x6d95ec` | **CAST** | `(unique, 0x1000048f, 8)` | `(unique, 0x1000031f, 8)` | Type cast without changing bit representation |
| 39 | `0x6d95ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000497, 8)` | Type cast without changing bit representation |
| 40 | `0x6d95f0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 41 | `0x6d95f4` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6d95f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d9600` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 44 | `0x6d960c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049f, 8), (const, 0x0, 2)` | Store value to memory address |
| 45 | `0x6d960c` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6d960c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d960c` | **CAST** | `(unique, 0x1000049f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 48 | `0x6d9610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x6d9610` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6d9610` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d9610` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d9610` | **CAST** | `(unique, 0x100000ff, 8)` | `(unique, 0x100004a7, 8)` | Type cast without changing bit representation |
| 53 | `0x6d9614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004af, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 54 | `0x6d9614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 55 | `0x6d9614` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6d9614` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000107, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d9614` | **PTRADD** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6d9614` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d9614` | **INT_ADD** | `(unique, 0x100004bf, 8)` | `(unique, 0x100004b7, 8), (const, 0x4, 8)` | Integer addition |
| 60 | `0x6d9614` | **CAST** | `(unique, 0x100004af, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 61 | `0x6d9614` | **CAST** | `(unique, 0x100004b7, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 62 | `0x6d9614` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100004bf, 8)` | Type cast without changing bit representation |
| 63 | `0x6d9618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 64 | `0x6d9618` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6d9618` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6d9618` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d9618` | **CAST** | `(unique, 0x10000137, 8)` | `(unique, 0x100004c7, 8)` | Type cast without changing bit representation |
| 68 | `0x6d9618` | **CAST** | `(unique, 0x100004cf, 8)` | `(unique, 0x10000337, 8)` | Type cast without changing bit representation |
| 69 | `0x6d961c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 70 | `0x6d961c` | **PTRADD** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6d961c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d961c` | **INT_ADD** | `(unique, 0x100004df, 8)` | `(unique, 0x100004d7, 8), (const, 0x4, 8)` | Integer addition |
| 73 | `0x6d961c` | **CAST** | `(unique, 0x100004d7, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 74 | `0x6d961c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004df, 8)` | Type cast without changing bit representation |
| 75 | `0x6d9620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1a8, 2)` | Store value to memory address |
| 76 | `0x6d9620` | **PTRADD** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6d9620` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6d9620` | **INT_ADD** | `(unique, 0x100004ef, 8)` | `(unique, 0x100004e7, 8), (const, 0x4, 8)` | Integer addition |
| 79 | `0x6d9620` | **CAST** | `(unique, 0x100004e7, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 80 | `0x6d9620` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004ef, 8)` | Type cast without changing bit representation |
| 81 | `0x6d9624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8), (unique, 0x100004ff, 8)` | Store value to memory address |
| 82 | `0x6d9624` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x9336c0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6d9624` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6d9624` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6d9624` | **CAST** | `(unique, 0x1000016f, 8)` | `(unique, 0x100004f7, 8)` | Type cast without changing bit representation |
| 86 | `0x6d9624` | **CAST** | `(unique, 0x100004ff, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 87 | `0x6d9628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000507, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 88 | `0x6d9628` | **PTRADD** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6d9628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6d9628` | **CAST** | `(unique, 0x10000507, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 91 | `0x6d962c` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x1000050f, 8), (unique, 0x23700, 8)` | Direct function call |
| 92 | `0x6d962c` | **CAST** | `(unique, 0x1000050f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 93 | `0x6d9630` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6d963c` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000517, 8), (unique, 0x23700, 8)` | Direct function call |
| 95 | `0x6d963c` | **CAST** | `(unique, 0x10000517, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 96 | `0x6d9644` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (unique, 0x1000051f, 8)` | Direct function call |
| 97 | `0x6d9644` | **CAST** | `(unique, 0x1000051f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x6d9650` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bdb0, 8), (unique, 0x10000527, 8), (register, 0x4000, 8)` | Direct function call |
| 99 | `0x6d9650` | **CAST** | `(unique, 0x10000527, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x6d9658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000347, 8), (unique, 0x10000537, 8)` | Store value to memory address |
| 101 | `0x6d9658` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6d9658` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6d9658` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6d9658` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0x1000052f, 8)` | Type cast without changing bit representation |
| 105 | `0x6d9658` | **CAST** | `(unique, 0x10000537, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x6d965c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf00000000, 8)` | Store value to memory address |
| 107 | `0x6d965c` | **PTRADD** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6d965c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6d965c` | **INT_ADD** | `(unique, 0x10000547, 8)` | `(unique, 0x1000053f, 8), (const, 0x4, 8)` | Integer addition |
| 110 | `0x6d965c` | **CAST** | `(unique, 0x1000053f, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 111 | `0x6d965c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000547, 8)` | Type cast without changing bit representation |
| 112 | `0x6d9660` | **BRANCH** | `` | `(ram, 0x6d96d0, 1)` | Unconditional jump to target address |
| 113 | `0x6d9664` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x6d9664` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6d9664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6d9668` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8)` | Load value from memory address |
| 117 | `0x6d9668` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 118 | `0x6d9668` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6d9668` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6d9668` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c7, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6d9668` | **CAST** | `(unique, 0x1000039f, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 122 | `0x6d966c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 123 | `0x6d966c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 124 | `0x6d966c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6d966c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6d9670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x6d9670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6d9674` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x6d9674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6d967c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 131 | `0x6d9680` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100003a7, 8)` | Direct function call |
| 132 | `0x6d9680` | **CAST** | `(unique, 0x100003a7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 133 | `0x6d9684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8), (const, 0x0, 8)` | Store value to memory address |
| 134 | `0x6d9684` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x6d9684` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6d9684` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000207, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6d9684` | **CAST** | `(unique, 0x10000207, 8)` | `(unique, 0x100003af, 8)` | Type cast without changing bit representation |
| 138 | `0x6d9688` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8)` | Load value from memory address |
| 139 | `0x6d9688` | **PTRADD** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6d9688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6d9688` | **CAST** | `(unique, 0x100003b7, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 142 | `0x6d9698` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 143 | `0x6d969c` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 144 | `0x6d96a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 145 | `0x6d96a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d7, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 146 | `0x6d96a4` | **PTRADD** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x6d96a4` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6d96a4` | **INT_ADD** | `(unique, 0x100003c7, 8)` | `(unique, 0x100003bf, 8), (const, 0x4, 8)` | Integer addition |
| 149 | `0x6d96a4` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x6d96a4` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6d96a4` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6d96a4` | **CAST** | `(unique, 0x100003bf, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 153 | `0x6d96a4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003c7, 8)` | Type cast without changing bit representation |
| 154 | `0x6d96a4` | **CAST** | `(unique, 0x1000023f, 8)` | `(unique, 0x100003cf, 8)` | Type cast without changing bit representation |
| 155 | `0x6d96a4` | **CAST** | `(unique, 0x100003d7, 8)` | `(unique, 0x10000367, 8)` | Type cast without changing bit representation |
| 156 | `0x6d96a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003df, 8), (const, 0x0, 2)` | Store value to memory address |
| 157 | `0x6d96a8` | **PTRADD** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x6d96a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000247, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6d96a8` | **CAST** | `(unique, 0x100003df, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 160 | `0x6d96ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036f, 8), (const, 0x0, 8)` | Store value to memory address |
| 161 | `0x6d96ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x6d96ac` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6d96ac` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6d96ac` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0x100003e7, 8)` | Type cast without changing bit representation |
| 165 | `0x6d96b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ef, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 166 | `0x6d96b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 167 | `0x6d96b0` | **PTRADD** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x6d96b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6d96b0` | **PTRADD** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6d96b0` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000277, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6d96b0` | **INT_ADD** | `(unique, 0x100003ff, 8)` | `(unique, 0x100003f7, 8), (const, 0x4, 8)` | Integer addition |
| 172 | `0x6d96b0` | **CAST** | `(unique, 0x100003ef, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 173 | `0x6d96b0` | **CAST** | `(unique, 0x100003f7, 8)` | `(unique, 0x1000027f, 8)` | Type cast without changing bit representation |
| 174 | `0x6d96b0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100003ff, 8)` | Type cast without changing bit representation |
| 175 | `0x6d96b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040f, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 176 | `0x6d96b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x6d96b4` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6d96b4` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6d96b4` | **CAST** | `(unique, 0x10000297, 8)` | `(unique, 0x10000407, 8)` | Type cast without changing bit representation |
| 180 | `0x6d96b4` | **CAST** | `(unique, 0x1000040f, 8)` | `(unique, 0x10000377, 8)` | Type cast without changing bit representation |
| 181 | `0x6d96b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 182 | `0x6d96b8` | **PTRADD** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x6d96b8` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000029f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6d96b8` | **INT_ADD** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000417, 8), (const, 0x4, 8)` | Integer addition |
| 185 | `0x6d96b8` | **CAST** | `(unique, 0x10000417, 8)` | `(unique, 0x100002a7, 8)` | Type cast without changing bit representation |
| 186 | `0x6d96b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000041f, 8)` | Type cast without changing bit representation |
| 187 | `0x6d96bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037f, 8), (const, 0x0, 8)` | Store value to memory address |
| 188 | `0x6d96bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x6d96bc` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6d96bc` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6d96bc` | **CAST** | `(unique, 0x100002bf, 8)` | `(unique, 0x10000427, 8)` | Type cast without changing bit representation |
| 192 | `0x6d96c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1a8, 2)` | Store value to memory address |
| 193 | `0x6d96c0` | **PTRADD** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x6d96c0` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x100002c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6d96c0` | **INT_ADD** | `(unique, 0x10000437, 8)` | `(unique, 0x1000042f, 8), (const, 0x4, 8)` | Integer addition |
| 196 | `0x6d96c0` | **CAST** | `(unique, 0x1000042f, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 197 | `0x6d96c0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000437, 8)` | Type cast without changing bit representation |
| 198 | `0x6d96c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000387, 8), (unique, 0x10000447, 8)` | Store value to memory address |
| 199 | `0x6d96c4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0x9336c0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6d96c4` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6d96c4` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6d96c4` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0x1000043f, 8)` | Type cast without changing bit representation |
| 203 | `0x6d96c4` | **CAST** | `(unique, 0x10000447, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 204 | `0x6d96c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044f, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 205 | `0x6d96c8` | **PTRADD** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x6d96c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6d96c8` | **CAST** | `(unique, 0x1000044f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 208 | `0x6d96cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 209 | `0x6d96cc` | **PTRADD** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x6d96cc` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6d96cc` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6d96cc` | **INT_ADD** | `(unique, 0x10000467, 8)` | `(unique, 0x1000045f, 8), (const, 0x4, 8)` | Integer addition |
| 213 | `0x6d96cc` | **CAST** | `(unique, 0x100002ff, 8)` | `(unique, 0x10000457, 8)` | Type cast without changing bit representation |
| 214 | `0x6d96cc` | **CAST** | `(unique, 0x1000045f, 8)` | `(unique, 0x1000038f, 8)` | Type cast without changing bit representation |
| 215 | `0x6d96cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000467, 8)` | Type cast without changing bit representation |
| 216 | `0x6d96d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 217 | `0x6d96ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 596 | 649 | 53 |
| fVar3 | (unique, 0x48000, 4) | ? | — | 223 | 277 | 54 |
| fVar3 | (unique, 0x48000, 4) | ? | — | 59 | 132 | 73 |
| AVar4 | (unique, 0x48000, 4) | ? | — | 215 | 264 | 49 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 220 | 275 | 55 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 56 | 130 | 74 |
| uVar2 | (unique, 0x47c00, 4) | ? | — | 212 | 262 | 50 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 67 | 136 | 69 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 209 | 478 | 269 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 50 | 451 | 401 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 231 | 281 | 50 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 53 | 98 | 45 |
| fVar6 | (unique, 0x48f00, 4) | ? | — | 228 | 279 | 51 |
| fVar6 | (unique, 0x48f00, 4) | ? | — | 64 | 134 | 70 |
| pAnimBlock | (register, 0x4000, 8) | ? | — | 160 | 164 | 4 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 164 | 753 | 589 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 42 | 47 | 5 |
| bVar9 | (unique, 0x4a100, 1) | ? | — | 242 | 487 | 245 |
| bVar9 | (unique, 0x4a100, 1) | ? | — | 92 | 460 | 368 |
| this_00 | (register, 0x4000, 8) | ? | — | 45 | 728 | 683 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleRunAnimLoopedMiddle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleRunAnimLoopedMiddle * | (register, 0x4000, 8) |
| pAnimBlock | CAnimBlock * | (register, 0x4000, 8) |
| pCVar10 | CAnimBlendHierarchy * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 20 | Edges: 87

## Decompiler AST

Nodes: 441 | Edges: 440

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d9580 | — |
| block_1 | BlockNode | B1 | 0x6d9664 | — |
| block_2 | BlockNode | B2 | 0x6d95b4 | — |
| block_3 | BlockNode | B3 | 0x6d96d0 | — |
| stmt_0 | StmtNode | load | 0x6d95a0 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d95a0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6d95a8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d95b0 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6d95b0 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d9664, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6d95b4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d95b4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d95b4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000057, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6d95b8 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d95b8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6d95bc | 10 |
| expr_21 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6d95bc | 11 |
| expr_23 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d95bc | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d95bc | 13 |
| expr_27 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6d95c0 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d95c0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6d95c4 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d95c4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d95cc | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d95d0 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d95d4 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6d95d8 | 21 |
| expr_43 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000046f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d95d8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000046f, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6d95dc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000317, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d95dc | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d95dc | 25 |
| expr_51 | ExprNode | (unique, 0x10000477, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d95dc | 26 |
| expr_53 | ExprNode | (unique, 0x10000317, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d95dc | 27 |
| expr_55 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x10000477, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6d95e0 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000047f, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d95e0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d95e0 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000af, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d95e0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000047f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6d95ec | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d95ec | 33 |
| expr_67 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d95ec | 34 |
| expr_69 | ExprNode | (unique, 0x10000487, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d95ec | 35 |
| expr_71 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d95ec | 36 |
| expr_73 | ExprNode | (unique, 0x10000497, 8) (unique, 0x1000048f, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d95ec | 37 |
| expr_75 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x10000487, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d95ec | 38 |
| expr_77 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x1000031f, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d95ec | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000497, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d95f0 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d95f4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d95f4 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d9600 | 43 |
| expr_87 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (unique, 0x24300, 1) | — | — |
| stmt_88 | StmtNode | store | 0x6d960c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049f, 8), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d960c | 45 |
| expr_91 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d960c | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e7, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d960c | 47 |
| expr_95 | ExprNode | (unique, 0x1000049f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6d9610 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032f, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d9610 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d9610 | 50 |
| expr_101 | ExprNode | (unique, 0x100004a7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d9610 | 51 |
| expr_103 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d9610 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100004a7, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6d9614 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004af, 8), (unique, 0x47c00, 4) | — | — |
| stmt_108 | StmtNode | store | 0x6d9614 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d9614 | 55 |
| expr_111 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d9614 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000107, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d9614 | 57 |
| expr_115 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d9614 | 58 |
| expr_117 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d9614 | 59 |
| expr_119 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x100004b7, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d9614 | 60 |
| expr_121 | ExprNode | (unique, 0x100004af, 8) (unique, 0xef00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d9614 | 61 |
| expr_123 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d9614 | 62 |
| expr_125 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100004bf, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6d9618 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cf, 8), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d9618 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d9618 | 65 |
| expr_131 | ExprNode | (unique, 0x100004c7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d9618 | 66 |
| expr_133 | ExprNode | (unique, 0x10000337, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d9618 | 67 |
| expr_135 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100004c7, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d9618 | 68 |
| expr_137 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x10000337, 8) | — | — |
| stmt_138 | StmtNode | store | 0x6d961c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d961c | 70 |
| expr_141 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d961c | 71 |
| expr_143 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d961c | 72 |
| expr_145 | ExprNode | (unique, 0x100004df, 8) (unique, 0x100004d7, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d961c | 73 |
| expr_147 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x10000147, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d961c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004df, 8) | — | — |
| stmt_150 | StmtNode | store | 0x6d9620 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1a8, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d9620 | 76 |
| expr_153 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d9620 | 77 |
| expr_155 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d9620 | 78 |
| expr_157 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x100004e7, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d9620 | 79 |
| expr_159 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d9620 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004ef, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6d9624 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033f, 8), (unique, 0x100004ff, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d9624 | 82 |
| expr_165 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x9336c0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d9624 | 83 |
| expr_167 | ExprNode | (unique, 0x100004f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d9624 | 84 |
| expr_169 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d9624 | 85 |
| expr_171 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100004f7, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d9624 | 86 |
| expr_173 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_174 | StmtNode | store | 0x6d9628 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000507, 8), (unique, 0x5a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d9628 | 88 |
| expr_177 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d9628 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d9628 | 90 |
| expr_181 | ExprNode | (unique, 0x10000507, 8) (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | call | 0x6d962c | 91 |
| expr_183 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x1000050f, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d962c | 92 |
| expr_185 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d9630 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | call | 0x6d963c | 94 |
| expr_189 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000517, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d963c | 95 |
| expr_191 | ExprNode | (unique, 0x10000517, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | call | 0x6d9644 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (unique, 0x1000051f, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d9644 | 97 |
| expr_195 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | call | 0x6d9650 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x32bdb0, 8), (unique, 0x10000527, 8), (register,... | — | — |
| stmt_198 | StmtNode | assignment | 0x6d9650 | 99 |
| expr_199 | ExprNode | (unique, 0x10000527, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | store | 0x6d9658 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000347, 8), (unique, 0x10000537, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d9658 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d9658 | 102 |
| expr_205 | ExprNode | (unique, 0x1000052f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d9658 | 103 |
| expr_207 | ExprNode | (unique, 0x10000347, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d9658 | 104 |
| expr_209 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000052f, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d9658 | 105 |
| expr_211 | ExprNode | (unique, 0x10000537, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | store | 0x6d965c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf00000000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d965c | 107 |
| expr_215 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d965c | 108 |
| expr_217 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d965c | 109 |
| expr_219 | ExprNode | (unique, 0x10000547, 8) (unique, 0x1000053f, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d965c | 110 |
| expr_221 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d965c | 111 |
| expr_223 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000547, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x6d9660 | 112 |
| expr_225 | ExprNode | None (ram, 0x6d96d0, 1) | — | — |
| stmt_226 | StmtNode | load | 0x6d9664 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d9664 | 114 |
| expr_229 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d9664 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b7, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6d9668 | 116 |
| expr_233 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000039f, 8) | — | — |
| stmt_234 | StmtNode | load | 0x6d9668 | 117 |
| expr_235 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d9668 | 118 |
| expr_237 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d9668 | 119 |
| expr_239 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d9668 | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c7, 8), (const, 0x1c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d9668 | 121 |
| expr_243 | ExprNode | (unique, 0x1000039f, 8) (unique, 0xef00, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6d966c | 122 |
| expr_245 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6d966c | 123 |
| expr_247 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d966c | 124 |
| expr_249 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d966c | 125 |
| expr_251 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6d9670 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d9670 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6d9674 | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d9674 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d967c | 130 |
| expr_261 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_262 | StmtNode | call | 0x6d9680 | 131 |
| expr_263 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100003a7, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d9680 | 132 |
| expr_265 | ExprNode | (unique, 0x100003a7, 8) (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | store | 0x6d9684 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035f, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d9684 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d9684 | 135 |
| expr_271 | ExprNode | (unique, 0x100003af, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d9684 | 136 |
| expr_273 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x10000207, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d9684 | 137 |
| expr_275 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100003af, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6d9688 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003b7, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d9688 | 139 |
| expr_279 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d9688 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020f, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d9688 | 141 |
| expr_283 | ExprNode | (unique, 0x100003b7, 8) (unique, 0xbc00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d9698 | 142 |
| expr_285 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d969c | 143 |
| expr_287 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (unique, 0x24300, 1) | — | — |
| stmt_288 | StmtNode | store | 0x6d96a4 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_290 | StmtNode | store | 0x6d96a4 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d7, 8), (unique, 0x48000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d96a4 | 146 |
| expr_293 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d96a4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d96a4 | 148 |
| expr_297 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x100003bf, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d96a4 | 149 |
| expr_299 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d96a4 | 150 |
| expr_301 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d96a4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000367, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d96a4 | 152 |
| expr_305 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x10000227, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d96a4 | 153 |
| expr_307 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003c7, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d96a4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x100003cf, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d96a4 | 155 |
| expr_311 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x10000367, 8) | — | — |
| stmt_312 | StmtNode | store | 0x6d96a8 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003df, 8), (const, 0x0, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d96a8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d96a8 | 158 |
| expr_317 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000247, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d96a8 | 159 |
| expr_319 | ExprNode | (unique, 0x100003df, 8) (unique, 0xbe00, 8) | — | — |
| stmt_320 | StmtNode | store | 0x6d96ac | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d96ac | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d96ac | 162 |
| expr_325 | ExprNode | (unique, 0x100003e7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d96ac | 163 |
| expr_327 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d96ac | 164 |
| expr_329 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100003e7, 8) | — | — |
| stmt_330 | StmtNode | store | 0x6d96b0 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ef, 8), (unique, 0x47c00, 4) | — | — |
| stmt_332 | StmtNode | store | 0x6d96b0 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d96b0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d96b0 | 168 |
| expr_337 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d96b0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000277, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d96b0 | 170 |
| expr_341 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000277, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d96b0 | 171 |
| expr_343 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x100003f7, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d96b0 | 172 |
| expr_345 | ExprNode | (unique, 0x100003ef, 8) (unique, 0xef00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d96b0 | 173 |
| expr_347 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x1000027f, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d96b0 | 174 |
| expr_349 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100003ff, 8) | — | — |
| stmt_350 | StmtNode | store | 0x6d96b4 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040f, 8), (unique, 0x48f00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d96b4 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d96b4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000407, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d96b4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000377, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d96b4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000297, 8) (unique, 0x10000407, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d96b4 | 180 |
| expr_361 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x10000377, 8) | — | — |
| stmt_362 | StmtNode | store | 0x6d96b8 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6d96b8 | 182 |
| expr_365 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6d96b8 | 183 |
| expr_367 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000029f, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6d96b8 | 184 |
| expr_369 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000417, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d96b8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000417, 8) (unique, 0x100002a7, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d96b8 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041f, 8) | — | — |
| stmt_374 | StmtNode | store | 0x6d96bc | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037f, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6d96bc | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6d96bc | 189 |
| expr_379 | ExprNode | (unique, 0x10000427, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6d96bc | 190 |
| expr_381 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6d96bc | 191 |
| expr_383 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x10000427, 8) | — | — |
| stmt_384 | StmtNode | store | 0x6d96c0 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1a8, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x6d96c0 | 193 |
| expr_387 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6d96c0 | 194 |
| expr_389 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100002c7, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6d96c0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000437, 8) (unique, 0x1000042f, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6d96c0 | 196 |
| expr_393 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x100002cf, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6d96c0 | 197 |
| expr_395 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000437, 8) | — | — |
| stmt_396 | StmtNode | store | 0x6d96c4 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000387, 8), (unique, 0x10000447, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6d96c4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0x9336c0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6d96c4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000043f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6d96c4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000387, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6d96c4 | 202 |
| expr_405 | ExprNode | (unique, 0x100002df, 8) (unique, 0x1000043f, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6d96c4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000447, 8) (unique, 0x10000047, 8) | — | — |
| stmt_408 | StmtNode | store | 0x6d96c8 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044f, 8), (unique, 0x5a100, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6d96c8 | 205 |
| expr_411 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6d96c8 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e7, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6d96c8 | 207 |
| expr_415 | ExprNode | (unique, 0x1000044f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_416 | StmtNode | store | 0x6d96cc | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6d96cc | 209 |
| expr_419 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6d96cc | 210 |
| expr_421 | ExprNode | (unique, 0x10000457, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6d96cc | 211 |
| expr_423 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x100002ff, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6d96cc | 212 |
| expr_425 | ExprNode | (unique, 0x10000467, 8) (unique, 0x1000045f, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6d96cc | 213 |
| expr_427 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x10000457, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6d96cc | 214 |
| expr_429 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x1000038f, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6d96cc | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000467, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6d96d0 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | return | 0x6d96ec | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d95a0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6d95a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 2 | 0x6d95a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x80, 8) | inferred |
| 3 | 0x6d95b0 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d95b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6d9664, 1) |  | (ram, 0x6d9664, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6d95b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x6d95b4 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d95b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000057, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6d95b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6d95b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x6d95bc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x6d95bc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 12 | 0x6d95bc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 13 | 0x6d95bc | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 14 | 0x6d95c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x6d95c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 16 | 0x6d95c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6d95c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 18 | 0x6d95cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x6d95d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 20 | 0x6d95d4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 21 | 0x6d95d8 | (ram, 0x32b7f0, 8)((unique, 0x1000046f, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000046f, 8) | inferred |
| 22 | 0x6d95d8 | (unique, 0x1000046f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000046f, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x6d95dc | *((unique, 0x10000317, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000317, 8), (const, 0x0, 8) | exact |
| 24 | 0x6d95dc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x6d95dc | (unique, 0x10000477, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6d95dc | (unique, 0x10000317, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d95dc | (unique, 0x100000a7, 8) = cast((unique, 0x10000477, 8)) | (unique, 0x100000a7, 8) | (unique, 0x10000477, 8) | inferred |
| 28 | 0x6d95e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000047f, 8) | exact |
| 29 | 0x6d95e0 | (unique, 0x100000af, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x6d95e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000af, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6d95e0 | (unique, 0x1000047f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000047f, 8) | (unique, 0xbc00, 8) | inferred |
| 32 | 0x6d95ec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 33 | 0x6d95ec | (unique, 0x100000bf, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6d95ec | (unique, 0x10000487, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6d95ec | (unique, 0x1000031f, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6d95ec | (unique, 0x10000497, 8) = (unique, 0x1000048f, 8) + (const, 0x4, 8) | (unique, 0x10000497, 8) | (unique, 0x1000048f, 8), (const, 0x4, 8) | exact |
| 37 | 0x6d95ec | (unique, 0x100000c7, 8) = cast((unique, 0x10000487, 8)) | (unique, 0x100000c7, 8) | (unique, 0x10000487, 8) | inferred |
| 38 | 0x6d95ec | (unique, 0x1000048f, 8) = cast((unique, 0x1000031f, 8)) | (unique, 0x1000048f, 8) | (unique, 0x1000031f, 8) | inferred |
| 39 | 0x6d95ec | (unique, 0xc000, 8) = cast((unique, 0x10000497, 8)) | (unique, 0xc000, 8) | (unique, 0x10000497, 8) | inferred |
| 40 | 0x6d95f0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 41 | 0x6d95f4 | (unique, 0x100000d7, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6d95f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6d9600 | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (unique, 0x24300, 1) | inferred |
| 44 | 0x6d960c | *((unique, 0x1000049f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000049f, 8), (const, 0x0, 2) | exact |
| 45 | 0x6d960c | (unique, 0x100000e7, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 46 | 0x6d960c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e7, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6d960c | (unique, 0x1000049f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000049f, 8) | (unique, 0xbe00, 8) | inferred |
| 48 | 0x6d9610 | *((unique, 0x1000032f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000032f, 8), (const, 0x0, 8) | exact |
| 49 | 0x6d9610 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 50 | 0x6d9610 | (unique, 0x100004a7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6d9610 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6d9610 | (unique, 0x100000ff, 8) = cast((unique, 0x100004a7, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100004a7, 8) | inferred |
| 53 | 0x6d9614 | *((unique, 0x100004af, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004af, 8), (unique, 0x47c00, 4) | exact |
| 54 | 0x6d9614 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 55 | 0x6d9614 | (unique, 0x10000107, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 56 | 0x6d9614 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000107, 8), (const, 0x8, 8) | inferred |
| 57 | 0x6d9614 | (unique, 0x10000117, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 58 | 0x6d9614 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x8, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6d9614 | (unique, 0x100004bf, 8) = (unique, 0x100004b7, 8) + (const, 0x4, 8) | (unique, 0x100004bf, 8) | (unique, 0x100004b7, 8), (const, 0x4, 8) | exact |
| 60 | 0x6d9614 | (unique, 0x100004af, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100004af, 8) | (unique, 0xef00, 8) | inferred |
| 61 | 0x6d9614 | (unique, 0x100004b7, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0x100004b7, 8) | (unique, 0x1000011f, 8) | inferred |
| 62 | 0x6d9614 | (unique, 0x73e00, 8) = cast((unique, 0x100004bf, 8)) | (unique, 0x73e00, 8) | (unique, 0x100004bf, 8) | inferred |
| 63 | 0x6d9618 | *((unique, 0x100004cf, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004cf, 8), (unique, 0x48f00, 4) | exact |
| 64 | 0x6d9618 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 65 | 0x6d9618 | (unique, 0x100004c7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6d9618 | (unique, 0x10000337, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6d9618 | (unique, 0x10000137, 8) = cast((unique, 0x100004c7, 8)) | (unique, 0x10000137, 8) | (unique, 0x100004c7, 8) | inferred |
| 68 | 0x6d9618 | (unique, 0x100004cf, 8) = cast((unique, 0x10000337, 8)) | (unique, 0x100004cf, 8) | (unique, 0x10000337, 8) | inferred |
| 69 | 0x6d961c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 70 | 0x6d961c | (unique, 0x1000013f, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 71 | 0x6d961c | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x8, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6d961c | (unique, 0x100004df, 8) = (unique, 0x100004d7, 8) + (const, 0x4, 8) | (unique, 0x100004df, 8) | (unique, 0x100004d7, 8), (const, 0x4, 8) | exact |
| 73 | 0x6d961c | (unique, 0x100004d7, 8) = cast((unique, 0x10000147, 8)) | (unique, 0x100004d7, 8) | (unique, 0x10000147, 8) | inferred |
| 74 | 0x6d961c | (unique, 0xc000, 8) = cast((unique, 0x100004df, 8)) | (unique, 0xc000, 8) | (unique, 0x100004df, 8) | inferred |
| 75 | 0x6d9620 | *((unique, 0xbe00, 8)) = (const, 0x1a8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1a8, 2) | exact |
| 76 | 0x6d9620 | (unique, 0x10000157, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 77 | 0x6d9620 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x8, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6d9620 | (unique, 0x100004ef, 8) = (unique, 0x100004e7, 8) + (const, 0x4, 8) | (unique, 0x100004ef, 8) | (unique, 0x100004e7, 8), (const, 0x4, 8) | exact |
| 79 | 0x6d9620 | (unique, 0x100004e7, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x100004e7, 8) | (unique, 0x1000015f, 8) | inferred |
| 80 | 0x6d9620 | (unique, 0xbe00, 8) = cast((unique, 0x100004ef, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004ef, 8) | inferred |
| 81 | 0x6d9624 | *((unique, 0x1000033f, 8)) = (unique, 0x100004ff, 8) |  | (const, 0x1b1, 4), (unique, 0x1000033f, 8), (unique, 0x100004ff, 8) | exact |
| 82 | 0x6d9624 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x9336c0, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x9336c0, 8) | inferred |
| 83 | 0x6d9624 | (unique, 0x100004f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6d9624 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6d9624 | (unique, 0x1000016f, 8) = cast((unique, 0x100004f7, 8)) | (unique, 0x1000016f, 8) | (unique, 0x100004f7, 8) | inferred |
| 86 | 0x6d9624 | (unique, 0x100004ff, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x100004ff, 8) | (unique, 0x1000003f, 8) | inferred |
| 87 | 0x6d9628 | *((unique, 0x10000507, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000507, 8), (unique, 0x5a100, 1) | exact |
| 88 | 0x6d9628 | (unique, 0x10000177, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 89 | 0x6d9628 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6d9628 | (unique, 0x10000507, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000507, 8) | (unique, 0xbc00, 8) | inferred |
| 91 | 0x6d962c | (ram, 0x32b850, 8)((unique, 0x1000050f, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x1000050f, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x6d962c | (unique, 0x1000050f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000050f, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x6d9630 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 94 | 0x6d963c | (ram, 0x32b850, 8)((unique, 0x10000517, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000517, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x6d963c | (unique, 0x10000517, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000517, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x6d9644 | (register, 0x4000, 8) = (ram, 0x329840, 8)((unique, 0x1000051f, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (unique, 0x1000051f, 8) | inferred |
| 97 | 0x6d9644 | (unique, 0x1000051f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000051f, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x6d9650 | (register, 0x4000, 8) = (ram, 0x32bdb0, 8)((unique, 0x10000527, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32bdb0, 8), (unique, 0x10000527, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x6d9650 | (unique, 0x10000527, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000527, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x6d9658 | *((unique, 0x10000347, 8)) = (unique, 0x10000537, 8) |  | (const, 0x1b1, 4), (unique, 0x10000347, 8), (unique, 0x10000537, 8) | exact |
| 101 | 0x6d9658 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 102 | 0x6d9658 | (unique, 0x1000052f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6d9658 | (unique, 0x10000347, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6d9658 | (unique, 0x10000197, 8) = cast((unique, 0x1000052f, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000052f, 8) | inferred |
| 105 | 0x6d9658 | (unique, 0x10000537, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000537, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x6d965c | *((unique, 0xcb00, 8)) = (const, 0xbf00000000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf00000000, 8) | exact |
| 107 | 0x6d965c | (unique, 0x1000019f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 108 | 0x6d965c | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x8, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x8, 8) | inferred |
| 109 | 0x6d965c | (unique, 0x10000547, 8) = (unique, 0x1000053f, 8) + (const, 0x4, 8) | (unique, 0x10000547, 8) | (unique, 0x1000053f, 8), (const, 0x4, 8) | exact |
| 110 | 0x6d965c | (unique, 0x1000053f, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0x1000053f, 8) | (unique, 0x100001a7, 8) | inferred |
| 111 | 0x6d965c | (unique, 0xcb00, 8) = cast((unique, 0x10000547, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000547, 8) | inferred |
| 112 | 0x6d9660 | branch((ram, 0x6d96d0, 1)) |  | (ram, 0x6d96d0, 1) | inferred |
| 113 | 0x6d9664 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x6d9664 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6d9664 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b7, 8), (const, 0x18, 8) | inferred |
| 116 | 0x6d9668 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000039f, 8) | exact |
| 117 | 0x6d9668 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 118 | 0x6d9668 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6d9668 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 120 | 0x6d9668 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c7, 8), (const, 0x1c, 8) | inferred |
| 121 | 0x6d9668 | (unique, 0x1000039f, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000039f, 8) | (unique, 0xef00, 8) | inferred |
| 122 | 0x6d966c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 123 | 0x6d966c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 124 | 0x6d966c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 125 | 0x6d966c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 126 | 0x6d9670 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x6d9670 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 128 | 0x6d9674 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x6d9674 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 130 | 0x6d967c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 131 | 0x6d9680 | (ram, 0x32b7f0, 8)((unique, 0x100003a7, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100003a7, 8) | inferred |
| 132 | 0x6d9680 | (unique, 0x100003a7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003a7, 8) | (register, 0x4000, 8) | inferred |
| 133 | 0x6d9684 | *((unique, 0x1000035f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000035f, 8), (const, 0x0, 8) | exact |
| 134 | 0x6d9684 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 135 | 0x6d9684 | (unique, 0x100003af, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6d9684 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x10000207, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6d9684 | (unique, 0x10000207, 8) = cast((unique, 0x100003af, 8)) | (unique, 0x10000207, 8) | (unique, 0x100003af, 8) | inferred |
| 138 | 0x6d9688 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003b7, 8) | exact |
| 139 | 0x6d9688 | (unique, 0x1000020f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 140 | 0x6d9688 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020f, 8), (const, 0x8, 8) | inferred |
| 141 | 0x6d9688 | (unique, 0x100003b7, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100003b7, 8) | (unique, 0xbc00, 8) | inferred |
| 142 | 0x6d9698 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 143 | 0x6d969c | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (unique, 0x24300, 1) | inferred |
| 144 | 0x6d96a4 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 145 | 0x6d96a4 | *((unique, 0x100003d7, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d7, 8), (unique, 0x48000, 4) | exact |
| 146 | 0x6d96a4 | (unique, 0x1000021f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 147 | 0x6d96a4 | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x8, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x8, 8) | inferred |
| 148 | 0x6d96a4 | (unique, 0x100003c7, 8) = (unique, 0x100003bf, 8) + (const, 0x4, 8) | (unique, 0x100003c7, 8) | (unique, 0x100003bf, 8), (const, 0x4, 8) | exact |
| 149 | 0x6d96a4 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 150 | 0x6d96a4 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6d96a4 | (unique, 0x10000367, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6d96a4 | (unique, 0x100003bf, 8) = cast((unique, 0x10000227, 8)) | (unique, 0x100003bf, 8) | (unique, 0x10000227, 8) | inferred |
| 153 | 0x6d96a4 | (unique, 0xef00, 8) = cast((unique, 0x100003c7, 8)) | (unique, 0xef00, 8) | (unique, 0x100003c7, 8) | inferred |
| 154 | 0x6d96a4 | (unique, 0x1000023f, 8) = cast((unique, 0x100003cf, 8)) | (unique, 0x1000023f, 8) | (unique, 0x100003cf, 8) | inferred |
| 155 | 0x6d96a4 | (unique, 0x100003d7, 8) = cast((unique, 0x10000367, 8)) | (unique, 0x100003d7, 8) | (unique, 0x10000367, 8) | inferred |
| 156 | 0x6d96a8 | *((unique, 0x100003df, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100003df, 8), (const, 0x0, 2) | exact |
| 157 | 0x6d96a8 | (unique, 0x10000247, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 158 | 0x6d96a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000247, 8), (const, 0x8, 8) | inferred |
| 159 | 0x6d96a8 | (unique, 0x100003df, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003df, 8) | (unique, 0xbe00, 8) | inferred |
| 160 | 0x6d96ac | *((unique, 0x1000036f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000036f, 8), (const, 0x0, 8) | exact |
| 161 | 0x6d96ac | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 162 | 0x6d96ac | (unique, 0x100003e7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6d96ac | (unique, 0x1000036f, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6d96ac | (unique, 0x1000025f, 8) = cast((unique, 0x100003e7, 8)) | (unique, 0x1000025f, 8) | (unique, 0x100003e7, 8) | inferred |
| 165 | 0x6d96b0 | *((unique, 0x100003ef, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ef, 8), (unique, 0x47c00, 4) | exact |
| 166 | 0x6d96b0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 167 | 0x6d96b0 | (unique, 0x10000267, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 168 | 0x6d96b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 169 | 0x6d96b0 | (unique, 0x10000277, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 170 | 0x6d96b0 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x8, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000277, 8), (const, 0x8, 8) | inferred |
| 171 | 0x6d96b0 | (unique, 0x100003ff, 8) = (unique, 0x100003f7, 8) + (const, 0x4, 8) | (unique, 0x100003ff, 8) | (unique, 0x100003f7, 8), (const, 0x4, 8) | exact |
| 172 | 0x6d96b0 | (unique, 0x100003ef, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100003ef, 8) | (unique, 0xef00, 8) | inferred |
| 173 | 0x6d96b0 | (unique, 0x100003f7, 8) = cast((unique, 0x1000027f, 8)) | (unique, 0x100003f7, 8) | (unique, 0x1000027f, 8) | inferred |
| 174 | 0x6d96b0 | (unique, 0x73e00, 8) = cast((unique, 0x100003ff, 8)) | (unique, 0x73e00, 8) | (unique, 0x100003ff, 8) | inferred |
| 175 | 0x6d96b4 | *((unique, 0x1000040f, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040f, 8), (unique, 0x48f00, 4) | exact |
| 176 | 0x6d96b4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 177 | 0x6d96b4 | (unique, 0x10000407, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6d96b4 | (unique, 0x10000377, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6d96b4 | (unique, 0x10000297, 8) = cast((unique, 0x10000407, 8)) | (unique, 0x10000297, 8) | (unique, 0x10000407, 8) | inferred |
| 180 | 0x6d96b4 | (unique, 0x1000040f, 8) = cast((unique, 0x10000377, 8)) | (unique, 0x1000040f, 8) | (unique, 0x10000377, 8) | inferred |
| 181 | 0x6d96b8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 182 | 0x6d96b8 | (unique, 0x1000029f, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 183 | 0x6d96b8 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x8, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000029f, 8), (const, 0x8, 8) | inferred |
| 184 | 0x6d96b8 | (unique, 0x1000041f, 8) = (unique, 0x10000417, 8) + (const, 0x4, 8) | (unique, 0x1000041f, 8) | (unique, 0x10000417, 8), (const, 0x4, 8) | exact |
| 185 | 0x6d96b8 | (unique, 0x10000417, 8) = cast((unique, 0x100002a7, 8)) | (unique, 0x10000417, 8) | (unique, 0x100002a7, 8) | inferred |
| 186 | 0x6d96b8 | (unique, 0xc000, 8) = cast((unique, 0x1000041f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041f, 8) | inferred |
| 187 | 0x6d96bc | *((unique, 0x1000037f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000037f, 8), (const, 0x0, 8) | exact |
| 188 | 0x6d96bc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 189 | 0x6d96bc | (unique, 0x10000427, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6d96bc | (unique, 0x1000037f, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6d96bc | (unique, 0x100002bf, 8) = cast((unique, 0x10000427, 8)) | (unique, 0x100002bf, 8) | (unique, 0x10000427, 8) | inferred |
| 192 | 0x6d96c0 | *((unique, 0xbe00, 8)) = (const, 0x1a8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1a8, 2) | exact |
| 193 | 0x6d96c0 | (unique, 0x100002c7, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 194 | 0x6d96c0 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x8, 8)) | (unique, 0x100002cf, 8) | (unique, 0x100002c7, 8), (const, 0x8, 8) | inferred |
| 195 | 0x6d96c0 | (unique, 0x10000437, 8) = (unique, 0x1000042f, 8) + (const, 0x4, 8) | (unique, 0x10000437, 8) | (unique, 0x1000042f, 8), (const, 0x4, 8) | exact |
| 196 | 0x6d96c0 | (unique, 0x1000042f, 8) = cast((unique, 0x100002cf, 8)) | (unique, 0x1000042f, 8) | (unique, 0x100002cf, 8) | inferred |
| 197 | 0x6d96c0 | (unique, 0xbe00, 8) = cast((unique, 0x10000437, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000437, 8) | inferred |
| 198 | 0x6d96c4 | *((unique, 0x10000387, 8)) = (unique, 0x10000447, 8) |  | (const, 0x1b1, 4), (unique, 0x10000387, 8), (unique, 0x10000447, 8) | exact |
| 199 | 0x6d96c4 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0x9336c0, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0x9336c0, 8) | inferred |
| 200 | 0x6d96c4 | (unique, 0x1000043f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6d96c4 | (unique, 0x10000387, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6d96c4 | (unique, 0x100002df, 8) = cast((unique, 0x1000043f, 8)) | (unique, 0x100002df, 8) | (unique, 0x1000043f, 8) | inferred |
| 203 | 0x6d96c4 | (unique, 0x10000447, 8) = cast((unique, 0x10000047, 8)) | (unique, 0x10000447, 8) | (unique, 0x10000047, 8) | inferred |
| 204 | 0x6d96c8 | *((unique, 0x1000044f, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000044f, 8), (unique, 0x5a100, 1) | exact |
| 205 | 0x6d96c8 | (unique, 0x100002e7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 206 | 0x6d96c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e7, 8), (const, 0x8, 8) | inferred |
| 207 | 0x6d96c8 | (unique, 0x1000044f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000044f, 8) | (unique, 0xbc00, 8) | inferred |
| 208 | 0x6d96cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 209 | 0x6d96cc | (unique, 0x100002f7, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 210 | 0x6d96cc | (unique, 0x10000457, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 211 | 0x6d96cc | (unique, 0x1000038f, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x100002ff, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6d96cc | (unique, 0x10000467, 8) = (unique, 0x1000045f, 8) + (const, 0x4, 8) | (unique, 0x10000467, 8) | (unique, 0x1000045f, 8), (const, 0x4, 8) | exact |
| 213 | 0x6d96cc | (unique, 0x100002ff, 8) = cast((unique, 0x10000457, 8)) | (unique, 0x100002ff, 8) | (unique, 0x10000457, 8) | inferred |
| 214 | 0x6d96cc | (unique, 0x1000045f, 8) = cast((unique, 0x1000038f, 8)) | (unique, 0x1000045f, 8) | (unique, 0x1000038f, 8) | inferred |
| 215 | 0x6d96cc | (unique, 0xc000, 8) = cast((unique, 0x10000467, 8)) | (unique, 0xc000, 8) | (unique, 0x10000467, 8) | inferred |
| 216 | 0x6d96d0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 217 | 0x6d96ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9580\n0x6d95b0"]
    BB1["Block 1\n0x6d9664\n0x6d96cc"]
    BB2["Block 2\n0x6d95b4\n0x6d9660"]
    BB3["Block 3\n0x6d96d0\n0x6d96ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d9580 | 0x6d95b0 | 0 | 2 |
| 1 | 0x6d9664 | 0x6d96cc | 1 | 1 |
| 2 | 0x6d95b4 | 0x6d9660 | 1 | 1 |
| 3 | 0x6d96d0 | 0x6d96ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9580\n0x6d95b3"]
    BB1["Block 1\n0x6d95b4\n0x6d9663"]
    BB2["Block 2\n0x6d9664\n0x6d96cf"]
    BB3["Block 3\n0x6d96d0\n0x6d96ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d9580 | 0x6d95b3 | 13 |
| 1 | 0x6d95b4 | 0x6d9663 | 44 |
| 2 | 0x6d9664 | 0x6d96cf | 27 |
| 3 | 0x6d96d0 | 0x6d96ef | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleRunAnimLoopedMiddle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000317, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000049f, 8) |
| global_write | addr: (unique, 0x1000032f, 8) |
| global_write | addr: (unique, 0x100004af, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100004cf, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000033f, 8) |
| global_write | addr: (unique, 0x10000507, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| call_arg | callee: (ram, 0x32bdb0, 8) |
| global_write | addr: (unique, 0x10000347, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000035f, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100003d7, 8) |
| global_write | addr: (unique, 0x100003df, 8) |
| global_write | addr: (unique, 0x1000036f, 8) |
| global_write | addr: (unique, 0x100003ef, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000040f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000037f, 8) |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    strcpy_callee["strcpy"]
    Clone -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    Clone -->|"call"| strcpy_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    Clone -->|"call"| GetAnimationBlock_callee
    GetAnimation_callee["GetAnimation"]
    Clone -->|"call"| GetAnimation_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6d95a8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6d95d8` | No | Yes | CTaskSimple |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x6d962c` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x6d963c` | No | Yes | strcpy |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x6d9644` | No | Yes | GetAnimationBlock |
| `GetAnimation` | `CAnimManager` | `0x32bdb0` | `0x6d9650` | No | Yes | GetAnimation |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6d9680` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ebe8` | — | — | INDIRECTION | No | Yes |
| `0x8ea858` | — | — | DATA | No | Yes |
| `0x9336d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskSimpleRunAnimLoopedMiddle::Clone | CTaskSimpleRunAnimLoopedMiddle | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunAnimLoopedMiddle`

```mermaid
classDiagram
    class CTaskSimpleRunAnimLoopedMiddle {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        int32 m_flags
        char[24] m_animName
        CTaskSimpleRunAnimLoopedMiddle()
        CTaskSimpleRunAnimLoopedMiddle()
        virtual ProcessPed()
        StartAnim()
        virtual ~CTaskSimpleRunAnimLoopedMiddle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9336b0`
