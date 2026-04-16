# Function: `PlayIdleAnimations`

> **Qualified Name:** `CTaskSimplePlayerOnFoot::PlayIdleAnimations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x754a8c` |
| **Signature** | `void PlayIdleAnimations(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayerOnFoot` |
| **Class** | `CTaskSimplePlayerOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 171 |
| **Body Range** | `0x754a8c` .. `0x754d37` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:907
DWARF DIE: 1024228
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayIdleAnimations(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x754a8c
 * Qualified namespace: CTaskSimplePlayerOnFoot
 * Class / struct (namespace): CTaskSimplePlayerOnFoot
 * Signature: void PlayIdleAnimations(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetTaskHold @ 0x31f5d0 | CPedIntelligence
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31a400 | (global)
 * CALLEE: RpAnimBlendGetNextAssociation @ 0x319bc0 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: uint | uint
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:907
   DWARF DIE: 1024228
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayIdleAnimations(CTaskSimplePlayerOnFoot * this, CPlayerPed *
   pPlayerPed) */

void __thiscall
CTaskSimplePlayerOnFoot::PlayIdleAnimations(CTaskSimplePlayerOnFoot *this,CPlayerPed *pPlayerPed)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  CPad *pCVar4;
  CTaskSimpleHoldEntity *pCVar5;
  CAnimBlendAssociation *pCVar6;
  uint32 uVar7;
  uint32 uVar8;
  int iVar9;
  float fVar10;
  
                    /* Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: bool bFoundAnim@[???]
                       Unresolved local var: int32 howLongAgo@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
  pCVar4 = CPlayerPed::GetPadFromPlayer(pPlayerPed);
  if ((CWorld::Players[0].pPed == (CPlayerPed *)0x0) ||
     (CWorld::Players[1].pPed == (CPlayerPed *)0x0)) {
    if ((TheCamera.m_WideScreenOn == false) &&
       ((((((undefined1  [16])(pPlayerPed->super_CPed).m_nPedFlags & (undefined1  [16])0x4000000) ==
           (undefined1  [16])0x0 &&
           (*(ulong *)&(pPlayerPed->super_CPed).m_nPedFlags.field_0x8 & 0x200000000) == 0 &&
          (pCVar5 = CPedIntelligence::GetTaskHold((pPlayerPed->super_CPed).m_pPedIntelligence,false)
          , pCVar5 == (CTaskSimpleHoldEntity *)0x0)) && (pCVar4->DisablePlayerControls == 0)) &&
        (((int)(pPlayerPed->super_CPed).m_eMoveState < 2 &&
         ((pPlayerPed->super_CPed).m_motionAnimGroup - ANIM_PLAYER_PED < 3)))))) {
      uVar8 = CTimer::m_snTimeInMilliseconds;
      uVar7 = pCVar4->LastTimeTouched;
    }
    else {
                    /* Begin: inline void SetInputOccured(CPad * this)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar8 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline UInt32 InputHowLongAgo(CPad * this) */
      pCVar4->LastTimeTouched = CTimer::m_snTimeInMilliseconds;
      uVar7 = uVar8;
    }
    iVar9 = this->m_nPlayerIdlesAnimBlock;
    iVar2 = uVar8 - uVar7;
    if (iVar2 < 0x2711) {
      if (CAnimManager::ms_aAnimBlocks[iVar9].m_loaded != false) {
                    /* Begin: inline void SetAnimationsAreDeletable(int32 index) */
        CStreaming::SetModelIsDeletable(iVar9 + 0x63e7);
        for (pCVar6 = RpAnimBlendClumpGetFirstAssociation
                                ((RpClump *)
                                 (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject)
            ; pCVar6 != (CAnimBlendAssociation *)0x0; pCVar6 = RpAnimBlendGetNextAssociation(pCVar6)
            ) {
          if ((*(byte *)((long)&pCVar6->m_bitsFlag + 1) >> 1 & 1) != 0) {
            pCVar6->m_fBlendDelta = -8.0;
          }
        }
      }
      PlayIdleAnimations::timeLastIdlePlayed = 0;
    }
    else {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
      CStreaming::RequestModel(iVar9 + 0x63e7,2);
      if (CAnimManager::ms_aAnimBlocks[iVar9].m_loaded != false) {
        pCVar6 = RpAnimBlendClumpGetFirstAssociation
                           ((RpClump *)
                            (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject);
        if (pCVar6 != (CAnimBlendAssociation *)0x0) {
          do {
                    /* Begin: lexical_block_8
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: CAnimBlendHierarchy * pHier@[???] */
            iVar1 = (int)((ulong)&pCVar6->m_pAnimBlendHierarchy[-0x505e4].m_pLink >> 3) *
                    -0x33333333;
            if ((CAnimManager::ms_aAnimBlocks[iVar9].m_animIndex <= iVar1) &&
               (iVar1 < CAnimManager::ms_aAnimBlocks[iVar9].m_numAnims +
                        CAnimManager::ms_aAnimBlocks[iVar9].m_animIndex)) {
              return;
            }
            pCVar6 = RpAnimBlendGetNextAssociation(pCVar6);
          } while (pCVar6 != (CAnimBlendAssociation *)0x0);
        }
        if (((undefined1  [16])
             ((undefined1  [16])(pPlayerPed->super_CPed).m_nPedFlags & (undefined1  [16])0xc) ==
             (undefined1  [16])0x0) && (20000 < iVar2 - PlayIdleAnimations::timeLastIdlePlayed)) {
          do {
                    /* Begin: lexical_block_9
                       Unresolved local var: int32 anim@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
            uVar3 = rand();
            iVar9 = (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 4.0);
          } while (PlayIdleAnimations::lastIdlePlayed == iVar9);
          pCVar6 = CAnimManager::BlendAnimation
                             ((RpClump *)
                              (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                              PlayIdleAnimations::aIdleAnims[iVar9][1],
                              PlayIdleAnimations::aIdleAnims[iVar9][0],8.0);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
          pCVar6->m_bitsFlag = pCVar6->m_bitsFlag | 0x200;
          PlayIdleAnimations::lastIdlePlayed = iVar9;
          PlayIdleAnimations::timeLastIdlePlayed = iVar2;
          fVar10 = CStats::GetStatValue(0x12f);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          if ((fVar10 != 0.0) && (1200000 < CTimer::m_snTimeInMilliseconds)) {
            CPed::Say(&pPlayerPed->super_CPed,0x150,0,0.2,'\0','\0','\0');
            return;
          }
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x754ab0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x754ab0` | **INDIRECT** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x754ab0` | **INDIRECT** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x754ab0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x754ab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x754ab0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x754ab0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x754ac4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x754ac4` | **CBRANCH** | `` | `(ram, 0x754ad0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x754acc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcdc910, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x754acc` | **CBRANCH** | `` | `(ram, 0x754d20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x754adc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x754adc` | **CBRANCH** | `` | `(ram, 0x754b48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x754ae0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x754ae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000108, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x754ae4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x754ae4` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x10000118, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x754ae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x754ae8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8)` | Load value from memory address |
| 19 | `0x754ae8` | **CAST** | `(unique, 0x100003b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x754aec` | **LOAD** | `(unique, 0x1000036e, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 21 | `0x754af0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x200000000, 8)` | Bitwise AND |
| 22 | `0x754af4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100003be, 16), (const, 0x4000000, 16)` | Bitwise AND |
| 23 | `0x754af4` | **CAST** | `(unique, 0x100003be, 16)` | `(unique, 0x1000036e, 16)` | Type cast without changing bit representation |
| 24 | `0x754afc` | **BOOL_AND** | `(unique, 0x31400, 1)` | `(unique, 0x1000006c, 1), (unique, 0x1000006d, 1)` | Boolean AND |
| 25 | `0x754afc` | **CBRANCH** | `` | `(ram, 0x754b48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x754afc` | **INT_EQUAL** | `(unique, 0x1000006c, 1)` | `(register, 0x4040, 8), (const, 0x0, 16)` | Integer equality comparison (==) |
| 27 | `0x754afc` | **INT_EQUAL** | `(unique, 0x1000006d, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x754b00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x754b00` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x754b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000128, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x754b08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 32 | `0x754b08` | **INDIRECT** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x754b08` | **INDIRECT** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x754b08` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x754b08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x754b08` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x754b08` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x754b0c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x754b0c` | **CBRANCH** | `` | `(ram, 0x754b48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x754b10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x754b10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x754b14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 43 | `0x754b14` | **CBRANCH** | `` | `(ram, 0x754b48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x754b18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x754b18` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x754b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000140, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x754b20` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100003ce, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 48 | `0x754b20` | **CBRANCH** | `` | `(ram, 0x754b48, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 49 | `0x754b20` | **CAST** | `(unique, 0x100003ce, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 50 | `0x754b24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x754b24` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x754b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x754b28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer subtraction |
| 54 | `0x754b30` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 55 | `0x754b30` | **CBRANCH** | `` | `(ram, 0x754b48, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x754b40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x754b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x754b44` | **BRANCH** | `` | `(ram, 0x754b5c, 1)` | Unconditional jump to target address |
| 59 | `0x754b44` | **COPY** | `(unique, 0x100003a2, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 60 | `0x754b44` | **COPY** | `(unique, 0x100003a6, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 61 | `0x754b48` | **MULTIEQUAL** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x754b48` | **MULTIEQUAL** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x754b48` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x754b48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x754b48` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x754b48` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x754b48` | **COPY** | `(unique, 0x1000039e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 68 | `0x754b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 69 | `0x754b58` | **INDIRECT** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x754b58` | **INDIRECT** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x754b58` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x754b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x754b58` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x754b58` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x754b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x754b58` | **COPY** | `(unique, 0x100003aa, 4)` | `(unique, 0x1000039e, 4)` | Direct copy/assignment of a value |
| 77 | `0x754b5c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x754b5c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100003a2, 4), (unique, 0x1000039e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x754b5c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100003a6, 4), (unique, 0x100003aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x754b5c` | **MULTIEQUAL** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (ram, 0x98ce88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x754b5c` | **MULTIEQUAL** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (ram, 0xd9f568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x754b5c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x754b5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x754b5c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x754b5c` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x754b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x754b5c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x754b5c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x754b5c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x754b5c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x754b60` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer subtraction |
| 92 | `0x754b6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (const, 0x2711, 4)` | Signed integer less-than (<) |
| 93 | `0x754b6c` | **CBRANCH** | `` | `(ram, 0x754cd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 94 | `0x754b74` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4cd00, 4), (const, 0x63e7, 4)` | Integer addition |
| 95 | `0x754b7c` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x2, 4)` | Direct function call |
| 96 | `0x754b7c` | **INDIRECT** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x754b7c` | **INDIRECT** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x754b7c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x754b7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x754b7c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x754b7c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x754b8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x754b8c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x754b8c` | **PTRADD** | `(unique, 0x10000228, 8)` | `(unique, 0x100000c8, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x754b8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000228, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x754b90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 107 | `0x754b90` | **CBRANCH** | `` | `(ram, 0x754d20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x754b94` | **LOAD** | `(unique, 0x100003ea, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x754b94` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x754b94` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x754b94` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x754b94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000326, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x754b94` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003ea, 8)` | Type cast without changing bit representation |
| 114 | `0x754b98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a400, 8), (register, 0x4000, 8)` | Direct function call |
| 115 | `0x754b98` | **INDIRECT** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x754b98` | **INDIRECT** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x754b98` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x754b98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x754b98` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x754b98` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x754b9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x754b9c` | **CBRANCH** | `` | `(ram, 0x754bf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x754bb0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x754bb0` | **PTRADD** | `(unique, 0x10000238, 8)` | `(unique, 0x100000e8, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x754bb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000238, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x754bb4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x754bb4` | **PTRADD** | `(unique, 0x10000248, 8)` | `(unique, 0x100000f8, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x754bb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000248, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x754bbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x754bbc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x754bbc` | **MULTIEQUAL** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (ram, 0x98ce88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x754bbc` | **MULTIEQUAL** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (ram, 0xd9f568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x754bbc` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x754bbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x754bbc` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x754bbc` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x754bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x754bc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 139 | `0x754bc4` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffafa1c, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x754bc4` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x100001a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x754bc8` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x100003f2, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 142 | `0x754bc8` | **CAST** | `(unique, 0x100003f2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 143 | `0x754bcc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (const, 0xcccccccd, 4)` | Integer multiplication |
| 144 | `0x754bcc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x754bd4` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (unique, 0x55e00, 4)` | Signed integer less-than-or-equal (<=) |
| 146 | `0x754bd4` | **CBRANCH** | `` | `(ram, 0x754be8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 147 | `0x754bd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 148 | `0x754bdc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 149 | `0x754be4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x55e00, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 150 | `0x754be4` | **CBRANCH** | `` | `(ram, 0x754d20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 151 | `0x754be8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319bc0, 8), (register, 0x4000, 8)` | Direct function call |
| 152 | `0x754be8` | **INDIRECT** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x754be8` | **INDIRECT** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x754be8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x754be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x754be8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x754be8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x754bec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 159 | `0x754bec` | **CBRANCH** | `` | `(ram, 0x754bbc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 160 | `0x754bf0` | **LOAD** | `(unique, 0x1000037e, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 161 | `0x754bf0` | **MULTIEQUAL** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (ram, 0x98ce88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x754bf0` | **MULTIEQUAL** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (ram, 0xd9f568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x754bf0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x754bf0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x754bf0` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x754bf0` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x754bf0` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x754bf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x754bf4` | **INT_AND** | `(unique, 0x100000a3, 1)` | `(unique, 0x100003fa, 16), (const, 0xc, 16)` | Bitwise AND |
| 170 | `0x754bf4` | **CAST** | `(unique, 0x100003fa, 16)` | `(unique, 0x1000037e, 16)` | Type cast without changing bit representation |
| 171 | `0x754bf8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000040a, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 172 | `0x754bf8` | **CBRANCH** | `` | `(ram, 0x754d20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 173 | `0x754bf8` | **CAST** | `(unique, 0x1000040a, 1)` | `(unique, 0x100000a3, 1)` | Type cast without changing bit representation |
| 174 | `0x754c08` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (ram, 0xd9f568, 4)` | Integer subtraction |
| 175 | `0x754c10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4e20, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 176 | `0x754c10` | **CBRANCH** | `` | `(ram, 0x754d20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 177 | `0x754c20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 178 | `0x754c20` | **INDIRECT** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x754c20` | **MULTIEQUAL** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (ram, 0x98ce88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x754c20` | **INDIRECT** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x754c20` | **MULTIEQUAL** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (ram, 0xd9f568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x754c20` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x754c20` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x754c20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x754c20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x754c20` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x754c20` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x754c20` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x754c20` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x754c24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 191 | `0x754c2c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 192 | `0x754c30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 193 | `0x754c34` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 194 | `0x754c34` | **TRUNC** | `(register, 0x40b8, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 195 | `0x754c38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x98ce88, 4), (register, 0x40b8, 4)` | Integer equality comparison (==) |
| 196 | `0x754c3c` | **CBRANCH** | `` | `(ram, 0x754c20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x754c48` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0x860d68, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x754c48` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000b0, 8), (unique, 0x1000038e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x754c48` | **INT_SEXT** | `(unique, 0x1000038e, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 200 | `0x754c48` | **INT_SEXT** | `(unique, 0x10000396, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 201 | `0x754c4c` | **LOAD** | `(unique, 0x1000040b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x754c4c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x754c4c` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x754c4c` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x754c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000336, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x754c4c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000040b, 8)` | Type cast without changing bit representation |
| 207 | `0x754c50` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8)` | Load value from memory address |
| 208 | `0x754c50` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 209 | `0x754c50` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0x860d68, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x754c50` | **PTRADD** | `(unique, 0x10000258, 8)` | `(unique, 0x100000b8, 8), (unique, 0x10000396, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x754c50` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x754c50` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x754c50` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000260, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x754c58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (uni...` | Direct function call |
| 215 | `0x754c58` | **INDIRECT** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x754c58` | **INDIRECT** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x754c58` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x754c58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x754c58` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x754c58` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x754c5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 222 | `0x754c5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x754c60` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x200, 2)` | Bitwise OR |
| 224 | `0x754c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 225 | `0x754c64` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x754c64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x754c64` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x754c64` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x754c64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x754c74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x12f, 2)` | Direct function call |
| 231 | `0x754c74` | **INDIRECT** | `(ram, 0x98ce88, 4)` | `(unique, 0x100003ae, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x754c74` | **INDIRECT** | `(ram, 0xd9f568, 4)` | `(unique, 0x100003b2, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x754c74` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x754c74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x754c74` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x754c74` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x754c74` | **COPY** | `(unique, 0x100003ae, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 238 | `0x754c74` | **COPY** | `(unique, 0x100003b2, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 239 | `0x754c78` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 240 | `0x754c7c` | **CBRANCH** | `` | `(ram, 0x754d20, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 241 | `0x754c94` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x124f80, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 242 | `0x754c98` | **CBRANCH** | `` | `(ram, 0x754d20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 243 | `0x754cd0` | **CALL** | `` | `(ram, 0x325d10, 8), (unique, 0x10000413, 8), (const, 0x150, 2), (cons...` | Direct function call |
| 244 | `0x754cd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 245 | `0x754cd0` | **INDIRECT** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x754cd0` | **COPY** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4)` | Direct copy/assignment of a value |
| 247 | `0x754cd0` | **INDIRECT** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x754cd0` | **COPY** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4)` | Direct copy/assignment of a value |
| 249 | `0x754cd0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x754cd0` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 251 | `0x754cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x754cd0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 253 | `0x754cd0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x754cd0` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 255 | `0x754cd0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x754cd0` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 257 | `0x754cd0` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x754ce0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 259 | `0x754ce0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x754ce0` | **PTRADD** | `(unique, 0x10000270, 8)` | `(unique, 0x100000d8, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x754ce0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000270, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x754ce4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 263 | `0x754ce4` | **CBRANCH** | `` | `(ram, 0x754d18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 264 | `0x754cec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4cd00, 4), (const, 0x63e7, 4)` | Integer addition |
| 265 | `0x754cf0` | **CALL** | `` | `(ram, 0x32bac0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 266 | `0x754cf0` | **INDIRECT** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x754cf0` | **INDIRECT** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x754cf0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x754cf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x754cf0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x754cf0` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x754cf4` | **LOAD** | `(unique, 0x100003d2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x754cf4` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x754cf4` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x754cf4` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x754cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000346, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x754cf4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003d2, 8)` | Type cast without changing bit representation |
| 278 | `0x754cf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a400, 8), (register, 0x4000, 8)` | Direct function call |
| 279 | `0x754cf8` | **INDIRECT** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x754cf8` | **INDIRECT** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x754cf8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x754cf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x754cf8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x754cf8` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x754cfc` | **INT_NOTEQUAL** | `(unique, 0x10000280, 1)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 286 | `0x754cfc` | **CBRANCH** | `` | `(ram, 0x754d18, 1), (unique, 0x10000280, 1)` | Conditional branch based on boolean condition |
| 287 | `0x754cfc` | **MULTIEQUAL** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x754cfc` | **MULTIEQUAL** | `(unique, 0x10000289, 4)` | `(ram, 0x98ce88, 4), (ram, 0x98ce88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x754cfc` | **MULTIEQUAL** | `(unique, 0x1000028d, 4)` | `(ram, 0xd9f568, 4), (ram, 0xd9f568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x754cfc` | **MULTIEQUAL** | `(unique, 0x10000291, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x754cfc` | **MULTIEQUAL** | `(unique, 0x10000292, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x754cfc` | **MULTIEQUAL** | `(unique, 0x10000296, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x754cfc` | **MULTIEQUAL** | `(unique, 0x1000029e, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x754d04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 295 | `0x754d04` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000281, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x754d04` | **INT_ADD** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003da, 8), (const, 0x1, 8)` | Integer addition |
| 297 | `0x754d04` | **CAST** | `(unique, 0x100003da, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 298 | `0x754d04` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e2, 8)` | Type cast without changing bit representation |
| 299 | `0x754d08` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 300 | `0x754d08` | **CBRANCH** | `` | `(ram, 0x754d10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 301 | `0x754d08` | **INT_RIGHT** | `(unique, 0x100000a1, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 302 | `0x754d08` | **INT_AND** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a1, 1), (const, 0x1, 1)` | Bitwise AND |
| 303 | `0x754d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 304 | `0x754d0c` | **INDIRECT** | `(ram, 0x98ce88, 4)` | `(unique, 0x10000289, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x754d0c` | **INDIRECT** | `(ram, 0xd9f568, 4)` | `(unique, 0x1000028d, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x754d0c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(unique, 0x10000291, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x754d0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000292, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x754d0c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(unique, 0x10000296, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x754d0c` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(unique, 0x1000029e, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x754d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000281, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x754d10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319bc0, 8), (unique, 0x10000281, 8)` | Direct function call |
| 312 | `0x754d10` | **INDIRECT** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x754d10` | **MULTIEQUAL** | `(ram, 0x98ce88, 4)` | `(unique, 0x10000289, 4), (ram, 0x98ce88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x754d10` | **INDIRECT** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x754d10` | **MULTIEQUAL** | `(ram, 0xd9f568, 4)` | `(unique, 0x1000028d, 4), (ram, 0xd9f568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x754d10` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x754d10` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(unique, 0x10000291, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x754d10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x754d10` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000292, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x754d10` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x754d10` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(unique, 0x10000296, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x754d10` | **INDIRECT** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x754d10` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(unique, 0x1000029e, 8), (ram, 0xcdc910, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x754d18` | **MULTIEQUAL** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (unique, 0x10000289, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x754d18` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (unique, 0x10000291, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x754d18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000292, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x754d18` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (unique, 0x10000296, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x754d18` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (unique, 0x1000029e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x754d1c` | **COPY** | `(ram, 0xd9f568, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 330 | `0x754d20` | **MULTIEQUAL** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x754d20` | **MULTIEQUAL** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x754d20` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x754d20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x754d20` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x754d20` | **MULTIEQUAL** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x754d34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 337 | `0x754d34` | **COPY** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4)` | Direct copy/assignment of a value |
| 338 | `0x754d34` | **COPY** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4)` | Direct copy/assignment of a value |
| 339 | `0x754d34` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 340 | `0x754d34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 341 | `0x754d34` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 342 | `0x754d34` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 343 | `0x754d34` | **COPY** | `(ram, 0x98ce88, 4)` | `(ram, 0x98ce88, 4)` | Direct copy/assignment of a value |
| 344 | `0x754d34` | **COPY** | `(ram, 0xd9f568, 4)` | `(ram, 0xd9f568, 4)` | Direct copy/assignment of a value |
| 345 | `0x754d34` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 346 | `0x754d34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 347 | `0x754d34` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 348 | `0x754d34` | **COPY** | `(ram, 0xcdc910, 8)` | `(ram, 0xcdc910, 8)` | Direct copy/assignment of a value |
| 349 | `0x754d34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| BOOL_AND | Boolean AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_OR | Bitwise OR |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPlayerPed | (register, 0x4008, 8) | ? | — | 37 | 1945 | 1908 |
| iVar9 | (unique, 0x4cd00, 4) | ? | — | 140 | 1925 | 1785 |
| iVar9 | (register, 0x40b8, 4) | ? | — | 319 | 1932 | 1613 |
| fVar10 | (register, 0x5000, 4) | ? | — | 380 | 1457 | 1077 |
| this | (register, 0x4000, 8) | ? | — | 1842 | 1842 | 0 |
| uVar7 | (unique, 0x100003a6, 4) | ? | — | 1416 | 1930 | 514 |
| uVar7 | (unique, 0x100003aa, 4) | ? | — | 1416 | 1931 | 515 |
| uVar7 | (register, 0x4040, 4) | ? | — | 142 | 1416 | 1274 |
| uVar8 | (unique, 0x1000039e, 4) | ? | — | 1413 | 1931 | 518 |
| uVar8 | (unique, 0x100003a2, 4) | ? | — | 1413 | 1929 | 516 |
| uVar8 | (register, 0x4048, 4) | ? | — | 142 | 1413 | 1271 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 86 | 87 | 1 |
| pCVar6 | (unique, 0x10000281, 8) | ? | — | 527 | 1877 | 1350 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 526 | 1877 | 1351 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 541 | 1877 | 1336 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 264 | 1848 | 1584 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 186 | 960 | 774 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 264 | 960 | 696 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 365 | 1858 | 1493 |
| uVar3 | (register, 0x4000, 4) | ? | — | 301 | 302 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 37 | 1841 | 1804 |
| iVar1 | (unique, 0x55e00, 4) | ? | — | 225 | 261 | 36 |
| iVar2 | (unique, 0x79a00, 4) | ? | — | 142 | 1933 | 1791 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayerPed | CPlayerPed * | 1 |
| this | CTaskSimplePlayerOnFoot * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4040, 4) | 0x754b5c | INT_SUB@0x754b60 |
| uVar8 | (register, 0x4048, 4) | 0x754b5c | INT_SUB@0x754b60 |
| pCVar6 | (unique, 0x10000281, 8) | 0x754cfc | INT_NOTEQUAL@0x754cfc, PTRSUB@0x754d04, PTRSUB@0x754d0c, CALL@0x754d10 |
| pCVar6 | (register, 0x4000, 8) | 0x754bbc | PTRSUB@0x754bbc, CALL@0x754be8 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 75

## Decompiler AST

Nodes: 733 | Edges: 732

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x754a8c | — |
| block_1 | BlockNode | B1 | 0x754ac8 | — |
| block_2 | BlockNode | B2 | 0x754ad0 | — |
| block_3 | BlockNode | B3 | 0x754ae0 | — |
| block_4 | BlockNode | B4 | 0x754b00 | — |
| block_5 | BlockNode | B5 | 0x754b10 | — |
| block_6 | BlockNode | B6 | 0x754b18 | — |
| block_7 | BlockNode | B7 | 0x754b24 | — |
| block_8 | BlockNode | B8 | 0x754b48 | — |
| block_9 | BlockNode | B9 | 0x754b34 | — |
| block_10 | BlockNode | B10 | 0x754b5c | — |
| block_11 | BlockNode | B11 | 0x754cd4 | — |
| block_12 | BlockNode | B12 | 0x754ce8 | — |
| block_13 | BlockNode | B13 | 0x754cfc | — |
| block_14 | BlockNode | B14 | 0x754d04 | — |
| block_15 | BlockNode | B15 | 0x754d0c | — |
| block_16 | BlockNode | B16 | 0x754d10 | — |
| block_17 | BlockNode | B17 | 0x754d18 | — |
| block_18 | BlockNode | B18 | 0x754b70 | — |
| block_19 | BlockNode | B19 | 0x754b94 | — |
| block_20 | BlockNode | B20 | 0x754ba0 | — |
| block_21 | BlockNode | B21 | 0x754bbc | — |
| block_22 | BlockNode | B22 | 0x754bd8 | — |
| block_23 | BlockNode | B23 | 0x754d20 | — |
| block_24 | BlockNode | B24 | 0x754be8 | — |
| block_25 | BlockNode | B25 | 0x754bf0 | — |
| block_26 | BlockNode | B26 | 0x754bfc | — |
| block_27 | BlockNode | B27 | 0x754c20 | — |
| block_28 | BlockNode | B28 | 0x754c40 | — |
| block_29 | BlockNode | B29 | 0x754c80 | — |
| block_30 | BlockNode | B30 | 0x754c9c | — |
| block_31 | BlockNode | B31 | 0x754d20 | — |
| stmt_0 | StmtNode | call | 0x754ab0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x754ab0 | 1 |
| expr_3 | ExprNode | (ram, 0x98ce88, 4) (ram, 0x98ce88, 4), (const, 0x25, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x754ab0 | 2 |
| expr_5 | ExprNode | (ram, 0xd9f568, 4) (ram, 0xd9f568, 4), (const, 0x25, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x754ab0 | 3 |
| expr_7 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x25, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x754ab0 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x754ab0 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x754ab0 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x754ac4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x754ac4 | 8 |
| expr_17 | ExprNode | None (ram, 0x754ad0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x754acc | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (ram, 0xcdc910, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x754acc | 10 |
| expr_21 | ExprNode | None (ram, 0x754d20, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x754adc | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (ram, 0xcba913, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x754adc | 12 |
| expr_25 | ExprNode | None (ram, 0x754b48, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x754ae0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000108, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x754ae0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000108, 8), (const, 0x584, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x754ae4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000118, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x754ae4 | 16 |
| expr_33 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x10000118, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x754ae4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ae, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x754ae8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003b6, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x754ae8 | 19 |
| expr_39 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x754aec | 20 |
| expr_41 | ExprNode | (unique, 0x1000036e, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x754af0 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x200000000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x754af4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x100003be, 16), (const, 0x4000000, 16) | — | — |
| stmt_46 | StmtNode | assignment | 0x754af4 | 23 |
| expr_47 | ExprNode | (unique, 0x100003be, 16) (unique, 0x1000036e, 16) | — | — |
| stmt_48 | StmtNode | assignment | 0x754afc | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (unique, 0x1000006c, 1), (unique, 0x1000006d, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x754afc | 25 |
| expr_51 | ExprNode | None (ram, 0x754b48, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x754afc | 26 |
| expr_53 | ExprNode | (unique, 0x1000006c, 1) (register, 0x4040, 8), (const, 0x0, 16) | — | — |
| stmt_54 | StmtNode | assignment | 0x754afc | 27 |
| expr_55 | ExprNode | (unique, 0x1000006d, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x754b00 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x754b00 | 29 |
| expr_59 | ExprNode | (unique, 0x10000128, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x754b00 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000128, 8), (const, 0x538, 8) | — | — |
| stmt_62 | StmtNode | call | 0x754b08 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x754b08 | 32 |
| expr_65 | ExprNode | (ram, 0x98ce88, 4) (ram, 0x98ce88, 4), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x754b08 | 33 |
| expr_67 | ExprNode | (ram, 0xd9f568, 4) (ram, 0xd9f568, 4), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x754b08 | 34 |
| expr_69 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x754b08 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x754b08 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x754b08 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x754b0c | 38 |
| expr_77 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x754b0c | 39 |
| expr_79 | ExprNode | None (ram, 0x754b48, 1), (unique, 0x31400, 1) | — | — |
| stmt_80 | StmtNode | load | 0x754b10 | 40 |
| expr_81 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x754b10 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x754b14 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x754b14 | 43 |
| expr_87 | ExprNode | None (ram, 0x754b48, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | load | 0x754b18 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x754b18 | 45 |
| expr_91 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x754b18 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000140, 8), (const, 0x550, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x754b20 | 47 |
| expr_95 | ExprNode | (unique, 0x2800, 1) (unique, 0x100003ce, 4), (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x754b20 | 48 |
| expr_97 | ExprNode | None (ram, 0x754b48, 1), (unique, 0x2800, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x754b20 | 49 |
| expr_99 | ExprNode | (unique, 0x100003ce, 4) (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | load | 0x754b24 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x754b24 | 51 |
| expr_103 | ExprNode | (unique, 0x10000150, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x754b24 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8), (const, 0x630, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x754b28 | 53 |
| expr_107 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x36, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x754b30 | 54 |
| expr_109 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x754b30 | 55 |
| expr_111 | ExprNode | None (ram, 0x754b48, 1), (unique, 0x1d00, 1) | — | — |
| stmt_112 | StmtNode | load | 0x754b40 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x754b40 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x754b44 | 58 |
| expr_117 | ExprNode | None (ram, 0x754b5c, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x754b44 | 59 |
| expr_119 | ExprNode | (unique, 0x100003a2, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x754b44 | 60 |
| expr_121 | ExprNode | (unique, 0x100003a6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x754b48 | 61 |
| expr_123 | ExprNode | (ram, 0x98ce88, 4) (ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x98ce88, 4)... | — | — |
| stmt_124 | StmtNode | assignment | 0x754b48 | 62 |
| expr_125 | ExprNode | (ram, 0xd9f568, 4) (ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd9f568, 4)... | — | — |
| stmt_126 | StmtNode | assignment | 0x754b48 | 63 |
| expr_127 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)... | — | — |
| stmt_128 | StmtNode | assignment | 0x754b48 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_130 | StmtNode | assignment | 0x754b48 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)... | — | — |
| stmt_132 | StmtNode | assignment | 0x754b48 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)... | — | — |
| stmt_134 | StmtNode | assignment | 0x754b48 | 67 |
| expr_135 | ExprNode | (unique, 0x1000039e, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_136 | StmtNode | store | 0x754b58 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x754b58 | 69 |
| expr_139 | ExprNode | (ram, 0x98ce88, 4) (ram, 0x98ce88, 4), (const, 0x22c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x754b58 | 70 |
| expr_141 | ExprNode | (ram, 0xd9f568, 4) (ram, 0xd9f568, 4), (const, 0x22c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x754b58 | 71 |
| expr_143 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x22c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x754b58 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x754b58 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x22c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x754b58 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x22c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x754b58 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x754b58 | 76 |
| expr_153 | ExprNode | (unique, 0x100003aa, 4) (unique, 0x1000039e, 4) | — | — |
| stmt_154 | StmtNode | load | 0x754b5c | 77 |
| expr_155 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x754b5c | 78 |
| expr_157 | ExprNode | (register, 0x4048, 4) (unique, 0x100003a2, 4), (unique, 0x1000039e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x754b5c | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (unique, 0x100003a6, 4), (unique, 0x100003aa, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x754b5c | 80 |
| expr_161 | ExprNode | (ram, 0x98ce88, 4) (ram, 0x98ce88, 4), (ram, 0x98ce88, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x754b5c | 81 |
| expr_163 | ExprNode | (ram, 0xd9f568, 4) (ram, 0xd9f568, 4), (ram, 0xd9f568, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x754b5c | 82 |
| expr_165 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x754b5c | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x754b5c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x754b5c | 85 |
| expr_171 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x754b5c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x754b5c | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x754b5c | 88 |
| expr_177 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x754b5c | 89 |
| expr_179 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x754b5c | 90 |
| expr_181 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x754b60 | 91 |
| expr_183 | ExprNode | (unique, 0x79a00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x754b6c | 92 |
| expr_185 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (const, 0x2711, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x754b6c | 93 |
| expr_187 | ExprNode | None (ram, 0x754cd4, 1), (unique, 0x2400, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x754b74 | 94 |
| expr_189 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4cd00, 4), (const, 0x63e7, 4) | — | — |
| stmt_190 | StmtNode | call | 0x754b7c | 95 |
| expr_191 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x754b7c | 96 |
| expr_193 | ExprNode | (ram, 0x98ce88, 4) (ram, 0x98ce88, 4), (const, 0xa6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x754b7c | 97 |
| expr_195 | ExprNode | (ram, 0xd9f568, 4) (ram, 0xd9f568, 4), (const, 0xa6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x754b7c | 98 |
| expr_197 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xa6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x754b7c | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x754b7c | 100 |
| expr_201 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xa6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x754b7c | 101 |
| expr_203 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xa6, 4) | — | — |
| stmt_204 | StmtNode | load | 0x754b8c | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x754b8c | 103 |
| expr_207 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x754b8c | 104 |
| expr_209 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100000c8, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x754b8c | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000228, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x754b90 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x754b90 | 107 |
| expr_215 | ExprNode | None (ram, 0x754d20, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | load | 0x754b94 | 108 |
| expr_217 | ExprNode | (unique, 0x100003ea, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x754b94 | 109 |
| expr_219 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x754b94 | 110 |
| expr_221 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x754b94 | 111 |
| expr_223 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x754b94 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000326, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x754b94 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (unique, 0x100003ea, 8) | — | — |
| stmt_228 | StmtNode | call | 0x754b98 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x31a400, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x754b98 | 115 |
| expr_231 | ExprNode | (ram, 0x98ce88, 4) (ram, 0x98ce88, 4), (const, 0xba, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x754b98 | 116 |
| expr_233 | ExprNode | (ram, 0xd9f568, 4) (ram, 0xd9f568, 4), (const, 0xba, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x754b98 | 117 |
| expr_235 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xba, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x754b98 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x754b98 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0xba, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x754b98 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0xba, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x754b9c | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x754b9c | 122 |
| expr_245 | ExprNode | None (ram, 0x754bf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x754bb0 | 123 |
| expr_247 | ExprNode | (unique, 0x100000e8, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x754bb0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100000e8, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x754bb0 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000238, 8), (const, 0x14, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x754bb4 | 126 |
| expr_253 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x754bb4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000248, 8) (unique, 0x100000f8, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_256 | StmtNode | assignment | 0x754bb4 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000248, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | load | 0x754bbc | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x754bbc | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x754bbc | 131 |
| expr_263 | ExprNode | (ram, 0x98ce88, 4) (ram, 0x98ce88, 4), (ram, 0x98ce88, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x754bbc | 132 |
| expr_265 | ExprNode | (ram, 0xd9f568, 4) (ram, 0xd9f568, 4), (ram, 0xd9f568, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x754bbc | 133 |
| expr_267 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x754bbc | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x754bbc | 135 |
| expr_271 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x754bbc | 136 |
| expr_273 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x754bbc | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_276 | StmtNode | load | 0x754bc0 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x754bc4 | 139 |
| expr_279 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4048, 8), (const, 0xfffffffffffafa1c, 8)... | — | — |
| stmt_280 | StmtNode | assignment | 0x754bc4 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (unique, 0x100001a8, 8), (const, 0x20, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x754bc8 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (unique, 0x100003f2, 8), (const, 0x3, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x754bc8 | 142 |
| expr_285 | ExprNode | (unique, 0x100003f2, 8) (register, 0x4048, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x754bcc | 143 |
| expr_287 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (const, 0xcccccccd, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x754bcc | 144 |
| expr_289 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x754bd4 | 145 |
| expr_291 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x754bd4 | 146 |
| expr_293 | ExprNode | None (ram, 0x754be8, 1), (unique, 0x2800, 1) | — | — |
| stmt_294 | StmtNode | load | 0x754bd8 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x754bdc | 148 |
| expr_297 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x754be4 | 149 |
| expr_299 | ExprNode | (unique, 0x2800, 1) (unique, 0x55e00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x754be4 | 150 |
| expr_301 | ExprNode | None (ram, 0x754d20, 1), (unique, 0x2800, 1) | — | — |
| stmt_302 | StmtNode | call | 0x754be8 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (ram, 0x319bc0, 8), (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x754be8 | 152 |
| expr_305 | ExprNode | (ram, 0x98ce88, 4) (ram, 0x98ce88, 4), (const, 0x108, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x754be8 | 153 |
| expr_307 | ExprNode | (ram, 0xd9f568, 4) (ram, 0xd9f568, 4), (const, 0x108, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x754be8 | 154 |
| expr_309 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x108, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x754be8 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x754be8 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x108, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x754be8 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x108, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x754bec | 158 |
| expr_317 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x754bec | 159 |
| expr_319 | ExprNode | None (ram, 0x754bbc, 1), (unique, 0x31400, 1) | — | — |
| stmt_320 | StmtNode | load | 0x754bf0 | 160 |
| expr_321 | ExprNode | (unique, 0x1000037e, 16) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x754bf0 | 161 |
| expr_323 | ExprNode | (ram, 0x98ce88, 4) (ram, 0x98ce88, 4), (ram, 0x98ce88, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x754bf0 | 162 |
| expr_325 | ExprNode | (ram, 0xd9f568, 4) (ram, 0xd9f568, 4), (ram, 0xd9f568, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x754bf0 | 163 |
| expr_327 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x754bf0 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x754bf0 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x754bf0 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x754bf0 | 167 |
| expr_335 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x754bf0 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b8, 8), (const, 0x584, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x754bf4 | 169 |
| expr_339 | ExprNode | (unique, 0x100000a3, 1) (unique, 0x100003fa, 16), (const, 0xc, 16) | — | — |
| stmt_340 | StmtNode | assignment | 0x754bf4 | 170 |
| expr_341 | ExprNode | (unique, 0x100003fa, 16) (unique, 0x1000037e, 16) | — | — |
| stmt_342 | StmtNode | assignment | 0x754bf8 | 171 |
| expr_343 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000040a, 1), (const, 0x0, 16) | — | — |
| stmt_344 | StmtNode | branch | 0x754bf8 | 172 |
| expr_345 | ExprNode | None (ram, 0x754d20, 1), (unique, 0x31300, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x754bf8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000040a, 1) (unique, 0x100000a3, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x754c08 | 174 |
| expr_349 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (ram, 0xd9f568, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x754c10 | 175 |
| expr_351 | ExprNode | (unique, 0x2400, 1) (const, 0x4e20, 4), (unique, 0x79a00, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x754c10 | 176 |
| expr_353 | ExprNode | None (ram, 0x754d20, 1), (unique, 0x2400, 1) | — | — |
| stmt_354 | StmtNode | call | 0x754c20 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x754c20 | 178 |
| expr_357 | ExprNode | (ram, 0x98ce88, 4) (ram, 0x98ce88, 4), (const, 0x12d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x754c20 | 179 |
| expr_359 | ExprNode | (ram, 0x98ce88, 4) (ram, 0x98ce88, 4), (ram, 0x98ce88, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x754c20 | 180 |
| expr_361 | ExprNode | (ram, 0xd9f568, 4) (ram, 0xd9f568, 4), (const, 0x12d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x754c20 | 181 |
| expr_363 | ExprNode | (ram, 0xd9f568, 4) (ram, 0xd9f568, 4), (ram, 0xd9f568, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x754c20 | 182 |
| expr_365 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x12d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x754c20 | 183 |
| expr_367 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x754c20 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x754c20 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x754c20 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x12d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x754c20 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x754c20 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x12d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x754c20 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x754c24 | 190 |
| expr_381 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x754c2c | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x754c30 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x754c34 | 193 |
| expr_387 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x754c34 | 194 |
| expr_389 | ExprNode | (register, 0x40b8, 4) (unique, 0x170900, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x754c38 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (ram, 0x98ce88, 4), (register, 0x40b8, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x754c3c | 196 |
| expr_393 | ExprNode | None (ram, 0x754c20, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x754c48 | 197 |
| expr_395 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0x860d68, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x754c48 | 198 |
| expr_397 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000b0, 8), (unique, 0x1000038e, 8), (const... | — | — |
| stmt_398 | StmtNode | assignment | 0x754c48 | 199 |
| expr_399 | ExprNode | (unique, 0x1000038e, 8) (register, 0x40b8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x754c48 | 200 |
| expr_401 | ExprNode | (unique, 0x10000396, 8) (register, 0x40b8, 4) | — | — |
| stmt_402 | StmtNode | load | 0x754c4c | 201 |
| expr_403 | ExprNode | (unique, 0x1000040b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x754c4c | 202 |
| expr_405 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x754c4c | 203 |
| expr_407 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x754c4c | 204 |
| expr_409 | ExprNode | (unique, 0x10000336, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x754c4c | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000336, 8), (const, 0x20, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x754c4c | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (unique, 0x1000040b, 8) | — | — |
| stmt_414 | StmtNode | load | 0x754c50 | 207 |
| expr_415 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100002fe, 8) | — | — |
| stmt_416 | StmtNode | load | 0x754c50 | 208 |
| expr_417 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x754c50 | 209 |
| expr_419 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0x860d68, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x754c50 | 210 |
| expr_421 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100000b8, 8), (unique, 0x10000396, 8), (co... | — | — |
| stmt_422 | StmtNode | assignment | 0x754c50 | 211 |
| expr_423 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x754c50 | 212 |
| expr_425 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x754c50 | 213 |
| expr_427 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000260, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | call | 0x754c58 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_430 | StmtNode | assignment | 0x754c58 | 215 |
| expr_431 | ExprNode | (ram, 0x98ce88, 4) (ram, 0x98ce88, 4), (const, 0x16d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x754c58 | 216 |
| expr_433 | ExprNode | (ram, 0xd9f568, 4) (ram, 0xd9f568, 4), (const, 0x16d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x754c58 | 217 |
| expr_435 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x16d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x754c58 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x754c58 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x16d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x754c58 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x16d, 4) | — | — |
| stmt_442 | StmtNode | load | 0x754c5c | 221 |
| expr_443 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x754c5c | 222 |
| expr_445 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x754c60 | 223 |
| expr_447 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x200, 2) | — | — |
| stmt_448 | StmtNode | store | 0x754c64 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x754c64 | 225 |
| expr_451 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x175, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x754c64 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x175, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x754c64 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x175, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x754c64 | 228 |
| expr_457 | ExprNode | (ram, 0xcdc910, 8) (ram, 0xcdc910, 8), (const, 0x175, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x754c64 | 229 |
| expr_459 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_460 | StmtNode | call | 0x754c74 | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x12f, 2) | — | — |
| stmt_462 | StmtNode | assignment | 0x754c74 | 231 |
| expr_463 | ExprNode | (ram, 0x98ce88, 4) (unique, 0x100003ae, 4), (const, 0x17c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x754c74 | 232 |
| expr_465 | ExprNode | (ram, 0xd9f568, 4) (unique, 0x100003b2, 4), (const, 0x17c, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x754c74 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x754ab0 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x754ab0 | (ram, 0x98ce88, 4) = indirect((ram, 0x98ce88, 4), (const, 0x25, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (const, 0x25, 4) | inferred |
| 2 | 0x754ab0 | (ram, 0xd9f568, 4) = indirect((ram, 0xd9f568, 4), (const, 0x25, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (const, 0x25, 4) | inferred |
| 3 | 0x754ab0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x25, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x25, 4) | inferred |
| 4 | 0x754ab0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 5 | 0x754ab0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x25, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x25, 4) | inferred |
| 6 | 0x754ab0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x25, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x25, 4) | inferred |
| 7 | 0x754ac4 | (unique, 0x31600, 1) = int_equal((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 8 | 0x754ac4 | if ((unique, 0x31600, 1)) goto (ram, 0x754ad0, 1) |  | (ram, 0x754ad0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x754acc | (unique, 0x31400, 1) = int_equal((ram, 0xcdc910, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcdc910, 8), (const, 0x0, 8) | inferred |
| 10 | 0x754acc | if ((unique, 0x31400, 1)) goto (ram, 0x754d20, 1) |  | (ram, 0x754d20, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x754adc | (unique, 0x31300, 1) = int_equal((ram, 0xcba913, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcba913, 1), (const, 0x0, 1) | inferred |
| 12 | 0x754adc | if ((unique, 0x31300, 1)) goto (ram, 0x754b48, 1) |  | (ram, 0x754b48, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x754ae0 | (unique, 0x10000108, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x754ae0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x10000108, 8), (const, 0x584, 8) | inferred |
| 15 | 0x754ae4 | (unique, 0x10000118, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x754ae4 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x584, 8)) | (unique, 0x100002ae, 8) | (unique, 0x10000118, 8), (const, 0x584, 8) | inferred |
| 17 | 0x754ae4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ae, 8), (const, 0x8, 8) | inferred |
| 18 | 0x754ae8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003b6, 8) | exact |
| 19 | 0x754ae8 | (unique, 0x100003b6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b6, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x754aec | (unique, 0x1000036e, 16) = *((const, 0x1b1, 4)) | (unique, 0x1000036e, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 21 | 0x754af0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x200000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x200000000, 8) | inferred |
| 22 | 0x754af4 | (register, 0x4040, 8) = int_and((unique, 0x100003be, 16), (const, 0x4000000, 16)) | (register, 0x4040, 8) | (unique, 0x100003be, 16), (const, 0x4000000, 16) | inferred |
| 23 | 0x754af4 | (unique, 0x100003be, 16) = cast((unique, 0x1000036e, 16)) | (unique, 0x100003be, 16) | (unique, 0x1000036e, 16) | inferred |
| 24 | 0x754afc | (unique, 0x31400, 1) = bool_and((unique, 0x1000006c, 1), (unique, 0x1000006d, 1)) | (unique, 0x31400, 1) | (unique, 0x1000006c, 1), (unique, 0x1000006d, 1) | inferred |
| 25 | 0x754afc | if ((unique, 0x31400, 1)) goto (ram, 0x754b48, 1) |  | (ram, 0x754b48, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x754afc | (unique, 0x1000006c, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 16)) | (unique, 0x1000006c, 1) | (register, 0x4040, 8), (const, 0x0, 16) | inferred |
| 27 | 0x754afc | (unique, 0x1000006d, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 28 | 0x754b00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x754b00 | (unique, 0x10000128, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x754b00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000128, 8), (const, 0x538, 8) | inferred |
| 31 | 0x754b08 | (register, 0x4000, 8) = (ram, 0x31f5d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 32 | 0x754b08 | (ram, 0x98ce88, 4) = indirect((ram, 0x98ce88, 4), (const, 0x56, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (const, 0x56, 4) | inferred |
| 33 | 0x754b08 | (ram, 0xd9f568, 4) = indirect((ram, 0xd9f568, 4), (const, 0x56, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (const, 0x56, 4) | inferred |
| 34 | 0x754b08 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x56, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x56, 4) | inferred |
| 35 | 0x754b08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 36 | 0x754b08 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x56, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x56, 4) | inferred |
| 37 | 0x754b08 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x56, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x56, 4) | inferred |
| 38 | 0x754b0c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x754b0c | if ((unique, 0x31400, 1)) goto (ram, 0x754b48, 1) |  | (ram, 0x754b48, 1), (unique, 0x31400, 1) | inferred |
| 40 | 0x754b10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x754b10 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 42 | 0x754b14 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 43 | 0x754b14 | if ((unique, 0x31300, 1)) goto (ram, 0x754b48, 1) |  | (ram, 0x754b48, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x754b18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x754b18 | (unique, 0x10000140, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x754b18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (unique, 0x10000140, 8), (const, 0x550, 8) | inferred |
| 47 | 0x754b20 | (unique, 0x2800, 1) = int_sless((unique, 0x100003ce, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (unique, 0x100003ce, 4), (const, 0x2, 4) | inferred |
| 48 | 0x754b20 | if ((unique, 0x2800, 1)) goto (ram, 0x754b48, 1) |  | (ram, 0x754b48, 1), (unique, 0x2800, 1) | inferred |
| 49 | 0x754b20 | (unique, 0x100003ce, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003ce, 4) | (unique, 0x48f00, 4) | inferred |
| 50 | 0x754b24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x754b24 | (unique, 0x10000150, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x754b24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8), (const, 0x630, 8) | inferred |
| 53 | 0x754b28 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x36, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x36, 4) | exact |
| 54 | 0x754b30 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 55 | 0x754b30 | if ((unique, 0x1d00, 1)) goto (ram, 0x754b48, 1) |  | (ram, 0x754b48, 1), (unique, 0x1d00, 1) | inferred |
| 56 | 0x754b40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x754b40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 58 | 0x754b44 | branch((ram, 0x754b5c, 1)) |  | (ram, 0x754b5c, 1) | inferred |
| 59 | 0x754b44 | (unique, 0x100003a2, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003a2, 4) | (ram, 0xcdc558, 4) | inferred |
| 60 | 0x754b44 | (unique, 0x100003a6, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100003a6, 4) | (unique, 0x48f00, 4) | inferred |
| 61 | 0x754b48 | (ram, 0x98ce88, 4) = phi((ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x98ce88, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0... | inferred |
| 62 | 0x754b48 | (ram, 0xd9f568, 4) = phi((ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd9f568, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0... | inferred |
| 63 | 0x754b48 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 64 | 0x754b48 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 65 | 0x754b48 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 66 | 0x754b48 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0... | inferred |
| 67 | 0x754b48 | (unique, 0x1000039e, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000039e, 4) | (ram, 0xcdc558, 4) | inferred |
| 68 | 0x754b58 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 69 | 0x754b58 | (ram, 0x98ce88, 4) = indirect((ram, 0x98ce88, 4), (const, 0x22c, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (const, 0x22c, 4) | inferred |
| 70 | 0x754b58 | (ram, 0xd9f568, 4) = indirect((ram, 0xd9f568, 4), (const, 0x22c, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (const, 0x22c, 4) | inferred |
| 71 | 0x754b58 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x22c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x22c, 4) | inferred |
| 72 | 0x754b58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22c, 4) | inferred |
| 73 | 0x754b58 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x22c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x22c, 4) | inferred |
| 74 | 0x754b58 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x22c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x22c, 4) | inferred |
| 75 | 0x754b58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 76 | 0x754b58 | (unique, 0x100003aa, 4) = copy((unique, 0x1000039e, 4)) | (unique, 0x100003aa, 4) | (unique, 0x1000039e, 4) | inferred |
| 77 | 0x754b5c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x754b5c | (register, 0x4048, 4) = phi((unique, 0x100003a2, 4), (unique, 0x1000039e, 4)) | (register, 0x4048, 4) | (unique, 0x100003a2, 4), (unique, 0x1000039e, 4) | inferred |
| 79 | 0x754b5c | (register, 0x4040, 4) = phi((unique, 0x100003a6, 4), (unique, 0x100003aa, 4)) | (register, 0x4040, 4) | (unique, 0x100003a6, 4), (unique, 0x100003aa, 4) | inferred |
| 80 | 0x754b5c | (ram, 0x98ce88, 4) = phi((ram, 0x98ce88, 4), (ram, 0x98ce88, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (ram, 0x98ce88, 4) | inferred |
| 81 | 0x754b5c | (ram, 0xd9f568, 4) = phi((ram, 0xd9f568, 4), (ram, 0xd9f568, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (ram, 0xd9f568, 4) | inferred |
| 82 | 0x754b5c | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 83 | 0x754b5c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 84 | 0x754b5c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 85 | 0x754b5c | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 86 | 0x754b5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 87 | 0x754b5c | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 88 | 0x754b5c | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 89 | 0x754b5c | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 90 | 0x754b5c | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 91 | 0x754b60 | (unique, 0x79a00, 4) = (register, 0x4048, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 92 | 0x754b6c | (unique, 0x2400, 1) = int_sless((unique, 0x79a00, 4), (const, 0x2711, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (const, 0x2711, 4) | inferred |
| 93 | 0x754b6c | if ((unique, 0x2400, 1)) goto (ram, 0x754cd4, 1) |  | (ram, 0x754cd4, 1), (unique, 0x2400, 1) | inferred |
| 94 | 0x754b74 | (unique, 0x23d00, 4) = (unique, 0x4cd00, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (unique, 0x4cd00, 4), (const, 0x63e7, 4) | exact |
| 95 | 0x754b7c | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 96 | 0x754b7c | (ram, 0x98ce88, 4) = indirect((ram, 0x98ce88, 4), (const, 0xa6, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (const, 0xa6, 4) | inferred |
| 97 | 0x754b7c | (ram, 0xd9f568, 4) = indirect((ram, 0xd9f568, 4), (const, 0xa6, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (const, 0xa6, 4) | inferred |
| 98 | 0x754b7c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xa6, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xa6, 4) | inferred |
| 99 | 0x754b7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 100 | 0x754b7c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xa6, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xa6, 4) | inferred |
| 101 | 0x754b7c | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xa6, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xa6, 4) | inferred |
| 102 | 0x754b8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x754b8c | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 104 | 0x754b8c | (unique, 0x10000228, 8) = ptradd((unique, 0x100000c8, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000228, 8) | (unique, 0x100000c8, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 105 | 0x754b8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000228, 8), (const, 0x10, 8) | inferred |
| 106 | 0x754b90 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 107 | 0x754b90 | if ((unique, 0x31500, 1)) goto (ram, 0x754d20, 1) |  | (ram, 0x754d20, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x754b94 | (unique, 0x100003ea, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003ea, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x754b94 | (unique, 0x10000180, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 110 | 0x754b94 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 111 | 0x754b94 | (unique, 0x10000326, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 112 | 0x754b94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000326, 8), (const, 0x20, 8) | inferred |
| 113 | 0x754b94 | (register, 0x4000, 8) = cast((unique, 0x100003ea, 8)) | (register, 0x4000, 8) | (unique, 0x100003ea, 8) | inferred |
| 114 | 0x754b98 | (register, 0x4000, 8) = (ram, 0x31a400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a400, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x754b98 | (ram, 0x98ce88, 4) = indirect((ram, 0x98ce88, 4), (const, 0xba, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (const, 0xba, 4) | inferred |
| 116 | 0x754b98 | (ram, 0xd9f568, 4) = indirect((ram, 0xd9f568, 4), (const, 0xba, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (const, 0xba, 4) | inferred |
| 117 | 0x754b98 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xba, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xba, 4) | inferred |
| 118 | 0x754b98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 119 | 0x754b98 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0xba, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0xba, 4) | inferred |
| 120 | 0x754b98 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0xba, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0xba, 4) | inferred |
| 121 | 0x754b9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x754b9c | if ((unique, 0x31600, 1)) goto (ram, 0x754bf0, 1) |  | (ram, 0x754bf0, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x754bb0 | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 124 | 0x754bb0 | (unique, 0x10000238, 8) = ptradd((unique, 0x100000e8, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000238, 8) | (unique, 0x100000e8, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 125 | 0x754bb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x10000238, 8), (const, 0x14, 8) | inferred |
| 126 | 0x754bb4 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 127 | 0x754bb4 | (unique, 0x10000248, 8) = ptradd((unique, 0x100000f8, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000248, 8) | (unique, 0x100000f8, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 128 | 0x754bb4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000248, 8), (const, 0x18, 8) | inferred |
| 129 | 0x754bbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x754bbc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x754bbc | (ram, 0x98ce88, 4) = phi((ram, 0x98ce88, 4), (ram, 0x98ce88, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (ram, 0x98ce88, 4) | inferred |
| 132 | 0x754bbc | (ram, 0xd9f568, 4) = phi((ram, 0xd9f568, 4), (ram, 0xd9f568, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (ram, 0xd9f568, 4) | inferred |
| 133 | 0x754bbc | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 134 | 0x754bbc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 135 | 0x754bbc | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 136 | 0x754bbc | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 137 | 0x754bbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 138 | 0x754bc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 139 | 0x754bc4 | (unique, 0x100001a8, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffafa1c, 8), (const, 0x28, 8)) | (unique, 0x100001a8, 8) | (register, 0x4048, 8), (const, 0xfffffffffffafa1c, 8), (const, 0x28... | inferred |
| 140 | 0x754bc4 | (register, 0x4048, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x100001a8, 8), (const, 0x20, 8) | inferred |
| 141 | 0x754bc8 | (register, 0x4048, 8) = int_right((unique, 0x100003f2, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (unique, 0x100003f2, 8), (const, 0x3, 8) | inferred |
| 142 | 0x754bc8 | (unique, 0x100003f2, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003f2, 8) | (register, 0x4048, 8) | inferred |
| 143 | 0x754bcc | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (const, 0xcccccccd, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (const, 0xcccccccd, 4) | inferred |
| 144 | 0x754bcc | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 145 | 0x754bd4 | (unique, 0x2800, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x55e00, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (unique, 0x55e00, 4) | inferred |
| 146 | 0x754bd4 | if ((unique, 0x2800, 1)) goto (ram, 0x754be8, 1) |  | (ram, 0x754be8, 1), (unique, 0x2800, 1) | inferred |
| 147 | 0x754bd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 148 | 0x754bdc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 149 | 0x754be4 | (unique, 0x2800, 1) = int_sless((unique, 0x55e00, 4), (unique, 0x23d00, 4)) | (unique, 0x2800, 1) | (unique, 0x55e00, 4), (unique, 0x23d00, 4) | inferred |
| 150 | 0x754be4 | if ((unique, 0x2800, 1)) goto (ram, 0x754d20, 1) |  | (ram, 0x754d20, 1), (unique, 0x2800, 1) | inferred |
| 151 | 0x754be8 | (register, 0x4000, 8) = (ram, 0x319bc0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x319bc0, 8), (register, 0x4000, 8) | inferred |
| 152 | 0x754be8 | (ram, 0x98ce88, 4) = indirect((ram, 0x98ce88, 4), (const, 0x108, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (const, 0x108, 4) | inferred |
| 153 | 0x754be8 | (ram, 0xd9f568, 4) = indirect((ram, 0xd9f568, 4), (const, 0x108, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (const, 0x108, 4) | inferred |
| 154 | 0x754be8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x108, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x108, 4) | inferred |
| 155 | 0x754be8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 156 | 0x754be8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x108, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x108, 4) | inferred |
| 157 | 0x754be8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x108, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x108, 4) | inferred |
| 158 | 0x754bec | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x754bec | if ((unique, 0x31400, 1)) goto (ram, 0x754bbc, 1) |  | (ram, 0x754bbc, 1), (unique, 0x31400, 1) | inferred |
| 160 | 0x754bf0 | (unique, 0x1000037e, 16) = *((const, 0x1b1, 4)) | (unique, 0x1000037e, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 161 | 0x754bf0 | (ram, 0x98ce88, 4) = phi((ram, 0x98ce88, 4), (ram, 0x98ce88, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (ram, 0x98ce88, 4) | inferred |
| 162 | 0x754bf0 | (ram, 0xd9f568, 4) = phi((ram, 0xd9f568, 4), (ram, 0xd9f568, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (ram, 0xd9f568, 4) | inferred |
| 163 | 0x754bf0 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 164 | 0x754bf0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 165 | 0x754bf0 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 166 | 0x754bf0 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 167 | 0x754bf0 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 168 | 0x754bf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b8, 8), (const, 0x584, 8) | inferred |
| 169 | 0x754bf4 | (unique, 0x100000a3, 1) = int_and((unique, 0x100003fa, 16), (const, 0xc, 16)) | (unique, 0x100000a3, 1) | (unique, 0x100003fa, 16), (const, 0xc, 16) | inferred |
| 170 | 0x754bf4 | (unique, 0x100003fa, 16) = cast((unique, 0x1000037e, 16)) | (unique, 0x100003fa, 16) | (unique, 0x1000037e, 16) | inferred |
| 171 | 0x754bf8 | (unique, 0x31300, 1) = int_equal((unique, 0x1000040a, 1), (const, 0x0, 16)) | (unique, 0x31300, 1) | (unique, 0x1000040a, 1), (const, 0x0, 16) | inferred |
| 172 | 0x754bf8 | if ((unique, 0x31300, 1)) goto (ram, 0x754d20, 1) |  | (ram, 0x754d20, 1), (unique, 0x31300, 1) | inferred |
| 173 | 0x754bf8 | (unique, 0x1000040a, 1) = cast((unique, 0x100000a3, 1)) | (unique, 0x1000040a, 1) | (unique, 0x100000a3, 1) | inferred |
| 174 | 0x754c08 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (ram, 0xd9f568, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (ram, 0xd9f568, 4) | exact |
| 175 | 0x754c10 | (unique, 0x2400, 1) = int_sless((const, 0x4e20, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (const, 0x4e20, 4), (unique, 0x79a00, 4) | inferred |
| 176 | 0x754c10 | if ((unique, 0x2400, 1)) goto (ram, 0x754d20, 1) |  | (ram, 0x754d20, 1), (unique, 0x2400, 1) | inferred |
| 177 | 0x754c20 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 178 | 0x754c20 | (ram, 0x98ce88, 4) = indirect((ram, 0x98ce88, 4), (const, 0x12d, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (const, 0x12d, 4) | inferred |
| 179 | 0x754c20 | (ram, 0x98ce88, 4) = phi((ram, 0x98ce88, 4), (ram, 0x98ce88, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (ram, 0x98ce88, 4) | inferred |
| 180 | 0x754c20 | (ram, 0xd9f568, 4) = indirect((ram, 0xd9f568, 4), (const, 0x12d, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (const, 0x12d, 4) | inferred |
| 181 | 0x754c20 | (ram, 0xd9f568, 4) = phi((ram, 0xd9f568, 4), (ram, 0xd9f568, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (ram, 0xd9f568, 4) | inferred |
| 182 | 0x754c20 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x12d, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x12d, 4) | inferred |
| 183 | 0x754c20 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 184 | 0x754c20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12d, 4) | inferred |
| 185 | 0x754c20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 186 | 0x754c20 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x12d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x12d, 4) | inferred |
| 187 | 0x754c20 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 188 | 0x754c20 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x12d, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x12d, 4) | inferred |
| 189 | 0x754c20 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 190 | 0x754c24 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 191 | 0x754c2c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 192 | 0x754c30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 193 | 0x754c34 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 194 | 0x754c34 | (register, 0x40b8, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40b8, 4) | (unique, 0x170900, 4) | inferred |
| 195 | 0x754c38 | (register, 0x108, 1) = int_equal((ram, 0x98ce88, 4), (register, 0x40b8, 4)) | (register, 0x108, 1) | (ram, 0x98ce88, 4), (register, 0x40b8, 4) | inferred |
| 196 | 0x754c3c | if ((register, 0x108, 1)) goto (ram, 0x754c20, 1) |  | (ram, 0x754c20, 1), (register, 0x108, 1) | inferred |
| 197 | 0x754c48 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0x860d68, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0x860d68, 8) | inferred |
| 198 | 0x754c48 | (unique, 0x22800, 8) = ptradd((unique, 0x100000b0, 8), (unique, 0x1000038e, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x100000b0, 8), (unique, 0x1000038e, 8), (const, 0x8, 8) | inferred |
| 199 | 0x754c48 | (unique, 0x1000038e, 8) = int_sext((register, 0x40b8, 4)) | (unique, 0x1000038e, 8) | (register, 0x40b8, 4) | inferred |
| 200 | 0x754c48 | (unique, 0x10000396, 8) = int_sext((register, 0x40b8, 4)) | (unique, 0x10000396, 8) | (register, 0x40b8, 4) | inferred |
| 201 | 0x754c4c | (unique, 0x1000040b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000040b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x754c4c | (unique, 0x100001d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 203 | 0x754c4c | (unique, 0x100002ee, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 204 | 0x754c4c | (unique, 0x10000336, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 205 | 0x754c4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000336, 8), (const, 0x20, 8) | inferred |
| 206 | 0x754c4c | (register, 0x4000, 8) = cast((unique, 0x1000040b, 8)) | (register, 0x4000, 8) | (unique, 0x1000040b, 8) | inferred |
| 207 | 0x754c50 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100002fe, 8) | exact |
| 208 | 0x754c50 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 209 | 0x754c50 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0x860d68, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0x860d68, 8) | inferred |
| 210 | 0x754c50 | (unique, 0x10000258, 8) = ptradd((unique, 0x100000b8, 8), (unique, 0x10000396, 8), (const, 0x8, 8)) | (unique, 0x10000258, 8) | (unique, 0x100000b8, 8), (unique, 0x10000396, 8), (const, 0x8, 8) | inferred |
| 211 | 0x754c50 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 212 | 0x754c50 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 213 | 0x754c50 | (unique, 0x47f00, 8) = ptradd((unique, 0x10000260, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000260, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 214 | 0x754c58 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48000, 4), (unique, 0x47c00, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (u... | inferred |
| 215 | 0x754c58 | (ram, 0x98ce88, 4) = indirect((ram, 0x98ce88, 4), (const, 0x16d, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (const, 0x16d, 4) | inferred |
| 216 | 0x754c58 | (ram, 0xd9f568, 4) = indirect((ram, 0xd9f568, 4), (const, 0x16d, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (const, 0x16d, 4) | inferred |
| 217 | 0x754c58 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x16d, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x16d, 4) | inferred |
| 218 | 0x754c58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16d, 4) | inferred |
| 219 | 0x754c58 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x16d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x16d, 4) | inferred |
| 220 | 0x754c58 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x16d, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x16d, 4) | inferred |
| 221 | 0x754c5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 222 | 0x754c5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 223 | 0x754c60 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x200, 2) | inferred |
| 224 | 0x754c64 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 225 | 0x754c64 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x175, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x175, 4) | inferred |
| 226 | 0x754c64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 227 | 0x754c64 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x175, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x175, 4) | inferred |
| 228 | 0x754c64 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x175, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x175, 4) | inferred |
| 229 | 0x754c64 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 230 | 0x754c74 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x12f, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x12f, 2) | inferred |
| 231 | 0x754c74 | (ram, 0x98ce88, 4) = indirect((unique, 0x100003ae, 4), (const, 0x17c, 4)) | (ram, 0x98ce88, 4) | (unique, 0x100003ae, 4), (const, 0x17c, 4) | inferred |
| 232 | 0x754c74 | (ram, 0xd9f568, 4) = indirect((unique, 0x100003b2, 4), (const, 0x17c, 4)) | (ram, 0xd9f568, 4) | (unique, 0x100003b2, 4), (const, 0x17c, 4) | inferred |
| 233 | 0x754c74 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x17c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x17c, 4) | inferred |
| 234 | 0x754c74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17c, 4) | inferred |
| 235 | 0x754c74 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x17c, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x17c, 4) | inferred |
| 236 | 0x754c74 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x17c, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x17c, 4) | inferred |
| 237 | 0x754c74 | (unique, 0x100003ae, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100003ae, 4) | (register, 0x40b8, 4) | inferred |
| 238 | 0x754c74 | (unique, 0x100003b2, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100003b2, 4) | (unique, 0x79a00, 4) | inferred |
| 239 | 0x754c78 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 240 | 0x754c7c | if ((register, 0x101, 1)) goto (ram, 0x754d20, 1) |  | (ram, 0x754d20, 1), (register, 0x101, 1) | inferred |
| 241 | 0x754c94 | (register, 0x105, 1) = int_less((const, 0x124f80, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (const, 0x124f80, 4), (ram, 0xcdc558, 4) | inferred |
| 242 | 0x754c98 | if ((register, 0x105, 1)) goto (ram, 0x754d20, 1) |  | (ram, 0x754d20, 1), (register, 0x105, 1) | inferred |
| 243 | 0x754cd0 | (ram, 0x325d10, 8)((unique, 0x10000413, 8), (const, 0x150, 2), (const, 0x0, 4), (const, 0x3e4ccccd, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (unique, 0x10000413, 8), (const, 0x150, 2), (co... | inferred |
| 244 | 0x754cd0 | return  |  | (const, 0x0, 8) | inferred |
| 245 | 0x754cd0 | (ram, 0x98ce88, 4) = indirect((ram, 0x98ce88, 4), (const, 0x1cf, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (const, 0x1cf, 4) | inferred |
| 246 | 0x754cd0 | (ram, 0x98ce88, 4) = copy((ram, 0x98ce88, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4) | inferred |
| 247 | 0x754cd0 | (ram, 0xd9f568, 4) = indirect((ram, 0xd9f568, 4), (const, 0x1cf, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (const, 0x1cf, 4) | inferred |
| 248 | 0x754cd0 | (ram, 0xd9f568, 4) = copy((ram, 0xd9f568, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4) | inferred |
| 249 | 0x754cd0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1cf, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1cf, 4) | inferred |
| 250 | 0x754cd0 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 251 | 0x754cd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cf, 4) | inferred |
| 252 | 0x754cd0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 253 | 0x754cd0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1cf, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1cf, 4) | inferred |
| 254 | 0x754cd0 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 255 | 0x754cd0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x1cf, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x1cf, 4) | inferred |
| 256 | 0x754cd0 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 257 | 0x754cd0 | (unique, 0x10000413, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000413, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 258 | 0x754ce0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 259 | 0x754ce0 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 260 | 0x754ce0 | (unique, 0x10000270, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000270, 8) | (unique, 0x100000d8, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 261 | 0x754ce0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000270, 8), (const, 0x10, 8) | inferred |
| 262 | 0x754ce4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 263 | 0x754ce4 | if ((unique, 0x31500, 1)) goto (ram, 0x754d18, 1) |  | (ram, 0x754d18, 1), (unique, 0x31500, 1) | inferred |
| 264 | 0x754cec | (unique, 0x23d00, 4) = (unique, 0x4cd00, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (unique, 0x4cd00, 4), (const, 0x63e7, 4) | exact |
| 265 | 0x754cf0 | (ram, 0x32bac0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x32bac0, 8), (unique, 0x23d00, 4) | inferred |
| 266 | 0x754cf0 | (ram, 0x98ce88, 4) = indirect((ram, 0x98ce88, 4), (const, 0x20a, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (const, 0x20a, 4) | inferred |
| 267 | 0x754cf0 | (ram, 0xd9f568, 4) = indirect((ram, 0xd9f568, 4), (const, 0x20a, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (const, 0x20a, 4) | inferred |
| 268 | 0x754cf0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x20a, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x20a, 4) | inferred |
| 269 | 0x754cf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20a, 4) | inferred |
| 270 | 0x754cf0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x20a, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x20a, 4) | inferred |
| 271 | 0x754cf0 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x20a, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x20a, 4) | inferred |
| 272 | 0x754cf4 | (unique, 0x100003d2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003d2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x754cf4 | (unique, 0x10000200, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 274 | 0x754cf4 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 275 | 0x754cf4 | (unique, 0x10000346, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 276 | 0x754cf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000346, 8), (const, 0x20, 8) | inferred |
| 277 | 0x754cf4 | (register, 0x4000, 8) = cast((unique, 0x100003d2, 8)) | (register, 0x4000, 8) | (unique, 0x100003d2, 8) | inferred |
| 278 | 0x754cf8 | (register, 0x4000, 8) = (ram, 0x31a400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a400, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x754cf8 | (ram, 0x98ce88, 4) = indirect((ram, 0x98ce88, 4), (const, 0x20e, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (const, 0x20e, 4) | inferred |
| 280 | 0x754cf8 | (ram, 0xd9f568, 4) = indirect((ram, 0xd9f568, 4), (const, 0x20e, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (const, 0x20e, 4) | inferred |
| 281 | 0x754cf8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x20e, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x20e, 4) | inferred |
| 282 | 0x754cf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20e, 4) | inferred |
| 283 | 0x754cf8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x20e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x20e, 4) | inferred |
| 284 | 0x754cf8 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x20e, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x20e, 4) | inferred |
| 285 | 0x754cfc | (unique, 0x10000280, 1) = int_notequal((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x10000280, 1) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 286 | 0x754cfc | if ((unique, 0x10000280, 1)) goto (ram, 0x754d18, 1) |  | (ram, 0x754d18, 1), (unique, 0x10000280, 1) | inferred |
| 287 | 0x754cfc | (unique, 0x10000281, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 288 | 0x754cfc | (unique, 0x10000289, 4) = phi((ram, 0x98ce88, 4), (ram, 0x98ce88, 4)) | (unique, 0x10000289, 4) | (ram, 0x98ce88, 4), (ram, 0x98ce88, 4) | inferred |
| 289 | 0x754cfc | (unique, 0x1000028d, 4) = phi((ram, 0xd9f568, 4), (ram, 0xd9f568, 4)) | (unique, 0x1000028d, 4) | (ram, 0xd9f568, 4), (ram, 0xd9f568, 4) | inferred |
| 290 | 0x754cfc | (unique, 0x10000291, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (unique, 0x10000291, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 291 | 0x754cfc | (unique, 0x10000292, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000292, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 292 | 0x754cfc | (unique, 0x10000296, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (unique, 0x10000296, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 293 | 0x754cfc | (unique, 0x1000029e, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (unique, 0x1000029e, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8) | inferred |
| 294 | 0x754d04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 295 | 0x754d04 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x46, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000281, 8), (const, 0x46, 8) | inferred |
| 296 | 0x754d04 | (unique, 0x100003e2, 8) = (unique, 0x100003da, 8) + (const, 0x1, 8) | (unique, 0x100003e2, 8) | (unique, 0x100003da, 8), (const, 0x1, 8) | exact |
| 297 | 0x754d04 | (unique, 0x100003da, 8) = cast((unique, 0x10000210, 8)) | (unique, 0x100003da, 8) | (unique, 0x10000210, 8) | inferred |
| 298 | 0x754d04 | (unique, 0xbc00, 8) = cast((unique, 0x100003e2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e2, 8) | inferred |
| 299 | 0x754d08 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a2, 1), (const, 0x0, 1) | inferred |
| 300 | 0x754d08 | if ((unique, 0x30c00, 1)) goto (ram, 0x754d10, 1) |  | (ram, 0x754d10, 1), (unique, 0x30c00, 1) | inferred |
| 301 | 0x754d08 | (unique, 0x100000a1, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000a1, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 302 | 0x754d08 | (unique, 0x100000a2, 1) = int_and((unique, 0x100000a1, 1), (const, 0x1, 1)) | (unique, 0x100000a2, 1) | (unique, 0x100000a1, 1), (const, 0x1, 1) | inferred |
| 303 | 0x754d0c | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 304 | 0x754d0c | (ram, 0x98ce88, 4) = indirect((unique, 0x10000289, 4), (const, 0x21b, 4)) | (ram, 0x98ce88, 4) | (unique, 0x10000289, 4), (const, 0x21b, 4) | inferred |
| 305 | 0x754d0c | (ram, 0xd9f568, 4) = indirect((unique, 0x1000028d, 4), (const, 0x21b, 4)) | (ram, 0xd9f568, 4) | (unique, 0x1000028d, 4), (const, 0x21b, 4) | inferred |
| 306 | 0x754d0c | (ram, 0xcba913, 1) = indirect((unique, 0x10000291, 1), (const, 0x21b, 4)) | (ram, 0xcba913, 1) | (unique, 0x10000291, 1), (const, 0x21b, 4) | inferred |
| 307 | 0x754d0c | (ram, 0xcdc558, 4) = indirect((unique, 0x10000292, 4), (const, 0x21b, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000292, 4), (const, 0x21b, 4) | inferred |
| 308 | 0x754d0c | (ram, 0xcdc738, 8) = indirect((unique, 0x10000296, 8), (const, 0x21b, 4)) | (ram, 0xcdc738, 8) | (unique, 0x10000296, 8), (const, 0x21b, 4) | inferred |
| 309 | 0x754d0c | (ram, 0xcdc910, 8) = indirect((unique, 0x1000029e, 8), (const, 0x21b, 4)) | (ram, 0xcdc910, 8) | (unique, 0x1000029e, 8), (const, 0x21b, 4) | inferred |
| 310 | 0x754d0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000281, 8), (const, 0x34, 8) | inferred |
| 311 | 0x754d10 | (register, 0x4000, 8) = (ram, 0x319bc0, 8)((unique, 0x10000281, 8)) | (register, 0x4000, 8) | (ram, 0x319bc0, 8), (unique, 0x10000281, 8) | inferred |
| 312 | 0x754d10 | (ram, 0x98ce88, 4) = indirect((ram, 0x98ce88, 4), (const, 0x21d, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (const, 0x21d, 4) | inferred |
| 313 | 0x754d10 | (ram, 0x98ce88, 4) = phi((unique, 0x10000289, 4), (ram, 0x98ce88, 4)) | (ram, 0x98ce88, 4) | (unique, 0x10000289, 4), (ram, 0x98ce88, 4) | inferred |
| 314 | 0x754d10 | (ram, 0xd9f568, 4) = indirect((ram, 0xd9f568, 4), (const, 0x21d, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (const, 0x21d, 4) | inferred |
| 315 | 0x754d10 | (ram, 0xd9f568, 4) = phi((unique, 0x1000028d, 4), (ram, 0xd9f568, 4)) | (ram, 0xd9f568, 4) | (unique, 0x1000028d, 4), (ram, 0xd9f568, 4) | inferred |
| 316 | 0x754d10 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x21d, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x21d, 4) | inferred |
| 317 | 0x754d10 | (ram, 0xcba913, 1) = phi((unique, 0x10000291, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (unique, 0x10000291, 1), (ram, 0xcba913, 1) | inferred |
| 318 | 0x754d10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21d, 4) | inferred |
| 319 | 0x754d10 | (ram, 0xcdc558, 4) = phi((unique, 0x10000292, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000292, 4), (ram, 0xcdc558, 4) | inferred |
| 320 | 0x754d10 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x21d, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x21d, 4) | inferred |
| 321 | 0x754d10 | (ram, 0xcdc738, 8) = phi((unique, 0x10000296, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (unique, 0x10000296, 8), (ram, 0xcdc738, 8) | inferred |
| 322 | 0x754d10 | (ram, 0xcdc910, 8) = indirect((ram, 0xcdc910, 8), (const, 0x21d, 4)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (const, 0x21d, 4) | inferred |
| 323 | 0x754d10 | (ram, 0xcdc910, 8) = phi((unique, 0x1000029e, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (unique, 0x1000029e, 8), (ram, 0xcdc910, 8) | inferred |
| 324 | 0x754d18 | (ram, 0x98ce88, 4) = phi((ram, 0x98ce88, 4), (unique, 0x10000289, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (unique, 0x10000289, 4) | inferred |
| 325 | 0x754d18 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (unique, 0x10000291, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (unique, 0x10000291, 1) | inferred |
| 326 | 0x754d18 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x10000292, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x10000292, 4) | inferred |
| 327 | 0x754d18 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (unique, 0x10000296, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (unique, 0x10000296, 8) | inferred |
| 328 | 0x754d18 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (unique, 0x1000029e, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (unique, 0x1000029e, 8) | inferred |
| 329 | 0x754d1c | (ram, 0xd9f568, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f568, 4) | (const, 0x0, 4) | inferred |
| 330 | 0x754d20 | (ram, 0x98ce88, 4) = phi((ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x98ce88, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0x98ce88, 4), (ram, 0... | inferred |
| 331 | 0x754d20 | (ram, 0xd9f568, 4) = phi((ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd9f568, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0xd9f568, 4), (ram, 0... | inferred |
| 332 | 0x754d20 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 333 | 0x754d20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 334 | 0x754d20 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 335 | 0x754d20 | (ram, 0xcdc910, 8) = phi((ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0xcdc910, 8), (ram, 0... | inferred |
| 336 | 0x754d34 | return  |  | (const, 0x0, 8) | inferred |
| 337 | 0x754d34 | (ram, 0x98ce88, 4) = copy((ram, 0x98ce88, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4) | inferred |
| 338 | 0x754d34 | (ram, 0xd9f568, 4) = copy((ram, 0xd9f568, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4) | inferred |
| 339 | 0x754d34 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 340 | 0x754d34 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 341 | 0x754d34 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 342 | 0x754d34 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 343 | 0x754d34 | (ram, 0x98ce88, 4) = copy((ram, 0x98ce88, 4)) | (ram, 0x98ce88, 4) | (ram, 0x98ce88, 4) | inferred |
| 344 | 0x754d34 | (ram, 0xd9f568, 4) = copy((ram, 0xd9f568, 4)) | (ram, 0xd9f568, 4) | (ram, 0xd9f568, 4) | inferred |
| 345 | 0x754d34 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 346 | 0x754d34 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 347 | 0x754d34 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 348 | 0x754d34 | (ram, 0xcdc910, 8) = copy((ram, 0xcdc910, 8)) | (ram, 0xcdc910, 8) | (ram, 0xcdc910, 8) | inferred |
| 349 | 0x754d34 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x754a8c\n0x754ac4"]
    BB1["Block 1\n0x754ac8\n0x754acc"]
    BB2["Block 2\n0x754ad0\n0x754adc"]
    BB3["Block 3\n0x754ae0\n0x754afc"]
    BB4["Block 4\n0x754b00\n0x754b0c"]
    BB5["Block 5\n0x754b10\n0x754b14"]
    BB6["Block 6\n0x754b18\n0x754b20"]
    BB7["Block 7\n0x754b24\n0x754b30"]
    BB8["Block 8\n0x754b48\n0x754b58"]
    BB9["Block 9\n0x754b34\n0x754b44"]
    BB10["Block 10\n0x754b5c\n0x754b6c"]
    BB11["Block 11\n0x754cd4\n0x754ce4"]
    BB12["Block 12\n0x754ce8\n0x754cfc"]
    BB13["Block 13\n0x754cfc\n0x754cfc"]
    BB14["Block 14\n0x754d04\n0x754d08"]
    BB15["Block 15\n0x754d0c\n0x754d0c"]
    BB16["Block 16\n0x754d10\n0x754d14"]
    BB17["Block 17\n0x754d18\n0x754d1c"]
    BB18["Block 18\n0x754b70\n0x754b90"]
    BB19["Block 19\n0x754b94\n0x754b9c"]
    BB20["Block 20\n0x754ba0\n0x754bb8"]
    BB21["Block 21\n0x754bbc\n0x754bd4"]
    BB22["Block 22\n0x754bd8\n0x754be4"]
    BB23["Block 23\n0x754d20\n0x754d34"]
    BB24["Block 24\n0x754be8\n0x754bec"]
    BB25["Block 25\n0x754bf0\n0x754bf8"]
    BB26["Block 26\n0x754bfc\n0x754c10"]
    BB27["Block 27\n0x754c20\n0x754c3c"]
    BB28["Block 28\n0x754c40\n0x754c7c"]
    BB29["Block 29\n0x754c80\n0x754c98"]
    BB30["Block 30\n0x754c9c\n0x754cd0"]
    BB31["Block 31\n0x754d20\n0x754d34"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB13
    BB17 -->|"fallthrough"| BB31
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB31
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB21
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x754a8c | 0x754ac4 | 0 | 2 |
| 1 | 0x754ac8 | 0x754acc | 1 | 2 |
| 2 | 0x754ad0 | 0x754adc | 2 | 2 |
| 3 | 0x754ae0 | 0x754afc | 1 | 2 |
| 4 | 0x754b00 | 0x754b0c | 1 | 2 |
| 5 | 0x754b10 | 0x754b14 | 1 | 2 |
| 6 | 0x754b18 | 0x754b20 | 1 | 2 |
| 7 | 0x754b24 | 0x754b30 | 1 | 2 |
| 8 | 0x754b48 | 0x754b58 | 6 | 1 |
| 9 | 0x754b34 | 0x754b44 | 1 | 1 |
| 10 | 0x754b5c | 0x754b6c | 2 | 2 |
| 11 | 0x754cd4 | 0x754ce4 | 1 | 2 |
| 12 | 0x754ce8 | 0x754cfc | 1 | 1 |
| 13 | 0x754cfc | 0x754cfc | 2 | 2 |
| 14 | 0x754d04 | 0x754d08 | 1 | 2 |
| 15 | 0x754d0c | 0x754d0c | 1 | 1 |
| 16 | 0x754d10 | 0x754d14 | 2 | 1 |
| 17 | 0x754d18 | 0x754d1c | 2 | 1 |
| 18 | 0x754b70 | 0x754b90 | 1 | 2 |
| 19 | 0x754b94 | 0x754b9c | 1 | 2 |
| 20 | 0x754ba0 | 0x754bb8 | 1 | 1 |
| 21 | 0x754bbc | 0x754bd4 | 2 | 2 |
| 22 | 0x754bd8 | 0x754be4 | 1 | 2 |
| 23 | 0x754d20 | 0x754d34 | 1 | 0 |
| 24 | 0x754be8 | 0x754bec | 2 | 2 |
| 25 | 0x754bf0 | 0x754bf8 | 2 | 2 |
| 26 | 0x754bfc | 0x754c10 | 1 | 2 |
| 27 | 0x754c20 | 0x754c3c | 2 | 2 |
| 28 | 0x754c40 | 0x754c7c | 1 | 2 |
| 29 | 0x754c80 | 0x754c98 | 1 | 2 |
| 30 | 0x754c9c | 0x754cd0 | 1 | 0 |
| 31 | 0x754d20 | 0x754d34 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x754a8c\n0x754ac7"]
    BB1["Block 1\n0x754ac8\n0x754acf"]
    BB2["Block 2\n0x754ad0\n0x754adf"]
    BB3["Block 3\n0x754ae0\n0x754aff"]
    BB4["Block 4\n0x754b00\n0x754b0f"]
    BB5["Block 5\n0x754b10\n0x754b17"]
    BB6["Block 6\n0x754b18\n0x754b23"]
    BB7["Block 7\n0x754b24\n0x754b33"]
    BB8["Block 8\n0x754b34\n0x754b47"]
    BB9["Block 9\n0x754b48\n0x754b5b"]
    BB10["Block 10\n0x754b5c\n0x754b6f"]
    BB11["Block 11\n0x754b70\n0x754b93"]
    BB12["Block 12\n0x754b94\n0x754b9f"]
    BB13["Block 13\n0x754ba0\n0x754bbb"]
    BB14["Block 14\n0x754bbc\n0x754bd7"]
    BB15["Block 15\n0x754bd8\n0x754be7"]
    BB16["Block 16\n0x754be8\n0x754bef"]
    BB17["Block 17\n0x754bf0\n0x754bfb"]
    BB18["Block 18\n0x754bfc\n0x754c13"]
    BB19["Block 19\n0x754c14\n0x754c1f"]
    BB20["Block 20\n0x754c20\n0x754c3f"]
    BB21["Block 21\n0x754c40\n0x754c7f"]
    BB22["Block 22\n0x754c80\n0x754c9b"]
    BB23["Block 23\n0x754c9c\n0x754cd3"]
    BB24["Block 24\n0x754cd4\n0x754ce7"]
    BB25["Block 25\n0x754ce8\n0x754cff"]
    BB26["Block 26\n0x754d00\n0x754d03"]
    BB27["Block 27\n0x754d04\n0x754d0b"]
    BB28["Block 28\n0x754d0c\n0x754d0f"]
    BB29["Block 29\n0x754d10\n0x754d17"]
    BB30["Block 30\n0x754d18\n0x754d1f"]
    BB31["Block 31\n0x754d20\n0x754d37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB31
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB31
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB14
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB27
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x754a8c | 0x754ac7 | 15 |
| 1 | 0x754ac8 | 0x754acf | 2 |
| 2 | 0x754ad0 | 0x754adf | 4 |
| 3 | 0x754ae0 | 0x754aff | 8 |
| 4 | 0x754b00 | 0x754b0f | 4 |
| 5 | 0x754b10 | 0x754b17 | 2 |
| 6 | 0x754b18 | 0x754b23 | 3 |
| 7 | 0x754b24 | 0x754b33 | 4 |
| 8 | 0x754b34 | 0x754b47 | 5 |
| 9 | 0x754b48 | 0x754b5b | 5 |
| 10 | 0x754b5c | 0x754b6f | 5 |
| 11 | 0x754b70 | 0x754b93 | 9 |
| 12 | 0x754b94 | 0x754b9f | 3 |
| 13 | 0x754ba0 | 0x754bbb | 7 |
| 14 | 0x754bbc | 0x754bd7 | 7 |
| 15 | 0x754bd8 | 0x754be7 | 4 |
| 16 | 0x754be8 | 0x754bef | 2 |
| 17 | 0x754bf0 | 0x754bfb | 3 |
| 18 | 0x754bfc | 0x754c13 | 6 |
| 19 | 0x754c14 | 0x754c1f | 3 |
| 20 | 0x754c20 | 0x754c3f | 8 |
| 21 | 0x754c40 | 0x754c7f | 16 |
| 22 | 0x754c80 | 0x754c9b | 7 |
| 23 | 0x754c9c | 0x754cd3 | 14 |
| 24 | 0x754cd4 | 0x754ce7 | 5 |
| 25 | 0x754ce8 | 0x754cff | 6 |
| 26 | 0x754d00 | 0x754d03 | 1 |
| 27 | 0x754d04 | 0x754d0b | 2 |
| 28 | 0x754d0c | 0x754d0f | 1 |
| 29 | 0x754d10 | 0x754d17 | 2 |
| 30 | 0x754d18 | 0x754d1f | 2 |
| 31 | 0x754d20 | 0x754d37 | 6 |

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
| 2 | 8 |
| 7 | 9 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 11 | 17 |
| 10 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 24 |
| 19 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 0 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayerPed | CPlayerPed * |
| parameter | this | CTaskSimplePlayerOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x31f5d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x31a400, 8) |
| call_arg | callee: (ram, 0x319bc0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x31a400, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319bc0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayIdleAnimations["PlayIdleAnimations"]
    PlayerControlZelda_caller["PlayerControlZelda"]
    PlayerControlZelda_caller --> PlayIdleAnimations
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    PlayIdleAnimations -->|"call"| GetPadFromPlayer_callee
    GetTaskHold_callee["GetTaskHold"]
    PlayIdleAnimations -->|"call"| GetTaskHold_callee
    RequestModel_callee["RequestModel"]
    PlayIdleAnimations -->|"call"| RequestModel_callee
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    PlayIdleAnimations -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    RpAnimBlendGetNextAssociation_callee["RpAnimBlendGetNextAssociation"]
    PlayIdleAnimations -->|"call"| RpAnimBlendGetNextAssociation_callee
    rand_callee["rand"]
    PlayIdleAnimations -->|"call"| rand_callee
    BlendAnimation_callee["BlendAnimation"]
    PlayIdleAnimations -->|"call"| BlendAnimation_callee
    GetStatValue_callee["GetStatValue"]
    PlayIdleAnimations -->|"call"| GetStatValue_callee
    Say_callee["Say"]
    PlayIdleAnimations -->|"call"| Say_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    PlayIdleAnimations -->|"call"| SetModelIsDeletable_callee
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    PlayIdleAnimations -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    RpAnimBlendGetNextAssociation_callee["RpAnimBlendGetNextAssociation"]
    PlayIdleAnimations -->|"call"| RpAnimBlendGetNextAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerControlZelda` | `CTaskSimplePlayerOnFoot` | `0x75596c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x754ab0` | No | Yes | GetPadFromPlayer |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x754b08` | No | Yes | GetTaskHold |
| `RequestModel` | `CStreaming` | `0x322000` | `0x754b7c` | No | Yes | RequestModel |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31a400` | `0x754b98` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `RpAnimBlendGetNextAssociation` | `—` | `0x319bc0` | `0x754be8` | No | Yes | RpAnimBlendGetNextAssociation |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x754c20` | No | Yes | rand |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x754c58` | No | Yes | BlendAnimation |
| `GetStatValue` | `CStats` | `0x32a930` | `0x754c74` | No | Yes | GetStatValue |
| `Say` | `CPed` | `0x325d10` | `0x754cd0` | No | Yes | Say |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x754cf0` | No | Yes | SetModelIsDeletable |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31a400` | `0x754cf8` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `RpAnimBlendGetNextAssociation` | `—` | `0x319bc0` | `0x754d10` | No | Yes | RpAnimBlendGetNextAssociation |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883bf8` | — | — | INDIRECTION | No | Yes |
| `0x8ff0d8` | — | — | DATA | No | Yes |
| `0x755c74` | CTaskSimplePlayerOnFoot::PlayerControlZelda | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePlayerOnFoot`

```mermaid
classDiagram
    class CTaskSimplePlayerOnFoot {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ProcessPlayerWeapon()
        PlayerControlZelda()
        CTaskSimplePlayerOnFoot()
        CTaskSimplePlayerOnFoot()
        virtual ~CTaskSimplePlayerOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aca0`
