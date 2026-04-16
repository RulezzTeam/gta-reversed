# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleFall::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7443c0` |
| **Signature** | `bool StartAnim(CTaskSimpleFall * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleFall` |
| **Class** | `CTaskSimpleFall` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x7443c0` .. `0x7444f7` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:492
DWARF DIE: ff7f0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool StartAnim(CTaskSimpleFall * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7443c0
 * Qualified namespace: CTaskSimpleFall
 * Class / struct (namespace): CTaskSimpleFall
 * Signature: bool StartAnim(CTaskSimpleFall * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * TYPE: CTaskSimpleFall * | CTaskSimpleFall
 * TYPE: RpClump * | RpClump
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:492
   DWARF DIE: ff7f0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool StartAnim(CTaskSimpleFall * this, CPed * pPed) */

bool __thiscall CTaskSimpleFall::StartAnim(CTaskSimpleFall *this,CPed *pPed)

{
  RpClump *pClump;
  CAnimBlendAssociation *pCVar1;
  
  if ((pPed->super_CPhysical).m_pAttachToEntity != (CEntity *)0x0) {
    return false;
  }
  pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
  if (this->m_animID == ANIM_STD_NUM) {
    pCVar1 = RpAnimBlendClumpGetAssociation(pClump,0x69);
    this->m_pAnim = pCVar1;
    if (pCVar1 == (CAnimBlendAssociation *)0x0) {
      pCVar1 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x6a);
      this->m_pAnim = pCVar1;
      if (pCVar1 == (CAnimBlendAssociation *)0x0) {
        return true;
      }
    }
  }
  else {
    pCVar1 = RpAnimBlendClumpGetAssociation(pClump,this->m_animID);
    this->m_pAnim = pCVar1;
    if (pCVar1 == (CAnimBlendAssociation *)0x0) {
      pCVar1 = CAnimManager::BlendAnimation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                          this->m_animGroup,this->m_animID,8.0);
      this->m_pAnim = pCVar1;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      pCVar1->m_bitsFlag = pCVar1->m_bitsFlag | 4;
      this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag & 0xfff7;
      CAnimBlendAssociation::SetFinishCallback(this->m_pAnim,FinishAnimFallCB,this);
      if (this->m_animID != ANIM_STD_BIKE_FALLBACK) {
        return true;
      }
      CAnimBlendAssociation::SetCurrentTime(this->m_pAnim,0.4);
      return true;
    }
    CAnimBlendAssociation::SetCurrentTime(pCVar1,0.0);
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    this->m_pAnim->m_fBlendAmount = 0.0;
    this->m_pAnim->m_fBlendDelta = 8.0;
    this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 5;
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
    this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag & 0xfff7;
    pCVar1 = this->m_pAnim;
  }
  CAnimBlendAssociation::SetFinishCallback(pCVar1,FinishAnimFallCB,this);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7443d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7443d0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7443d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7443d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7443d8` | **CBRANCH** | `` | `(ram, 0x7443e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7443e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7443e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7443e8` | **LOAD** | `(unique, 0x100001c7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7443e8` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7443e8` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7443e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7443e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 12 | `0x7443ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| 13 | `0x7443f0` | **CBRANCH** | `` | `(ram, 0x74441c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7443f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x69, 4)` | Direct function call |
| 15 | `0x7443fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 16 | `0x7443fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x744400` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x744400` | **CBRANCH** | `` | `(ram, 0x744470, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x744404` | **LOAD** | `(unique, 0x100001d7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x744404` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x744404` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x744404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x744404` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 24 | `0x74440c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x6a, 4)` | Direct function call |
| 25 | `0x744410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 26 | `0x744410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x744414` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x744414` | **CBRANCH** | `` | `(ram, 0x744470, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x74441c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 30 | `0x744420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 31 | `0x744420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x744424` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x744424` | **CBRANCH** | `` | `(ram, 0x744490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x74442c` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 35 | `0x744430` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x744430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74443c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x74443c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x744440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x744440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x744444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 42 | `0x744444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x744448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x744448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x74444c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 46 | `0x74444c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x744450` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 2)` | Bitwise OR |
| 48 | `0x744454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 49 | `0x744454` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x744458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x744458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x744460` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x744460` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x744464` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 55 | `0x744468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 56 | `0x744468` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x74446c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x74446c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x744470` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x74447c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000055, 8), (...` | Direct function call |
| 61 | `0x74447c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0x7446d8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x74448c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 63 | `0x74448c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 64 | `0x74448c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x74448c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 66 | `0x74448c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 67 | `0x74448c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 68 | `0x74448c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 69 | `0x74448c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x74448c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 71 | `0x74448c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x744490` | **LOAD** | `(unique, 0x100001cf, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x744490` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x744490` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x744490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x744490` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 77 | `0x744494` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 78 | `0x744494` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 79 | `0x744494` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x744494` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x74449c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (uni...` | Direct function call |
| 82 | `0x7444a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 83 | `0x7444a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7444a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 85 | `0x7444a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7444b4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 87 | `0x7444b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 88 | `0x7444b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7444bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x7444bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7444c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 92 | `0x7444c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7444c4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 94 | `0x7444c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 95 | `0x7444c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7444cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x7444cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7444d4` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005d, 8), (...` | Direct function call |
| 99 | `0x7444d4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x7446d8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7444d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x7444d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7444dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6a, 4)` | Integer inequality comparison (!=) |
| 103 | `0x7444e0` | **CBRANCH** | `` | `(ram, 0x744480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7444e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x7444e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7444f0` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x3ecccccd, 4)` | Direct function call |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 83 | 656 | 573 |
| pClump | (register, 0x4000, 8) | ? | — | 62 | 678 | 616 |
| pPed | (register, 0x4008, 8) | ? | — | 623 | 644 | 21 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 85 | 97 | 12 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 148 | 650 | 502 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 83 | 386 | 303 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 62 | 386 | 324 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 71 | 386 | 315 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 131 | 386 | 255 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFall * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | 0x744470 | CALL@0x74447c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 45

## Decompiler AST

Nodes: 227 | Edges: 226

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7443c0 | — |
| block_1 | BlockNode | B1 | 0x7443dc | — |
| block_2 | BlockNode | B2 | 0x7443e4 | — |
| block_3 | BlockNode | B3 | 0x74441c | — |
| block_4 | BlockNode | B4 | 0x744490 | — |
| block_5 | BlockNode | B5 | 0x744480 | — |
| block_6 | BlockNode | B6 | 0x744480 | — |
| block_7 | BlockNode | B7 | 0x744428 | — |
| block_8 | BlockNode | B8 | 0x7443f4 | — |
| block_9 | BlockNode | B9 | 0x744404 | — |
| block_10 | BlockNode | B10 | 0x744480 | — |
| block_11 | BlockNode | B11 | 0x744470 | — |
| stmt_0 | StmtNode | load | 0x7443d0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7443d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7443d0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8), (const, 0x150, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7443d8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7443d8 | 4 |
| expr_9 | ExprNode | None (ram, 0x7443e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7443e4 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7443e4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7443e8 | 7 |
| expr_15 | ExprNode | (unique, 0x100001c7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7443e8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7443e8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7443e8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017d, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7443e8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7443ec | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xbf, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7443f0 | 13 |
| expr_27 | ExprNode | None (ram, 0x74441c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x7443f8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x69... | — | — |
| stmt_30 | StmtNode | store | 0x7443fc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7443fc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x744400 | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x744400 | 18 |
| expr_37 | ExprNode | None (ram, 0x744470, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | load | 0x744404 | 19 |
| expr_39 | ExprNode | (unique, 0x100001d7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x744404 | 20 |
| expr_41 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x744404 | 21 |
| expr_43 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x744404 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018d, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x744404 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_48 | StmtNode | call | 0x74440c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x6a... | — | — |
| stmt_50 | StmtNode | store | 0x744410 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x744410 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x744414 | 27 |
| expr_55 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x744414 | 28 |
| expr_57 | ExprNode | None (ram, 0x744470, 1), (unique, 0x31400, 1) | — | — |
| stmt_58 | StmtNode | call | 0x74441c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_60 | StmtNode | store | 0x744420 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x744420 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x744424 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x744424 | 33 |
| expr_67 | ExprNode | None (ram, 0x744490, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x74442c | 34 |
| expr_69 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x744430 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x744430 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | store | 0x74443c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x74443c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | load | 0x744440 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x744440 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | store | 0x744444 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x744444 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_86 | StmtNode | load | 0x744448 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x744448 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | load | 0x74444c | 45 |
| expr_91 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74444c | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x744450 | 47 |
| expr_95 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a500, 2), (const, 0x5, 2) | — | — |
| stmt_96 | StmtNode | store | 0x744454 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x744454 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_100 | StmtNode | load | 0x744458 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x744458 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | load | 0x744460 | 52 |
| expr_105 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x744460 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x744464 | 54 |
| expr_109 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfff7, 2) | — | — |
| stmt_110 | StmtNode | store | 0x744468 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x744468 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_114 | StmtNode | load | 0x74446c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74446c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x744470 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_120 | StmtNode | call | 0x74447c | 60 |
| expr_121 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000055, 8), (reg... | — | — |
| stmt_122 | StmtNode | assignment | 0x74447c | 61 |
| expr_123 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0x7446d8, 8) | — | — |
| stmt_124 | StmtNode | return | 0x74448c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x74448c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x74448c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | return | 0x74448c | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x74448c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | return | 0x74448c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x74448c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | return | 0x74448c | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x74448c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | return | 0x74448c | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | load | 0x744490 | 72 |
| expr_145 | ExprNode | (unique, 0x100001cf, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x744490 | 73 |
| expr_147 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x744490 | 74 |
| expr_149 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x744490 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019d, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x744490 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_154 | StmtNode | load | 0x744494 | 77 |
| expr_155 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_156 | StmtNode | load | 0x744494 | 78 |
| expr_157 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x744494 | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x744494 | 80 |
| expr_161 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | call | 0x74449c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_164 | StmtNode | store | 0x7444a0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7444a0 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7444a4 | 84 |
| expr_169 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7444a4 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7444b4 | 86 |
| expr_173 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_174 | StmtNode | store | 0x7444b8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x7444b8 | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_178 | StmtNode | load | 0x7444bc | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7444bc | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7444c0 | 91 |
| expr_183 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7444c0 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7444c4 | 93 |
| expr_187 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfff7, 2) | — | — |
| stmt_188 | StmtNode | store | 0x7444c8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x7444c8 | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_192 | StmtNode | load | 0x7444cc | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7444cc | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | call | 0x7444d4 | 98 |
| expr_197 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005d, 8), (reg... | — | — |
| stmt_198 | StmtNode | assignment | 0x7444d4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0x7446d8, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7444d8 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7444d8 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7444dc | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6a, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x7444e0 | 103 |
| expr_207 | ExprNode | None (ram, 0x744480, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | load | 0x7444e8 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7444e8 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | call | 0x7444f0 | 106 |
| expr_213 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x3ecccccd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7443d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7443d0 | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7443d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8), (const, 0x150, 8) | inferred |
| 3 | 0x7443d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7443d8 | if ((unique, 0x31600, 1)) goto (ram, 0x7443e4, 1) |  | (ram, 0x7443e4, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7443e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7443e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 7 | 0x7443e8 | (unique, 0x100001c7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7443e8 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7443e8 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7443e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017d, 8), (const, 0x20, 8) | inferred |
| 11 | 0x7443e8 | (register, 0x4000, 8) = cast((unique, 0x100001c7, 8)) | (register, 0x4000, 8) | (unique, 0x100001c7, 8) | inferred |
| 12 | 0x7443ec | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xbf, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xbf, 4) | inferred |
| 13 | 0x7443f0 | if ((register, 0x108, 1)) goto (ram, 0x74441c, 1) |  | (ram, 0x74441c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7443f8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x69, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x69, 4) | inferred |
| 15 | 0x7443fc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 16 | 0x7443fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x744400 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x744400 | if ((unique, 0x31400, 1)) goto (ram, 0x744470, 1) |  | (ram, 0x744470, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x744404 | (unique, 0x100001d7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x744404 | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x744404 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 22 | 0x744404 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018d, 8), (const, 0x20, 8) | inferred |
| 23 | 0x744404 | (register, 0x4000, 8) = cast((unique, 0x100001d7, 8)) | (register, 0x4000, 8) | (unique, 0x100001d7, 8) | inferred |
| 24 | 0x74440c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x6a, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x6a, 4) | inferred |
| 25 | 0x744410 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 26 | 0x744410 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x744414 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x744414 | if ((unique, 0x31400, 1)) goto (ram, 0x744470, 1) |  | (ram, 0x744470, 1), (unique, 0x31400, 1) | inferred |
| 29 | 0x74441c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 30 | 0x744420 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 31 | 0x744420 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 32 | 0x744424 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x744424 | if ((unique, 0x31600, 1)) goto (ram, 0x744490, 1) |  | (ram, 0x744490, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x74442c | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 35 | 0x744430 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x744430 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 37 | 0x74443c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 38 | 0x74443c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 39 | 0x744440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x744440 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x744444 | *((unique, 0xc000, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | exact |
| 42 | 0x744444 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 43 | 0x744448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x744448 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x74444c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 46 | 0x74444c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 47 | 0x744450 | (unique, 0x5a100, 2) = int_or((unique, 0x4a500, 2), (const, 0x5, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a500, 2), (const, 0x5, 2) | inferred |
| 48 | 0x744454 | *((unique, 0xbe00, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | exact |
| 49 | 0x744454 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 50 | 0x744458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x744458 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 52 | 0x744460 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x744460 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 54 | 0x744464 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff7, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfff7, 2) | inferred |
| 55 | 0x744468 | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 56 | 0x744468 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 57 | 0x74446c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x74446c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 59 | 0x744470 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x74447c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000055, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000055, 8),... | inferred |
| 61 | 0x74447c | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0x7446d8, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0x7446d8, 8) | inferred |
| 62 | 0x74448c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 63 | 0x74448c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 64 | 0x74448c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x74448c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 66 | 0x74448c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 67 | 0x74448c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 68 | 0x74448c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 69 | 0x74448c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x74448c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 71 | 0x74448c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x744490 | (unique, 0x100001cf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001cf, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x744490 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x744490 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 75 | 0x744490 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019d, 8), (const, 0x20, 8) | inferred |
| 76 | 0x744490 | (register, 0x4000, 8) = cast((unique, 0x100001cf, 8)) | (register, 0x4000, 8) | (unique, 0x100001cf, 8) | inferred |
| 77 | 0x744494 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 78 | 0x744494 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 79 | 0x744494 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 80 | 0x744494 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 81 | 0x74449c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48000, 4), (unique, 0x47c00, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (u... | inferred |
| 82 | 0x7444a0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 83 | 0x7444a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 84 | 0x7444a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 85 | 0x7444a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 86 | 0x7444b4 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 87 | 0x7444b8 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 88 | 0x7444b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 89 | 0x7444bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x7444bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 91 | 0x7444c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 92 | 0x7444c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 93 | 0x7444c4 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff7, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfff7, 2) | inferred |
| 94 | 0x7444c8 | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 95 | 0x7444c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 96 | 0x7444cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x7444cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 98 | 0x7444d4 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000005d, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005d, 8),... | inferred |
| 99 | 0x7444d4 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x7446d8, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x7446d8, 8) | inferred |
| 100 | 0x7444d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x7444d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 102 | 0x7444dc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6a, 4) | inferred |
| 103 | 0x7444e0 | if ((register, 0x108, 1)) goto (ram, 0x744480, 1) |  | (ram, 0x744480, 1), (register, 0x108, 1) | inferred |
| 104 | 0x7444e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x7444e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 106 | 0x7444f0 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x3ecccccd, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x3ecccccd, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7443c0\n0x7443d8"]
    BB1["Block 1\n0x7443dc\n0x74448c"]
    BB2["Block 2\n0x7443e4\n0x7443f0"]
    BB3["Block 3\n0x74441c\n0x744424"]
    BB4["Block 4\n0x744490\n0x7444e0"]
    BB5["Block 5\n0x744480\n0x7444f4"]
    BB6["Block 6\n0x744480\n0x74448c"]
    BB7["Block 7\n0x744428\n0x74446c"]
    BB8["Block 8\n0x7443f4\n0x744400"]
    BB9["Block 9\n0x744404\n0x744414"]
    BB10["Block 10\n0x744480\n0x74448c"]
    BB11["Block 11\n0x744470\n0x74448c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB10
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7443c0 | 0x7443d8 | 0 | 2 |
| 1 | 0x7443dc | 0x74448c | 1 | 0 |
| 2 | 0x7443e4 | 0x7443f0 | 1 | 2 |
| 3 | 0x74441c | 0x744424 | 1 | 2 |
| 4 | 0x744490 | 0x7444e0 | 1 | 2 |
| 5 | 0x744480 | 0x7444f4 | 1 | 0 |
| 6 | 0x744480 | 0x74448c | 1 | 0 |
| 7 | 0x744428 | 0x74446c | 1 | 1 |
| 8 | 0x7443f4 | 0x744400 | 1 | 2 |
| 9 | 0x744404 | 0x744414 | 1 | 2 |
| 10 | 0x744480 | 0x74448c | 1 | 0 |
| 11 | 0x744470 | 0x74448c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7443c0\n0x7443db"]
    BB1["Block 1\n0x7443dc\n0x7443e3"]
    BB2["Block 2\n0x7443e4\n0x7443f3"]
    BB3["Block 3\n0x7443f4\n0x744403"]
    BB4["Block 4\n0x744404\n0x744417"]
    BB5["Block 5\n0x744418\n0x74441b"]
    BB6["Block 6\n0x74441c\n0x744427"]
    BB7["Block 7\n0x744428\n0x74446f"]
    BB8["Block 8\n0x744470\n0x74447f"]
    BB9["Block 9\n0x744480\n0x744483"]
    BB10["Block 10\n0x744484\n0x74448f"]
    BB11["Block 11\n0x744490\n0x7444e3"]
    BB12["Block 12\n0x7444e4\n0x7444f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB10
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7443c0 | 0x7443db | 7 |
| 1 | 0x7443dc | 0x7443e3 | 2 |
| 2 | 0x7443e4 | 0x7443f3 | 4 |
| 3 | 0x7443f4 | 0x744403 | 4 |
| 4 | 0x744404 | 0x744417 | 5 |
| 5 | 0x744418 | 0x74441b | 1 |
| 6 | 0x74441c | 0x744427 | 3 |
| 7 | 0x744428 | 0x74446f | 18 |
| 8 | 0x744470 | 0x74447f | 4 |
| 9 | 0x744480 | 0x744483 | 1 |
| 10 | 0x744484 | 0x74448f | 3 |
| 11 | 0x744490 | 0x7444e3 | 21 |
| 12 | 0x7444e4 | 0x7444f7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 7 |
| 2 | 8 |
| 8 | 9 |
| 2 | 10 |
| 2 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFall * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x321230, 8) |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    StartAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    StartAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    StartAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    StartAnim -->|"call"| SetCurrentTime_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
    SetCurrentTime_callee["SetCurrentTime"]
    StartAnim -->|"call"| SetCurrentTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleFall` | `0x744284` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7443f8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x74440c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x74441c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x74442c` | No | Yes | SetCurrentTime |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x74447c` | No | Yes | SetFinishCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x74449c` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x7444d4` | No | Yes | SetFinishCallback |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x7444f0` | No | Yes | SetCurrentTime |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883410` | — | — | INDIRECTION | No | Yes |
| `0x8fcec0` | — | — | DATA | No | Yes |
| `0x744390` | CTaskSimpleFall::ProcessPed | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleFall::StartAnim | CTaskSimpleFall | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFall`

```mermaid
classDiagram
    class CTaskSimpleFall {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleFall()
        virtual ~CTaskSimpleFall()
        virtual ~CTaskSimpleFall()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a250`
