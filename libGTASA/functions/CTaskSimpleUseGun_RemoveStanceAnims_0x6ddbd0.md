# Function: `RemoveStanceAnims`

> **Qualified Name:** `CTaskSimpleUseGun::RemoveStanceAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ddbd0` |
| **Signature** | `void RemoveStanceAnims(CTaskSimpleUseGun * this, CPed * pPed, float fBlendDelta)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 151 |
| **Body Range** | `0x6ddbd0` .. `0x6dde2b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:3220
DWARF DIE: ea8239
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveStanceAnims(CTaskSimpleUseGun * this, CPed * pPed, float fBlendDelta)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ddbd0
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: void RemoveStanceAnims(CTaskSimpleUseGun * this, CPed * pPed, float fBlendDelta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetPedWalkUpDown @ 0x31fc20 | CPad
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPad * | CPad
 * TYPE: ushort | ushort
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CWeaponInfo * | CWeaponInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:3220
   DWARF DIE: ea8239
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveStanceAnims(CTaskSimpleUseGun * this, CPed * pPed, float
   fBlendDelta) */

void __thiscall
CTaskSimpleUseGun::RemoveStanceAnims(CTaskSimpleUseGun *this,CPed *pPed,float fBlendDelta)

{
  bool bVar1;
  int16 iVar2;
  CAnimBlendAssociation *pCVar3;
  CAnimBlendAssociation *pCVar4;
  CAnimBlendAssociation *pCVar5;
  CAnimBlendAssociation *pCVar6;
  CAnimBlendAssociation *pCVar7;
  CPad *this_00;
  ushort uVar8;
  CWeaponInfo *pCVar9;
  
                    /* Unresolved local var: bool bFoundAnim@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
  pCVar3 = this->m_pAnim;
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
  if (((pCVar3 != (CAnimBlendAssociation *)0x0) && (uVar8 = pCVar3->m_bitsFlag, (uVar8 & 1) == 0))
     && (pCVar3->m_fCurrentTime < pCVar3->m_pAnimBlendHierarchy->m_fTotalTime)) {
    pCVar9 = this->m_pWeaponInfo;
    if ((pCVar9 != (CWeaponInfo *)0x0) && (pCVar9->m_animLoopStart == pCVar3->m_fCurrentTime)) {
      CAnimBlendAssociation::SetCurrentTime(pCVar3,pCVar9->m_animLoopEnd);
      pCVar3 = this->m_pAnim;
      uVar8 = pCVar3->m_bitsFlag;
    }
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar3->m_bitsFlag = uVar8 | 1;
  }
  pCVar3 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x31);
  if (pCVar3 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar3->m_bitsFlag = pCVar3->m_bitsFlag | 4;
  }
  pCVar4 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x32);
  if (pCVar4 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar4->m_bitsFlag = pCVar4->m_bitsFlag | 4;
  }
  pCVar5 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x33);
  if (pCVar5 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar5->m_bitsFlag = pCVar5->m_bitsFlag | 4;
  }
  pCVar6 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x34);
  if (pCVar6 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar6->m_bitsFlag = pCVar6->m_bitsFlag | 4;
  }
  pCVar7 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x35);
  if (pCVar7 == (CAnimBlendAssociation *)0x0) {
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
    pPed->m_eMoveStateAnim = PEDMOVE_STILL;
    if (pCVar6 == (CAnimBlendAssociation *)0x0 &&
        (pCVar5 == (CAnimBlendAssociation *)0x0 &&
        (pCVar4 == (CAnimBlendAssociation *)0x0 && pCVar3 == (CAnimBlendAssociation *)0x0))) {
      return;
    }
  }
  else {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar7->m_bitsFlag = pCVar7->m_bitsFlag | 4;
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
    pPed->m_eMoveStateAnim = PEDMOVE_STILL;
  }
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: CPad * pPad@[???] */
  bVar1 = CPed::IsPlayer(pPed);
  if (((bVar1) &&
      (this_00 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)pPed), this_00 != (CPad *)0x0)) &&
     ((iVar2 = CPad::GetPedWalkUpDown(this_00), 0x32 < iVar2 ||
      (((iVar2 = CPad::GetPedWalkUpDown(this_00), iVar2 < -0x32 ||
        (iVar2 = CPad::GetPedWalkLeftRight(this_00), 0x32 < iVar2)) ||
       (iVar2 = CPad::GetPedWalkLeftRight(this_00), iVar2 < -0x32)))))) {
    pCVar3 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                        pPed->m_motionAnimGroup,ANIM_STD_WALK,8.0);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar3->m_bitsFlag = pCVar3->m_bitsFlag | 1;
    CPed::SetMoveState(pPed,PEDMOVE_WALK);
    pPed->m_eMoveStateAnim = PEDMOVE_WALK;
    if (pPed->m_pPlayerData != (CPlayerPedData *)0x0) {
      pPed->m_pPlayerData->m_moveBlendRatio = 1.0;
    }
  }
  else {
    pCVar3 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                        pPed->m_motionAnimGroup,ANIM_STD_IDLE,8.0);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar3->m_bitsFlag = pCVar3->m_bitsFlag | 1;
    if ((this->m_nNextCommand == '\x06') && (2 < pPed->m_motionAnimGroup - ANIM_PLAYER_ROCKET_PED))
    {
      CAnimManager::BlendAnimation
                ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                 ANIM_STD_WEAPON_2IDLE,8.0);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ddbe4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ddbe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ddbec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6ddbec` | **CBRANCH** | `` | `(ram, 0x6ddc38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ddbf0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x6ddbf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ddbf4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c1, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 7 | `0x6ddbf4` | **CBRANCH** | `` | `(ram, 0x6ddc38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6ddbf4` | **INT_AND** | `(unique, 0x100000c1, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 9 | `0x6ddbf8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6ddbf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ddbfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6ddbfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ddc00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x6ddc00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ddc04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 16 | `0x6ddc08` | **CBRANCH** | `` | `(ram, 0x6ddc38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6ddc0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6ddc0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ddc10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6ddc10` | **CBRANCH** | `` | `(ram, 0x6ddc30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6ddc14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x6ddc14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ddc18` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 24 | `0x6ddc1c` | **CBRANCH** | `` | `(ram, 0x6ddc30, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6ddc20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x6ddc20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ddc24` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 28 | `0x6ddc28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6ddc28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ddc2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x6ddc2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ddc30` | **INT_OR** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Bitwise OR |
| 33 | `0x6ddc30` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6ddc30` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6ddc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 36 | `0x6ddc34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ddc38` | **LOAD** | `(unique, 0x1000033a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6ddc38` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ddc38` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ddc38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ddc38` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000033a, 8)` | Type cast without changing bit representation |
| 42 | `0x6ddc40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x31, 4)` | Direct function call |
| 43 | `0x6ddc44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x6ddc44` | **CBRANCH** | `` | `(ram, 0x6ddc5c, 1), (unique, 0x10000279, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6ddc44` | **BOOL_NEGATE** | `(unique, 0x10000279, 1)` | `(unique, 0x31600, 1)` | Boolean NOT (logical negation) |
| 46 | `0x6ddc48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 47 | `0x6ddc48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6ddc50` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 49 | `0x6ddc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 50 | `0x6ddc54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ddc58` | **BRANCH** | `` | `(ram, 0x6ddc60, 1)` | Unconditional jump to target address |
| 52 | `0x6ddc60` | **LOAD** | `(unique, 0x10000342, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x6ddc60` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6ddc60` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ddc60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6ddc60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 57 | `0x6ddc68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x32, 4)` | Direct function call |
| 58 | `0x6ddc6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x6ddc6c` | **CBRANCH** | `` | `(ram, 0x6ddc80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6ddc70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x6ddc70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ddc78` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 63 | `0x6ddc7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 64 | `0x6ddc7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ddc80` | **LOAD** | `(unique, 0x1000034a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6ddc80` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ddc80` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6ddc80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ddc80` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000034a, 8)` | Type cast without changing bit representation |
| 70 | `0x6ddc88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x33, 4)` | Direct function call |
| 71 | `0x6ddc8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x6ddc8c` | **CBRANCH** | `` | `(ram, 0x6ddca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6ddc90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x6ddc90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6ddc98` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 76 | `0x6ddc9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 77 | `0x6ddc9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6ddca0` | **LOAD** | `(unique, 0x10000352, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x6ddca0` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6ddca0` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6ddca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002aa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6ddca0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 83 | `0x6ddca8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x34, 4)` | Direct function call |
| 84 | `0x6ddcac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x6ddcac` | **CBRANCH** | `` | `(ram, 0x6ddcc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6ddcb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 87 | `0x6ddcb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6ddcb8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 89 | `0x6ddcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 90 | `0x6ddcbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6ddcc0` | **LOAD** | `(unique, 0x1000035a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x6ddcc0` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6ddcc0` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6ddcc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ba, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6ddcc0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000035a, 8)` | Type cast without changing bit representation |
| 96 | `0x6ddcc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x35, 4)` | Direct function call |
| 97 | `0x6ddccc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 98 | `0x6ddccc` | **CBRANCH** | `` | `(ram, 0x6ddcf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6ddcd0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x6ddcd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6ddcdc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 102 | `0x6ddce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 103 | `0x6ddce0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6ddce8` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 105 | `0x6ddcec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 106 | `0x6ddcec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6ddcf0` | **BRANCH** | `` | `(ram, 0x6ddd0c, 1)` | Unconditional jump to target address |
| 108 | `0x6ddd00` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 109 | `0x6ddd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 110 | `0x6ddd04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6ddd08` | **CBRANCH** | `` | `(ram, 0x6dddfc, 1), (unique, 0x100000d7, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6ddd08` | **BOOL_AND** | `(unique, 0x100000d7, 1)` | `(unique, 0x100000e3, 1), (unique, 0x100000e4, 1)` | Boolean AND |
| 113 | `0x6ddd08` | **BOOL_NEGATE** | `(unique, 0x100000e3, 1)` | `(unique, 0x31600, 1)` | Boolean NOT (logical negation) |
| 114 | `0x6ddd08` | **BOOL_AND** | `(unique, 0x100000e4, 1)` | `(unique, 0x100000e5, 1), (unique, 0x100000e6, 1)` | Boolean AND |
| 115 | `0x6ddd08` | **BOOL_NEGATE** | `(unique, 0x100000e5, 1)` | `(unique, 0x31600, 1)` | Boolean NOT (logical negation) |
| 116 | `0x6ddd08` | **BOOL_AND** | `(unique, 0x100000e6, 1)` | `(unique, 0x100000e7, 1), (unique, 0x31600, 1)` | Boolean AND |
| 117 | `0x6ddd08` | **BOOL_NEGATE** | `(unique, 0x100000e7, 1)` | `(unique, 0x31600, 1)` | Boolean NOT (logical negation) |
| 118 | `0x6ddd10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 119 | `0x6ddd14` | **CBRANCH** | `` | `(ram, 0x6dddc0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6ddd1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (unique, 0x10000362, 8)` | Direct function call |
| 121 | `0x6ddd1c` | **CAST** | `(unique, 0x10000362, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 122 | `0x6ddd24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x6ddd24` | **CBRANCH** | `` | `(ram, 0x6dddc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6ddd2c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 125 | `0x6ddd38` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x32, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 126 | `0x6ddd38` | **CBRANCH** | `` | `(ram, 0x6ddd78, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 127 | `0x6ddd40` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x6ddd4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 2), (const, 0xffce, 2)` | Signed integer less-than (<) |
| 129 | `0x6ddd4c` | **CBRANCH** | `` | `(ram, 0x6ddd78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6ddd54` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x6ddd60` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x32, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 132 | `0x6ddd60` | **CBRANCH** | `` | `(ram, 0x6ddd78, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6ddd68` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 134 | `0x6ddd74` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 2), (const, 0xffce, 2)` | Signed integer less-than (<) |
| 135 | `0x6ddd74` | **CBRANCH** | `` | `(ram, 0x6dddc0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6ddd78` | **LOAD** | `(unique, 0x1000037a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x6ddd78` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6ddd78` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6ddd78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ca, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6ddd78` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000037a, 8)` | Type cast without changing bit representation |
| 141 | `0x6ddd7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x6ddd7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6ddd88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 144 | `0x6ddd8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 145 | `0x6ddd8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6ddd98` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 147 | `0x6ddd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 148 | `0x6ddd9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6ddda4` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x4, 4)` | Direct function call |
| 150 | `0x6ddda8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x6ddda8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6dddac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 153 | `0x6dddac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6dddb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x6dddb0` | **CBRANCH** | `` | `(ram, 0x6dddfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6dddb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 157 | `0x6dddb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6dddbc` | **BRANCH** | `` | `(ram, 0x6dddfc, 1)` | Unconditional jump to target address |
| 159 | `0x6dddc0` | **LOAD** | `(unique, 0x1000036a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x6dddc0` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6dddc0` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6dddc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002da, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6dddc0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000036a, 8)` | Type cast without changing bit representation |
| 164 | `0x6dddc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x6dddc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6dddd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 167 | `0x6dddd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 168 | `0x6dddd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6dddd8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 170 | `0x6ddddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 171 | `0x6ddddc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6ddde0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x6ddde0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6ddde4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 175 | `0x6ddde8` | **CBRANCH** | `` | `(ram, 0x6dddfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6dddec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x6dddec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6dddf0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x39, 4)` | Integer subtraction |
| 179 | `0x6dddf4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 180 | `0x6dddf8` | **CBRANCH** | `` | `(ram, 0x6dde0c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 181 | `0x6dde08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 182 | `0x6dde08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 183 | `0x6dde0c` | **LOAD** | `(unique, 0x10000372, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x6dde0c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6dde0c` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6dde0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ea, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6dde0c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000372, 8)` | Type cast without changing bit representation |
| 188 | `0x6dde28` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 189 | `0x6dde28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| BOOL_AND | Boolean AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 193 | 1638 | 1445 |
| bVar1 | (register, 0x4000, 1) | ? | — | 199 | 204 | 5 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 1557 | 1603 | 46 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 162 | 1583 | 1421 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 178 | 1587 | 1409 |
| this_00 | (register, 0x4000, 8) | ? | — | 207 | 271 | 64 |
| uVar8 | (unique, 0x4a500, 2) | ? | — | 32 | 1375 | 1343 |
| uVar8 | (unique, 0x4a500, 2) | ? | — | 102 | 1375 | 1273 |
| uVar8 | (register, 0x4040, 2) | ? | — | 104 | 1375 | 1271 |
| iVar2 | (register, 0x4000, 2) | ? | — | 213 | 229 | 16 |
| iVar2 | (register, 0x4000, 2) | ? | — | 233 | 247 | 14 |
| iVar2 | (register, 0x4000, 2) | ? | — | 251 | 267 | 16 |
| iVar2 | (register, 0x4000, 2) | ? | — | 271 | 287 | 16 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 851 | 1567 | 716 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 27 | 1560 | 1533 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 100 | 1566 | 1466 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 113 | 1571 | 1458 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 363 | 1602 | 1239 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 302 | 1594 | 1292 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 130 | 1575 | 1445 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 146 | 1579 | 1433 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 68 | 1564 | 1496 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| fBlendDelta | float | 1 |
| this | CTaskSimpleUseGun * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x4040, 2) | 0x6ddc30 | INT_OR@0x6ddc30 |
| pCVar3 | (register, 0x4000, 8) | 0x6ddc30 | PTRSUB@0x6ddc34 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 91

## Decompiler AST

Nodes: 412 | Edges: 411

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ddbd0 | — |
| block_1 | BlockNode | B1 | 0x6ddbf0 | — |
| block_2 | BlockNode | B2 | 0x6ddbf8 | — |
| block_3 | BlockNode | B3 | 0x6ddc0c | — |
| block_4 | BlockNode | B4 | 0x6ddc14 | — |
| block_5 | BlockNode | B5 | 0x6ddc20 | — |
| block_6 | BlockNode | B6 | 0x6ddc30 | — |
| block_7 | BlockNode | B7 | 0x6ddc38 | — |
| block_8 | BlockNode | B8 | 0x6ddc48 | — |
| block_9 | BlockNode | B9 | 0x6ddc60 | — |
| block_10 | BlockNode | B10 | 0x6ddc70 | — |
| block_11 | BlockNode | B11 | 0x6ddc80 | — |
| block_12 | BlockNode | B12 | 0x6ddc90 | — |
| block_13 | BlockNode | B13 | 0x6ddca0 | — |
| block_14 | BlockNode | B14 | 0x6ddcb0 | — |
| block_15 | BlockNode | B15 | 0x6ddcc0 | — |
| block_16 | BlockNode | B16 | 0x6ddcf4 | — |
| block_17 | BlockNode | B17 | 0x6dddfc | — |
| block_18 | BlockNode | B18 | 0x6ddcd0 | — |
| block_19 | BlockNode | B19 | 0x6ddd0c | — |
| block_20 | BlockNode | B20 | 0x6ddd18 | — |
| block_21 | BlockNode | B21 | 0x6ddd28 | — |
| block_22 | BlockNode | B22 | 0x6ddd3c | — |
| block_23 | BlockNode | B23 | 0x6ddd50 | — |
| block_24 | BlockNode | B24 | 0x6ddd64 | — |
| block_25 | BlockNode | B25 | 0x6dddc0 | — |
| block_26 | BlockNode | B26 | 0x6dddec | — |
| block_27 | BlockNode | B27 | 0x6dde0c | — |
| block_28 | BlockNode | B28 | 0x6ddd78 | — |
| block_29 | BlockNode | B29 | 0x6dddb4 | — |
| block_30 | BlockNode | B30 | 0x6dddfc | — |
| stmt_0 | StmtNode | load | 0x6ddbe4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ddbe4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ddbec | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6ddbec | 3 |
| expr_7 | ExprNode | None (ram, 0x6ddc38, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6ddbf0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ddbf0 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ddbf4 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c1, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x6ddbf4 | 7 |
| expr_15 | ExprNode | None (ram, 0x6ddc38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ddbf4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c1, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_18 | StmtNode | load | 0x6ddbf8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ddbf8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6ddbfc | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ddbfc | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6ddc00 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ddc00 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ddc04 | 15 |
| expr_31 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6ddc08 | 16 |
| expr_33 | ExprNode | None (ram, 0x6ddc38, 1), (register, 0x100, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6ddc0c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ddc0c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ddc10 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6ddc10 | 20 |
| expr_41 | ExprNode | None (ram, 0x6ddc30, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6ddc14 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ddc14 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ddc18 | 23 |
| expr_47 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6ddc1c | 24 |
| expr_49 | ExprNode | None (ram, 0x6ddc30, 1), (register, 0x101, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6ddc20 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ddc20 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x44, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6ddc24 | 27 |
| expr_55 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | load | 0x6ddc28 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ddc28 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6ddc2c | 30 |
| expr_61 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ddc2c | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ddc30 | 32 |
| expr_65 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ddc30 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_68 | StmtNode | assignment | 0x6ddc30 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x... | — | — |
| stmt_70 | StmtNode | store | 0x6ddc34 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ddc34 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6ddc38 | 37 |
| expr_75 | ExprNode | (unique, 0x1000033a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ddc38 | 38 |
| expr_77 | ExprNode | (unique, 0x10000141, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ddc38 | 39 |
| expr_79 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ddc38 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027a, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ddc38 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (unique, 0x1000033a, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6ddc40 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x31... | — | — |
| stmt_86 | StmtNode | assignment | 0x6ddc44 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6ddc44 | 44 |
| expr_89 | ExprNode | None (ram, 0x6ddc5c, 1), (unique, 0x10000279, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ddc44 | 45 |
| expr_91 | ExprNode | (unique, 0x10000279, 1) (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6ddc48 | 46 |
| expr_93 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ddc48 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ddc50 | 48 |
| expr_97 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_98 | StmtNode | store | 0x6ddc54 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ddc54 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6ddc58 | 51 |
| expr_103 | ExprNode | None (ram, 0x6ddc60, 1) | — | — |
| stmt_104 | StmtNode | load | 0x6ddc60 | 52 |
| expr_105 | ExprNode | (unique, 0x10000342, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ddc60 | 53 |
| expr_107 | ExprNode | (unique, 0x10000161, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ddc60 | 54 |
| expr_109 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ddc60 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028a, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ddc60 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x10000342, 8) | — | — |
| stmt_114 | StmtNode | call | 0x6ddc68 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x32... | — | — |
| stmt_116 | StmtNode | assignment | 0x6ddc6c | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6ddc6c | 59 |
| expr_119 | ExprNode | None (ram, 0x6ddc80, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6ddc70 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ddc70 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ddc78 | 62 |
| expr_125 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_126 | StmtNode | store | 0x6ddc7c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ddc7c | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6ddc80 | 65 |
| expr_131 | ExprNode | (unique, 0x1000034a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ddc80 | 66 |
| expr_133 | ExprNode | (unique, 0x10000181, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ddc80 | 67 |
| expr_135 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ddc80 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029a, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ddc80 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (unique, 0x1000034a, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6ddc88 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x33... | — | — |
| stmt_142 | StmtNode | assignment | 0x6ddc8c | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x6ddc8c | 72 |
| expr_145 | ExprNode | None (ram, 0x6ddca0, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x6ddc90 | 73 |
| expr_147 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ddc90 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ddc98 | 75 |
| expr_151 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_152 | StmtNode | store | 0x6ddc9c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ddc9c | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6ddca0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000352, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ddca0 | 79 |
| expr_159 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ddca0 | 80 |
| expr_161 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ddca0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002aa, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ddca0 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (unique, 0x10000352, 8) | — | — |
| stmt_166 | StmtNode | call | 0x6ddca8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x34... | — | — |
| stmt_168 | StmtNode | assignment | 0x6ddcac | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x6ddcac | 85 |
| expr_171 | ExprNode | None (ram, 0x6ddcc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | load | 0x6ddcb0 | 86 |
| expr_173 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ddcb0 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ddcb8 | 88 |
| expr_177 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_178 | StmtNode | store | 0x6ddcbc | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ddcbc | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_182 | StmtNode | load | 0x6ddcc0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000035a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ddcc0 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ddcc0 | 93 |
| expr_187 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ddcc0 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ba, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ddcc0 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (unique, 0x1000035a, 8) | — | — |
| stmt_192 | StmtNode | call | 0x6ddcc8 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x35... | — | — |
| stmt_194 | StmtNode | assignment | 0x6ddccc | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x6ddccc | 98 |
| expr_197 | ExprNode | None (ram, 0x6ddcf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | load | 0x6ddcd0 | 99 |
| expr_199 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ddcd0 | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ddcdc | 101 |
| expr_203 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_204 | StmtNode | store | 0x6ddce0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ddce0 | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_208 | StmtNode | call | 0x6ddce8 | 104 |
| expr_209 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | store | 0x6ddcec | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ddcec | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6a4, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x6ddcf0 | 107 |
| expr_215 | ExprNode | None (ram, 0x6ddd0c, 1) | — | — |
| stmt_216 | StmtNode | call | 0x6ddd00 | 108 |
| expr_217 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | store | 0x6ddd04 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ddd04 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6a4, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x6ddd08 | 111 |
| expr_223 | ExprNode | None (ram, 0x6dddfc, 1), (unique, 0x100000d7, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ddd08 | 112 |
| expr_225 | ExprNode | (unique, 0x100000d7, 1) (unique, 0x100000e3, 1), (unique, 0x100000e4, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ddd08 | 113 |
| expr_227 | ExprNode | (unique, 0x100000e3, 1) (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ddd08 | 114 |
| expr_229 | ExprNode | (unique, 0x100000e4, 1) (unique, 0x100000e5, 1), (unique, 0x100000e6, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ddd08 | 115 |
| expr_231 | ExprNode | (unique, 0x100000e5, 1) (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ddd08 | 116 |
| expr_233 | ExprNode | (unique, 0x100000e6, 1) (unique, 0x100000e7, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ddd08 | 117 |
| expr_235 | ExprNode | (unique, 0x100000e7, 1) (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | call | 0x6ddd10 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x6ddd14 | 119 |
| expr_239 | ExprNode | None (ram, 0x6dddc0, 1), (register, 0x4000, 1) | — | — |
| stmt_240 | StmtNode | call | 0x6ddd1c | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (unique, 0x10000362, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ddd1c | 121 |
| expr_243 | ExprNode | (unique, 0x10000362, 8) (register, 0x4008, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ddd24 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x6ddd24 | 123 |
| expr_247 | ExprNode | None (ram, 0x6dddc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | call | 0x6ddd2c | 124 |
| expr_249 | ExprNode | (register, 0x4000, 2) (ram, 0x31fc20, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ddd38 | 125 |
| expr_251 | ExprNode | (unique, 0x2800, 1) (const, 0x32, 2), (register, 0x4000, 2) | — | — |
| stmt_252 | StmtNode | branch | 0x6ddd38 | 126 |
| expr_253 | ExprNode | None (ram, 0x6ddd78, 1), (unique, 0x2800, 1) | — | — |
| stmt_254 | StmtNode | call | 0x6ddd40 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 2) (ram, 0x31fc20, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ddd4c | 128 |
| expr_257 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 2), (const, 0xffce, 2) | — | — |
| stmt_258 | StmtNode | branch | 0x6ddd4c | 129 |
| expr_259 | ExprNode | None (ram, 0x6ddd78, 1), (unique, 0x2400, 1) | — | — |
| stmt_260 | StmtNode | call | 0x6ddd54 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 2) (ram, 0x321a40, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ddd60 | 131 |
| expr_263 | ExprNode | (unique, 0x2800, 1) (const, 0x32, 2), (register, 0x4000, 2) | — | — |
| stmt_264 | StmtNode | branch | 0x6ddd60 | 132 |
| expr_265 | ExprNode | None (ram, 0x6ddd78, 1), (unique, 0x2800, 1) | — | — |
| stmt_266 | StmtNode | call | 0x6ddd68 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 2) (ram, 0x321a40, 8), (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ddd74 | 134 |
| expr_269 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 2), (const, 0xffce, 2) | — | — |
| stmt_270 | StmtNode | branch | 0x6ddd74 | 135 |
| expr_271 | ExprNode | None (ram, 0x6dddc0, 1), (unique, 0x2800, 1) | — | — |
| stmt_272 | StmtNode | load | 0x6ddd78 | 136 |
| expr_273 | ExprNode | (unique, 0x1000037a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ddd78 | 137 |
| expr_275 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ddd78 | 138 |
| expr_277 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ddd78 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ca, 8), (const, 0x20, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ddd78 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (unique, 0x1000037a, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6ddd7c | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ddd7c | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_286 | StmtNode | call | 0x6ddd88 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_288 | StmtNode | load | 0x6ddd8c | 144 |
| expr_289 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ddd8c | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ddd98 | 146 |
| expr_293 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_294 | StmtNode | store | 0x6ddd9c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ddd9c | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_298 | StmtNode | call | 0x6ddda4 | 149 |
| expr_299 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | load | 0x6ddda8 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ddda8 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_304 | StmtNode | store | 0x6dddac | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6dddac | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6a4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6dddb0 | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x6dddb0 | 155 |
| expr_311 | ExprNode | None (ram, 0x6dddfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | store | 0x6dddb8 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6dddb8 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6dddbc | 158 |
| expr_317 | ExprNode | None (ram, 0x6dddfc, 1) | — | — |
| stmt_318 | StmtNode | load | 0x6dddc0 | 159 |
| expr_319 | ExprNode | (unique, 0x1000036a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6dddc0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000231, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6dddc0 | 161 |
| expr_323 | ExprNode | (unique, 0x100002da, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6dddc0 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002da, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6dddc0 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (unique, 0x1000036a, 8) | — | — |
| stmt_328 | StmtNode | load | 0x6dddc4 | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6dddc4 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_332 | StmtNode | call | 0x6dddd0 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_334 | StmtNode | load | 0x6dddd4 | 167 |
| expr_335 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6dddd4 | 168 |
| expr_337 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6dddd8 | 169 |
| expr_339 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_340 | StmtNode | store | 0x6ddddc | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ddddc | 171 |
| expr_343 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_344 | StmtNode | load | 0x6ddde0 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ddde0 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ddde4 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x6ddde8 | 175 |
| expr_351 | ExprNode | None (ram, 0x6dddfc, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | load | 0x6dddec | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6dddec | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6dddf0 | 178 |
| expr_357 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x39, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6dddf4 | 179 |
| expr_359 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x6dddf8 | 180 |
| expr_361 | ExprNode | None (ram, 0x6dde0c, 1), (register, 0x105, 1) | — | — |
| stmt_362 | StmtNode | return | 0x6dde08 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | return | 0x6dde08 | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | load | 0x6dde0c | 183 |
| expr_367 | ExprNode | (unique, 0x10000372, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6dde0c | 184 |
| expr_369 | ExprNode | (unique, 0x10000269, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6dde0c | 185 |
| expr_371 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6dde0c | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ea, 8), (const, 0x20, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6dde0c | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (unique, 0x10000372, 8) | — | — |
| stmt_376 | StmtNode | call | 0x6dde28 | 188 |
| expr_377 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x36... | — | — |
| stmt_378 | StmtNode | return | 0x6dde28 | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ddbe4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ddbe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x6ddbec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ddbec | if ((unique, 0x31600, 1)) goto (ram, 0x6ddc38, 1) |  | (ram, 0x6ddc38, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6ddbf0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x6ddbf0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 6 | 0x6ddbf4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c1, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000c1, 2), (const, 0x0, 2) | inferred |
| 7 | 0x6ddbf4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ddc38, 1) |  | (ram, 0x6ddc38, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x6ddbf4 | (unique, 0x100000c1, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x100000c1, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 9 | 0x6ddbf8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6ddbf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x6ddbfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6ddbfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 13 | 0x6ddc00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x6ddc00 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 15 | 0x6ddc04 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x6ddc08 | if ((register, 0x100, 1)) goto (ram, 0x6ddc38, 1) |  | (ram, 0x6ddc38, 1), (register, 0x100, 1) | inferred |
| 17 | 0x6ddc0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6ddc0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 19 | 0x6ddc10 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ddc10 | if ((unique, 0x31600, 1)) goto (ram, 0x6ddc30, 1) |  | (ram, 0x6ddc30, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x6ddc14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x6ddc14 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 23 | 0x6ddc18 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x6ddc1c | if ((register, 0x101, 1)) goto (ram, 0x6ddc30, 1) |  | (ram, 0x6ddc30, 1), (register, 0x101, 1) | inferred |
| 25 | 0x6ddc20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x6ddc20 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 27 | 0x6ddc24 | (ram, 0x321230, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 28 | 0x6ddc28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6ddc28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 30 | 0x6ddc2c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x6ddc2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 32 | 0x6ddc30 | (unique, 0x74a00, 2) = int_or((register, 0x4040, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | inferred |
| 33 | 0x6ddc30 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x6ddc30 | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 35 | 0x6ddc34 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 36 | 0x6ddc34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 37 | 0x6ddc38 | (unique, 0x1000033a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000033a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6ddc38 | (unique, 0x10000141, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6ddc38 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6ddc38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027a, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6ddc38 | (register, 0x4000, 8) = cast((unique, 0x1000033a, 8)) | (register, 0x4000, 8) | (unique, 0x1000033a, 8) | inferred |
| 42 | 0x6ddc40 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x31, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x31, 4) | inferred |
| 43 | 0x6ddc44 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6ddc44 | if ((unique, 0x10000279, 1)) goto (ram, 0x6ddc5c, 1) |  | (ram, 0x6ddc5c, 1), (unique, 0x10000279, 1) | inferred |
| 45 | 0x6ddc44 | (unique, 0x10000279, 1) = bool_negate((unique, 0x31600, 1)) | (unique, 0x10000279, 1) | (unique, 0x31600, 1) | inferred |
| 46 | 0x6ddc48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 47 | 0x6ddc48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 48 | 0x6ddc50 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 49 | 0x6ddc54 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 50 | 0x6ddc54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 51 | 0x6ddc58 | branch((ram, 0x6ddc60, 1)) |  | (ram, 0x6ddc60, 1) | inferred |
| 52 | 0x6ddc60 | (unique, 0x10000342, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000342, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x6ddc60 | (unique, 0x10000161, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6ddc60 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6ddc60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028a, 8), (const, 0x20, 8) | inferred |
| 56 | 0x6ddc60 | (register, 0x4000, 8) = cast((unique, 0x10000342, 8)) | (register, 0x4000, 8) | (unique, 0x10000342, 8) | inferred |
| 57 | 0x6ddc68 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x32, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x32, 4) | inferred |
| 58 | 0x6ddc6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6ddc6c | if ((unique, 0x31600, 1)) goto (ram, 0x6ddc80, 1) |  | (ram, 0x6ddc80, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x6ddc70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x6ddc70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 62 | 0x6ddc78 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 63 | 0x6ddc7c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 64 | 0x6ddc7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 65 | 0x6ddc80 | (unique, 0x1000034a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000034a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6ddc80 | (unique, 0x10000181, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6ddc80 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6ddc80 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029a, 8), (const, 0x20, 8) | inferred |
| 69 | 0x6ddc80 | (register, 0x4000, 8) = cast((unique, 0x1000034a, 8)) | (register, 0x4000, 8) | (unique, 0x1000034a, 8) | inferred |
| 70 | 0x6ddc88 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x33, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x33, 4) | inferred |
| 71 | 0x6ddc8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6ddc8c | if ((unique, 0x31600, 1)) goto (ram, 0x6ddca0, 1) |  | (ram, 0x6ddca0, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x6ddc90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x6ddc90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 75 | 0x6ddc98 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 76 | 0x6ddc9c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 77 | 0x6ddc9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 78 | 0x6ddca0 | (unique, 0x10000352, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000352, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x6ddca0 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6ddca0 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6ddca0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002aa, 8), (const, 0x20, 8) | inferred |
| 82 | 0x6ddca0 | (register, 0x4000, 8) = cast((unique, 0x10000352, 8)) | (register, 0x4000, 8) | (unique, 0x10000352, 8) | inferred |
| 83 | 0x6ddca8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x34, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x34, 4) | inferred |
| 84 | 0x6ddcac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6ddcac | if ((unique, 0x31600, 1)) goto (ram, 0x6ddcc0, 1) |  | (ram, 0x6ddcc0, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x6ddcb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 87 | 0x6ddcb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 88 | 0x6ddcb8 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 89 | 0x6ddcbc | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 90 | 0x6ddcbc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 91 | 0x6ddcc0 | (unique, 0x1000035a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000035a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x6ddcc0 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6ddcc0 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6ddcc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ba, 8), (const, 0x20, 8) | inferred |
| 95 | 0x6ddcc0 | (register, 0x4000, 8) = cast((unique, 0x1000035a, 8)) | (register, 0x4000, 8) | (unique, 0x1000035a, 8) | inferred |
| 96 | 0x6ddcc8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x35, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x35, 4) | inferred |
| 97 | 0x6ddccc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6ddccc | if ((unique, 0x31600, 1)) goto (ram, 0x6ddcf4, 1) |  | (ram, 0x6ddcf4, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x6ddcd0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x6ddcd0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 101 | 0x6ddcdc | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 102 | 0x6ddce0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 103 | 0x6ddce0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 104 | 0x6ddce8 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 105 | 0x6ddcec | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 106 | 0x6ddcec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 107 | 0x6ddcf0 | branch((ram, 0x6ddd0c, 1)) |  | (ram, 0x6ddd0c, 1) | inferred |
| 108 | 0x6ddd00 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 109 | 0x6ddd04 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 110 | 0x6ddd04 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 111 | 0x6ddd08 | if ((unique, 0x100000d7, 1)) goto (ram, 0x6dddfc, 1) |  | (ram, 0x6dddfc, 1), (unique, 0x100000d7, 1) | inferred |
| 112 | 0x6ddd08 | (unique, 0x100000d7, 1) = bool_and((unique, 0x100000e3, 1), (unique, 0x100000e4, 1)) | (unique, 0x100000d7, 1) | (unique, 0x100000e3, 1), (unique, 0x100000e4, 1) | inferred |
| 113 | 0x6ddd08 | (unique, 0x100000e3, 1) = bool_negate((unique, 0x31600, 1)) | (unique, 0x100000e3, 1) | (unique, 0x31600, 1) | inferred |
| 114 | 0x6ddd08 | (unique, 0x100000e4, 1) = bool_and((unique, 0x100000e5, 1), (unique, 0x100000e6, 1)) | (unique, 0x100000e4, 1) | (unique, 0x100000e5, 1), (unique, 0x100000e6, 1) | inferred |
| 115 | 0x6ddd08 | (unique, 0x100000e5, 1) = bool_negate((unique, 0x31600, 1)) | (unique, 0x100000e5, 1) | (unique, 0x31600, 1) | inferred |
| 116 | 0x6ddd08 | (unique, 0x100000e6, 1) = bool_and((unique, 0x100000e7, 1), (unique, 0x31600, 1)) | (unique, 0x100000e6, 1) | (unique, 0x100000e7, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x6ddd08 | (unique, 0x100000e7, 1) = bool_negate((unique, 0x31600, 1)) | (unique, 0x100000e7, 1) | (unique, 0x31600, 1) | inferred |
| 118 | 0x6ddd10 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 119 | 0x6ddd14 | if ((register, 0x4000, 1)) goto (ram, 0x6dddc0, 1) |  | (ram, 0x6dddc0, 1), (register, 0x4000, 1) | inferred |
| 120 | 0x6ddd1c | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((unique, 0x10000362, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (unique, 0x10000362, 8) | inferred |
| 121 | 0x6ddd1c | (unique, 0x10000362, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000362, 8) | (register, 0x4008, 8) | inferred |
| 122 | 0x6ddd24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6ddd24 | if ((unique, 0x31600, 1)) goto (ram, 0x6dddc0, 1) |  | (ram, 0x6dddc0, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x6ddd2c | (register, 0x4000, 2) = (ram, 0x31fc20, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31fc20, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x6ddd38 | (unique, 0x2800, 1) = int_sless((const, 0x32, 2), (register, 0x4000, 2)) | (unique, 0x2800, 1) | (const, 0x32, 2), (register, 0x4000, 2) | inferred |
| 126 | 0x6ddd38 | if ((unique, 0x2800, 1)) goto (ram, 0x6ddd78, 1) |  | (ram, 0x6ddd78, 1), (unique, 0x2800, 1) | inferred |
| 127 | 0x6ddd40 | (register, 0x4000, 2) = (ram, 0x31fc20, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31fc20, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x6ddd4c | (unique, 0x2400, 1) = int_sless((register, 0x4000, 2), (const, 0xffce, 2)) | (unique, 0x2400, 1) | (register, 0x4000, 2), (const, 0xffce, 2) | inferred |
| 129 | 0x6ddd4c | if ((unique, 0x2400, 1)) goto (ram, 0x6ddd78, 1) |  | (ram, 0x6ddd78, 1), (unique, 0x2400, 1) | inferred |
| 130 | 0x6ddd54 | (register, 0x4000, 2) = (ram, 0x321a40, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x321a40, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x6ddd60 | (unique, 0x2800, 1) = int_sless((const, 0x32, 2), (register, 0x4000, 2)) | (unique, 0x2800, 1) | (const, 0x32, 2), (register, 0x4000, 2) | inferred |
| 132 | 0x6ddd60 | if ((unique, 0x2800, 1)) goto (ram, 0x6ddd78, 1) |  | (ram, 0x6ddd78, 1), (unique, 0x2800, 1) | inferred |
| 133 | 0x6ddd68 | (register, 0x4000, 2) = (ram, 0x321a40, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x321a40, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x6ddd74 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 2), (const, 0xffce, 2)) | (unique, 0x2800, 1) | (register, 0x4000, 2), (const, 0xffce, 2) | inferred |
| 135 | 0x6ddd74 | if ((unique, 0x2800, 1)) goto (ram, 0x6dddc0, 1) |  | (ram, 0x6dddc0, 1), (unique, 0x2800, 1) | inferred |
| 136 | 0x6ddd78 | (unique, 0x1000037a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000037a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x6ddd78 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6ddd78 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6ddd78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ca, 8), (const, 0x20, 8) | inferred |
| 140 | 0x6ddd78 | (register, 0x4000, 8) = cast((unique, 0x1000037a, 8)) | (register, 0x4000, 8) | (unique, 0x1000037a, 8) | inferred |
| 141 | 0x6ddd7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x6ddd7c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 143 | 0x6ddd88 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x0, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 144 | 0x6ddd8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 145 | 0x6ddd8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 146 | 0x6ddd98 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 147 | 0x6ddd9c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 148 | 0x6ddd9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 149 | 0x6ddda4 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x4, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x4, 4) | inferred |
| 150 | 0x6ddda8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x6ddda8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 152 | 0x6dddac | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 153 | 0x6dddac | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 154 | 0x6dddb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6dddb0 | if ((unique, 0x31600, 1)) goto (ram, 0x6dddfc, 1) |  | (ram, 0x6dddfc, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x6dddb8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 157 | 0x6dddb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 158 | 0x6dddbc | branch((ram, 0x6dddfc, 1)) |  | (ram, 0x6dddfc, 1) | inferred |
| 159 | 0x6dddc0 | (unique, 0x1000036a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000036a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x6dddc0 | (unique, 0x10000231, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6dddc0 | (unique, 0x100002da, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6dddc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002da, 8), (const, 0x20, 8) | inferred |
| 163 | 0x6dddc0 | (register, 0x4000, 8) = cast((unique, 0x1000036a, 8)) | (register, 0x4000, 8) | (unique, 0x1000036a, 8) | inferred |
| 164 | 0x6dddc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x6dddc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 166 | 0x6dddd0 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 167 | 0x6dddd4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 168 | 0x6dddd4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 169 | 0x6dddd8 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 170 | 0x6ddddc | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 171 | 0x6ddddc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 172 | 0x6ddde0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x6ddde0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 174 | 0x6ddde4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 175 | 0x6ddde8 | if ((register, 0x108, 1)) goto (ram, 0x6dddfc, 1) |  | (ram, 0x6dddfc, 1), (register, 0x108, 1) | inferred |
| 176 | 0x6dddec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x6dddec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 178 | 0x6dddf0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x39, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x39, 4) | exact |
| 179 | 0x6dddf4 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 180 | 0x6dddf8 | if ((register, 0x105, 1)) goto (ram, 0x6dde0c, 1) |  | (ram, 0x6dde0c, 1), (register, 0x105, 1) | inferred |
| 181 | 0x6dde08 | return  |  | (const, 0x0, 8) | inferred |
| 182 | 0x6dde08 | return  |  | (const, 0x0, 8) | inferred |
| 183 | 0x6dde0c | (unique, 0x10000372, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000372, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x6dde0c | (unique, 0x10000269, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6dde0c | (unique, 0x100002ea, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6dde0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ea, 8), (const, 0x20, 8) | inferred |
| 187 | 0x6dde0c | (register, 0x4000, 8) = cast((unique, 0x10000372, 8)) | (register, 0x4000, 8) | (unique, 0x10000372, 8) | inferred |
| 188 | 0x6dde28 | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x36, 4), (const, 0x41000000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 189 | 0x6dde28 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6ddbd0\n0x6ddbec"]
    BB1["Block 1\n0x6ddbf0\n0x6ddbf4"]
    BB2["Block 2\n0x6ddbf8\n0x6ddc08"]
    BB3["Block 3\n0x6ddc0c\n0x6ddc10"]
    BB4["Block 4\n0x6ddc14\n0x6ddc1c"]
    BB5["Block 5\n0x6ddc20\n0x6ddc2c"]
    BB6["Block 6\n0x6ddc30\n0x6ddc34"]
    BB7["Block 7\n0x6ddc38\n0x6ddc44"]
    BB8["Block 8\n0x6ddc48\n0x6ddc58"]
    BB9["Block 9\n0x6ddc60\n0x6ddc6c"]
    BB10["Block 10\n0x6ddc70\n0x6ddc7c"]
    BB11["Block 11\n0x6ddc80\n0x6ddc8c"]
    BB12["Block 12\n0x6ddc90\n0x6ddc9c"]
    BB13["Block 13\n0x6ddca0\n0x6ddcac"]
    BB14["Block 14\n0x6ddcb0\n0x6ddcbc"]
    BB15["Block 15\n0x6ddcc0\n0x6ddccc"]
    BB16["Block 16\n0x6ddcf4\n0x6ddd08"]
    BB17["Block 17\n0x6dddfc\n0x6dde08"]
    BB18["Block 18\n0x6ddcd0\n0x6ddcf0"]
    BB19["Block 19\n0x6ddd0c\n0x6ddd14"]
    BB20["Block 20\n0x6ddd18\n0x6ddd24"]
    BB21["Block 21\n0x6ddd28\n0x6ddd38"]
    BB22["Block 22\n0x6ddd3c\n0x6ddd4c"]
    BB23["Block 23\n0x6ddd50\n0x6ddd60"]
    BB24["Block 24\n0x6ddd64\n0x6ddd74"]
    BB25["Block 25\n0x6dddc0\n0x6ddde8"]
    BB26["Block 26\n0x6dddec\n0x6dddf8"]
    BB27["Block 27\n0x6dde0c\n0x6dde28"]
    BB28["Block 28\n0x6ddd78\n0x6dddb0"]
    BB29["Block 29\n0x6dddb4\n0x6dddbc"]
    BB30["Block 30\n0x6dddfc\n0x6dde08"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB30
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB28
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ddbd0 | 0x6ddbec | 0 | 2 |
| 1 | 0x6ddbf0 | 0x6ddbf4 | 1 | 2 |
| 2 | 0x6ddbf8 | 0x6ddc08 | 1 | 2 |
| 3 | 0x6ddc0c | 0x6ddc10 | 1 | 2 |
| 4 | 0x6ddc14 | 0x6ddc1c | 1 | 2 |
| 5 | 0x6ddc20 | 0x6ddc2c | 1 | 1 |
| 6 | 0x6ddc30 | 0x6ddc34 | 3 | 1 |
| 7 | 0x6ddc38 | 0x6ddc44 | 4 | 2 |
| 8 | 0x6ddc48 | 0x6ddc58 | 1 | 1 |
| 9 | 0x6ddc60 | 0x6ddc6c | 2 | 2 |
| 10 | 0x6ddc70 | 0x6ddc7c | 1 | 1 |
| 11 | 0x6ddc80 | 0x6ddc8c | 2 | 2 |
| 12 | 0x6ddc90 | 0x6ddc9c | 1 | 1 |
| 13 | 0x6ddca0 | 0x6ddcac | 2 | 2 |
| 14 | 0x6ddcb0 | 0x6ddcbc | 1 | 1 |
| 15 | 0x6ddcc0 | 0x6ddccc | 2 | 2 |
| 16 | 0x6ddcf4 | 0x6ddd08 | 1 | 2 |
| 17 | 0x6dddfc | 0x6dde08 | 1 | 0 |
| 18 | 0x6ddcd0 | 0x6ddcf0 | 1 | 1 |
| 19 | 0x6ddd0c | 0x6ddd14 | 2 | 2 |
| 20 | 0x6ddd18 | 0x6ddd24 | 1 | 2 |
| 21 | 0x6ddd28 | 0x6ddd38 | 1 | 2 |
| 22 | 0x6ddd3c | 0x6ddd4c | 1 | 2 |
| 23 | 0x6ddd50 | 0x6ddd60 | 1 | 2 |
| 24 | 0x6ddd64 | 0x6ddd74 | 1 | 2 |
| 25 | 0x6dddc0 | 0x6ddde8 | 3 | 2 |
| 26 | 0x6dddec | 0x6dddf8 | 1 | 2 |
| 27 | 0x6dde0c | 0x6dde28 | 1 | 0 |
| 28 | 0x6ddd78 | 0x6dddb0 | 4 | 2 |
| 29 | 0x6dddb4 | 0x6dddbc | 1 | 1 |
| 30 | 0x6dddfc | 0x6dde08 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x6ddbd0\n0x6ddbef"]
    BB1["Block 1\n0x6ddbf0\n0x6ddbf7"]
    BB2["Block 2\n0x6ddbf8\n0x6ddc0b"]
    BB3["Block 3\n0x6ddc0c\n0x6ddc13"]
    BB4["Block 4\n0x6ddc14\n0x6ddc1f"]
    BB5["Block 5\n0x6ddc20\n0x6ddc2f"]
    BB6["Block 6\n0x6ddc30\n0x6ddc37"]
    BB7["Block 7\n0x6ddc38\n0x6ddc47"]
    BB8["Block 8\n0x6ddc48\n0x6ddc5b"]
    BB9["Block 9\n0x6ddc5c\n0x6ddc5f"]
    BB10["Block 10\n0x6ddc60\n0x6ddc6f"]
    BB11["Block 11\n0x6ddc70\n0x6ddc7f"]
    BB12["Block 12\n0x6ddc80\n0x6ddc8f"]
    BB13["Block 13\n0x6ddc90\n0x6ddc9f"]
    BB14["Block 14\n0x6ddca0\n0x6ddcaf"]
    BB15["Block 15\n0x6ddcb0\n0x6ddcbf"]
    BB16["Block 16\n0x6ddcc0\n0x6ddccf"]
    BB17["Block 17\n0x6ddcd0\n0x6ddcf3"]
    BB18["Block 18\n0x6ddcf4\n0x6ddd0b"]
    BB19["Block 19\n0x6ddd0c\n0x6ddd17"]
    BB20["Block 20\n0x6ddd18\n0x6ddd27"]
    BB21["Block 21\n0x6ddd28\n0x6ddd3b"]
    BB22["Block 22\n0x6ddd3c\n0x6ddd4f"]
    BB23["Block 23\n0x6ddd50\n0x6ddd63"]
    BB24["Block 24\n0x6ddd64\n0x6ddd77"]
    BB25["Block 25\n0x6ddd78\n0x6dddb3"]
    BB26["Block 26\n0x6dddb4\n0x6dddbf"]
    BB27["Block 27\n0x6dddc0\n0x6dddeb"]
    BB28["Block 28\n0x6dddec\n0x6dddfb"]
    BB29["Block 29\n0x6dddfc\n0x6dde0b"]
    BB30["Block 30\n0x6dde0c\n0x6dde2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ddbd0 | 0x6ddbef | 8 |
| 1 | 0x6ddbf0 | 0x6ddbf7 | 2 |
| 2 | 0x6ddbf8 | 0x6ddc0b | 5 |
| 3 | 0x6ddc0c | 0x6ddc13 | 2 |
| 4 | 0x6ddc14 | 0x6ddc1f | 3 |
| 5 | 0x6ddc20 | 0x6ddc2f | 4 |
| 6 | 0x6ddc30 | 0x6ddc37 | 2 |
| 7 | 0x6ddc38 | 0x6ddc47 | 4 |
| 8 | 0x6ddc48 | 0x6ddc5b | 5 |
| 9 | 0x6ddc5c | 0x6ddc5f | 1 |
| 10 | 0x6ddc60 | 0x6ddc6f | 4 |
| 11 | 0x6ddc70 | 0x6ddc7f | 4 |
| 12 | 0x6ddc80 | 0x6ddc8f | 4 |
| 13 | 0x6ddc90 | 0x6ddc9f | 4 |
| 14 | 0x6ddca0 | 0x6ddcaf | 4 |
| 15 | 0x6ddcb0 | 0x6ddcbf | 4 |
| 16 | 0x6ddcc0 | 0x6ddccf | 4 |
| 17 | 0x6ddcd0 | 0x6ddcf3 | 9 |
| 18 | 0x6ddcf4 | 0x6ddd0b | 6 |
| 19 | 0x6ddd0c | 0x6ddd17 | 3 |
| 20 | 0x6ddd18 | 0x6ddd27 | 4 |
| 21 | 0x6ddd28 | 0x6ddd3b | 5 |
| 22 | 0x6ddd3c | 0x6ddd4f | 5 |
| 23 | 0x6ddd50 | 0x6ddd63 | 5 |
| 24 | 0x6ddd64 | 0x6ddd77 | 5 |
| 25 | 0x6ddd78 | 0x6dddb3 | 15 |
| 26 | 0x6dddb4 | 0x6dddbf | 3 |
| 27 | 0x6dddc0 | 0x6dddeb | 11 |
| 28 | 0x6dddec | 0x6dddfb | 4 |
| 29 | 0x6dddfc | 0x6dde0b | 4 |
| 30 | 0x6dde0c | 0x6dde2b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 19 | 25 |
| 25 | 26 |
| 26 | 27 |
| 21 | 28 |
| 28 | 29 |
| 15 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | fBlendDelta | float |
| parameter | this | CTaskSimpleUseGun * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x31fc20, 8) |
| call_arg | callee: (ram, 0x31fc20, 8) |
| call_arg | callee: (ram, 0x321a40, 8) |
| call_arg | callee: (ram, 0x321a40, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveStanceAnims["RemoveStanceAnims"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveStanceAnims
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> RemoveStanceAnims
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> RemoveStanceAnims
    SetCurrentTime_callee["SetCurrentTime"]
    RemoveStanceAnims -->|"call"| SetCurrentTime_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    RemoveStanceAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    RemoveStanceAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    RemoveStanceAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    RemoveStanceAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    RemoveStanceAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    SetMoveState_callee["SetMoveState"]
    RemoveStanceAnims -->|"call"| SetMoveState_callee
    SetMoveState_callee["SetMoveState"]
    RemoveStanceAnims -->|"call"| SetMoveState_callee
    IsPlayer_callee["IsPlayer"]
    RemoveStanceAnims -->|"call"| IsPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    RemoveStanceAnims -->|"call"| GetPadFromPlayer_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    RemoveStanceAnims -->|"call"| GetPedWalkUpDown_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    RemoveStanceAnims -->|"call"| GetPedWalkUpDown_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    RemoveStanceAnims -->|"call"| GetPedWalkLeftRight_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    RemoveStanceAnims -->|"call"| GetPedWalkLeftRight_callee
    BlendAnimation_callee["BlendAnimation"]
    RemoveStanceAnims -->|"call"| BlendAnimation_callee
    SetMoveState_callee["SetMoveState"]
    RemoveStanceAnims -->|"call"| SetMoveState_callee
    BlendAnimation_callee["BlendAnimation"]
    RemoveStanceAnims -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    RemoveStanceAnims -->|"call"| BlendAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |
| `MakeAbortable` | `CTaskSimpleUseGun` | `0x6ddb04` |
| `StartAnim` | `CTaskSimpleUseGun` | `0x6deb50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6ddc24` | No | Yes | SetCurrentTime |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6ddc40` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6ddc68` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6ddc88` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6ddca8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6ddcc8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6ddce8` | No | Yes | SetMoveState |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6ddd00` | No | Yes | SetMoveState |
| `IsPlayer` | `CPed` | `0x328750` | `0x6ddd10` | No | Yes | IsPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x6ddd1c` | No | Yes | GetPadFromPlayer |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x6ddd2c` | No | Yes | GetPedWalkUpDown |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x6ddd40` | No | Yes | GetPedWalkUpDown |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x6ddd54` | No | Yes | GetPedWalkLeftRight |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x6ddd68` | No | Yes | GetPedWalkLeftRight |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6ddd88` | No | Yes | BlendAnimation |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6ddda4` | No | Yes | SetMoveState |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6dddd0` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6dde28` | No | Yes | BlendAnimation |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ed38` | — | — | INDIRECTION | No | Yes |
| `0x8eaea8` | — | — | DATA | No | Yes |
| `0x6ddb34` | CTaskSimpleUseGun::MakeAbortable | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ddf14` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de0b8` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dec7c` | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleUseGun::RemoveStanceAnims | CTaskSimpleUseGun | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
