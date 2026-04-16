# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleHoldEntity::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75f4b4` |
| **Signature** | `void StartAnim(CTaskSimpleHoldEntity * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x75f4b4` .. `0x75f617` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1098
DWARF DIE: 1066165
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleHoldEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75f4b4
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: void StartAnim(CTaskSimpleHoldEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x325ee0 | CAnimManager
 * CALLEE: GetAnimBlockName @ 0x32bf40 | CAnimManager
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: char * | char
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:1098
   DWARF DIE: 1066165
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleHoldEntity * this, CPed * pPed) */

void __thiscall CTaskSimpleHoldEntity::StartAnim(CTaskSimpleHoldEntity *this,CPed *pPed)

{
  uint flags;
  int iVar1;
  CAnimBlendAssociation *pCVar2;
  char *pName;
  AssocGroupId groupId;
  CAnimBlock *pCVar3;
  
  if (this->m_pAnimHierarchy == (CAnimBlendHierarchy *)0x0) {
    groupId = this->m_nAnimGroup;
    if ((groupId != ANIM_STD_PED) && (this->m_pAnimBlock == (CAnimBlock *)0x0)) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Unresolved local var: int32 blockIndex@[???]
                       Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
      pCVar3 = CAnimManager::ms_aAnimAssocGroups[groupId].m_pAnimBlock;
      if (pCVar3 == (CAnimBlock *)0x0) {
        pName = CAnimManager::GetAnimBlockName(groupId);
        pCVar3 = CAnimManager::GetAnimationBlock(pName);
      }
      iVar1 = (int)((ulong)(pCVar3 + -0x65391) >> 5);
      if (pCVar3->m_loaded == false) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
        CStreaming::RequestModel(iVar1 + 0x63e7,8);
        return;
      }
      CAnimManager::AddAnimBlockRef(iVar1);
      groupId = this->m_nAnimGroup;
      this->m_pAnimBlock = pCVar3;
    }
    pCVar2 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                        this->m_nAnimId,4.0);
    this->m_pAnim = pCVar2;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar2->m_bitsFlag = pCVar2->m_bitsFlag | 4;
    iVar1 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
    if (iVar1 == 0x133) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 0x400;
    }
  }
  else {
    flags = this->m_nAnimFlags | 0x414;
    this->m_nAnimFlags = flags;
    pCVar2 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                        this->m_pAnimHierarchy,flags,4.0);
    this->m_pAnim = pCVar2;
  }
  iVar1 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0x134) {
    CAnimBlendAssociation::SetFinishCallback(this->m_pAnim,FinishAnimHoldEntityCB,this);
    return;
  }
  CAnimBlendAssociation::SetDeleteCallback(this->m_pAnim,FinishAnimHoldEntityCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75f4c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75f4c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75f4d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x75f4d0` | **CBRANCH** | `` | `(ram, 0x75f500, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x75f4d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x75f4d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75f4e4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x414, 4)` | Bitwise OR |
| 7 | `0x75f4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 8 | `0x75f4e8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x75f4e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75f4ec` | **LOAD** | `(unique, 0x100001bf, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x75f4ec` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75f4ec` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75f4ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75f4ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 15 | `0x75f4f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325ee0, 8), (register, 0x4000, 8), (register, 0x4040, 8), (un...` | Direct function call |
| 16 | `0x75f4f0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x75f4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 18 | `0x75f4f8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x75f4f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75f4fc` | **BRANCH** | `` | `(ram, 0x75f5a8, 1)` | Unconditional jump to target address |
| 21 | `0x75f500` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x75f500` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x75f500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75f504` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x75f504` | **CBRANCH** | `` | `(ram, 0x75f55c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x75f508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x75f508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75f50c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x75f50c` | **CBRANCH** | `` | `(ram, 0x75f55c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x75f520` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 31 | `0x75f520` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x75f520` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x75f524` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x75f524` | **CBRANCH** | `` | `(ram, 0x75f538, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x75f52c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 36 | `0x75f52c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x75f530` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x75f530` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x75f538` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x75f538` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x75f53c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x75f53c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75f544` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x75f548` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x100001af, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 45 | `0x75f548` | **CAST** | `(unique, 0x100001af, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 46 | `0x75f54c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x75f54c` | **CBRANCH** | `` | `(ram, 0x75f5fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x75f54c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x75f550` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 50 | `0x75f550` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x75f554` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x75f554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x75f558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 54 | `0x75f558` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x75f558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x75f55c` | **LOAD** | `(unique, 0x100001b7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x75f55c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x75f55c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x75f55c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x75f55c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x75f55c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x75f55c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 63 | `0x75f560` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x75f560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x75f568` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 66 | `0x75f568` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x75f56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 68 | `0x75f56c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x75f56c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x75f570` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x75f570` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x75f578` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 73 | `0x75f57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 74 | `0x75f57c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x75f57c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x75f580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 77 | `0x75f580` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x75f580` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x75f580` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x75f588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x75f588` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x75f58c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 83 | `0x75f58c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x75f590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x133, 4)` | Integer equality comparison (==) |
| 85 | `0x75f594` | **CBRANCH** | `` | `(ram, 0x75f5a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x75f598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x75f598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x75f59c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 89 | `0x75f59c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x75f5a0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x400, 2)` | Bitwise OR |
| 91 | `0x75f5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 92 | `0x75f5a4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x75f5a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x75f5a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 95 | `0x75f5a8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x75f5a8` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x75f5a8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x75f5a8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x75f5a8` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x75f5b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x75f5b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x75f5b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 103 | `0x75f5b4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x75f5bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 105 | `0x75f5c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x134, 4)` | Integer equality comparison (==) |
| 106 | `0x75f5c8` | **CBRANCH** | `` | `(ram, 0x75f5e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x75f5e0` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4040, 8), (unique, 0x1000006f, 8), (...` | Direct function call |
| 108 | `0x75f5e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 109 | `0x75f5e0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x75f5e0` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 111 | `0x75f5e0` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0x75f940, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x75f5f8` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4040, 8), (unique, 0x10000077, 8), (...` | Direct function call |
| 113 | `0x75f5f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x75f5f8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x75f5f8` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 116 | `0x75f5f8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0x75f940, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x75f608` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 118 | `0x75f614` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 119 | `0x75f614` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 120 | `0x75f614` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x75f614` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 145 | 530 | 385 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 163 | 736 | 573 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 138 | 530 | 392 |
| groupId | (unique, 0x48f00, 4) | ? | — | 120 | 609 | 489 |
| groupId | (unique, 0x48f00, 4) | ? | — | 160 | 609 | 449 |
| groupId | (register, 0x4008, 4) | ? | — | 175 | 609 | 434 |
| pName | (register, 0x4000, 8) | ? | — | 143 | 145 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 175 | 744 | 569 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 45 | 54 | 9 |
| iVar1 | (register, 0x4000, 4) | ? | — | 158 | 605 | 447 |
| iVar1 | (register, 0x4000, 4) | ? | — | 200 | 206 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 74 | 11 |
| pPed | (register, 0x4008, 8) | ? | — | 728 | 739 | 11 |
| flags | (unique, 0x5a100, 4) | ? | — | 38 | 45 | 7 |
| this | (register, 0x4000, 8) | ? | — | 63 | 750 | 687 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleHoldEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x40a8, 8) | 0x75f538 | PTRSUB@0x75f53c, PTRADD@0x75f544, STORE@0x75f558 |
| groupId | (register, 0x4008, 4) | 0x75f55c | CALL@0x75f568 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 57

## Decompiler AST

Nodes: 259 | Edges: 258

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75f4b4 | — |
| block_1 | BlockNode | B1 | 0x75f500 | — |
| block_2 | BlockNode | B2 | 0x75f508 | — |
| block_3 | BlockNode | B3 | 0x75f510 | — |
| block_4 | BlockNode | B4 | 0x75f528 | — |
| block_5 | BlockNode | B5 | 0x75f538 | — |
| block_6 | BlockNode | B6 | 0x75f5fc | — |
| block_7 | BlockNode | B7 | 0x75f550 | — |
| block_8 | BlockNode | B8 | 0x75f55c | — |
| block_9 | BlockNode | B9 | 0x75f598 | — |
| block_10 | BlockNode | B10 | 0x75f4d4 | — |
| block_11 | BlockNode | B11 | 0x75f5a8 | — |
| block_12 | BlockNode | B12 | 0x75f5e4 | — |
| block_13 | BlockNode | B13 | 0x75f5cc | — |
| stmt_0 | StmtNode | load | 0x75f4c8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75f4c8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75f4d0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x75f4d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x75f500, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x75f4d4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75f4d4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75f4e4 | 6 |
| expr_13 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x414, 4) | — | — |
| stmt_14 | StmtNode | store | 0x75f4e8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x75f4e8 | 8 |
| expr_17 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x75f4e8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_20 | StmtNode | load | 0x75f4ec | 10 |
| expr_21 | ExprNode | (unique, 0x100001bf, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75f4ec | 11 |
| expr_23 | ExprNode | (unique, 0x10000097, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75f4ec | 12 |
| expr_25 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75f4ec | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014f, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75f4ec | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_30 | StmtNode | call | 0x75f4f0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x325ee0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x75f4f0 | 16 |
| expr_33 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | store | 0x75f4f8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75f4f8 | 18 |
| expr_37 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x75f4f8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x75f4fc | 20 |
| expr_41 | ExprNode | None (ram, 0x75f5a8, 1) | — | — |
| stmt_42 | StmtNode | load | 0x75f500 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75f500 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x75f500 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75f504 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x75f504 | 25 |
| expr_51 | ExprNode | None (ram, 0x75f55c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | load | 0x75f508 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75f508 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75f50c | 28 |
| expr_57 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x75f50c | 29 |
| expr_59 | ExprNode | None (ram, 0x75f55c, 1), (unique, 0x31400, 1) | — | — |
| stmt_60 | StmtNode | load | 0x75f520 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75f520 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (ram, 0xca88a8, 8), (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75f520 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c7, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75f524 | 33 |
| expr_67 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x75f524 | 34 |
| expr_69 | ExprNode | None (ram, 0x75f538, 1), (unique, 0x31400, 1) | — | — |
| stmt_70 | StmtNode | call | 0x75f52c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x32bf40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x75f52c | 36 |
| expr_73 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x8f, 4) | — | — |
| stmt_74 | StmtNode | call | 0x75f530 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75f530 | 38 |
| expr_77 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x91, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x75f538 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75f538 | 40 |
| expr_81 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x75f53c | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75f53c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75f544 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (register, 0x40a8, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_88 | StmtNode | assignment | 0x75f548 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (unique, 0x100001af, 8), (const, 0x5, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75f548 | 45 |
| expr_91 | ExprNode | (unique, 0x100001af, 8) (register, 0x4048, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75f54c | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x75f54c | 47 |
| expr_95 | ExprNode | None (ram, 0x75f5fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x75f54c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | call | 0x75f550 | 49 |
| expr_99 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x75f550 | 50 |
| expr_101 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x9e, 4) | — | — |
| stmt_102 | StmtNode | load | 0x75f554 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75f554 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | store | 0x75f558 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75f558 | 54 |
| expr_109 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xa3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x75f558 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_112 | StmtNode | load | 0x75f55c | 56 |
| expr_113 | ExprNode | (unique, 0x100001b7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75f55c | 57 |
| expr_115 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_116 | StmtNode | assignment | 0x75f55c | 58 |
| expr_117 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x75f55c | 59 |
| expr_119 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x75f55c | 60 |
| expr_121 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75f55c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015f, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x75f55c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_126 | StmtNode | load | 0x75f560 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75f560 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_130 | StmtNode | call | 0x75f568 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x75f568 | 66 |
| expr_133 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xaf, 4) | — | — |
| stmt_134 | StmtNode | store | 0x75f56c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x75f56c | 68 |
| expr_137 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xb1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x75f56c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_140 | StmtNode | load | 0x75f570 | 70 |
| expr_141 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x75f570 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x75f578 | 72 |
| expr_145 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_146 | StmtNode | store | 0x75f57c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x75f57c | 74 |
| expr_149 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xc0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x75f57c | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_152 | StmtNode | load | 0x75f580 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x75f580 | 77 |
| expr_155 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75f580 | 78 |
| expr_157 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75f580 | 79 |
| expr_159 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x75f588 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x75f588 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x75f58c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x75f58c | 83 |
| expr_167 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xc8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x75f590 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x133, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x75f594 | 85 |
| expr_171 | ExprNode | None (ram, 0x75f5a8, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x75f598 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x75f598 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_176 | StmtNode | load | 0x75f59c | 88 |
| expr_177 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x75f59c | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75f5a0 | 90 |
| expr_181 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x400, 2) | — | — |
| stmt_182 | StmtNode | store | 0x75f5a4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x75f5a4 | 92 |
| expr_185 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xde, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x75f5a4 | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_188 | StmtNode | load | 0x75f5a8 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000197, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x75f5a8 | 95 |
| expr_191 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x75f5a8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x75f5a8 | 97 |
| expr_195 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x75f5a8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x75f5a8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000197, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x75f5b0 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x75f5b0 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | call | 0x75f5b4 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x75f5b4 | 103 |
| expr_207 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x3f, 4) | — | — |
| stmt_208 | StmtNode | load | 0x75f5bc | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x75f5c4 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x134, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x75f5c8 | 106 |
| expr_213 | ExprNode | None (ram, 0x75f5e4, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | call | 0x75f5e0 | 107 |
| expr_215 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4040, 8), (unique, 0x1000006f, 8), (reg... | — | — |
| stmt_216 | StmtNode | return | 0x75f5e0 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x75f5e0 | 109 |
| expr_219 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x62, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x75f5e0 | 110 |
| expr_221 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x75f5e0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0x75f940, 8) | — | — |
| stmt_224 | StmtNode | call | 0x75f5f8 | 112 |
| expr_225 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4040, 8), (unique, 0x10000077, 8), (reg... | — | — |
| stmt_226 | StmtNode | return | 0x75f5f8 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x75f5f8 | 114 |
| expr_229 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x75, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x75f5f8 | 115 |
| expr_231 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75f5f8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0x75f940, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x75f608 | 117 |
| expr_235 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_236 | StmtNode | call | 0x75f614 | 118 |
| expr_237 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_238 | StmtNode | return | 0x75f614 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x75f614 | 120 |
| expr_241 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xf7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x75f614 | 121 |
| expr_243 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75f4c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75f4c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x75f4d0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x75f4d0 | if ((unique, 0x31600, 1)) goto (ram, 0x75f500, 1) |  | (ram, 0x75f500, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x75f4d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x75f4d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 6 | 0x75f4e4 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x414, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x414, 4) | inferred |
| 7 | 0x75f4e8 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 8 | 0x75f4e8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x29, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x29, 4) | inferred |
| 9 | 0x75f4e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 10 | 0x75f4ec | (unique, 0x100001bf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001bf, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x75f4ec | (unique, 0x10000097, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x75f4ec | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 13 | 0x75f4ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014f, 8), (const, 0x20, 8) | inferred |
| 14 | 0x75f4ec | (register, 0x4000, 8) = cast((unique, 0x100001bf, 8)) | (register, 0x4000, 8) | (unique, 0x100001bf, 8) | inferred |
| 15 | 0x75f4f0 | (register, 0x4000, 8) = (ram, 0x325ee0, 8)((register, 0x4000, 8), (register, 0x4040, 8), (unique, 0x5a100, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x325ee0, 8), (register, 0x4000, 8), (register, 0x4040, 8), (... | inferred |
| 16 | 0x75f4f0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2d, 4) | inferred |
| 17 | 0x75f4f8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 18 | 0x75f4f8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x36, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x36, 4) | inferred |
| 19 | 0x75f4f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 20 | 0x75f4fc | branch((ram, 0x75f5a8, 1)) |  | (ram, 0x75f5a8, 1) | inferred |
| 21 | 0x75f500 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x75f500 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 23 | 0x75f500 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x75f504 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x75f504 | if ((unique, 0x31500, 1)) goto (ram, 0x75f55c, 1) |  | (ram, 0x75f55c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x75f508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x75f508 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 28 | 0x75f50c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x75f50c | if ((unique, 0x31400, 1)) goto (ram, 0x75f55c, 1) |  | (ram, 0x75f55c, 1), (unique, 0x31400, 1) | inferred |
| 30 | 0x75f520 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 31 | 0x75f520 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 32 | 0x75f520 | (unique, 0x100000c7, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 33 | 0x75f524 | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 34 | 0x75f524 | if ((unique, 0x31400, 1)) goto (ram, 0x75f538, 1) |  | (ram, 0x75f538, 1), (unique, 0x31400, 1) | inferred |
| 35 | 0x75f52c | (register, 0x4000, 8) = (ram, 0x32bf40, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32bf40, 8), (unique, 0x48f00, 4) | inferred |
| 36 | 0x75f52c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x8f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x8f, 4) | inferred |
| 37 | 0x75f530 | (register, 0x4000, 8) = (ram, 0x329840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x75f530 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x91, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x91, 4) | inferred |
| 39 | 0x75f538 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x75f538 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 41 | 0x75f53c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x75f53c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 43 | 0x75f544 | (register, 0x4048, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x40a8, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 44 | 0x75f548 | (register, 0x4000, 8) = int_right((unique, 0x100001af, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x100001af, 8), (const, 0x5, 8) | inferred |
| 45 | 0x75f548 | (unique, 0x100001af, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001af, 8) | (register, 0x4048, 8) | inferred |
| 46 | 0x75f54c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 47 | 0x75f54c | if ((unique, 0x31500, 1)) goto (ram, 0x75f5fc, 1) |  | (ram, 0x75f5fc, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x75f54c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 49 | 0x75f550 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 50 | 0x75f550 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x9e, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x9e, 4) | inferred |
| 51 | 0x75f554 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x75f554 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 53 | 0x75f558 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 54 | 0x75f558 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xa3, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xa3, 4) | inferred |
| 55 | 0x75f558 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 56 | 0x75f55c | (unique, 0x100001b7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001b7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x75f55c | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 58 | 0x75f55c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 59 | 0x75f55c | (unique, 0x100000ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x75f55c | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 61 | 0x75f55c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015f, 8), (const, 0x20, 8) | inferred |
| 62 | 0x75f55c | (register, 0x4000, 8) = cast((unique, 0x100001b7, 8)) | (register, 0x4000, 8) | (unique, 0x100001b7, 8) | inferred |
| 63 | 0x75f560 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x75f560 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 65 | 0x75f568 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x48f00, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 66 | 0x75f568 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xaf, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xaf, 4) | inferred |
| 67 | 0x75f56c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 68 | 0x75f56c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xb1, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xb1, 4) | inferred |
| 69 | 0x75f56c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 70 | 0x75f570 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x75f570 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 72 | 0x75f578 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 73 | 0x75f57c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 74 | 0x75f57c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xc0, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xc0, 4) | inferred |
| 75 | 0x75f57c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 76 | 0x75f580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 77 | 0x75f580 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x75f580 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 79 | 0x75f580 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 80 | 0x75f588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x75f588 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 82 | 0x75f58c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x75f58c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xc8, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xc8, 4) | inferred |
| 84 | 0x75f590 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x133, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x133, 4) | inferred |
| 85 | 0x75f594 | if ((register, 0x108, 1)) goto (ram, 0x75f5a8, 1) |  | (ram, 0x75f5a8, 1), (register, 0x108, 1) | inferred |
| 86 | 0x75f598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x75f598 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 88 | 0x75f59c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 89 | 0x75f59c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 90 | 0x75f5a0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x400, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x400, 2) | inferred |
| 91 | 0x75f5a4 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 92 | 0x75f5a4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xde, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xde, 4) | inferred |
| 93 | 0x75f5a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 94 | 0x75f5a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 95 | 0x75f5a8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 96 | 0x75f5a8 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x75f5a8 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 98 | 0x75f5a8 | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 99 | 0x75f5a8 | (unique, 0x10000197, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 100 | 0x75f5b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x75f5b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 102 | 0x75f5b4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x75f5b4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x3f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x3f, 4) | inferred |
| 104 | 0x75f5bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 105 | 0x75f5c4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x134, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x134, 4) | inferred |
| 106 | 0x75f5c8 | if ((register, 0x108, 1)) goto (ram, 0x75f5e4, 1) |  | (ram, 0x75f5e4, 1), (register, 0x108, 1) | inferred |
| 107 | 0x75f5e0 | (ram, 0x31b550, 8)((register, 0x4040, 8), (unique, 0x1000006f, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4040, 8), (unique, 0x1000006f, 8),... | inferred |
| 108 | 0x75f5e0 | return  |  | (const, 0x0, 8) | inferred |
| 109 | 0x75f5e0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x62, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x62, 4) | inferred |
| 110 | 0x75f5e0 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 111 | 0x75f5e0 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0x75f940, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0x75f940, 8) | inferred |
| 112 | 0x75f5f8 | (ram, 0x3220d0, 8)((register, 0x4040, 8), (unique, 0x10000077, 8), (register, 0x4000, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4040, 8), (unique, 0x10000077, 8),... | inferred |
| 113 | 0x75f5f8 | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x75f5f8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x75, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x75, 4) | inferred |
| 115 | 0x75f5f8 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 116 | 0x75f5f8 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0x75f940, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0x75f940, 8) | inferred |
| 117 | 0x75f608 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 118 | 0x75f614 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 119 | 0x75f614 | return  |  | (const, 0x0, 8) | inferred |
| 120 | 0x75f614 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xf7, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xf7, 4) | inferred |
| 121 | 0x75f614 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x75f4b4\n0x75f4d0"]
    BB1["Block 1\n0x75f500\n0x75f504"]
    BB2["Block 2\n0x75f508\n0x75f50c"]
    BB3["Block 3\n0x75f510\n0x75f524"]
    BB4["Block 4\n0x75f528\n0x75f534"]
    BB5["Block 5\n0x75f538\n0x75f54c"]
    BB6["Block 6\n0x75f5fc\n0x75f614"]
    BB7["Block 7\n0x75f550\n0x75f558"]
    BB8["Block 8\n0x75f55c\n0x75f594"]
    BB9["Block 9\n0x75f598\n0x75f5a4"]
    BB10["Block 10\n0x75f4d4\n0x75f4fc"]
    BB11["Block 11\n0x75f5a8\n0x75f5c8"]
    BB12["Block 12\n0x75f5e4\n0x75f5f8"]
    BB13["Block 13\n0x75f5cc\n0x75f5e0"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75f4b4 | 0x75f4d0 | 0 | 2 |
| 1 | 0x75f500 | 0x75f504 | 1 | 2 |
| 2 | 0x75f508 | 0x75f50c | 1 | 2 |
| 3 | 0x75f510 | 0x75f524 | 1 | 2 |
| 4 | 0x75f528 | 0x75f534 | 1 | 1 |
| 5 | 0x75f538 | 0x75f54c | 2 | 2 |
| 6 | 0x75f5fc | 0x75f614 | 1 | 0 |
| 7 | 0x75f550 | 0x75f558 | 1 | 1 |
| 8 | 0x75f55c | 0x75f594 | 3 | 2 |
| 9 | 0x75f598 | 0x75f5a4 | 1 | 1 |
| 10 | 0x75f4d4 | 0x75f4fc | 1 | 1 |
| 11 | 0x75f5a8 | 0x75f5c8 | 3 | 2 |
| 12 | 0x75f5e4 | 0x75f5f8 | 1 | 0 |
| 13 | 0x75f5cc | 0x75f5e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x75f4b4\n0x75f4d3"]
    BB1["Block 1\n0x75f4d4\n0x75f4ff"]
    BB2["Block 2\n0x75f500\n0x75f507"]
    BB3["Block 3\n0x75f508\n0x75f50f"]
    BB4["Block 4\n0x75f510\n0x75f527"]
    BB5["Block 5\n0x75f528\n0x75f537"]
    BB6["Block 6\n0x75f538\n0x75f54f"]
    BB7["Block 7\n0x75f550\n0x75f55b"]
    BB8["Block 8\n0x75f55c\n0x75f597"]
    BB9["Block 9\n0x75f598\n0x75f5a7"]
    BB10["Block 10\n0x75f5a8\n0x75f5cb"]
    BB11["Block 11\n0x75f5cc\n0x75f5e3"]
    BB12["Block 12\n0x75f5e4\n0x75f5fb"]
    BB13["Block 13\n0x75f5fc\n0x75f617"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB10
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75f4b4 | 0x75f4d3 | 8 |
| 1 | 0x75f4d4 | 0x75f4ff | 11 |
| 2 | 0x75f500 | 0x75f507 | 2 |
| 3 | 0x75f508 | 0x75f50f | 2 |
| 4 | 0x75f510 | 0x75f527 | 6 |
| 5 | 0x75f528 | 0x75f537 | 4 |
| 6 | 0x75f538 | 0x75f54f | 6 |
| 7 | 0x75f550 | 0x75f55b | 3 |
| 8 | 0x75f55c | 0x75f597 | 15 |
| 9 | 0x75f598 | 0x75f5a7 | 4 |
| 10 | 0x75f5a8 | 0x75f5cb | 9 |
| 11 | 0x75f5cc | 0x75f5e3 | 6 |
| 12 | 0x75f5e4 | 0x75f5fb | 6 |
| 13 | 0x75f5fc | 0x75f617 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 1 | 8 |
| 8 | 9 |
| 0 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleHoldEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325ee0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32bf40, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3220d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    GetAnimBlockName_callee["GetAnimBlockName"]
    StartAnim -->|"call"| GetAnimBlockName_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    StartAnim -->|"call"| GetAnimationBlock_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    StartAnim -->|"call"| AddAnimBlockRef_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    None_callee[""]
    StartAnim --->|"indirect"| None_callee
    None_callee[""]
    StartAnim --->|"indirect"| None_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartAnim -->|"call"| SetDeleteCallback_callee
    RequestModel_callee["RequestModel"]
    StartAnim -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x325ee0` | `0x75f4f0` | No | Yes | BlendAnimation |
| `GetAnimBlockName` | `CAnimManager` | `0x32bf40` | `0x75f52c` | No | Yes | GetAnimBlockName |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x75f530` | No | Yes | GetAnimationBlock |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x75f550` | No | Yes | AddAnimBlockRef |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x75f568` | No | Yes | BlendAnimation |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75f58c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75f5b4` | Yes | No |  |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x75f5e0` | No | Yes | SetFinishCallback |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x75f5f8` | No | Yes | SetDeleteCallback |
| `RequestModel` | `CStreaming` | `0x322000` | `0x75f614` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883f90` | — | — | INDIRECTION | No | Yes |
| `0x900058` | — | — | DATA | No | Yes |
| `0x75f08c` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleHoldEntity::StartAnim | CTaskSimpleHoldEntity | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
