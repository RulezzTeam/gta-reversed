# Function: `ProcessBunnyHop`

> **Qualified Name:** `CBmx::ProcessBunnyHop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78b684` |
| **Signature** | `void ProcessBunnyHop(CBmx * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBmx` |
| **Class** | `CBmx` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 177 |
| **Body Range** | `0x78b684` .. `0x78b947` |

## Function Metadata

**Comment:**

Bmx.cpp:731
DWARF DIE: 1102d8e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessBunnyHop(CBmx * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78b684
 * Qualified namespace: CBmx
 * Class / struct (namespace): CBmx
 * Signature: void ProcessBunnyHop(CBmx * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetBunnyHopDown @ 0x31b710 | CPad
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: GetBunnyHop @ 0x32d300 | CPad
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CBmx * | CBmx
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPad * | CPad
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bmx.cpp:731
   DWARF DIE: 1102d8e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessBunnyHop(CBmx * this) */

void __thiscall CBmx::ProcessBunnyHop(CBmx *this)

{
  AssocGroupId groupId;
  ushort uVar1;
  bool bVar2;
  CAnimBlendAssociation *this_00;
  CPad *this_01;
  CPlayerPed *pCVar3;
  CPed *pCVar4;
  float fVar5;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnimHop@[???] */
  pCVar4 = (this->super_CBike).super_CVehicle.pDriver;
  if (pCVar4 == (CPed *)0x0) {
    this_00 = (CAnimBlendAssociation *)0x0;
  }
  else {
    this_00 = RpAnimBlendClumpGetAssociation
                        ((RpClump *)(pCVar4->super_CPhysical).super_CEntity.m_pRwObject,0xce);
  }
  if (((7 < (byte)(this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_info) ||
      (pCVar4 = (this->super_CBike).super_CVehicle.pDriver, pCVar4 == (CPed *)0x0)) ||
     (bVar2 = CPed::IsPlayer(pCVar4), !bVar2)) {
    if (this_00 == (CAnimBlendAssociation *)0x0) {
      return;
    }
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    this_00->m_fBlendDelta = -8.0;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    this_00->m_bitsFlag = this_00->m_bitsFlag | 5;
    return;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: bool bPerformJump@[???] */
  this_01 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)(this->super_CBike).super_CVehicle.pDriver);
  if ((this->m_fControlJump == 0.0) && (bVar2 = CPad::GetBunnyHopDown(this_01), bVar2)) {
                    /* Begin: inline float GetTimeStep(void) */
    groupId = (this->super_CBike).RideAnimData.m_animGroup;
    pCVar4 = (this->super_CBike).super_CVehicle.pDriver;
    this->m_fControlJump = CTimer::ms_fTimeStep + this->m_fControlJump;
    this_00 = CAnimManager::BlendAnimation
                        ((RpClump *)(pCVar4->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                         ANIM_BIKE_BUNNYHOP,8.0);
    CAnimBlendAssociation::SetCurrentTime(this_00,0.0);
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
    this_00->m_bitsFlag = this_00->m_bitsFlag & 0xfffe;
  }
  bVar2 = CPad::GetBunnyHop(this_01);
  if ((bVar2) || (0.0 < this->m_fControlJump)) {
    CWidgetHelpText::ConditionSatisfied(0x20);
    if (this_01->DisablePlayerControls == 0) {
      if (bVar2) {
        this_00 = CAnimManager::BlendAnimation
                            ((RpClump *)
                             (((this->super_CBike).super_CVehicle.pDriver)->super_CPhysical).
                             super_CEntity.m_pRwObject,(this->super_CBike).RideAnimData.m_animGroup,
                             ANIM_BIKE_BUNNYHOP,8.0);
        CAnimBlendAssociation::SetCurrentTime(this_00,0.0);
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
        this_00->m_bitsFlag = this_00->m_bitsFlag & 0xfffe;
        this->m_fControlJump = 25.0;
        CAnimBlendAssociation::SetCurrentTime(this_00,0.2);
        if (this_00 == (CAnimBlendAssociation *)0x0) {
          return;
        }
      }
      else {
        if (this_00 == (CAnimBlendAssociation *)0x0) {
          this->m_fControlJump = 0.0;
          return;
        }
        bVar2 = CPad::GetBunnyHopDown(this_01);
        uVar1 = this_00->m_bitsFlag;
        if ((bVar2) && ((uVar1 & 1) == 0)) {
                    /* Begin: inline float GetTimeStep(void) */
          fVar5 = (float)NEON_fminnm(CTimer::ms_fTimeStep + this->m_fControlJump,0x41c80000);
          this->m_fControlJump = fVar5;
          CAnimBlendAssociation::SetCurrentTime(this_00,(fVar5 * 0.2) / 25.0);
        }
        else if ((uVar1 & 1) == 0) {
          if (this_00->m_fCurrentTime < 0.2) {
                    /* Begin: lexical_block_1_8
                       Unresolved local var: float fNewTime@[???]
                       Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
            CAnimBlendAssociation::SetCurrentTime
                      (this_00,(this_00->m_pAnimBlendHierarchy->m_fTotalTime + -0.2) *
                               ((0.2 - this_00->m_fCurrentTime) / 0.2) + 0.2);
            uVar1 = this_00->m_bitsFlag;
          }
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
          this_00->m_fSpeed = 1.5;
          this_00->m_bitsFlag = uVar1 | 1;
          CAnimBlendAssociation::SetFinishCallback(this_00,LaunchBunnyHopCB,this);
        }
      }
      goto LAB_0078b7c0;
    }
    this->m_fControlJump = 0.0;
  }
  if (this_00 == (CAnimBlendAssociation *)0x0) {
    return;
  }
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
  this_00->m_fBlendDelta = -8.0;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
  this_00->m_bitsFlag = this_00->m_bitsFlag | 5;
LAB_0078b7c0:
  if (0.5 < this_00->m_fBlendAmount) {
    (this->super_CBike).super_CVehicle.m_fGasPedal = 0.0;
    pCVar3 = FindPlayerPed(-1);
    ((pCVar3->super_CPed).m_pPlayerData)->m_fSprintControlCounter = 0.0;
    if (((*(byte *)&(this->super_CBike).super_CVehicle.m_nVehicleFlags >> 5 & 1) == 0) &&
       (((((this->super_CBike).m_aWheelRatios[0] < 1.0 ||
          ((this->super_CBike).m_aWheelRatios[1] < 1.0)) ||
         ((this->super_CBike).m_aWheelRatios[2] < 1.0)) ||
        ((this->super_CBike).m_aWheelRatios[3] < 1.0)))) {
      this->m_bIsFreewheeling = true;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78b698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x78b698` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78b698` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78b698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000310, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x78b69c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x78b69c` | **CBRANCH** | `` | `(ram, 0x78b6b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x78b6a0` | **LOAD** | `(unique, 0x100004a6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x78b6a0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78b6a0` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x78b6a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000320, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78b6a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004a6, 8)` | Type cast without changing bit representation |
| 11 | `0x78b6a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xce, 4)` | Direct function call |
| 12 | `0x78b6a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x78b6b0` | **BRANCH** | `` | `(ram, 0x78b6b8, 1)` | Unconditional jump to target address |
| 14 | `0x78b6b4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x78b6b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x78b6b8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x78b6b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x78b6b8` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x78b6b8` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x78b6b8` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x78b6b8` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x78b6b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x78b6c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 1), (unique, 0x100004ae, 1)` | Unsigned integer less-than (<) |
| 24 | `0x78b6c0` | **CBRANCH** | `` | `(ram, 0x78b764, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x78b6c0` | **CAST** | `(unique, 0x100004ae, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 26 | `0x78b6c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x78b6c4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x78b6c4` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x78b6c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000340, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x78b6c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x78b6c8` | **CBRANCH** | `` | `(ram, 0x78b764, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x78b6cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x78b6cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x78b6d0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 35 | `0x78b6d0` | **CBRANCH** | `` | `(ram, 0x78b764, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x78b6d4` | **LOAD** | `(unique, 0x100004af, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x78b6d4` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x78b6d4` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x78b6d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000350, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x78b6d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004af, 8)` | Type cast without changing bit representation |
| 41 | `0x78b6d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x78b6d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x78b6dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x78b6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x78b6e4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 46 | `0x78b6e8` | **CBRANCH** | `` | `(ram, 0x78b740, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 47 | `0x78b6f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b710, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x78b6f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x78b6f4` | **CBRANCH** | `` | `(ram, 0x78b740, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x78b700` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x78b700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x78b704` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 53 | `0x78b704` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x78b704` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x78b704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014b, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x78b710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x78b710` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x78b710` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x78b710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000368, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x78b714` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point addition |
| 61 | `0x78b718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 62 | `0x78b718` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x78b718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x78b71c` | **LOAD** | `(unique, 0x100004b7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x78b71c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x78b71c` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x78b71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000378, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x78b71c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004b7, 8)` | Type cast without changing bit representation |
| 69 | `0x78b724` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 70 | `0x78b724` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x78b730` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 72 | `0x78b730` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x78b734` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x78b734` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x78b738` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 76 | `0x78b73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 77 | `0x78b73c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x78b73c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x78b740` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x78b740` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x78b744` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d300, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x78b744` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x78b74c` | **CBRANCH** | `` | `(ram, 0x78b790, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 84 | `0x78b750` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x78b750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x78b758` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 87 | `0x78b758` | **CBRANCH** | `` | `(ram, 0x78b790, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 88 | `0x78b764` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x78b764` | **CBRANCH** | `` | `(ram, 0x78b780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x78b764` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x78b768` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 92 | `0x78b768` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x78b770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 94 | `0x78b770` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x78b770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x78b778` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 2)` | Bitwise OR |
| 97 | `0x78b77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 98 | `0x78b77c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x78b77c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x78b780` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x78b78c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x78b78c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 103 | `0x78b78c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 104 | `0x78b78c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x78b78c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 106 | `0x78b78c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x78b78c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 108 | `0x78b78c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 109 | `0x78b78c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 110 | `0x78b78c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x78b78c` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000030c, 4)` | Direct copy/assignment of a value |
| 112 | `0x78b78c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x78b794` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x20, 4)` | Direct function call |
| 114 | `0x78b794` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x78b798` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 116 | `0x78b798` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x78b79c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 118 | `0x78b79c` | **CBRANCH** | `` | `(ram, 0x78b82c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x78b7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 120 | `0x78b7a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x78b7a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x78b7a4` | **INT_EQUAL** | `(unique, 0x1000030b, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 123 | `0x78b7a4` | **CBRANCH** | `` | `(ram, 0x78b780, 1), (unique, 0x1000030b, 1)` | Conditional branch based on boolean condition |
| 124 | `0x78b7a4` | **MULTIEQUAL** | `(unique, 0x1000030c, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x78b7a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 126 | `0x78b7a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x78b7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 128 | `0x78b7b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000030c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x78b7b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x78b7b8` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 2)` | Bitwise OR |
| 131 | `0x78b7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 132 | `0x78b7bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x78b7bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x78b7c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x78b7c0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x78b7c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x78b7c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x78b7cc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 139 | `0x78b7cc` | **CBRANCH** | `` | `(ram, 0x78b780, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x78b7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 141 | `0x78b7d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x78b7d4` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x78b7d4` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x78b7d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000388, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x78b7d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 146 | `0x78b7d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x78b7dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x78b7dc` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x78b7dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fb, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x78b7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 151 | `0x78b7e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x78b7e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x78b7e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8)` | Load value from memory address |
| 154 | `0x78b7e4` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x78b7e4` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x78b7e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a0, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x78b7e4` | **CAST** | `(unique, 0x100004cb, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 158 | `0x78b7e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 159 | `0x78b7e8` | **CBRANCH** | `` | `(ram, 0x78b780, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x78b7e8` | **INT_RIGHT** | `(unique, 0x100000c2, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 161 | `0x78b7e8` | **INT_AND** | `(unique, 0x100000c3, 1)` | `(unique, 0x100000c2, 1), (const, 0x1, 1)` | Bitwise AND |
| 162 | `0x78b7ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x78b7ec` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x78b7ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000223, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x78b7f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 166 | `0x78b7f8` | **CBRANCH** | `` | `(ram, 0x78b820, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 167 | `0x78b7fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x78b7fc` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x78b7fc` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000233, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x78b7fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x78b800` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 172 | `0x78b804` | **CBRANCH** | `` | `(ram, 0x78b820, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 173 | `0x78b808` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x78b808` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x78b808` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000243, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x78b808` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x78b80c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 178 | `0x78b810` | **CBRANCH** | `` | `(ram, 0x78b820, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 179 | `0x78b814` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x78b814` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x78b814` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x10000253, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x78b814` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003d8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x78b818` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 184 | `0x78b81c` | **CBRANCH** | `` | `(ram, 0x78b780, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 185 | `0x78b824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 186 | `0x78b824` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x78b824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa38, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x78b828` | **BRANCH** | `` | `(ram, 0x78b780, 1)` | Unconditional jump to target address |
| 189 | `0x78b82c` | **CBRANCH** | `` | `(ram, 0x78b880, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 190 | `0x78b830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x78b830` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x78b830` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x78b830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e8, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x78b834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8)` | Load value from memory address |
| 195 | `0x78b834` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x78b834` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x78b834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027b, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x78b840` | **LOAD** | `(unique, 0x100004c3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x78b840` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x78b840` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x78b840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x78b840` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004c3, 8)` | Type cast without changing bit representation |
| 203 | `0x78b844` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 204 | `0x78b844` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x78b850` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 206 | `0x78b850` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x78b854` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 208 | `0x78b854` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x78b860` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 210 | `0x78b864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 211 | `0x78b864` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x78b864` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x78b870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 214 | `0x78b870` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x78b870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x78b874` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x3e4ccccd, 4)` | Direct function call |
| 217 | `0x78b874` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x78b878` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 219 | `0x78b878` | **CBRANCH** | `` | `(ram, 0x78b7c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 220 | `0x78b880` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 221 | `0x78b880` | **CBRANCH** | `` | `(ram, 0x78b8d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 222 | `0x78b888` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b710, 8), (register, 0x4000, 8)` | Direct function call |
| 223 | `0x78b888` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x78b88c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 225 | `0x78b88c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x78b890` | **CBRANCH** | `` | `(ram, 0x78b8dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 227 | `0x78b894` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 228 | `0x78b894` | **CBRANCH** | `` | `(ram, 0x78b8dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x78b894` | **INT_AND** | `(unique, 0x100000c4, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 230 | `0x78b8a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x78b8a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa18, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x78b8b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point addition |
| 233 | `0x78b8bc` | **CALLOTHER** | `(unique, 0x100004bf, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41c80000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 234 | `0x78b8bc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| 235 | `0x78b8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 236 | `0x78b8c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x78b8c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa18, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x78b8c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 239 | `0x78b8c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point division |
| 240 | `0x78b8cc` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x40a0, 8), (register, 0x5000, 4)` | Direct function call |
| 241 | `0x78b8cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x78b8d0` | **BRANCH** | `` | `(ram, 0x78b7c0, 1)` | Unconditional jump to target address |
| 243 | `0x78b8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 244 | `0x78b8d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x78b8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x78b8dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c6, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 247 | `0x78b8dc` | **CBRANCH** | `` | `(ram, 0x78b7c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x78b8dc` | **INT_AND** | `(unique, 0x100000c6, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 249 | `0x78b8e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x78b8e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x78b8ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 252 | `0x78b8f0` | **CBRANCH** | `` | `(ram, 0x78b920, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 253 | `0x78b8f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x78b8f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x78b900` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 256 | `0x78b904` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x78b904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x78b908` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point division |
| 259 | `0x78b910` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 260 | `0x78b914` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 261 | `0x78b914` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 262 | `0x78b918` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x40a0, 8), (register, 0x5000, 4)` | Direct function call |
| 263 | `0x78b918` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x78b91c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 265 | `0x78b91c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x78b920` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x78b920` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x78b924` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 269 | `0x78b928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fc00000, 4)` | Store value to memory address |
| 270 | `0x78b928` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x78b928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x78b92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 273 | `0x78b92c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x78b92c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x78b940` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x40a0, 8), (unique, 0x100000e3, 8), (...` | Direct function call |
| 276 | `0x78b940` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x78b940` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0x78c0dc, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x78b944` | **BRANCH** | `` | `(ram, 0x78b7c0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| groupId | (unique, 0x48f00, 4) | ? | — | 108 | 134 | 26 |
| this | (register, 0x4000, 8) | ? | — | 574 | 2002 | 1428 |
| fVar5 | (register, 0x5000, 4) | ? | — | 474 | 2086 | 1612 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 251 | 1975 | 1724 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 54 | 58 | 4 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 27 | 1943 | 1916 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 118 | 1959 | 1841 |
| this_00 | (register, 0x4000, 8) | ? | — | 387 | 1997 | 1610 |
| this_00 | (register, 0x4000, 8) | ? | — | 134 | 1962 | 1828 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 1164 | 1130 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1161 | 1972 | 811 |
| this_00 | (register, 0x40a0, 8) | ? | — | 366 | 2008 | 1642 |
| this_00 | (register, 0x40a0, 8) | ? | — | 580 | 1966 | 1386 |
| this_00 | (register, 0x40a0, 8) | ? | — | 594 | 1164 | 570 |
| this_01 | (register, 0x4000, 8) | ? | — | 67 | 1967 | 1900 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 561 | 1735 | 1174 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 427 | 1735 | 1308 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 556 | 1735 | 1179 |
| bVar2 | (register, 0x4000, 1) | ? | — | 58 | 61 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 92 | 97 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 154 | 372 | 218 |
| bVar2 | (register, 0x4000, 1) | ? | — | 425 | 433 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBmx * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x78b7c0 | PTRSUB@0x78b7c0 |
| this_00 | (register, 0x40a0, 8) | 0x78b740 | INT_EQUAL@0x78b880, PTRSUB@0x78b88c, PTRSUB@0x78b8e4, PTRSUB@0x78b8f4, CALL@0x78b918, P... |
| this_00 | (register, 0x40a0, 8) | 0x78b6b8 | INT_EQUAL@0x78b764, PTRSUB@0x78b768, PTRSUB@0x78b770, PTRSUB@0x78b77c, MULTIEQUAL@0x78b... |
| uVar1 | (unique, 0x4a500, 2) | 0x78b920 | INT_OR@0x78b924 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 106

## Decompiler AST

Nodes: 598 | Edges: 597

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78b684 | — |
| block_1 | BlockNode | B1 | 0x78b6b4 | — |
| block_2 | BlockNode | B2 | 0x78b6a0 | — |
| block_3 | BlockNode | B3 | 0x78b6b8 | — |
| block_4 | BlockNode | B4 | 0x78b6c4 | — |
| block_5 | BlockNode | B5 | 0x78b6cc | — |
| block_6 | BlockNode | B6 | 0x78b764 | — |
| block_7 | BlockNode | B7 | 0x78b768 | — |
| block_8 | BlockNode | B8 | 0x78b780 | — |
| block_9 | BlockNode | B9 | 0x78b6d4 | — |
| block_10 | BlockNode | B10 | 0x78b6ec | — |
| block_11 | BlockNode | B11 | 0x78b6f8 | — |
| block_12 | BlockNode | B12 | 0x78b740 | — |
| block_13 | BlockNode | B13 | 0x78b750 | — |
| block_14 | BlockNode | B14 | 0x78b790 | — |
| block_15 | BlockNode | B15 | 0x78b7a0 | — |
| block_16 | BlockNode | B16 | 0x78b82c | — |
| block_17 | BlockNode | B17 | 0x78b880 | — |
| block_18 | BlockNode | B18 | 0x78b780 | — |
| block_19 | BlockNode | B19 | 0x78b884 | — |
| block_20 | BlockNode | B20 | 0x78b894 | — |
| block_21 | BlockNode | B21 | 0x78b8dc | — |
| block_22 | BlockNode | B22 | 0x78b8e0 | — |
| block_23 | BlockNode | B23 | 0x78b8f4 | — |
| block_24 | BlockNode | B24 | 0x78b920 | — |
| block_25 | BlockNode | B25 | 0x78b898 | — |
| block_26 | BlockNode | B26 | 0x78b830 | — |
| block_27 | BlockNode | B27 | 0x78b780 | — |
| block_28 | BlockNode | B28 | 0x78b7a4 | — |
| block_29 | BlockNode | B29 | 0x78b780 | — |
| block_30 | BlockNode | B30 | 0x78b7a8 | — |
| block_31 | BlockNode | B31 | 0x78b7c0 | — |
| block_32 | BlockNode | B32 | 0x78b7d0 | — |
| block_33 | BlockNode | B33 | 0x78b7ec | — |
| block_34 | BlockNode | B34 | 0x78b7fc | — |
| block_35 | BlockNode | B35 | 0x78b808 | — |
| block_36 | BlockNode | B36 | 0x78b814 | — |
| block_37 | BlockNode | B37 | 0x78b820 | — |
| block_38 | BlockNode | B38 | 0x78b780 | — |
| stmt_0 | StmtNode | load | 0x78b698 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78b698 | 1 |
| expr_3 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78b698 | 2 |
| expr_5 | ExprNode | (unique, 0x10000310, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78b698 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000310, 8), (const, 0x5a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78b69c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x78b69c | 5 |
| expr_11 | ExprNode | None (ram, 0x78b6b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x78b6a0 | 6 |
| expr_13 | ExprNode | (unique, 0x100004a6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78b6a0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78b6a0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78b6a0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000320, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78b6a0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x100004a6, 8) | — | — |
| stmt_22 | StmtNode | call | 0x78b6a8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xce... | — | — |
| stmt_24 | StmtNode | assignment | 0x78b6a8 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x22, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x78b6b0 | 13 |
| expr_27 | ExprNode | None (ram, 0x78b6b8, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x78b6b4 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x78b6b8 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78b6b8 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x78b6b8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x78b6b8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x78b6b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000330, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78b6b8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000424, 8) (unique, 0x10000330, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x78b6b8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x10000424, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x78b6b8 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000048c, 8), (const, 0x5a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x78b6c0 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 1), (unique, 0x100004ae, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x78b6c0 | 24 |
| expr_49 | ExprNode | None (ram, 0x78b764, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x78b6c0 | 25 |
| expr_51 | ExprNode | (unique, 0x100004ae, 1) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | load | 0x78b6c4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x78b6c4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x78b6c4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000340, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x78b6c4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000340, 8), (const, 0x5a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x78b6c8 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x78b6c8 | 31 |
| expr_63 | ExprNode | None (ram, 0x78b764, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x78b6cc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x78b6cc | 33 |
| expr_67 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x78b6d0 | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x78b6d0 | 35 |
| expr_71 | ExprNode | None (ram, 0x78b764, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | load | 0x78b6d4 | 36 |
| expr_73 | ExprNode | (unique, 0x100004af, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x78b6d4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x78b6d4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000350, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x78b6d4 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000350, 8), (const, 0x5a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x78b6d4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x100004af, 8) | — | — |
| stmt_82 | StmtNode | call | 0x78b6d8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x78b6d8 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x43, 4) | — | — |
| stmt_86 | StmtNode | load | 0x78b6dc | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x78b6dc | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x78b6e4 | 45 |
| expr_91 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x78b6e8 | 46 |
| expr_93 | ExprNode | None (ram, 0x78b740, 1), (register, 0x101, 1) | — | — |
| stmt_94 | StmtNode | call | 0x78b6f0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (ram, 0x31b710, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x78b6f0 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5c, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x78b6f4 | 49 |
| expr_99 | ExprNode | None (ram, 0x78b740, 1), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | load | 0x78b700 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x78b700 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa18, 8) | — | — |
| stmt_104 | StmtNode | load | 0x78b704 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x78b704 | 53 |
| expr_107 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x78b704 | 54 |
| expr_109 | ExprNode | (unique, 0x1000015b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x78b704 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014b, 8), (const, 0x830, 8) | — | — |
| stmt_112 | StmtNode | load | 0x78b710 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x78b710 | 57 |
| expr_115 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x78b710 | 58 |
| expr_117 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x78b710 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000368, 8), (const, 0x5a0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x78b714 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | store | 0x78b718 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x78b718 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x78b718 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa18, 8) | — | — |
| stmt_128 | StmtNode | load | 0x78b71c | 64 |
| expr_129 | ExprNode | (unique, 0x100004b7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x78b71c | 65 |
| expr_131 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x78b71c | 66 |
| expr_133 | ExprNode | (unique, 0x10000378, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x78b71c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000378, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x78b71c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (unique, 0x100004b7, 8) | — | — |
| stmt_138 | StmtNode | call | 0x78b724 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_140 | StmtNode | assignment | 0x78b724 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x86, 4) | — | — |
| stmt_142 | StmtNode | call | 0x78b730 | 71 |
| expr_143 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x78b730 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8f, 4) | — | — |
| stmt_146 | StmtNode | load | 0x78b734 | 73 |
| expr_147 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x78b734 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x78b738 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_152 | StmtNode | store | 0x78b73c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x78b73c | 77 |
| expr_155 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x97, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x78b73c | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x78b740 | 79 |
| expr_159 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x78b740 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_162 | StmtNode | call | 0x78b744 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (ram, 0x32d300, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x78b744 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9a, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x78b74c | 83 |
| expr_167 | ExprNode | None (ram, 0x78b790, 1), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | load | 0x78b750 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x78b750 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x78b758 | 86 |
| expr_173 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x78b758 | 87 |
| expr_175 | ExprNode | None (ram, 0x78b790, 1), (unique, 0x2800, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x78b764 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x78b764 | 89 |
| expr_179 | ExprNode | None (ram, 0x78b780, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x78b764 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_182 | StmtNode | load | 0x78b768 | 91 |
| expr_183 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x78b768 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x46, 8) | — | — |
| stmt_186 | StmtNode | store | 0x78b770 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x78b770 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x24b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x78b770 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x34, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x78b778 | 96 |
| expr_193 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a500, 2), (const, 0x5, 2) | — | — |
| stmt_194 | StmtNode | store | 0x78b77c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x78b77c | 98 |
| expr_197 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x251, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x78b77c | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x46, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x78b780 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_202 | StmtNode | return | 0x78b78c | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x78b78c | 102 |
| expr_205 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x78b78c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_208 | StmtNode | return | 0x78b78c | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x78b78c | 105 |
| expr_211 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_212 | StmtNode | return | 0x78b78c | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x78b78c | 107 |
| expr_215 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_216 | StmtNode | return | 0x78b78c | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x78b78c | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_220 | StmtNode | return | 0x78b78c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x78b78c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x1000030c, 4) | — | — |
| stmt_224 | StmtNode | return | 0x78b78c | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x78b794 | 113 |
| expr_227 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x20, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x78b794 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x165, 4) | — | — |
| stmt_230 | StmtNode | load | 0x78b798 | 115 |
| expr_231 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x78b798 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x78b79c | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_236 | StmtNode | branch | 0x78b79c | 118 |
| expr_237 | ExprNode | None (ram, 0x78b82c, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | store | 0x78b7a0 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x78b7a0 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x16d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x78b7a0 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x78b7a4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000030b, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x78b7a4 | 123 |
| expr_247 | ExprNode | None (ram, 0x78b780, 1), (unique, 0x1000030b, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x78b7a4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000030c, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_250 | StmtNode | load | 0x78b7a8 | 125 |
| expr_251 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x78b7a8 | 126 |
| expr_253 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x46, 8) | — | — |
| stmt_254 | StmtNode | store | 0x78b7b0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x78b7b0 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x1000030c, 4), (const, 0xd5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x78b7b0 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x34, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x78b7b8 | 130 |
| expr_261 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a500, 2), (const, 0x5, 2) | — | — |
| stmt_262 | StmtNode | store | 0x78b7bc | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x78b7bc | 132 |
| expr_265 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdb, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x78b7bc | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x46, 8) | — | — |
| stmt_268 | StmtNode | load | 0x78b7c0 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x78b7c0 | 135 |
| expr_271 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_272 | StmtNode | assignment | 0x78b7c0 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_274 | StmtNode | assignment | 0x78b7c0 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x78b7cc | 138 |
| expr_277 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x78b7cc | 139 |
| expr_279 | ExprNode | None (ram, 0x78b780, 1), (unique, 0x2b00, 1) | — | — |
| stmt_280 | StmtNode | store | 0x78b7d4 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x78b7d4 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x78b7d4 | 142 |
| expr_285 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x78b7d4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000388, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x78b7d4 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000388, 8), (const, 0x608, 8) | — | — |
| stmt_290 | StmtNode | call | 0x78b7d8 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x78b7d8 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfb, 4) | — | — |
| stmt_294 | StmtNode | load | 0x78b7dc | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x78b7dc | 148 |
| expr_297 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x78b7dc | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fb, 8), (const, 0x540, 8) | — | — |
| stmt_300 | StmtNode | store | 0x78b7e0 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x78b7e0 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x100, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x78b7e0 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_306 | StmtNode | load | 0x78b7e4 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100004cb, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x78b7e4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x78b7e4 | 155 |
| expr_311 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x78b7e4 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a0, 8), (const, 0x568, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x78b7e4 | 157 |
| expr_315 | ExprNode | (unique, 0x100004cb, 8) (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x78b7e8 | 158 |
| expr_317 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c3, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x78b7e8 | 159 |
| expr_319 | ExprNode | None (ram, 0x78b780, 1), (unique, 0x30c00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x78b7e8 | 160 |
| expr_321 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x78b7e8 | 161 |
| expr_323 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x100000c2, 1), (const, 0x1, 1) | — | — |
| stmt_324 | StmtNode | load | 0x78b7ec | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x78b7ec | 163 |
| expr_327 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x78b7ec | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000223, 8), (const, 0x900, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x78b7f4 | 165 |
| expr_331 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x78b7f8 | 166 |
| expr_333 | ExprNode | None (ram, 0x78b820, 1), (register, 0x100, 1) | — | — |
| stmt_334 | StmtNode | load | 0x78b7fc | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x78b7fc | 168 |
| expr_337 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x78b7fc | 169 |
| expr_339 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x10000233, 8), (const, 0x900, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x78b7fc | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x78b800 | 171 |
| expr_343 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x78b804 | 172 |
| expr_345 | ExprNode | None (ram, 0x78b820, 1), (register, 0x100, 1) | — | — |
| stmt_346 | StmtNode | load | 0x78b808 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x78b808 | 174 |
| expr_349 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x78b808 | 175 |
| expr_351 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x10000243, 8), (const, 0x900, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x78b808 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x78b80c | 177 |
| expr_355 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x78b810 | 178 |
| expr_357 | ExprNode | None (ram, 0x78b820, 1), (register, 0x100, 1) | — | — |
| stmt_358 | StmtNode | load | 0x78b814 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x78b814 | 180 |
| expr_361 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x78b814 | 181 |
| expr_363 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x10000253, 8), (const, 0x900, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x78b814 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x78b818 | 183 |
| expr_367 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x78b81c | 184 |
| expr_369 | ExprNode | None (ram, 0x78b780, 1), (register, 0x100, 1) | — | — |
| stmt_370 | StmtNode | store | 0x78b824 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x78b824 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x161, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x78b824 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa38, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x78b828 | 188 |
| expr_377 | ExprNode | None (ram, 0x78b780, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x78b82c | 189 |
| expr_379 | ExprNode | None (ram, 0x78b880, 1), (register, 0x4000, 1) | — | — |
| stmt_380 | StmtNode | load | 0x78b830 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x78b830 | 191 |
| expr_383 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x78b830 | 192 |
| expr_385 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x78b830 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e8, 8), (const, 0x5a0, 8) | — | — |
| stmt_388 | StmtNode | load | 0x78b834 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000028b, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x78b834 | 195 |
| expr_391 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x78b834 | 196 |
| expr_393 | ExprNode | (unique, 0x1000028b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x78b834 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027b, 8), (const, 0x830, 8) | — | — |
| stmt_396 | StmtNode | load | 0x78b840 | 198 |
| expr_397 | ExprNode | (unique, 0x100004c3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x78b840 | 199 |
| expr_399 | ExprNode | (unique, 0x10000293, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x78b840 | 200 |
| expr_401 | ExprNode | (unique, 0x10000400, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x78b840 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000400, 8), (const, 0x20, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x78b840 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (unique, 0x100004c3, 8) | — | — |
| stmt_406 | StmtNode | call | 0x78b844 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_408 | StmtNode | assignment | 0x78b844 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x183, 4) | — | — |
| stmt_410 | StmtNode | call | 0x78b850 | 205 |
| expr_411 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x78b850 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x18c, 4) | — | — |
| stmt_414 | StmtNode | load | 0x78b854 | 207 |
| expr_415 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x78b854 | 208 |
| expr_417 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x78b860 | 209 |
| expr_419 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_420 | StmtNode | store | 0x78b864 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x78b864 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x196, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x78b864 | 212 |
| expr_425 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_426 | StmtNode | store | 0x78b870 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x78b870 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x19f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x78b870 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa18, 8) | — | — |
| stmt_432 | StmtNode | call | 0x78b874 | 216 |
| expr_433 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x3e4ccccd, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x78b874 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x78b878 | 218 |
| expr_437 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x78b878 | 219 |
| expr_439 | ExprNode | None (ram, 0x78b7c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x78b880 | 220 |
| expr_441 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x78b880 | 221 |
| expr_443 | ExprNode | None (ram, 0x78b8d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_444 | StmtNode | call | 0x78b888 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 1) (ram, 0x31b710, 8), (register, 0x4000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x78b888 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a9, 4) | — | — |
| stmt_448 | StmtNode | load | 0x78b88c | 224 |
| expr_449 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x78b88c | 225 |
| expr_451 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x46, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x78b890 | 226 |
| expr_453 | ExprNode | None (ram, 0x78b8dc, 1), (register, 0x4000, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x78b894 | 227 |
| expr_455 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c4, 2), (const, 0x0, 2) | — | — |
| stmt_456 | StmtNode | branch | 0x78b894 | 228 |
| expr_457 | ExprNode | None (ram, 0x78b8dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x78b894 | 229 |
| expr_459 | ExprNode | (unique, 0x100000c4, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78b698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x78b698 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x78b698 | (unique, 0x10000310, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 3 | 0x78b698 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000310, 8), (const, 0x5a0, 8) | inferred |
| 4 | 0x78b69c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x78b69c | if ((unique, 0x31600, 1)) goto (ram, 0x78b6b4, 1) |  | (ram, 0x78b6b4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x78b6a0 | (unique, 0x100004a6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004a6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x78b6a0 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x78b6a0 | (unique, 0x10000320, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 9 | 0x78b6a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000320, 8), (const, 0x20, 8) | inferred |
| 10 | 0x78b6a0 | (register, 0x4000, 8) = cast((unique, 0x100004a6, 8)) | (register, 0x4000, 8) | (unique, 0x100004a6, 8) | inferred |
| 11 | 0x78b6a8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xce, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xce, 4) | inferred |
| 12 | 0x78b6a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22, 4) | inferred |
| 13 | 0x78b6b0 | branch((ram, 0x78b6b8, 1)) |  | (ram, 0x78b6b8, 1) | inferred |
| 14 | 0x78b6b4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x78b6b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x78b6b8 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 17 | 0x78b6b8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 18 | 0x78b6b8 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x78b6b8 | (unique, 0x10000330, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x78b6b8 | (unique, 0x10000424, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 21 | 0x78b6b8 | (unique, 0x1000048c, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 22 | 0x78b6b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000048c, 8), (const, 0x5a, 8) | inferred |
| 23 | 0x78b6c0 | (unique, 0x1d00, 1) = int_less((const, 0x7, 1), (unique, 0x100004ae, 1)) | (unique, 0x1d00, 1) | (const, 0x7, 1), (unique, 0x100004ae, 1) | inferred |
| 24 | 0x78b6c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x78b764, 1) |  | (ram, 0x78b764, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x78b6c0 | (unique, 0x100004ae, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004ae, 1) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x78b6c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x78b6c4 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x78b6c4 | (unique, 0x10000340, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x78b6c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000340, 8), (const, 0x5a0, 8) | inferred |
| 30 | 0x78b6c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x78b6c8 | if ((unique, 0x31600, 1)) goto (ram, 0x78b764, 1) |  | (ram, 0x78b764, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x78b6cc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x78b6cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a, 4) | inferred |
| 34 | 0x78b6d0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 35 | 0x78b6d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x78b764, 1) |  | (ram, 0x78b764, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x78b6d4 | (unique, 0x100004af, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004af, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x78b6d4 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x78b6d4 | (unique, 0x10000350, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 39 | 0x78b6d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000350, 8), (const, 0x5a0, 8) | inferred |
| 40 | 0x78b6d4 | (register, 0x4000, 8) = cast((unique, 0x100004af, 8)) | (register, 0x4000, 8) | (unique, 0x100004af, 8) | inferred |
| 41 | 0x78b6d8 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x78b6d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x43, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x43, 4) | inferred |
| 43 | 0x78b6dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x78b6dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa18, 8) | inferred |
| 45 | 0x78b6e4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 46 | 0x78b6e8 | if ((register, 0x101, 1)) goto (ram, 0x78b740, 1) |  | (ram, 0x78b740, 1), (register, 0x101, 1) | inferred |
| 47 | 0x78b6f0 | (register, 0x4000, 1) = (ram, 0x31b710, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31b710, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x78b6f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5c, 4) | inferred |
| 49 | 0x78b6f4 | if ((register, 0x4000, 1)) goto (ram, 0x78b740, 1) |  | (ram, 0x78b740, 1), (register, 0x4000, 1) | inferred |
| 50 | 0x78b700 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x78b700 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa18, 8) | inferred |
| 52 | 0x78b704 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 53 | 0x78b704 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x78b704 | (unique, 0x1000015b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x78b704 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x830, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014b, 8), (const, 0x830, 8) | inferred |
| 56 | 0x78b710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x78b710 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x78b710 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 59 | 0x78b710 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000368, 8), (const, 0x5a0, 8) | inferred |
| 60 | 0x78b714 | (register, 0x5000, 4) = float_add((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x78b718 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 62 | 0x78b718 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7d, 4) | inferred |
| 63 | 0x78b718 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa18, 8) | inferred |
| 64 | 0x78b71c | (unique, 0x100004b7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004b7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x78b71c | (unique, 0x1000017b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x78b71c | (unique, 0x10000378, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 67 | 0x78b71c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000378, 8), (const, 0x20, 8) | inferred |
| 68 | 0x78b71c | (register, 0x4000, 8) = cast((unique, 0x100004b7, 8)) | (register, 0x4000, 8) | (unique, 0x100004b7, 8) | inferred |
| 69 | 0x78b724 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0xce, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 70 | 0x78b724 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x86, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x86, 4) | inferred |
| 71 | 0x78b730 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x78b730 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8f, 4) | inferred |
| 73 | 0x78b734 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x78b734 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 75 | 0x78b738 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 76 | 0x78b73c | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 77 | 0x78b73c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x97, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x97, 4) | inferred |
| 78 | 0x78b73c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 79 | 0x78b740 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x78b740 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 81 | 0x78b744 | (register, 0x4000, 1) = (ram, 0x32d300, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32d300, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x78b744 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9a, 4) | inferred |
| 83 | 0x78b74c | if ((register, 0x4000, 1)) goto (ram, 0x78b790, 1) |  | (ram, 0x78b790, 1), (register, 0x4000, 1) | inferred |
| 84 | 0x78b750 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x78b750 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa18, 8) | inferred |
| 86 | 0x78b758 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x78b758 | if ((unique, 0x2800, 1)) goto (ram, 0x78b790, 1) |  | (ram, 0x78b790, 1), (unique, 0x2800, 1) | inferred |
| 88 | 0x78b764 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 89 | 0x78b764 | if ((unique, 0x31600, 1)) goto (ram, 0x78b780, 1) |  | (ram, 0x78b780, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x78b764 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 91 | 0x78b768 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 92 | 0x78b768 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x46, 8) | inferred |
| 93 | 0x78b770 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 94 | 0x78b770 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x24b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x24b, 4) | inferred |
| 95 | 0x78b770 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x34, 8) | inferred |
| 96 | 0x78b778 | (unique, 0x5a100, 2) = int_or((unique, 0x4a500, 2), (const, 0x5, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a500, 2), (const, 0x5, 2) | inferred |
| 97 | 0x78b77c | *((unique, 0xbe00, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | exact |
| 98 | 0x78b77c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x251, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x251, 4) | inferred |
| 99 | 0x78b77c | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x46, 8) | inferred |
| 100 | 0x78b780 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 101 | 0x78b78c | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x78b78c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 103 | 0x78b78c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 104 | 0x78b78c | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x78b78c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 106 | 0x78b78c | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x78b78c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 108 | 0x78b78c | return  |  | (const, 0x0, 8) | inferred |
| 109 | 0x78b78c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 110 | 0x78b78c | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x78b78c | (ram, 0xcdc580, 4) = copy((unique, 0x1000030c, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000030c, 4) | inferred |
| 112 | 0x78b78c | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x78b794 | (ram, 0x31ae10, 8)((const, 0x20, 4)) |  | (ram, 0x31ae10, 8), (const, 0x20, 4) | inferred |
| 114 | 0x78b794 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x165, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x165, 4) | inferred |
| 115 | 0x78b798 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 116 | 0x78b798 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 117 | 0x78b79c | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 118 | 0x78b79c | if ((unique, 0x31500, 1)) goto (ram, 0x78b82c, 1) |  | (ram, 0x78b82c, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x78b7a0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 120 | 0x78b7a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16d, 4) | inferred |
| 121 | 0x78b7a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa18, 8) | inferred |
| 122 | 0x78b7a4 | (unique, 0x1000030b, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 123 | 0x78b7a4 | if ((unique, 0x1000030b, 1)) goto (ram, 0x78b780, 1) |  | (ram, 0x78b780, 1), (unique, 0x1000030b, 1) | inferred |
| 124 | 0x78b7a4 | (unique, 0x1000030c, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x1000030c, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 125 | 0x78b7a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 126 | 0x78b7a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x46, 8) | inferred |
| 127 | 0x78b7b0 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 128 | 0x78b7b0 | (ram, 0xcdc580, 4) = indirect((unique, 0x1000030c, 4), (const, 0xd5, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000030c, 4), (const, 0xd5, 4) | inferred |
| 129 | 0x78b7b0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x34, 8) | inferred |
| 130 | 0x78b7b8 | (unique, 0x5a100, 2) = int_or((unique, 0x4a500, 2), (const, 0x5, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a500, 2), (const, 0x5, 2) | inferred |
| 131 | 0x78b7bc | *((unique, 0xbe00, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x5a100, 2) | exact |
| 132 | 0x78b7bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdb, 4) | inferred |
| 133 | 0x78b7bc | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x46, 8) | inferred |
| 134 | 0x78b7c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x78b7c0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)... | inferred |
| 136 | 0x78b7c0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 137 | 0x78b7c0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 138 | 0x78b7cc | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x78b7cc | if ((unique, 0x2b00, 1)) goto (ram, 0x78b780, 1) |  | (ram, 0x78b780, 1), (unique, 0x2b00, 1) | inferred |
| 140 | 0x78b7d4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 141 | 0x78b7d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf9, 4) | inferred |
| 142 | 0x78b7d4 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x78b7d4 | (unique, 0x10000388, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 144 | 0x78b7d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (unique, 0x10000388, 8), (const, 0x608, 8) | inferred |
| 145 | 0x78b7d8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 146 | 0x78b7d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfb, 4) | inferred |
| 147 | 0x78b7dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x78b7dc | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x78b7dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fb, 8), (const, 0x540, 8) | inferred |
| 150 | 0x78b7e0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 151 | 0x78b7e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x100, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x100, 4) | inferred |
| 152 | 0x78b7e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 153 | 0x78b7e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004cb, 8) | exact |
| 154 | 0x78b7e4 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x78b7e4 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 156 | 0x78b7e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a0, 8), (const, 0x568, 8) | inferred |
| 157 | 0x78b7e4 | (unique, 0x100004cb, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100004cb, 8) | (unique, 0xbc00, 8) | inferred |
| 158 | 0x78b7e8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c3, 1), (const, 0x0, 1) | inferred |
| 159 | 0x78b7e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x78b780, 1) |  | (ram, 0x78b780, 1), (unique, 0x30c00, 1) | inferred |
| 160 | 0x78b7e8 | (unique, 0x100000c2, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000c2, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 161 | 0x78b7e8 | (unique, 0x100000c3, 1) = int_and((unique, 0x100000c2, 1), (const, 0x1, 1)) | (unique, 0x100000c3, 1) | (unique, 0x100000c2, 1), (const, 0x1, 1) | inferred |
| 162 | 0x78b7ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x78b7ec | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x78b7ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x900, 8)) | (unique, 0xc000, 8) | (unique, 0x10000223, 8), (const, 0x900, 8) | inferred |
| 165 | 0x78b7f4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 166 | 0x78b7f8 | if ((register, 0x100, 1)) goto (ram, 0x78b820, 1) |  | (ram, 0x78b820, 1), (register, 0x100, 1) | inferred |
| 167 | 0x78b7fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x78b7fc | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x78b7fc | (unique, 0x100003b8, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x900, 8)) | (unique, 0x100003b8, 8) | (unique, 0x10000233, 8), (const, 0x900, 8) | inferred |
| 170 | 0x78b7fc | (unique, 0xc000, 8) = ptradd((unique, 0x100003b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 171 | 0x78b800 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 172 | 0x78b804 | if ((register, 0x100, 1)) goto (ram, 0x78b820, 1) |  | (ram, 0x78b820, 1), (register, 0x100, 1) | inferred |
| 173 | 0x78b808 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x78b808 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x78b808 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x900, 8)) | (unique, 0x100003c8, 8) | (unique, 0x10000243, 8), (const, 0x900, 8) | inferred |
| 176 | 0x78b808 | (unique, 0xc000, 8) = ptradd((unique, 0x100003c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 177 | 0x78b80c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 178 | 0x78b810 | if ((register, 0x100, 1)) goto (ram, 0x78b820, 1) |  | (ram, 0x78b820, 1), (register, 0x100, 1) | inferred |
| 179 | 0x78b814 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x78b814 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x78b814 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x900, 8)) | (unique, 0x100003d8, 8) | (unique, 0x10000253, 8), (const, 0x900, 8) | inferred |
| 182 | 0x78b814 | (unique, 0xc000, 8) = ptradd((unique, 0x100003d8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 183 | 0x78b818 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 184 | 0x78b81c | if ((register, 0x100, 1)) goto (ram, 0x78b780, 1) |  | (ram, 0x78b780, 1), (register, 0x100, 1) | inferred |
| 185 | 0x78b824 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 186 | 0x78b824 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x161, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x161, 4) | inferred |
| 187 | 0x78b824 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa38, 8) | inferred |
| 188 | 0x78b828 | branch((ram, 0x78b780, 1)) |  | (ram, 0x78b780, 1) | inferred |
| 189 | 0x78b82c | if ((register, 0x4000, 1)) goto (ram, 0x78b880, 1) |  | (ram, 0x78b880, 1), (register, 0x4000, 1) | inferred |
| 190 | 0x78b830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x78b830 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x78b830 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 193 | 0x78b830 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e8, 8), (const, 0x5a0, 8) | inferred |
| 194 | 0x78b834 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000028b, 8) | exact |
| 195 | 0x78b834 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x78b834 | (unique, 0x1000028b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x78b834 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x830, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027b, 8), (const, 0x830, 8) | inferred |
| 198 | 0x78b840 | (unique, 0x100004c3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004c3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x78b840 | (unique, 0x10000293, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 200 | 0x78b840 | (unique, 0x10000400, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 201 | 0x78b840 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000400, 8), (const, 0x20, 8) | inferred |
| 202 | 0x78b840 | (register, 0x4000, 8) = cast((unique, 0x100004c3, 8)) | (register, 0x4000, 8) | (unique, 0x100004c3, 8) | inferred |
| 203 | 0x78b844 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0xce, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 204 | 0x78b844 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x183, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x183, 4) | inferred |
| 205 | 0x78b850 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 206 | 0x78b850 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18c, 4) | inferred |
| 207 | 0x78b854 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 208 | 0x78b854 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 209 | 0x78b860 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 210 | 0x78b864 | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 211 | 0x78b864 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x196, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x196, 4) | inferred |
| 212 | 0x78b864 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 213 | 0x78b870 | *((unique, 0xc000, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | exact |
| 214 | 0x78b870 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19f, 4) | inferred |
| 215 | 0x78b870 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa18, 8) | inferred |
| 216 | 0x78b874 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x3e4ccccd, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x3e4ccccd, 4) | inferred |
| 217 | 0x78b874 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a1, 4) | inferred |
| 218 | 0x78b878 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x78b878 | if ((unique, 0x31400, 1)) goto (ram, 0x78b7c0, 1) |  | (ram, 0x78b7c0, 1), (unique, 0x31400, 1) | inferred |
| 220 | 0x78b880 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 221 | 0x78b880 | if ((unique, 0x31600, 1)) goto (ram, 0x78b8d4, 1) |  | (ram, 0x78b8d4, 1), (unique, 0x31600, 1) | inferred |
| 222 | 0x78b888 | (register, 0x4000, 1) = (ram, 0x31b710, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31b710, 8), (register, 0x4000, 8) | inferred |
| 223 | 0x78b888 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a9, 4) | inferred |
| 224 | 0x78b88c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 225 | 0x78b88c | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x46, 8) | inferred |
| 226 | 0x78b890 | if ((register, 0x4000, 1)) goto (ram, 0x78b8dc, 1) |  | (ram, 0x78b8dc, 1), (register, 0x4000, 1) | inferred |
| 227 | 0x78b894 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c4, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000c4, 2), (const, 0x0, 2) | inferred |
| 228 | 0x78b894 | if ((unique, 0x30c00, 1)) goto (ram, 0x78b8dc, 1) |  | (ram, 0x78b8dc, 1), (unique, 0x30c00, 1) | inferred |
| 229 | 0x78b894 | (unique, 0x100000c4, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x100000c4, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 230 | 0x78b8a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x78b8a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa18, 8) | inferred |
| 232 | 0x78b8b8 | (register, 0x5000, 4) = float_add((ram, 0xcdc580, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5000, 4) | inferred |
| 233 | 0x78b8bc | (unique, 0x100004bf, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x41c80000, 4)) | (unique, 0x100004bf, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 234 | 0x78b8bc | (register, 0x5000, 4) = cast((unique, 0x100004bf, 4)) | (register, 0x5000, 4) | (unique, 0x100004bf, 4) | inferred |
| 235 | 0x78b8c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 236 | 0x78b8c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1da, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1da, 4) | inferred |
| 237 | 0x78b8c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa18, 8) | inferred |
| 238 | 0x78b8c4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 239 | 0x78b8c8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 240 | 0x78b8cc | (ram, 0x321230, 8)((register, 0x40a0, 8), (register, 0x5000, 4)) |  | (ram, 0x321230, 8), (register, 0x40a0, 8), (register, 0x5000, 4) | inferred |
| 241 | 0x78b8cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e6, 4) | inferred |
| 242 | 0x78b8d0 | branch((ram, 0x78b7c0, 1)) |  | (ram, 0x78b7c0, 1) | inferred |
| 243 | 0x78b8d4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 244 | 0x78b8d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x242, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x242, 4) | inferred |
| 245 | 0x78b8d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa18, 8) | inferred |
| 246 | 0x78b8dc | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c6, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000c6, 2), (const, 0x0, 2) | inferred |
| 247 | 0x78b8dc | if ((unique, 0x30c00, 1)) goto (ram, 0x78b7c0, 1) |  | (ram, 0x78b7c0, 1), (unique, 0x30c00, 1) | inferred |
| 248 | 0x78b8dc | (unique, 0x100000c6, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x100000c6, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 249 | 0x78b8e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x78b8e4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 251 | 0x78b8ec | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 252 | 0x78b8f0 | if ((register, 0x100, 1)) goto (ram, 0x78b920, 1) |  | (ram, 0x78b920, 1), (register, 0x100, 1) | inferred |
| 253 | 0x78b8f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x78b8f4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 255 | 0x78b900 | (register, 0x5000, 4) = float_sub((const, 0x3e4ccccd, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x78b904 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x78b904 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 258 | 0x78b908 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 259 | 0x78b910 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbe4ccccd, 4) | inferred |
| 260 | 0x78b914 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 261 | 0x78b914 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3e4ccccd, 4) | inferred |
| 262 | 0x78b918 | (ram, 0x321230, 8)((register, 0x40a0, 8), (register, 0x5000, 4)) |  | (ram, 0x321230, 8), (register, 0x40a0, 8), (register, 0x5000, 4) | inferred |
| 263 | 0x78b918 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22a, 4) | inferred |
| 264 | 0x78b91c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 265 | 0x78b91c | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x46, 8) | inferred |
| 266 | 0x78b920 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 267 | 0x78b920 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 268 | 0x78b924 | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 269 | 0x78b928 | *((unique, 0xc000, 8)) = (const, 0x3fc00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fc00000, 4) | exact |
| 270 | 0x78b928 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x234, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x234, 4) | inferred |
| 271 | 0x78b928 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 272 | 0x78b92c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 273 | 0x78b92c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x237, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x237, 4) | inferred |
| 274 | 0x78b92c | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x46, 8) | inferred |
| 275 | 0x78b940 | (ram, 0x31b550, 8)((register, 0x40a0, 8), (unique, 0x100000e3, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x40a0, 8), (unique, 0x100000e3, 8),... | inferred |
| 276 | 0x78b940 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23e, 4) | inferred |
| 277 | 0x78b940 | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0x78c0dc, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0x78c0dc, 8) | inferred |
| 278 | 0x78b944 | branch((ram, 0x78b7c0, 1)) |  | (ram, 0x78b7c0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x78b684\n0x78b69c"]
    BB1["Block 1\n0x78b6b4\n0x78b6b4"]
    BB2["Block 2\n0x78b6a0\n0x78b6b0"]
    BB3["Block 3\n0x78b6b8\n0x78b6c0"]
    BB4["Block 4\n0x78b6c4\n0x78b6c8"]
    BB5["Block 5\n0x78b6cc\n0x78b6d0"]
    BB6["Block 6\n0x78b764\n0x78b764"]
    BB7["Block 7\n0x78b768\n0x78b78c"]
    BB8["Block 8\n0x78b780\n0x78b78c"]
    BB9["Block 9\n0x78b6d4\n0x78b6e8"]
    BB10["Block 10\n0x78b6ec\n0x78b6f4"]
    BB11["Block 11\n0x78b6f8\n0x78b73c"]
    BB12["Block 12\n0x78b740\n0x78b74c"]
    BB13["Block 13\n0x78b750\n0x78b758"]
    BB14["Block 14\n0x78b790\n0x78b79c"]
    BB15["Block 15\n0x78b7a0\n0x78b7a4"]
    BB16["Block 16\n0x78b82c\n0x78b82c"]
    BB17["Block 17\n0x78b880\n0x78b880"]
    BB18["Block 18\n0x78b780\n0x78b8d8"]
    BB19["Block 19\n0x78b884\n0x78b890"]
    BB20["Block 20\n0x78b894\n0x78b894"]
    BB21["Block 21\n0x78b8dc\n0x78b8dc"]
    BB22["Block 22\n0x78b8e0\n0x78b8f0"]
    BB23["Block 23\n0x78b8f4\n0x78b91c"]
    BB24["Block 24\n0x78b920\n0x78b944"]
    BB25["Block 25\n0x78b898\n0x78b8d0"]
    BB26["Block 26\n0x78b830\n0x78b878"]
    BB27["Block 27\n0x78b780\n0x78b78c"]
    BB28["Block 28\n0x78b7a4\n0x78b7a4"]
    BB29["Block 29\n0x78b780\n0x78b78c"]
    BB30["Block 30\n0x78b7a8\n0x78b7bc"]
    BB31["Block 31\n0x78b7c0\n0x78b7cc"]
    BB32["Block 32\n0x78b7d0\n0x78b7e8"]
    BB33["Block 33\n0x78b7ec\n0x78b7f8"]
    BB34["Block 34\n0x78b7fc\n0x78b804"]
    BB35["Block 35\n0x78b808\n0x78b810"]
    BB36["Block 36\n0x78b814\n0x78b81c"]
    BB37["Block 37\n0x78b820\n0x78b828"]
    BB38["Block 38\n0x78b780\n0x78b78c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB38
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB28
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB28
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB26
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB38
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB31
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB38
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB38
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78b684 | 0x78b69c | 0 | 2 |
| 1 | 0x78b6b4 | 0x78b6b4 | 1 | 1 |
| 2 | 0x78b6a0 | 0x78b6b0 | 1 | 1 |
| 3 | 0x78b6b8 | 0x78b6c0 | 2 | 2 |
| 4 | 0x78b6c4 | 0x78b6c8 | 1 | 2 |
| 5 | 0x78b6cc | 0x78b6d0 | 1 | 2 |
| 6 | 0x78b764 | 0x78b764 | 3 | 2 |
| 7 | 0x78b768 | 0x78b78c | 1 | 0 |
| 8 | 0x78b780 | 0x78b78c | 1 | 0 |
| 9 | 0x78b6d4 | 0x78b6e8 | 1 | 2 |
| 10 | 0x78b6ec | 0x78b6f4 | 1 | 2 |
| 11 | 0x78b6f8 | 0x78b73c | 1 | 1 |
| 12 | 0x78b740 | 0x78b74c | 3 | 2 |
| 13 | 0x78b750 | 0x78b758 | 1 | 2 |
| 14 | 0x78b790 | 0x78b79c | 2 | 2 |
| 15 | 0x78b7a0 | 0x78b7a4 | 1 | 1 |
| 16 | 0x78b82c | 0x78b82c | 1 | 2 |
| 17 | 0x78b880 | 0x78b880 | 1 | 2 |
| 18 | 0x78b780 | 0x78b8d8 | 1 | 0 |
| 19 | 0x78b884 | 0x78b890 | 1 | 2 |
| 20 | 0x78b894 | 0x78b894 | 1 | 2 |
| 21 | 0x78b8dc | 0x78b8dc | 2 | 2 |
| 22 | 0x78b8e0 | 0x78b8f0 | 1 | 2 |
| 23 | 0x78b8f4 | 0x78b91c | 1 | 1 |
| 24 | 0x78b920 | 0x78b944 | 2 | 1 |
| 25 | 0x78b898 | 0x78b8d0 | 1 | 1 |
| 26 | 0x78b830 | 0x78b878 | 1 | 2 |
| 27 | 0x78b780 | 0x78b78c | 1 | 0 |
| 28 | 0x78b7a4 | 0x78b7a4 | 2 | 2 |
| 29 | 0x78b780 | 0x78b78c | 1 | 0 |
| 30 | 0x78b7a8 | 0x78b7bc | 1 | 1 |
| 31 | 0x78b7c0 | 0x78b7cc | 5 | 2 |
| 32 | 0x78b7d0 | 0x78b7e8 | 1 | 2 |
| 33 | 0x78b7ec | 0x78b7f8 | 1 | 2 |
| 34 | 0x78b7fc | 0x78b804 | 1 | 2 |
| 35 | 0x78b808 | 0x78b810 | 1 | 2 |
| 36 | 0x78b814 | 0x78b81c | 1 | 2 |
| 37 | 0x78b820 | 0x78b828 | 4 | 1 |
| 38 | 0x78b780 | 0x78b78c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x78b684\n0x78b69f"]
    BB1["Block 1\n0x78b6a0\n0x78b6b3"]
    BB2["Block 2\n0x78b6b4\n0x78b6b7"]
    BB3["Block 3\n0x78b6b8\n0x78b6c3"]
    BB4["Block 4\n0x78b6c4\n0x78b6cb"]
    BB5["Block 5\n0x78b6cc\n0x78b6d3"]
    BB6["Block 6\n0x78b6d4\n0x78b6eb"]
    BB7["Block 7\n0x78b6ec\n0x78b6f7"]
    BB8["Block 8\n0x78b6f8\n0x78b73f"]
    BB9["Block 9\n0x78b740\n0x78b74f"]
    BB10["Block 10\n0x78b750\n0x78b75b"]
    BB11["Block 11\n0x78b75c\n0x78b75f"]
    BB12["Block 12\n0x78b760\n0x78b763"]
    BB13["Block 13\n0x78b764\n0x78b767"]
    BB14["Block 14\n0x78b768\n0x78b77f"]
    BB15["Block 15\n0x78b780\n0x78b78f"]
    BB16["Block 16\n0x78b790\n0x78b79f"]
    BB17["Block 17\n0x78b7a0\n0x78b7a7"]
    BB18["Block 18\n0x78b7a8\n0x78b7bf"]
    BB19["Block 19\n0x78b7c0\n0x78b7cf"]
    BB20["Block 20\n0x78b7d0\n0x78b7eb"]
    BB21["Block 21\n0x78b7ec\n0x78b7fb"]
    BB22["Block 22\n0x78b7fc\n0x78b807"]
    BB23["Block 23\n0x78b808\n0x78b813"]
    BB24["Block 24\n0x78b814\n0x78b81f"]
    BB25["Block 25\n0x78b820\n0x78b82b"]
    BB26["Block 26\n0x78b82c\n0x78b82f"]
    BB27["Block 27\n0x78b830\n0x78b87b"]
    BB28["Block 28\n0x78b87c\n0x78b87f"]
    BB29["Block 29\n0x78b880\n0x78b883"]
    BB30["Block 30\n0x78b884\n0x78b893"]
    BB31["Block 31\n0x78b894\n0x78b897"]
    BB32["Block 32\n0x78b898\n0x78b8d3"]
    BB33["Block 33\n0x78b8d4\n0x78b8db"]
    BB34["Block 34\n0x78b8dc\n0x78b8df"]
    BB35["Block 35\n0x78b8e0\n0x78b8f3"]
    BB36["Block 36\n0x78b8f4\n0x78b91f"]
    BB37["Block 37\n0x78b920\n0x78b947"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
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
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB15
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB15
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB15
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB19
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB15
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB19
    BB33 -->|"UNCONDITIONAL JUMP"| BB15
    BB34 -->|"CONDITIONAL JUMP"| BB19
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78b684 | 0x78b69f | 7 |
| 1 | 0x78b6a0 | 0x78b6b3 | 5 |
| 2 | 0x78b6b4 | 0x78b6b7 | 1 |
| 3 | 0x78b6b8 | 0x78b6c3 | 3 |
| 4 | 0x78b6c4 | 0x78b6cb | 2 |
| 5 | 0x78b6cc | 0x78b6d3 | 2 |
| 6 | 0x78b6d4 | 0x78b6eb | 6 |
| 7 | 0x78b6ec | 0x78b6f7 | 3 |
| 8 | 0x78b6f8 | 0x78b73f | 18 |
| 9 | 0x78b740 | 0x78b74f | 4 |
| 10 | 0x78b750 | 0x78b75b | 3 |
| 11 | 0x78b75c | 0x78b75f | 1 |
| 12 | 0x78b760 | 0x78b763 | 1 |
| 13 | 0x78b764 | 0x78b767 | 1 |
| 14 | 0x78b768 | 0x78b77f | 6 |
| 15 | 0x78b780 | 0x78b78f | 4 |
| 16 | 0x78b790 | 0x78b79f | 4 |
| 17 | 0x78b7a0 | 0x78b7a7 | 2 |
| 18 | 0x78b7a8 | 0x78b7bf | 6 |
| 19 | 0x78b7c0 | 0x78b7cf | 4 |
| 20 | 0x78b7d0 | 0x78b7eb | 7 |
| 21 | 0x78b7ec | 0x78b7fb | 4 |
| 22 | 0x78b7fc | 0x78b807 | 3 |
| 23 | 0x78b808 | 0x78b813 | 3 |
| 24 | 0x78b814 | 0x78b81f | 3 |
| 25 | 0x78b820 | 0x78b82b | 3 |
| 26 | 0x78b82c | 0x78b82f | 1 |
| 27 | 0x78b830 | 0x78b87b | 19 |
| 28 | 0x78b87c | 0x78b87f | 1 |
| 29 | 0x78b880 | 0x78b883 | 1 |
| 30 | 0x78b884 | 0x78b893 | 4 |
| 31 | 0x78b894 | 0x78b897 | 1 |
| 32 | 0x78b898 | 0x78b8d3 | 15 |
| 33 | 0x78b8d4 | 0x78b8db | 2 |
| 34 | 0x78b8dc | 0x78b8df | 1 |
| 35 | 0x78b8e0 | 0x78b8f3 | 5 |
| 36 | 0x78b8f4 | 0x78b91f | 11 |
| 37 | 0x78b920 | 0x78b947 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 20 | 25 |
| 16 | 26 |
| 12 | 28 |
| 28 | 30 |
| 12 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 33 | 37 |
| 3 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBmx * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x31b710, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ae10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321230, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessBunnyHop["ProcessBunnyHop"]
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> ProcessBunnyHop
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessBunnyHop -->|"call"| RpAnimBlendClumpGetAssociation_callee
    IsPlayer_callee["IsPlayer"]
    ProcessBunnyHop -->|"call"| IsPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessBunnyHop -->|"call"| GetPadFromPlayer_callee
    GetBunnyHopDown_callee["GetBunnyHopDown"]
    ProcessBunnyHop -->|"call"| GetBunnyHopDown_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessBunnyHop -->|"call"| BlendAnimation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessBunnyHop -->|"call"| SetCurrentTime_callee
    GetBunnyHop_callee["GetBunnyHop"]
    ProcessBunnyHop -->|"call"| GetBunnyHop_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    ProcessBunnyHop -->|"call"| ConditionSatisfied_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessBunnyHop -->|"call"| FindPlayerPed_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessBunnyHop -->|"call"| BlendAnimation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessBunnyHop -->|"call"| SetCurrentTime_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessBunnyHop -->|"call"| SetCurrentTime_callee
    GetBunnyHopDown_callee["GetBunnyHopDown"]
    ProcessBunnyHop -->|"call"| GetBunnyHopDown_callee
    None_callee[""]
    ProcessBunnyHop -->|"call"| None_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessBunnyHop -->|"call"| SetCurrentTime_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessBunnyHop -->|"call"| SetCurrentTime_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessBunnyHop -->|"call"| SetFinishCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAI` | `CBmx` | `0x78ab64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78b6a8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `IsPlayer` | `CPed` | `0x328750` | `0x78b6cc` | No | Yes | IsPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x78b6d8` | No | Yes | GetPadFromPlayer |
| `GetBunnyHopDown` | `CPad` | `0x31b710` | `0x78b6f0` | No | Yes | GetBunnyHopDown |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x78b724` | No | Yes | BlendAnimation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x78b730` | No | Yes | SetCurrentTime |
| `GetBunnyHop` | `CPad` | `0x32d300` | `0x78b744` | No | Yes | GetBunnyHop |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x78b794` | No | Yes | ConditionSatisfied |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x78b7d8` | No | Yes | FindPlayerPed |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x78b844` | No | Yes | BlendAnimation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x78b850` | No | Yes | SetCurrentTime |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x78b874` | No | Yes | SetCurrentTime |
| `GetBunnyHopDown` | `CPad` | `0x31b710` | `0x78b888` | No | Yes | GetBunnyHopDown |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x78b8bc` | No | No |  |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x78b8cc` | No | Yes | SetCurrentTime |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x78b918` | No | Yes | SetCurrentTime |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x78b940` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884e48` | — | — | INDIRECTION | No | Yes |
| `0x9040f8` | — | — | DATA | No | Yes |
| `0x78b270` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CBmx::ProcessBunnyHop | CBmx | WRITE | Yes | Yes |

## Class Context: `CBmx`

```mermaid
classDiagram
    class CBmx {
        CBike super_CBike
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CBmx()
        CBmx()
        virtual ~CBmx()
        virtual ~CBmx()
        virtual ProcessControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c060`
