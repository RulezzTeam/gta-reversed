# Function: `ProcessFall`

> **Qualified Name:** `CTaskSimpleFall::ProcessFall`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7444f8` |
| **Signature** | `void ProcessFall(CTaskSimpleFall * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFall` |
| **Class** | `CTaskSimpleFall` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x7444f8` .. `0x7446d7` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:433
DWARF DIE: ff80a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessFall(CTaskSimpleFall * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7444f8
 * Qualified namespace: CTaskSimpleFall
 * Class / struct (namespace): CTaskSimpleFall
 * Signature: void ProcessFall(CTaskSimpleFall * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31ff70 | (global)
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AnimationId | AnimationId
 * TYPE: ulong | ulong
 * TYPE: CTaskSimpleFall * | CTaskSimpleFall
 * TYPE: CPed * | CPed
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:433
   DWARF DIE: ff80a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessFall(CTaskSimpleFall * this, CPed * pPed) */

void __thiscall CTaskSimpleFall::ProcessFall(CTaskSimpleFall *this,CPed *pPed)

{
  CPedFlags *pCVar1;
  bool bVar2;
  CAnimBlendAssociation *pCVar3;
  CAnimBlendAssociation *this_00;
  CAnimBlendAssociation *pCVar4;
  AnimationId animId;
  ulong uVar5;
  
  bVar2 = CPed::IsPlayer(pPed);
  pCVar1 = &pPed->m_nPedFlags;
  uVar5 = *(ulong *)pCVar1;
  if (bVar2) {
    if (((uVar5 & 1) == 0) && ((long)uVar5 < 0 || (uVar5 & 0x1000000000) != 0)) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pFallAnim@[???]
                       Unresolved local var: CAnimBlendAssociation * pFallingAnim@[???] */
      pCVar3 = RpAnimBlendClumpGetFirstAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x10);
      if (((pCVar3 == (CAnimBlendAssociation *)0x0) ||
          (this_00 = pCVar3, (pCVar3->m_animId & 0xfffeU) != 0x7c)) &&
         (this_00 = RpAnimBlendClumpGetAssociation
                              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x7c),
         this_00 == (CAnimBlendAssociation *)0x0)) {
        pCVar4 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x7d);
        this_00 = pCVar4;
        if ((pCVar3 != (CAnimBlendAssociation *)0x0) && (pCVar4 == (CAnimBlendAssociation *)0x0)) {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
          if (pCVar3->m_pAnimBlendHierarchy->m_fTotalTime * 0.8 < pCVar3->m_fCurrentTime) {
                    /* Begin: inline bool IsFlagSet(CAnimBlendAssociation * this, uint32 flag) */
            if ((*(byte *)((long)&pCVar3->m_bitsFlag + 1) >> 3 & 1) == 0) {
              animId = ANIM_STD_FALL_ONBACK;
            }
            else {
              animId = ANIM_STD_FALL_ONFRONT;
            }
            CAnimManager::BlendAnimation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                       animId,8.0);
            return;
          }
          this_00 = (CAnimBlendAssociation *)0x0;
        }
        if (pCVar4 == (CAnimBlendAssociation *)0x0) {
          return;
        }
      }
      if (this_00->m_fBlendAmount <= 0.3) {
        return;
      }
      if (this_00->m_fBlendDelta < 0.0) {
        return;
      }
      if (this_00->m_fCurrentTime <= 0.667) {
        return;
      }
      if (0.667 < this_00->m_fCurrentTime - this_00->m_fTimeStep) {
        return;
      }
      CAnimBlendAssociation::SetCurrentTime(this_00,0.0);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      this_00->m_bitsFlag = this_00->m_bitsFlag | 1;
      return;
    }
  }
  if (((((uint)uVar5 >> 1 & 1) == 0) && ((uVar5 & 1) != 0)) &&
     (((uint)(uVar5 >> 0x24) & 1) != 0 || (long)uVar5 < 0)) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
    pCVar3 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x7c);
    if ((pCVar3 == (CAnimBlendAssociation *)0x0) &&
       (pCVar3 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x7d),
       pCVar3 == (CAnimBlendAssociation *)0x0)) {
      pCVar3 = RpAnimBlendClumpGetFirstAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x10);
      if ((pCVar3 != (CAnimBlendAssociation *)0x0) && ((pCVar3->m_bitsFlag & 1) == 0)) {
        *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xffffffefffffffff;
      }
    }
    else {
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
      *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xffffffefffffffff;
      pCVar3->m_fSpeed = 3.0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744510` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x744514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x744518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 3 | `0x744518` | **CAST** | `(unique, 0x100002a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4 | `0x74451c` | **CBRANCH** | `` | `(ram, 0x744568, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x74451c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x744520` | **INT_AND** | `(unique, 0x7e500, 8)` | `(register, 0x4040, 8), (const, 0x1000000000, 8)` | Bitwise AND |
| 7 | `0x744520` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x744528` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 9 | `0x744528` | **CAST** | `(unique, 0x100002ab, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 10 | `0x744530` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x744530` | **CBRANCH** | `` | `(ram, 0x744568, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x744530` | **INT_AND** | `(unique, 0x10000059, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 13 | `0x744538` | **CBRANCH** | `` | `(ram, 0x744568, 1), (unique, 0x100000bd, 1)` | Conditional branch based on boolean condition |
| 14 | `0x744538` | **BOOL_OR** | `(unique, 0x100000bd, 1)` | `(register, 0x107, 1), (register, 0x108, 1)` | Boolean OR |
| 15 | `0x74453c` | **LOAD** | `(unique, 0x100002b3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x74453c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x74453c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x74453c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74453c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002b3, 8)` | Type cast without changing bit representation |
| 20 | `0x744544` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 21 | `0x74454c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x74454c` | **CBRANCH** | `` | `(ram, 0x7445bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x744550` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x744550` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x744554` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4bb00, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 26 | `0x744558` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x7c, 2)` | Integer inequality comparison (!=) |
| 27 | `0x74455c` | **CBRANCH** | `` | `(ram, 0x7445bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x74455c` | **COPY** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x744568` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 30 | `0x744568` | **CAST** | `(unique, 0x100002e3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 31 | `0x744570` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x744570` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 33 | `0x744570` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x744570` | **CBRANCH** | `` | `(ram, 0x7446b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x744574` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x744574` | **CBRANCH** | `` | `(ram, 0x7446b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x744574` | **INT_AND** | `(unique, 0x1000006d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 38 | `0x744578` | **INT_AND** | `(register, 0x4040, 4)` | `(unique, 0x100000aa, 4), (const, 0x1, 4)` | Bitwise AND |
| 39 | `0x74457c` | **SUBPIECE** | `(unique, 0x100000aa, 4)` | `(unique, 0x10000271, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x74457c` | **INT_RIGHT** | `(unique, 0x10000271, 8)` | `(register, 0x4040, 8), (const, 0x24, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x744580` | **CBRANCH** | `` | `(ram, 0x7446b0, 1), (unique, 0x100000c2, 1)` | Conditional branch based on boolean condition |
| 42 | `0x744580` | **INT_NOTEQUAL** | `(unique, 0x100000b9, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x744580` | **BOOL_OR** | `(unique, 0x100000c2, 1)` | `(unique, 0x100000b9, 1), (register, 0x107, 1)` | Boolean OR |
| 44 | `0x744584` | **LOAD** | `(unique, 0x100002eb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x744584` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x744584` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x744584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x744584` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002eb, 8)` | Type cast without changing bit representation |
| 49 | `0x74458c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7c, 4)` | Direct function call |
| 50 | `0x744590` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x744590` | **CBRANCH** | `` | `(ram, 0x7445a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x744594` | **LOAD** | `(unique, 0x100002f3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x744594` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x744594` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x744594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x744594` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002f3, 8)` | Type cast without changing bit representation |
| 57 | `0x74459c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7d, 4)` | Direct function call |
| 58 | `0x7445a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x7445a0` | **CBRANCH** | `` | `(ram, 0x744624, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7445a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8)` | Load value from memory address |
| 61 | `0x7445a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7445a4` | **CAST** | `(unique, 0x100002fb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x7445ac` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffefffffffff, 8)` | Bitwise AND |
| 64 | `0x7445b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000303, 8), (register, 0x4040, 8)` | Store value to memory address |
| 65 | `0x7445b0` | **CAST** | `(unique, 0x10000303, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x7445b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4)` | Store value to memory address |
| 67 | `0x7445b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7445b8` | **BRANCH** | `` | `(ram, 0x7446b0, 1)` | Unconditional jump to target address |
| 69 | `0x7445bc` | **LOAD** | `(unique, 0x100002bb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x7445bc` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7445bc` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7445bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7445bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002bb, 8)` | Type cast without changing bit representation |
| 74 | `0x7445c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7c, 4)` | Direct function call |
| 75 | `0x7445cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x7445cc` | **CBRANCH** | `` | `(ram, 0x744654, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7445cc` | **COPY** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 78 | `0x7445d0` | **LOAD** | `(unique, 0x100002c3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x7445d0` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7445d0` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7445d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7445d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002c3, 8)` | Type cast without changing bit representation |
| 83 | `0x7445d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7d, 4)` | Direct function call |
| 84 | `0x7445e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x7445e0` | **CBRANCH** | `` | `(ram, 0x744650, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7445e0` | **COPY** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 87 | `0x7445e8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x7445e8` | **CBRANCH** | `` | `(ram, 0x744650, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7445ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x7445ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7445f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x7445f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7445fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x7445fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x744600` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 96 | `0x744608` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 97 | `0x744608` | **CBRANCH** | `` | `(ram, 0x74464c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x74460c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x74460c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x74460c` | **INT_ADD** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002cb, 8), (const, 0x1, 8)` | Integer addition |
| 101 | `0x74460c` | **CAST** | `(unique, 0x100002cb, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 102 | `0x74460c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d3, 8)` | Type cast without changing bit representation |
| 103 | `0x744610` | **LOAD** | `(unique, 0x100002db, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x744610` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x744610` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x744610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000215, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x744610` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002db, 8)` | Type cast without changing bit representation |
| 108 | `0x744618` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 109 | `0x744618` | **CBRANCH** | `` | `(ram, 0x7446c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x744618` | **INT_RIGHT** | `(unique, 0x100000b6, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x744618` | **INT_AND** | `(unique, 0x100000b7, 1)` | `(unique, 0x100000b6, 1), (const, 0x1, 1)` | Bitwise AND |
| 112 | `0x74461c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x7c, 4)` | Direct copy/assignment of a value |
| 113 | `0x744620` | **BRANCH** | `` | `(ram, 0x7446c4, 1)` | Unconditional jump to target address |
| 114 | `0x744624` | **LOAD** | `(unique, 0x1000030b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x744624` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x744624` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x744624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000225, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x744624` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000030b, 8)` | Type cast without changing bit representation |
| 119 | `0x74462c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 120 | `0x744630` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 121 | `0x744630` | **CBRANCH** | `` | `(ram, 0x7446b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x744634` | **LOAD** | `(unique, 0x10000279, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x744634` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x744638` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b8, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 125 | `0x744638` | **CBRANCH** | `` | `(ram, 0x7446b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x744638` | **INT_AND** | `(unique, 0x100000b8, 1)` | `(unique, 0x10000279, 2), (const, 0x1, 2)` | Bitwise AND |
| 127 | `0x74463c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000313, 8)` | Load value from memory address |
| 128 | `0x74463c` | **CAST** | `(unique, 0x10000313, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x744640` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffefffffffff, 8)` | Bitwise AND |
| 130 | `0x744644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8), (register, 0x4040, 8)` | Store value to memory address |
| 131 | `0x744644` | **CAST** | `(unique, 0x1000031b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 132 | `0x744648` | **BRANCH** | `` | `(ram, 0x7446b0, 1)` | Unconditional jump to target address |
| 133 | `0x74464c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 134 | `0x744650` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x744650` | **CBRANCH** | `` | `(ram, 0x7446b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x744650` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000027b, 8), (unique, 0x1000027b, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x744650` | **COPY** | `(unique, 0x10000293, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 138 | `0x744654` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000028b, 8), (unique, 0x10000293, 8), (unique, 0x1000029b...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x744658` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x744658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x744664` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 142 | `0x744664` | **CBRANCH** | `` | `(ram, 0x7446b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x744668` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x744668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x74466c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 146 | `0x744670` | **CBRANCH** | `` | `(ram, 0x7446b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 147 | `0x744678` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x744678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x744684` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f2ac083, 4)` | Floating-point less-than-or-equal |
| 150 | `0x744684` | **CBRANCH** | `` | `(ram, 0x7446b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x744688` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x744688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x74468c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 154 | `0x744694` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f2ac083, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 155 | `0x744694` | **CBRANCH** | `` | `(ram, 0x7446b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 156 | `0x7446a0` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x40a0, 8), (const, 0x0, 4)` | Direct function call |
| 157 | `0x7446a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 158 | `0x7446a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7446a8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 160 | `0x7446ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 161 | `0x7446ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7446bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 163 | `0x7446bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 164 | `0x7446bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 165 | `0x7446bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x7446bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 167 | `0x7446bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 168 | `0x7446bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 169 | `0x7446c0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x7d, 4)` | Direct copy/assignment of a value |
| 170 | `0x7446c4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7446d4` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 172 | `0x7446d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 76 | 1215 | 1139 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 685 | 1158 | 473 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 380 | 685 | 305 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 387 | 685 | 298 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 403 | 1172 | 769 |
| this_00 | (unique, 0x1000027b, 8) | ? | — | 778 | 1211 | 433 |
| this_00 | (unique, 0x1000028b, 8) | ? | — | 780 | 1213 | 433 |
| this_00 | (unique, 0x10000293, 8) | ? | — | 780 | 1214 | 434 |
| this_00 | (unique, 0x1000029b, 8) | ? | — | 780 | 1215 | 435 |
| this_00 | (register, 0x4000, 8) | ? | — | 243 | 1213 | 970 |
| this_00 | (register, 0x40a0, 8) | ? | — | 211 | 1178 | 967 |
| this_00 | (register, 0x40a0, 8) | ? | — | 778 | 1214 | 436 |
| this_00 | (register, 0x40a0, 8) | ? | — | 338 | 778 | 440 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 251 | 1211 | 960 |
| animId | (register, 0x4010, 4) | ? | — | 335 | 1003 | 668 |
| animId | (register, 0x4010, 4) | ? | — | 1002 | 1003 | 1 |
| animId | (register, 0x4010, 4) | ? | — | 1003 | 1004 | 1 |
| uVar5 | (register, 0x4040, 8) | ? | — | 34 | 1224 | 1190 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 25 | 1170 | 1145 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 1150 | 1231 | 81 |
| bVar2 | (register, 0x4000, 1) | ? | — | 25 | 39 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFall * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | 0x7445a4 | PTRSUB@0x7445b4 |
| this_00 | (register, 0x40a0, 8) | 0x744654 | PTRSUB@0x744658, PTRSUB@0x744668, PTRSUB@0x744678, PTRSUB@0x744688, CALL@0x7446a0, PTRS... |
| this_00 | (register, 0x40a0, 8) | 0x744650 | COPY@0x744650 |
| animId | (register, 0x4010, 4) | 0x7446c4 | CALL@0x7446d4 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 78

## Decompiler AST

Nodes: 382 | Edges: 381

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7444f8 | — |
| block_1 | BlockNode | B1 | 0x744520 | — |
| block_2 | BlockNode | B2 | 0x744534 | — |
| block_3 | BlockNode | B3 | 0x74453c | — |
| block_4 | BlockNode | B4 | 0x744550 | — |
| block_5 | BlockNode | B5 | 0x7445bc | — |
| block_6 | BlockNode | B6 | 0x7445d0 | — |
| block_7 | BlockNode | B7 | 0x7445e4 | — |
| block_8 | BlockNode | B8 | 0x7445ec | — |
| block_9 | BlockNode | B9 | 0x74460c | — |
| block_10 | BlockNode | B10 | 0x7446c0 | — |
| block_11 | BlockNode | B11 | 0x74461c | — |
| block_12 | BlockNode | B12 | 0x7446c4 | — |
| block_13 | BlockNode | B13 | 0x74464c | — |
| block_14 | BlockNode | B14 | 0x744650 | — |
| block_15 | BlockNode | B15 | 0x7446b0 | — |
| block_16 | BlockNode | B16 | 0x744654 | — |
| block_17 | BlockNode | B17 | 0x744668 | — |
| block_18 | BlockNode | B18 | 0x744674 | — |
| block_19 | BlockNode | B19 | 0x744688 | — |
| block_20 | BlockNode | B20 | 0x744698 | — |
| block_21 | BlockNode | B21 | 0x7446b0 | — |
| block_22 | BlockNode | B22 | 0x7446b0 | — |
| block_23 | BlockNode | B23 | 0x7446b0 | — |
| block_24 | BlockNode | B24 | 0x7446b0 | — |
| block_25 | BlockNode | B25 | 0x744568 | — |
| block_26 | BlockNode | B26 | 0x744574 | — |
| block_27 | BlockNode | B27 | 0x744578 | — |
| block_28 | BlockNode | B28 | 0x744584 | — |
| block_29 | BlockNode | B29 | 0x744594 | — |
| block_30 | BlockNode | B30 | 0x7445a4 | — |
| block_31 | BlockNode | B31 | 0x744624 | — |
| block_32 | BlockNode | B32 | 0x744634 | — |
| block_33 | BlockNode | B33 | 0x74463c | — |
| block_34 | BlockNode | B34 | 0x7446b0 | — |
| stmt_0 | StmtNode | call | 0x744510 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x744514 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | load | 0x744518 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x744518 | 3 |
| expr_7 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x74451c | 4 |
| expr_9 | ExprNode | None (ram, 0x744568, 1), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x74451c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x744520 | 6 |
| expr_13 | ExprNode | (unique, 0x7e500, 8) (register, 0x4040, 8), (const, 0x1000000000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x744520 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x7e500, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x744528 | 8 |
| expr_17 | ExprNode | (register, 0x107, 1) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x744528 | 9 |
| expr_19 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x744530 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x744530 | 11 |
| expr_23 | ExprNode | None (ram, 0x744568, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x744530 | 12 |
| expr_25 | ExprNode | (unique, 0x10000059, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x744538 | 13 |
| expr_27 | ExprNode | None (ram, 0x744568, 1), (unique, 0x100000bd, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x744538 | 14 |
| expr_29 | ExprNode | (unique, 0x100000bd, 1) (register, 0x107, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x74453c | 15 |
| expr_31 | ExprNode | (unique, 0x100002b3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74453c | 16 |
| expr_33 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74453c | 17 |
| expr_35 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74453c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c5, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74453c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x100002b3, 8) | — | — |
| stmt_40 | StmtNode | call | 0x744544 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_42 | StmtNode | assignment | 0x74454c | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x74454c | 22 |
| expr_45 | ExprNode | None (ram, 0x7445bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x744550 | 23 |
| expr_47 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x744550 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x744554 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 2) (unique, 0x4bb00, 2), (const, 0xfffe, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x744558 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x7c, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x74455c | 27 |
| expr_55 | ExprNode | None (ram, 0x7445bc, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x74455c | 28 |
| expr_57 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x744568 | 29 |
| expr_59 | ExprNode | (register, 0x107, 1) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x744568 | 30 |
| expr_61 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x744570 | 31 |
| expr_63 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x744570 | 32 |
| expr_65 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x744570 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x744570 | 34 |
| expr_69 | ExprNode | None (ram, 0x7446b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x744574 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x744574 | 36 |
| expr_73 | ExprNode | None (ram, 0x7446b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x744574 | 37 |
| expr_75 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x744578 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x100000aa, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x74457c | 39 |
| expr_79 | ExprNode | (unique, 0x100000aa, 4) (unique, 0x10000271, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x74457c | 40 |
| expr_81 | ExprNode | (unique, 0x10000271, 8) (register, 0x4040, 8), (const, 0x24, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x744580 | 41 |
| expr_83 | ExprNode | None (ram, 0x7446b0, 1), (unique, 0x100000c2, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x744580 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b9, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x744580 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x100000b9, 1), (register, 0x107, 1) | — | — |
| stmt_88 | StmtNode | load | 0x744584 | 44 |
| expr_89 | ExprNode | (unique, 0x100002eb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x744584 | 45 |
| expr_91 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x744584 | 46 |
| expr_93 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x744584 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d5, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x744584 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (unique, 0x100002eb, 8) | — | — |
| stmt_98 | StmtNode | call | 0x74458c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7c... | — | — |
| stmt_100 | StmtNode | assignment | 0x744590 | 50 |
| expr_101 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x744590 | 51 |
| expr_103 | ExprNode | None (ram, 0x7445a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_104 | StmtNode | load | 0x744594 | 52 |
| expr_105 | ExprNode | (unique, 0x100002f3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x744594 | 53 |
| expr_107 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x744594 | 54 |
| expr_109 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x744594 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e5, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x744594 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x100002f3, 8) | — | — |
| stmt_114 | StmtNode | call | 0x74459c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7d... | — | — |
| stmt_116 | StmtNode | assignment | 0x7445a0 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x7445a0 | 59 |
| expr_119 | ExprNode | None (ram, 0x744624, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x7445a4 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002fb, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7445a4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7445a4 | 62 |
| expr_125 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7445ac | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffefffffffff, 8) | — | — |
| stmt_128 | StmtNode | store | 0x7445b0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000303, 8), (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7445b0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000303, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | store | 0x7445b4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7445b4 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x7445b8 | 68 |
| expr_137 | ExprNode | None (ram, 0x7446b0, 1) | — | — |
| stmt_138 | StmtNode | load | 0x7445bc | 69 |
| expr_139 | ExprNode | (unique, 0x100002bb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7445bc | 70 |
| expr_141 | ExprNode | (unique, 0x10000125, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7445bc | 71 |
| expr_143 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7445bc | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f5, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7445bc | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (unique, 0x100002bb, 8) | — | — |
| stmt_148 | StmtNode | call | 0x7445c4 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7c... | — | — |
| stmt_150 | StmtNode | assignment | 0x7445cc | 75 |
| expr_151 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x7445cc | 76 |
| expr_153 | ExprNode | None (ram, 0x744654, 1), (unique, 0x31400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7445cc | 77 |
| expr_155 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7445d0 | 78 |
| expr_157 | ExprNode | (unique, 0x100002c3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7445d0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000135, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7445d0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7445d0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7445d0 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (unique, 0x100002c3, 8) | — | — |
| stmt_166 | StmtNode | call | 0x7445d8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7d... | — | — |
| stmt_168 | StmtNode | assignment | 0x7445e0 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x7445e0 | 85 |
| expr_171 | ExprNode | None (ram, 0x744650, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7445e0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7445e8 | 87 |
| expr_175 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x7445e8 | 88 |
| expr_177 | ExprNode | None (ram, 0x744650, 1), (unique, 0x31400, 1) | — | — |
| stmt_178 | StmtNode | load | 0x7445ec | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7445ec | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7445f8 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7445f8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_186 | StmtNode | load | 0x7445fc | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7445fc | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x744600 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x744608 | 96 |
| expr_193 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x744608 | 97 |
| expr_195 | ExprNode | None (ram, 0x74464c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_196 | StmtNode | load | 0x74460c | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x74460c | 99 |
| expr_199 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x74460c | 100 |
| expr_201 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002cb, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x74460c | 101 |
| expr_203 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x74460c | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d3, 8) | — | — |
| stmt_206 | StmtNode | load | 0x744610 | 103 |
| expr_207 | ExprNode | (unique, 0x100002db, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x744610 | 104 |
| expr_209 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x744610 | 105 |
| expr_211 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x744610 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000215, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x744610 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (unique, 0x100002db, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x744618 | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b7, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x744618 | 109 |
| expr_219 | ExprNode | None (ram, 0x7446c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x744618 | 110 |
| expr_221 | ExprNode | (unique, 0x100000b6, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x744618 | 111 |
| expr_223 | ExprNode | (unique, 0x100000b7, 1) (unique, 0x100000b6, 1), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x74461c | 112 |
| expr_225 | ExprNode | (register, 0x4010, 4) (const, 0x7c, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x744620 | 113 |
| expr_227 | ExprNode | None (ram, 0x7446c4, 1) | — | — |
| stmt_228 | StmtNode | load | 0x744624 | 114 |
| expr_229 | ExprNode | (unique, 0x1000030b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x744624 | 115 |
| expr_231 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x744624 | 116 |
| expr_233 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x744624 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000225, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x744624 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (unique, 0x1000030b, 8) | — | — |
| stmt_238 | StmtNode | call | 0x74462c | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_240 | StmtNode | assignment | 0x744630 | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x744630 | 121 |
| expr_243 | ExprNode | None (ram, 0x7446b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | load | 0x744634 | 122 |
| expr_245 | ExprNode | (unique, 0x10000279, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x744634 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x744638 | 124 |
| expr_249 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b8, 1), (const, 0x0, 2) | — | — |
| stmt_250 | StmtNode | branch | 0x744638 | 125 |
| expr_251 | ExprNode | None (ram, 0x7446b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x744638 | 126 |
| expr_253 | ExprNode | (unique, 0x100000b8, 1) (unique, 0x10000279, 2), (const, 0x1, 2) | — | — |
| stmt_254 | StmtNode | load | 0x74463c | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000313, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x74463c | 128 |
| expr_257 | ExprNode | (unique, 0x10000313, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x744640 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffefffffffff, 8) | — | — |
| stmt_260 | StmtNode | store | 0x744644 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031b, 8), (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x744644 | 131 |
| expr_263 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x744648 | 132 |
| expr_265 | ExprNode | None (ram, 0x7446b0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x74464c | 133 |
| expr_267 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x744650 | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x744650 | 135 |
| expr_271 | ExprNode | None (ram, 0x7446b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x744650 | 136 |
| expr_273 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000027b, 8), (unique, 0x1000027b, 8), (regi... | — | — |
| stmt_274 | StmtNode | assignment | 0x744650 | 137 |
| expr_275 | ExprNode | (unique, 0x10000293, 8) (register, 0x40a0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x744654 | 138 |
| expr_277 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000028b, 8), (unique, 0x10000293, 8), (uniq... | — | — |
| stmt_278 | StmtNode | load | 0x744658 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x744658 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x744664 | 141 |
| expr_283 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x744664 | 142 |
| expr_285 | ExprNode | None (ram, 0x7446b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_286 | StmtNode | load | 0x744668 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x744668 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x34, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x74466c | 145 |
| expr_291 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x744670 | 146 |
| expr_293 | ExprNode | None (ram, 0x7446b0, 1), (register, 0x100, 1) | — | — |
| stmt_294 | StmtNode | load | 0x744678 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x744678 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x744684 | 149 |
| expr_299 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f2ac083, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x744684 | 150 |
| expr_301 | ExprNode | None (ram, 0x7446b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_302 | StmtNode | load | 0x744688 | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x744688 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x74468c | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x744694 | 154 |
| expr_309 | ExprNode | (unique, 0x2800, 1) (const, 0x3f2ac083, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x744694 | 155 |
| expr_311 | ExprNode | None (ram, 0x7446b0, 1), (unique, 0x2800, 1) | — | — |
| stmt_312 | StmtNode | call | 0x7446a0 | 156 |
| expr_313 | ExprNode | None (ram, 0x321230, 8), (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | load | 0x7446a4 | 157 |
| expr_315 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7446a4 | 158 |
| expr_317 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x46, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7446a8 | 159 |
| expr_319 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_320 | StmtNode | store | 0x7446ac | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x7446ac | 161 |
| expr_323 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x46, 8) | — | — |
| stmt_324 | StmtNode | return | 0x7446bc | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | return | 0x7446bc | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | return | 0x7446bc | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | return | 0x7446bc | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | return | 0x7446bc | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | return | 0x7446bc | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | return | 0x7446bc | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7446c0 | 169 |
| expr_339 | ExprNode | (register, 0x4010, 4) (const, 0x7d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7446c4 | 170 |
| expr_341 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_342 | StmtNode | call | 0x7446d4 | 171 |
| expr_343 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_344 | StmtNode | return | 0x7446d4 | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x744510 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x744514 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x744518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 3 | 0x744518 | (unique, 0x100002a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a3, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x74451c | if ((register, 0x4000, 1)) goto (ram, 0x744568, 1) |  | (ram, 0x744568, 1), (register, 0x4000, 1) | inferred |
| 5 | 0x74451c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 6 | 0x744520 | (unique, 0x7e500, 8) = int_and((register, 0x4040, 8), (const, 0x1000000000, 8)) | (unique, 0x7e500, 8) | (register, 0x4040, 8), (const, 0x1000000000, 8) | inferred |
| 7 | 0x744520 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 8 | 0x744528 | (register, 0x107, 1) = int_sless((unique, 0x100002ab, 8), (const, 0x0, 8)) | (register, 0x107, 1) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 9 | 0x744528 | (unique, 0x100002ab, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002ab, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x744530 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 11 | 0x744530 | if ((unique, 0x30c00, 1)) goto (ram, 0x744568, 1) |  | (ram, 0x744568, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x744530 | (unique, 0x10000059, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x10000059, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 13 | 0x744538 | if ((unique, 0x100000bd, 1)) goto (ram, 0x744568, 1) |  | (ram, 0x744568, 1), (unique, 0x100000bd, 1) | inferred |
| 14 | 0x744538 | (unique, 0x100000bd, 1) = bool_or((register, 0x107, 1), (register, 0x108, 1)) | (unique, 0x100000bd, 1) | (register, 0x107, 1), (register, 0x108, 1) | inferred |
| 15 | 0x74453c | (unique, 0x100002b3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002b3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x74453c | (unique, 0x100000e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x74453c | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 18 | 0x74453c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c5, 8), (const, 0x20, 8) | inferred |
| 19 | 0x74453c | (register, 0x4000, 8) = cast((unique, 0x100002b3, 8)) | (register, 0x4000, 8) | (unique, 0x100002b3, 8) | inferred |
| 20 | 0x744544 | (register, 0x4000, 8) = (ram, 0x31ff70, 8)((register, 0x4000, 8), (const, 0x10, 4)) | (register, 0x4000, 8) | (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10, 4) | inferred |
| 21 | 0x74454c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x74454c | if ((unique, 0x31600, 1)) goto (ram, 0x7445bc, 1) |  | (ram, 0x7445bc, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x744550 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x744550 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 25 | 0x744554 | (unique, 0x24300, 2) = int_and((unique, 0x4bb00, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4bb00, 2), (const, 0xfffe, 2) | inferred |
| 26 | 0x744558 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x7c, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x7c, 2) | inferred |
| 27 | 0x74455c | if ((register, 0x108, 1)) goto (ram, 0x7445bc, 1) |  | (ram, 0x7445bc, 1), (register, 0x108, 1) | inferred |
| 28 | 0x74455c | (unique, 0x1000029b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x744568 | (register, 0x107, 1) = int_sless((unique, 0x100002e3, 8), (const, 0x0, 8)) | (register, 0x107, 1) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 30 | 0x744568 | (unique, 0x100002e3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002e3, 8) | (register, 0x4040, 8) | inferred |
| 31 | 0x744570 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 32 | 0x744570 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 33 | 0x744570 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x744570 | if ((unique, 0x30c00, 1)) goto (ram, 0x7446b0, 1) |  | (ram, 0x7446b0, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x744574 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x744574 | if ((unique, 0x30c00, 1)) goto (ram, 0x7446b0, 1) |  | (ram, 0x7446b0, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x744574 | (unique, 0x1000006d, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1000006d, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 38 | 0x744578 | (register, 0x4040, 4) = int_and((unique, 0x100000aa, 4), (const, 0x1, 4)) | (register, 0x4040, 4) | (unique, 0x100000aa, 4), (const, 0x1, 4) | inferred |
| 39 | 0x74457c | (unique, 0x100000aa, 4) = subpiece((unique, 0x10000271, 8), (const, 0x0, 4)) | (unique, 0x100000aa, 4) | (unique, 0x10000271, 8), (const, 0x0, 4) | inferred |
| 40 | 0x74457c | (unique, 0x10000271, 8) = int_right((register, 0x4040, 8), (const, 0x24, 4)) | (unique, 0x10000271, 8) | (register, 0x4040, 8), (const, 0x24, 4) | inferred |
| 41 | 0x744580 | if ((unique, 0x100000c2, 1)) goto (ram, 0x7446b0, 1) |  | (ram, 0x7446b0, 1), (unique, 0x100000c2, 1) | inferred |
| 42 | 0x744580 | (unique, 0x100000b9, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x100000b9, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 43 | 0x744580 | (unique, 0x100000c2, 1) = bool_or((unique, 0x100000b9, 1), (register, 0x107, 1)) | (unique, 0x100000c2, 1) | (unique, 0x100000b9, 1), (register, 0x107, 1) | inferred |
| 44 | 0x744584 | (unique, 0x100002eb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002eb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x744584 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x744584 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 47 | 0x744584 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d5, 8), (const, 0x20, 8) | inferred |
| 48 | 0x744584 | (register, 0x4000, 8) = cast((unique, 0x100002eb, 8)) | (register, 0x4000, 8) | (unique, 0x100002eb, 8) | inferred |
| 49 | 0x74458c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x7c, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7c, 4) | inferred |
| 50 | 0x744590 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x744590 | if ((unique, 0x31400, 1)) goto (ram, 0x7445a4, 1) |  | (ram, 0x7445a4, 1), (unique, 0x31400, 1) | inferred |
| 52 | 0x744594 | (unique, 0x100002f3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002f3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x744594 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x744594 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 55 | 0x744594 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e5, 8), (const, 0x20, 8) | inferred |
| 56 | 0x744594 | (register, 0x4000, 8) = cast((unique, 0x100002f3, 8)) | (register, 0x4000, 8) | (unique, 0x100002f3, 8) | inferred |
| 57 | 0x74459c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x7d, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7d, 4) | inferred |
| 58 | 0x7445a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7445a0 | if ((unique, 0x31600, 1)) goto (ram, 0x744624, 1) |  | (ram, 0x744624, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x7445a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002fb, 8) | exact |
| 61 | 0x7445a4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x7445a4 | (unique, 0x100002fb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002fb, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x7445ac | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffefffffffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffefffffffff, 8) | inferred |
| 64 | 0x7445b0 | *((unique, 0x10000303, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000303, 8), (register, 0x4040, 8) | exact |
| 65 | 0x7445b0 | (unique, 0x10000303, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000303, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x7445b4 | *((unique, 0xc000, 8)) = (const, 0x40400000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4) | exact |
| 67 | 0x7445b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 68 | 0x7445b8 | branch((ram, 0x7446b0, 1)) |  | (ram, 0x7446b0, 1) | inferred |
| 69 | 0x7445bc | (unique, 0x100002bb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002bb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x7445bc | (unique, 0x10000125, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7445bc | (unique, 0x100001f5, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7445bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f5, 8), (const, 0x20, 8) | inferred |
| 73 | 0x7445bc | (register, 0x4000, 8) = cast((unique, 0x100002bb, 8)) | (register, 0x4000, 8) | (unique, 0x100002bb, 8) | inferred |
| 74 | 0x7445c4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x7c, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7c, 4) | inferred |
| 75 | 0x7445cc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7445cc | if ((unique, 0x31400, 1)) goto (ram, 0x744654, 1) |  | (ram, 0x744654, 1), (unique, 0x31400, 1) | inferred |
| 77 | 0x7445cc | (unique, 0x1000028b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x7445d0 | (unique, 0x100002c3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002c3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x7445d0 | (unique, 0x10000135, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7445d0 | (unique, 0x10000205, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7445d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (const, 0x20, 8) | inferred |
| 82 | 0x7445d0 | (register, 0x4000, 8) = cast((unique, 0x100002c3, 8)) | (register, 0x4000, 8) | (unique, 0x100002c3, 8) | inferred |
| 83 | 0x7445d8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x7d, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x7d, 4) | inferred |
| 84 | 0x7445e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7445e0 | if ((unique, 0x31600, 1)) goto (ram, 0x744650, 1) |  | (ram, 0x744650, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x7445e0 | (unique, 0x1000027b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x7445e8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7445e8 | if ((unique, 0x31400, 1)) goto (ram, 0x744650, 1) |  | (ram, 0x744650, 1), (unique, 0x31400, 1) | inferred |
| 89 | 0x7445ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x7445ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 91 | 0x7445f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x7445f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 93 | 0x7445fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x7445fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 95 | 0x744600 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 96 | 0x744608 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 97 | 0x744608 | if ((unique, 0x2b00, 1)) goto (ram, 0x74464c, 1) |  | (ram, 0x74464c, 1), (unique, 0x2b00, 1) | inferred |
| 98 | 0x74460c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x74460c | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 100 | 0x74460c | (unique, 0x100002d3, 8) = (unique, 0x100002cb, 8) + (const, 0x1, 8) | (unique, 0x100002d3, 8) | (unique, 0x100002cb, 8), (const, 0x1, 8) | exact |
| 101 | 0x74460c | (unique, 0x100002cb, 8) = cast((unique, 0x1000015d, 8)) | (unique, 0x100002cb, 8) | (unique, 0x1000015d, 8) | inferred |
| 102 | 0x74460c | (unique, 0xbc00, 8) = cast((unique, 0x100002d3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d3, 8) | inferred |
| 103 | 0x744610 | (unique, 0x100002db, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002db, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x744610 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 105 | 0x744610 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 106 | 0x744610 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000215, 8), (const, 0x20, 8) | inferred |
| 107 | 0x744610 | (register, 0x4000, 8) = cast((unique, 0x100002db, 8)) | (register, 0x4000, 8) | (unique, 0x100002db, 8) | inferred |
| 108 | 0x744618 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b7, 1), (const, 0x0, 1) | inferred |
| 109 | 0x744618 | if ((unique, 0x30c00, 1)) goto (ram, 0x7446c0, 1) |  | (ram, 0x7446c0, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x744618 | (unique, 0x100000b6, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000b6, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 111 | 0x744618 | (unique, 0x100000b7, 1) = int_and((unique, 0x100000b6, 1), (const, 0x1, 1)) | (unique, 0x100000b7, 1) | (unique, 0x100000b6, 1), (const, 0x1, 1) | inferred |
| 112 | 0x74461c | (register, 0x4010, 4) = copy((const, 0x7c, 4)) | (register, 0x4010, 4) | (const, 0x7c, 4) | inferred |
| 113 | 0x744620 | branch((ram, 0x7446c4, 1)) |  | (ram, 0x7446c4, 1) | inferred |
| 114 | 0x744624 | (unique, 0x1000030b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000030b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x744624 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x744624 | (unique, 0x10000225, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 117 | 0x744624 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000225, 8), (const, 0x20, 8) | inferred |
| 118 | 0x744624 | (register, 0x4000, 8) = cast((unique, 0x1000030b, 8)) | (register, 0x4000, 8) | (unique, 0x1000030b, 8) | inferred |
| 119 | 0x74462c | (register, 0x4000, 8) = (ram, 0x31ff70, 8)((register, 0x4000, 8), (const, 0x10, 4)) | (register, 0x4000, 8) | (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10, 4) | inferred |
| 120 | 0x744630 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x744630 | if ((unique, 0x31600, 1)) goto (ram, 0x7446b0, 1) |  | (ram, 0x7446b0, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x744634 | (unique, 0x10000279, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000279, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x744634 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 124 | 0x744638 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b8, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000b8, 1), (const, 0x0, 2) | inferred |
| 125 | 0x744638 | if ((unique, 0x30c00, 1)) goto (ram, 0x7446b0, 1) |  | (ram, 0x7446b0, 1), (unique, 0x30c00, 1) | inferred |
| 126 | 0x744638 | (unique, 0x100000b8, 1) = int_and((unique, 0x10000279, 2), (const, 0x1, 2)) | (unique, 0x100000b8, 1) | (unique, 0x10000279, 2), (const, 0x1, 2) | inferred |
| 127 | 0x74463c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000313, 8) | exact |
| 128 | 0x74463c | (unique, 0x10000313, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000313, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x744640 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffefffffffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffefffffffff, 8) | inferred |
| 130 | 0x744644 | *((unique, 0x1000031b, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000031b, 8), (register, 0x4040, 8) | exact |
| 131 | 0x744644 | (unique, 0x1000031b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000031b, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x744648 | branch((ram, 0x7446b0, 1)) |  | (ram, 0x7446b0, 1) | inferred |
| 133 | 0x74464c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 134 | 0x744650 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x744650 | if ((unique, 0x31600, 1)) goto (ram, 0x7446b0, 1) |  | (ram, 0x7446b0, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x744650 | (register, 0x40a0, 8) = phi((unique, 0x1000027b, 8), (unique, 0x1000027b, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x1000027b, 8), (unique, 0x1000027b, 8), (register, 0x40a0... | inferred |
| 137 | 0x744650 | (unique, 0x10000293, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000293, 8) | (register, 0x40a0, 8) | inferred |
| 138 | 0x744654 | (register, 0x40a0, 8) = phi((unique, 0x1000028b, 8), (unique, 0x10000293, 8), (unique, 0x1000029b, 8)) | (register, 0x40a0, 8) | (unique, 0x1000028b, 8), (unique, 0x10000293, 8), (unique, 0x100002... | inferred |
| 139 | 0x744658 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x744658 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 141 | 0x744664 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 142 | 0x744664 | if ((unique, 0x2b00, 1)) goto (ram, 0x7446b0, 1) |  | (ram, 0x7446b0, 1), (unique, 0x2b00, 1) | inferred |
| 143 | 0x744668 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x744668 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x34, 8) | inferred |
| 145 | 0x74466c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 146 | 0x744670 | if ((register, 0x100, 1)) goto (ram, 0x7446b0, 1) |  | (ram, 0x7446b0, 1), (register, 0x100, 1) | inferred |
| 147 | 0x744678 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x744678 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 149 | 0x744684 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f2ac083, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f2ac083, 4) | inferred |
| 150 | 0x744684 | if ((unique, 0x2b00, 1)) goto (ram, 0x7446b0, 1) |  | (ram, 0x7446b0, 1), (unique, 0x2b00, 1) | inferred |
| 151 | 0x744688 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x744688 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 153 | 0x74468c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 154 | 0x744694 | (unique, 0x2800, 1) = float_less((const, 0x3f2ac083, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f2ac083, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x744694 | if ((unique, 0x2800, 1)) goto (ram, 0x7446b0, 1) |  | (ram, 0x7446b0, 1), (unique, 0x2800, 1) | inferred |
| 156 | 0x7446a0 | (ram, 0x321230, 8)((register, 0x40a0, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 157 | 0x7446a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 158 | 0x7446a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x46, 8) | inferred |
| 159 | 0x7446a8 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 160 | 0x7446ac | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 161 | 0x7446ac | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x46, 8) | inferred |
| 162 | 0x7446bc | return  |  | (const, 0x0, 8) | inferred |
| 163 | 0x7446bc | return  |  | (const, 0x0, 8) | inferred |
| 164 | 0x7446bc | return  |  | (const, 0x0, 8) | inferred |
| 165 | 0x7446bc | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x7446bc | return  |  | (const, 0x0, 8) | inferred |
| 167 | 0x7446bc | return  |  | (const, 0x0, 8) | inferred |
| 168 | 0x7446bc | return  |  | (const, 0x0, 8) | inferred |
| 169 | 0x7446c0 | (register, 0x4010, 4) = copy((const, 0x7d, 4)) | (register, 0x4010, 4) | (const, 0x7d, 4) | inferred |
| 170 | 0x7446c4 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 171 | 0x7446d4 | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4), (const, 0x41000000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 172 | 0x7446d4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x7444f8\n0x74451c"]
    BB1["Block 1\n0x744520\n0x744530"]
    BB2["Block 2\n0x744534\n0x744538"]
    BB3["Block 3\n0x74453c\n0x74454c"]
    BB4["Block 4\n0x744550\n0x74455c"]
    BB5["Block 5\n0x7445bc\n0x7445cc"]
    BB6["Block 6\n0x7445d0\n0x7445e0"]
    BB7["Block 7\n0x7445e4\n0x7445e8"]
    BB8["Block 8\n0x7445ec\n0x744608"]
    BB9["Block 9\n0x74460c\n0x744618"]
    BB10["Block 10\n0x7446c0\n0x7446c0"]
    BB11["Block 11\n0x74461c\n0x744620"]
    BB12["Block 12\n0x7446c4\n0x7446d4"]
    BB13["Block 13\n0x74464c\n0x74464c"]
    BB14["Block 14\n0x744650\n0x744650"]
    BB15["Block 15\n0x7446b0\n0x7446bc"]
    BB16["Block 16\n0x744654\n0x744664"]
    BB17["Block 17\n0x744668\n0x744670"]
    BB18["Block 18\n0x744674\n0x744684"]
    BB19["Block 19\n0x744688\n0x744694"]
    BB20["Block 20\n0x744698\n0x7446bc"]
    BB21["Block 21\n0x7446b0\n0x7446bc"]
    BB22["Block 22\n0x7446b0\n0x7446bc"]
    BB23["Block 23\n0x7446b0\n0x7446bc"]
    BB24["Block 24\n0x7446b0\n0x7446bc"]
    BB25["Block 25\n0x744568\n0x744570"]
    BB26["Block 26\n0x744574\n0x744574"]
    BB27["Block 27\n0x744578\n0x744580"]
    BB28["Block 28\n0x744584\n0x744590"]
    BB29["Block 29\n0x744594\n0x7445a0"]
    BB30["Block 30\n0x7445a4\n0x7445b8"]
    BB31["Block 31\n0x744624\n0x744630"]
    BB32["Block 32\n0x744634\n0x744638"]
    BB33["Block 33\n0x74463c\n0x744648"]
    BB34["Block 34\n0x7446b0\n0x7446bc"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB25
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB34
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB34
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB34
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB34
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB34
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7444f8 | 0x74451c | 0 | 2 |
| 1 | 0x744520 | 0x744530 | 1 | 2 |
| 2 | 0x744534 | 0x744538 | 1 | 2 |
| 3 | 0x74453c | 0x74454c | 1 | 2 |
| 4 | 0x744550 | 0x74455c | 1 | 2 |
| 5 | 0x7445bc | 0x7445cc | 2 | 2 |
| 6 | 0x7445d0 | 0x7445e0 | 1 | 2 |
| 7 | 0x7445e4 | 0x7445e8 | 1 | 2 |
| 8 | 0x7445ec | 0x744608 | 1 | 2 |
| 9 | 0x74460c | 0x744618 | 1 | 2 |
| 10 | 0x7446c0 | 0x7446c0 | 1 | 1 |
| 11 | 0x74461c | 0x744620 | 1 | 1 |
| 12 | 0x7446c4 | 0x7446d4 | 2 | 0 |
| 13 | 0x74464c | 0x74464c | 1 | 1 |
| 14 | 0x744650 | 0x744650 | 3 | 2 |
| 15 | 0x7446b0 | 0x7446bc | 1 | 0 |
| 16 | 0x744654 | 0x744664 | 3 | 2 |
| 17 | 0x744668 | 0x744670 | 1 | 2 |
| 18 | 0x744674 | 0x744684 | 1 | 2 |
| 19 | 0x744688 | 0x744694 | 1 | 2 |
| 20 | 0x744698 | 0x7446bc | 1 | 0 |
| 21 | 0x7446b0 | 0x7446bc | 1 | 0 |
| 22 | 0x7446b0 | 0x7446bc | 1 | 0 |
| 23 | 0x7446b0 | 0x7446bc | 1 | 0 |
| 24 | 0x7446b0 | 0x7446bc | 1 | 0 |
| 25 | 0x744568 | 0x744570 | 3 | 2 |
| 26 | 0x744574 | 0x744574 | 1 | 2 |
| 27 | 0x744578 | 0x744580 | 1 | 2 |
| 28 | 0x744584 | 0x744590 | 1 | 2 |
| 29 | 0x744594 | 0x7445a0 | 1 | 2 |
| 30 | 0x7445a4 | 0x7445b8 | 2 | 1 |
| 31 | 0x744624 | 0x744630 | 1 | 2 |
| 32 | 0x744634 | 0x744638 | 1 | 2 |
| 33 | 0x74463c | 0x744648 | 1 | 1 |
| 34 | 0x7446b0 | 0x7446bc | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x7444f8\n0x74451f"]
    BB1["Block 1\n0x744520\n0x744533"]
    BB2["Block 2\n0x744534\n0x74453b"]
    BB3["Block 3\n0x74453c\n0x74454f"]
    BB4["Block 4\n0x744550\n0x74455f"]
    BB5["Block 5\n0x744560\n0x744567"]
    BB6["Block 6\n0x744568\n0x744573"]
    BB7["Block 7\n0x744574\n0x744577"]
    BB8["Block 8\n0x744578\n0x744583"]
    BB9["Block 9\n0x744584\n0x744593"]
    BB10["Block 10\n0x744594\n0x7445a3"]
    BB11["Block 11\n0x7445a4\n0x7445bb"]
    BB12["Block 12\n0x7445bc\n0x7445cf"]
    BB13["Block 13\n0x7445d0\n0x7445e3"]
    BB14["Block 14\n0x7445e4\n0x7445eb"]
    BB15["Block 15\n0x7445ec\n0x74460b"]
    BB16["Block 16\n0x74460c\n0x74461b"]
    BB17["Block 17\n0x74461c\n0x744623"]
    BB18["Block 18\n0x744624\n0x744633"]
    BB19["Block 19\n0x744634\n0x74463b"]
    BB20["Block 20\n0x74463c\n0x74464b"]
    BB21["Block 21\n0x74464c\n0x74464f"]
    BB22["Block 22\n0x744650\n0x744653"]
    BB23["Block 23\n0x744654\n0x744667"]
    BB24["Block 24\n0x744668\n0x744673"]
    BB25["Block 25\n0x744674\n0x744687"]
    BB26["Block 26\n0x744688\n0x744697"]
    BB27["Block 27\n0x744698\n0x7446af"]
    BB28["Block 28\n0x7446b0\n0x7446bf"]
    BB29["Block 29\n0x7446c0\n0x7446c3"]
    BB30["Block 30\n0x7446c4\n0x7446d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB23
    BB6 -->|"CONDITIONAL JUMP"| BB28
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB28
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB28
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB28
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB29
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB30
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7444f8 | 0x74451f | 10 |
| 1 | 0x744520 | 0x744533 | 5 |
| 2 | 0x744534 | 0x74453b | 2 |
| 3 | 0x74453c | 0x74454f | 5 |
| 4 | 0x744550 | 0x74455f | 4 |
| 5 | 0x744560 | 0x744567 | 2 |
| 6 | 0x744568 | 0x744573 | 3 |
| 7 | 0x744574 | 0x744577 | 1 |
| 8 | 0x744578 | 0x744583 | 3 |
| 9 | 0x744584 | 0x744593 | 4 |
| 10 | 0x744594 | 0x7445a3 | 4 |
| 11 | 0x7445a4 | 0x7445bb | 6 |
| 12 | 0x7445bc | 0x7445cf | 5 |
| 13 | 0x7445d0 | 0x7445e3 | 5 |
| 14 | 0x7445e4 | 0x7445eb | 2 |
| 15 | 0x7445ec | 0x74460b | 8 |
| 16 | 0x74460c | 0x74461b | 4 |
| 17 | 0x74461c | 0x744623 | 2 |
| 18 | 0x744624 | 0x744633 | 4 |
| 19 | 0x744634 | 0x74463b | 2 |
| 20 | 0x74463c | 0x74464b | 4 |
| 21 | 0x74464c | 0x74464f | 1 |
| 22 | 0x744650 | 0x744653 | 1 |
| 23 | 0x744654 | 0x744667 | 5 |
| 24 | 0x744668 | 0x744673 | 3 |
| 25 | 0x744674 | 0x744687 | 5 |
| 26 | 0x744688 | 0x744697 | 4 |
| 27 | 0x744698 | 0x7446af | 6 |
| 28 | 0x7446b0 | 0x7446bf | 4 |
| 29 | 0x7446c0 | 0x7446c3 | 1 |
| 30 | 0x7446c4 | 0x7446d7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 8 | 13 |
| 6 | 14 |
| 3 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 0 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 0 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFall * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ff70, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0x10000303, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x31ff70, 8) |
| global_write | addr: (unique, 0x1000031b, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327a90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessFall["ProcessFall"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessFall
    IsPlayer_callee["IsPlayer"]
    ProcessFall -->|"call"| IsPlayer_callee
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    ProcessFall -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessFall -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessFall -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessFall -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessFall -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    ProcessFall -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessFall -->|"call"| SetCurrentTime_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessFall -->|"call"| BlendAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleFall` | `0x744284` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x744510` | No | Yes | IsPlayer |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` | `0x744544` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x74458c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x74459c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7445c4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7445d8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` | `0x74462c` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x7446a0` | No | Yes | SetCurrentTime |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7446d4` | No | Yes | BlendAnimation |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883418` | — | — | INDIRECTION | No | Yes |
| `0x8fcee0` | — | — | DATA | No | Yes |
| `0x744398` | CTaskSimpleFall::ProcessPed | CTaskSimpleFall | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleFall::ProcessFall | CTaskSimpleFall | WRITE | Yes | Yes |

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
