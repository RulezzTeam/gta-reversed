# Function: `SetMoveAnim`

> **Qualified Name:** `CTaskSimpleUseGun::SetMoveAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6df684` |
| **Signature** | `void SetMoveAnim(CTaskSimpleUseGun * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 312 |
| **Body Range** | `0x6df684` .. `0x6dfb63` |

## Function Metadata

**Comment:**

TaskAttack.cpp:3049
DWARF DIE: ea9952
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetMoveAnim(CTaskSimpleUseGun * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6df684
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: void SetMoveAnim(CTaskSimpleUseGun * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: ForceStopMove @ 0x3266f0 | CTaskSimpleDuck
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: AddAnimation @ 0x319800 | CAnimManager
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: uint | uint
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: RpClump * | RpClump
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: float | float
 * TYPE: AnimationId | AnimationId
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:3049
   DWARF DIE: ea9952
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetMoveAnim(CTaskSimpleUseGun * this, CPed * pPed) */

void __thiscall CTaskSimpleUseGun::SetMoveAnim(CTaskSimpleUseGun *this,CPed *pPed)

{
  uint uVar1;
  int iVar2;
  CAnimBlendAssociation *pCVar3;
  CAnimBlendAssociation *this_00;
  CAnimBlendAssociation *this_01;
  CAnimBlendAssociation *pCVar4;
  CAnimBlendAssociation *this_02;
  CTaskSimpleDuck *this_03;
  RpClump *pRVar5;
  AnimationId AVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnimStance@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimFwd@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimLeft@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimBack@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimRight@[???]
                       Unresolved local var: float fMoveLength@[???]
                       Unresolved local var: float fRealMoveLength@[???]
                       Unresolved local var: float fBlendAmountForMovement@[???]
                       Unresolved local var: float fBlendX@[???]
                       Unresolved local var: float fBlendY@[???] */
  pCVar3 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x31);
  this_00 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x32);
  this_01 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x33);
  pCVar4 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x34);
  this_02 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x35);
  if (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) == 0) {
    fVar8 = 0.0;
    if (this->m_bMoveControl == false) {
      fVar7 = 0.0;
    }
    else if ((this->m_nLastCommand != '\x02') ||
            (fVar7 = 0.0, fVar8 = 0.0, ((byte)this->m_pWeaponInfo->m_nFlags >> 5 & 1) != 0)) {
      fVar9 = (this->m_vecMoveCommand).x;
      fVar8 = (this->m_vecMoveCommand).y;
                    /* Begin: inline float Magnitude(CVector2D * this) */
      fVar7 = ABS(fVar9) + ABS(fVar8);
                    /* Begin: inline float Sqrt(float f) */
      fVar8 = SQRT(fVar8 * fVar8 + fVar9 * fVar9);
    }
    uVar1 = this->m_pWeaponInfo->m_nFlags;
    if (0.1 <= fVar7) {
      if ((uVar1 >> 1 & 1) != 0) {
        fVar8 = (this->m_vecMoveCommand).x;
        if (fVar8 <= 0.75) {
          if (-0.75 <= fVar8) {
            pRVar5 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
            if ((this->m_vecMoveCommand).y <= 0.0) {
              AVar6 = ANIM_STD_WEAPON_FWD;
            }
            else {
              AVar6 = ANIM_STD_WEAPON_BACK;
            }
          }
          else {
            pRVar5 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
            AVar6 = ANIM_STD_WEAPON_LEFT;
          }
        }
        else {
          pRVar5 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
          AVar6 = ANIM_STD_WEAPON_RIGHT;
        }
        pCVar4 = CAnimManager::BlendAnimation(pRVar5,ANIM_STD_PED,AVar6,8.0);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
        pCVar4->m_bitsFlag = pCVar4->m_bitsFlag | 1;
        CPed::SetMoveState(pPed,PEDMOVE_NONE);
        return;
      }
      if (pCVar3 == (CAnimBlendAssociation *)0x0) {
        fVar9 = 1.0;
      }
      else {
        fVar9 = pCVar3->m_fBlendDelta;
        if (0.0 <= fVar9) {
          pCVar3->m_fBlendDelta = 0.0;
          fVar11 = CTimer::ms_fTimeStep;
                    /* Begin: inline float GetTimeStep(void) */
          fVar10 = pCVar3->m_fBlendAmount + (CTimer::ms_fTimeStep * -8.0) / 50.0;
          fVar9 = 0.0;
          if (fVar10 <= 0.0) {
            fVar10 = 0.0;
          }
          pCVar3->m_fBlendAmount = fVar10;
        }
        else {
          fVar10 = pCVar3->m_fBlendAmount;
          fVar11 = CTimer::ms_fTimeStep;
        }
        fVar10 = fVar10 + (fVar9 * fVar11) / 50.0;
        if (((1.0 < fVar10) || (fVar9 = 0.0, 0.0 <= fVar10)) && (fVar9 = 1.0, fVar10 <= 1.0)) {
          fVar9 = fVar10;
        }
        fVar9 = 1.0 - fVar9;
      }
      fVar11 = (fVar9 * (this->m_vecMoveCommand).x) / fVar7;
      fVar7 = (fVar9 * (this->m_vecMoveCommand).y) / fVar7;
      if (fVar11 <= 0.0) {
        if (fVar11 < 0.0) {
          if (this_02 != (CAnimBlendAssociation *)0x0) {
            this_02->m_fBlendAmount = 0.0;
            this_02->m_fBlendDelta = 0.0;
          }
          this_02 = this_01;
          if (this_01 == (CAnimBlendAssociation *)0x0) {
            this_02 = CAnimManager::AddAnimation
                                ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                                 ANIM_STD_PED,ANIM_STD_WEAPON_LEFT);
          }
          fVar11 = -fVar11;
          goto LAB_006dfa20;
        }
      }
      else {
        if (this_01 != (CAnimBlendAssociation *)0x0) {
          this_01->m_fBlendAmount = 0.0;
          this_01->m_fBlendDelta = 0.0;
        }
        if (this_02 == (CAnimBlendAssociation *)0x0) {
          this_02 = CAnimManager::AddAnimation
                              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                               ANIM_STD_PED,ANIM_STD_WEAPON_RIGHT);
        }
LAB_006dfa20:
        this_02->m_fBlendAmount = fVar11;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        this_02->m_fBlendDelta = 0.0;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
        fVar9 = this->m_pWeaponInfo->m_fMoveSpeed;
        this_02->m_bitsFlag = this_02->m_bitsFlag | 1;
        this_02->m_fSpeed = fVar8 * fVar9;
      }
      if (0.0 <= fVar7) {
        if (0.0 < fVar7) {
          if (this_00 != (CAnimBlendAssociation *)0x0) {
            this_00->m_fBlendAmount = 0.0;
            this_00->m_fBlendDelta = 0.0;
          }
          if (pCVar4 == (CAnimBlendAssociation *)0x0) {
            pCVar4 = CAnimManager::AddAnimation
                               ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                                ANIM_STD_PED,ANIM_STD_WEAPON_BACK);
          }
          goto LAB_006dfa9c;
        }
      }
      else {
        if (pCVar4 != (CAnimBlendAssociation *)0x0) {
          pCVar4->m_fBlendAmount = 0.0;
          pCVar4->m_fBlendDelta = 0.0;
        }
        pCVar4 = this_00;
        if (this_00 == (CAnimBlendAssociation *)0x0) {
          pCVar4 = CAnimManager::AddAnimation
                             ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                              ANIM_STD_PED,ANIM_STD_WEAPON_FWD);
        }
        fVar7 = -fVar7;
LAB_006dfa9c:
        pCVar4->m_fBlendAmount = fVar7;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar4->m_fBlendDelta = 0.0;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
        fVar7 = this->m_pWeaponInfo->m_fMoveSpeed;
        pCVar4->m_bitsFlag = pCVar4->m_bitsFlag | 1;
        pCVar4->m_fSpeed = fVar8 * fVar7;
      }
      if (((this->m_nLastCommand == '\x01') &&
          (pCVar4 = this->m_pAnim, pCVar4 != (CAnimBlendAssociation *)0x0)) &&
         ((0.0 < pCVar4->m_fBlendAmount &&
          ((0.0 <= pCVar4->m_fBlendDelta && (((byte)this->m_pWeaponInfo->m_nFlags >> 4 & 1) == 0))))
         )) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar4->m_fBlendDelta = -4.0;
      }
      goto LAB_006df8f4;
    }
    if ((uVar1 >> 1 & 1) == 0) {
      pRVar5 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
      fVar8 = 8.0;
      AVar6 = ANIM_STD_WEAPON_STANCE;
LAB_006df850:
      pCVar3 = CAnimManager::BlendAnimation(pRVar5,ANIM_STD_PED,AVar6,fVar8);
    }
    else {
      CPed::SetMoveState(pPed,PEDMOVE_STILL);
      iVar2 = pPed->m_nPedType;
      if (iVar2 < 7) {
        if (iVar2 == 6) goto LAB_006df844;
      }
      else if (iVar2 < 0x10) {
LAB_006df844:
        pRVar5 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
        fVar8 = 4.0;
        AVar6 = ANIM_STD_GANG_WEAPON_IDLE;
        goto LAB_006df850;
      }
      pCVar3 = CAnimManager::BlendAnimation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                          pPed->m_motionAnimGroup,ANIM_STD_IDLE,8.0);
    }
    if (this_00 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      this_00->m_bitsFlag = this_00->m_bitsFlag & 0xfffe;
    }
    if (this_01 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      this_01->m_bitsFlag = this_01->m_bitsFlag & 0xfffe;
    }
    if (pCVar4 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      pCVar4->m_bitsFlag = pCVar4->m_bitsFlag & 0xfffe;
    }
    if (this_02 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      this_02->m_bitsFlag = this_02->m_bitsFlag & 0xfffe;
    }
    if ((pCVar3 != (CAnimBlendAssociation *)0x0) && (0.95 < pCVar3->m_fBlendAmount)) {
      if (this_00 != (CAnimBlendAssociation *)0x0) {
        CAnimBlendAssociation::SetCurrentTime(this_00,0.0);
      }
      if (this_01 != (CAnimBlendAssociation *)0x0) {
        CAnimBlendAssociation::SetCurrentTime(this_01,0.0);
      }
      if (pCVar4 != (CAnimBlendAssociation *)0x0) {
        CAnimBlendAssociation::SetCurrentTime(pCVar4,0.0);
      }
      if (this_02 != (CAnimBlendAssociation *)0x0) {
        CAnimBlendAssociation::SetCurrentTime(this_02,0.0);
      }
    }
  }
  else {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CTaskSimpleDuck * pDuck@[???] */
    this_03 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
    if ((this_03 != (CTaskSimpleDuck *)0x0) && ((byte)this->m_nLastCommand - 2 < 3)) {
      CTaskSimpleDuck::ForceStopMove(this_03);
    }
  }
  (this->m_vecMoveCommand).x = 0.0;
  (this->m_vecMoveCommand).y = 0.0;
LAB_006df8f4:
  this->m_bMoveControl = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6df6a8` | **LOAD** | `(unique, 0x100006b6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6df6a8` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6df6a8` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6df6a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6df6a8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006b6, 8)` | Type cast without changing bit representation |
| 5 | `0x6df6b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x31, 4)` | Direct function call |
| 6 | `0x6df6b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6df6bc` | **LOAD** | `(unique, 0x100006be, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6df6bc` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6df6bc` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6df6bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ae, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6df6bc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006be, 8)` | Type cast without changing bit representation |
| 12 | `0x6df6cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x32, 4)` | Direct function call |
| 13 | `0x6df6cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6df6d0` | **LOAD** | `(unique, 0x100006c6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6df6d0` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6df6d0` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6df6d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004be, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6df6d0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006c6, 8)` | Type cast without changing bit representation |
| 19 | `0x6df6e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x33, 4)` | Direct function call |
| 20 | `0x6df6e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6df6e4` | **LOAD** | `(unique, 0x100006ce, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6df6e4` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6df6e4` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6df6e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ce, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6df6e4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006ce, 8)` | Type cast without changing bit representation |
| 26 | `0x6df6f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x34, 4)` | Direct function call |
| 27 | `0x6df6f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6df6f8` | **LOAD** | `(unique, 0x100006d6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6df6f8` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6df6f8` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6df6f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004de, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6df6f8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006d6, 8)` | Type cast without changing bit representation |
| 33 | `0x6df708` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x35, 4)` | Direct function call |
| 34 | `0x6df708` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6df70c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x6df70c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6df70c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6df714` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000148, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x6df714` | **CBRANCH** | `` | `(ram, 0x6df760, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6df714` | **INT_RIGHT** | `(unique, 0x10000147, 1)` | `(unique, 0x100006de, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x6df714` | **INT_AND** | `(unique, 0x10000148, 1)` | `(unique, 0x10000147, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x6df714` | **CAST** | `(unique, 0x100006de, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 43 | `0x6df718` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x6df718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6df71c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x6df71c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x6df720` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x6df720` | **CBRANCH** | `` | `(ram, 0x6df788, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6df724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x6df724` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6df728` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 52 | `0x6df72c` | **CBRANCH** | `` | `(ram, 0x6df740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6df730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6df730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6df734` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x6df738` | **LOAD** | `(unique, 0x10000626, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x6df738` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6df738` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000626, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x6df73c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000014a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x6df73c` | **CBRANCH** | `` | `(ram, 0x6df78c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6df73c` | **INT_RIGHT** | `(unique, 0x10000149, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x6df73c` | **INT_AND** | `(unique, 0x1000014a, 1)` | `(unique, 0x10000149, 1), (const, 0x1, 1)` | Bitwise AND |
| 63 | `0x6df73c` | **COPY** | `(unique, 0x100006a6, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 64 | `0x6df740` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000211, 8)` | Load value from memory address |
| 65 | `0x6df740` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x6df740` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6df740` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6df740` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6df740` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000219, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6df744` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 71 | `0x6df748` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 72 | `0x6df74c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 73 | `0x6df750` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 74 | `0x6df750` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x6df754` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 76 | `0x6df758` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 77 | `0x6df75c` | **BRANCH** | `` | `(ram, 0x6df78c, 1)` | Unconditional jump to target address |
| 78 | `0x6df760` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x6df760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6df768` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 81 | `0x6df768` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6df76c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x6df76c` | **CBRANCH** | `` | `(ram, 0x6df8f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6df770` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x6df770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6df774` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 87 | `0x6df774` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100006df, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x6df774` | **CAST** | `(unique, 0x100006df, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 89 | `0x6df77c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 90 | `0x6df77c` | **CBRANCH** | `` | `(ram, 0x6df8f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6df780` | **CALL** | `` | `(ram, 0x3266f0, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x6df780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6df784` | **BRANCH** | `` | `(ram, 0x6df8f0, 1)` | Unconditional jump to target address |
| 94 | `0x6df788` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x6df78c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x6df78c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6df78c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100006a6, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6df78c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6df798` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x6df798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6df79c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 102 | `0x6df7a0` | **CBRANCH** | `` | `(ram, 0x6df7e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6df7a4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x6df7a4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 105 | `0x6df7a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 106 | `0x6df7a4` | **CBRANCH** | `` | `(ram, 0x6df808, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6df7b0` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 108 | `0x6df7b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6df7b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x6df7b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6df7bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 112 | `0x6df7bc` | **CBRANCH** | `` | `(ram, 0x6df83c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6df7c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 114 | `0x6df7c4` | **CBRANCH** | `` | `(ram, 0x6df844, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6df7c8` | **LOAD** | `(unique, 0x10000728, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x6df7c8` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6df7c8` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6df7c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004fe, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6df7c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000728, 8)` | Type cast without changing bit representation |
| 120 | `0x6df7cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x6df7cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6df7d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 123 | `0x6df7d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6df7e4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x6df7e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 126 | `0x6df7e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 127 | `0x6df7e4` | **CBRANCH** | `` | `(ram, 0x6df818, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6df7e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000271, 8)` | Load value from memory address |
| 129 | `0x6df7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6df7e8` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6df7f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point less-than-or-equal |
| 132 | `0x6df7f4` | **CBRANCH** | `` | `(ram, 0x6df918, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6df7f8` | **LOAD** | `(unique, 0x100006f0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x6df7f8` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6df7f8` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6df7f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000050e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6df7f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006f0, 8)` | Type cast without changing bit representation |
| 138 | `0x6df800` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| 139 | `0x6df804` | **BRANCH** | `` | `(ram, 0x6dfb28, 1)` | Unconditional jump to target address |
| 140 | `0x6df808` | **LOAD** | `(unique, 0x10000718, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x6df808` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6df808` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6df808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6df808` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000718, 8)` | Type cast without changing bit representation |
| 145 | `0x6df80c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 146 | `0x6df810` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| 147 | `0x6df814` | **BRANCH** | `` | `(ram, 0x6df850, 1)` | Unconditional jump to target address |
| 148 | `0x6df818` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x6df818` | **CBRANCH** | `` | `(ram, 0x6df934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x6df81c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x6df81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6df820` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 153 | `0x6df824` | **CBRANCH** | `` | `(ram, 0x6df93c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 154 | `0x6df82c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x6df82c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6df838` | **BRANCH** | `` | `(ram, 0x6df974, 1)` | Unconditional jump to target address |
| 157 | `0x6df838` | **COPY** | `(unique, 0x100006a2, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 158 | `0x6df83c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 159 | `0x6df840` | **CBRANCH** | `` | `(ram, 0x6df7c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x6df844` | **LOAD** | `(unique, 0x10000720, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x6df844` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6df844` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6df844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6df844` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000720, 8)` | Type cast without changing bit representation |
| 165 | `0x6df848` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 166 | `0x6df84c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xbe, 4)` | Direct copy/assignment of a value |
| 167 | `0x6df850` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6df850` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6df850` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6df850` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6df854` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 172 | `0x6df854` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6df858` | **INT_NOTEQUAL** | `(unique, 0x10000491, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x6df858` | **CBRANCH** | `` | `(ram, 0x6df868, 1), (unique, 0x10000491, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6df858` | **MULTIEQUAL** | `(unique, 0x10000492, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6df858` | **MULTIEQUAL** | `(unique, 0x1000049a, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6df85c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 178 | `0x6df85c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6df860` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 180 | `0x6df864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 181 | `0x6df864` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000049a, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6df864` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6df868` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 184 | `0x6df868` | **CBRANCH** | `` | `(ram, 0x6df878, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6df868` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x1000049a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6df86c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 187 | `0x6df86c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6df870` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 189 | `0x6df874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 190 | `0x6df874` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6df874` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6df878` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 193 | `0x6df878` | **CBRANCH** | `` | `(ram, 0x6df888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6df878` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x6df87c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 196 | `0x6df87c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6df880` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 198 | `0x6df884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 199 | `0x6df884` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6df884` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6df888` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x6df888` | **CBRANCH** | `` | `(ram, 0x6df898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 203 | `0x6df888` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6df88c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 205 | `0x6df88c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6df890` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 207 | `0x6df894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 208 | `0x6df894` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6df894` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6df898` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 211 | `0x6df898` | **CBRANCH** | `` | `(ram, 0x6df8f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 212 | `0x6df898` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6df8a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x6df8a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000492, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6df8ac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f733333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 216 | `0x6df8ac` | **CBRANCH** | `` | `(ram, 0x6df8f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6df8b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 218 | `0x6df8b0` | **CBRANCH** | `` | `(ram, 0x6df8c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 219 | `0x6df8bc` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 220 | `0x6df8bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6df8c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 222 | `0x6df8c0` | **CBRANCH** | `` | `(ram, 0x6df8d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6df8c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x6df8cc` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 225 | `0x6df8cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6df8d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x6df8d0` | **CBRANCH** | `` | `(ram, 0x6df8e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 228 | `0x6df8d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6df8dc` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 230 | `0x6df8dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6df8e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 232 | `0x6df8e0` | **CBRANCH** | `` | `(ram, 0x6df8f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 233 | `0x6df8e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6df8ec` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 235 | `0x6df8ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6df8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000632, 8), (const, 0x0, 4)` | Store value to memory address |
| 237 | `0x6df8f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6df8f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6df8f0` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6df8f0` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x1000062a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6df8f0` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6df8f0` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x1000063a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6df8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000642, 8), (const, 0x0, 4)` | Store value to memory address |
| 244 | `0x6df8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 245 | `0x6df8f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6df8f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6df8f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6df914` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 249 | `0x6df914` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 250 | `0x6df91c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 251 | `0x6df920` | **CBRANCH** | `` | `(ram, 0x6dfb04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 252 | `0x6df924` | **LOAD** | `(unique, 0x100006e8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x6df924` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6df924` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6df924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6df924` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006e8, 8)` | Type cast without changing bit representation |
| 257 | `0x6df92c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x33, 4)` | Direct copy/assignment of a value |
| 258 | `0x6df930` | **BRANCH** | `` | `(ram, 0x6dfb28, 1)` | Unconditional jump to target address |
| 259 | `0x6df934` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 260 | `0x6df938` | **BRANCH** | `` | `(ram, 0x6df9b4, 1)` | Unconditional jump to target address |
| 261 | `0x6df93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 262 | `0x6df93c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6df93c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6df93c` | **COPY** | `(unique, 0x1000068e, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 265 | `0x6df950` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x6df950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6df95c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (const, 0xc1000000, 4)` | Floating-point multiplication |
| 268 | `0x6df960` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x42480000, 4)` | Floating-point division |
| 269 | `0x6df964` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 270 | `0x6df968` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 271 | `0x6df96c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 272 | `0x6df96c` | **CBRANCH** | `` | `(ram, 0x6df970, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 273 | `0x6df96c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 274 | `0x6df970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 275 | `0x6df970` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6df970` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6df970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6df974` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6df974` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100006a2, 4), (unique, 0x1000068e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6df974` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6df974` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6df97c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 283 | `0x6df980` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 284 | `0x6df984` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 285 | `0x6df990` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 286 | `0x6df990` | **CBRANCH** | `` | `(ram, 0x6df9a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 287 | `0x6df994` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 288 | `0x6df998` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 289 | `0x6df99c` | **CBRANCH** | `` | `(ram, 0x6df9b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 290 | `0x6df99c` | **COPY** | `(unique, 0x100006aa, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 291 | `0x6df9a4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 292 | `0x6df9a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 293 | `0x6df9a8` | **CBRANCH** | `` | `(ram, 0x6df9b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 294 | `0x6df9a8` | **COPY** | `(unique, 0x100006ae, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 295 | `0x6df9ac` | **COPY** | `(unique, 0x100006b2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 296 | `0x6df9b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 297 | `0x6df9b0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100006aa, 4), (unique, 0x100006ae, 4), (unique, 0x100006b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6df9b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000341, 8)` | Load value from memory address |
| 299 | `0x6df9b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 300 | `0x6df9b4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6df9b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6df9b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6df9b4` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6df9b4` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6df9b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000349, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6df9b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 307 | `0x6df9bc` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 308 | `0x6df9c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 309 | `0x6df9c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than |
| 310 | `0x6df9c8` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 311 | `0x6df9cc` | **CBRANCH** | `` | `(ram, 0x6df9f4, 1), (unique, 0x10000155, 1)` | Conditional branch based on boolean condition |
| 312 | `0x6df9cc` | **FLOAT_LESSEQUAL** | `(unique, 0x10000155, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 313 | `0x6df9d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 314 | `0x6df9d0` | **CBRANCH** | `` | `(ram, 0x6df9d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 315 | `0x6df9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064a, 8), (const, 0x0, 4)` | Store value to memory address |
| 316 | `0x6df9d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6df9d4` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6df9d4` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6df9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000652, 8), (const, 0x0, 4)` | Store value to memory address |
| 320 | `0x6df9d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 321 | `0x6df9d8` | **CBRANCH** | `` | `(ram, 0x6dfa20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 322 | `0x6df9d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6df9dc` | **LOAD** | `(unique, 0x10000700, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x6df9dc` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6df9dc` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6df9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000556, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6df9dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000700, 8)` | Type cast without changing bit representation |
| 328 | `0x6df9e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 329 | `0x6df9e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6df9f0` | **BRANCH** | `` | `(ram, 0x6dfa20, 1)` | Unconditional jump to target address |
| 331 | `0x6df9f4` | **CBRANCH** | `` | `(ram, 0x6dfa44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 332 | `0x6df9f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 333 | `0x6df9f8` | **CBRANCH** | `` | `(ram, 0x6dfa00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 334 | `0x6df9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 4)` | Store value to memory address |
| 335 | `0x6df9fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6df9fc` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6df9fc` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6df9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000662, 8), (const, 0x0, 4)` | Store value to memory address |
| 339 | `0x6dfa00` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 340 | `0x6dfa00` | **CBRANCH** | `` | `(ram, 0x6dfa18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 341 | `0x6dfa00` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6dfa00` | **COPY** | `(unique, 0x1000069a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 343 | `0x6dfa04` | **LOAD** | `(unique, 0x100006f8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 344 | `0x6dfa04` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6dfa04` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6dfa04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000566, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6dfa04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006f8, 8)` | Type cast without changing bit representation |
| 348 | `0x6dfa10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 349 | `0x6dfa10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6dfa18` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 351 | `0x6dfa18` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x1000069a, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6dfa18` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6dfa20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 354 | `0x6dfa20` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6dfa20` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6dfa20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6dfa20` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6dfa20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6dfa24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 360 | `0x6dfa24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6dfa24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6dfa28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x6dfa28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6dfa2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 365 | `0x6dfa2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6dfa30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 367 | `0x6dfa30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6dfa34` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 369 | `0x6dfa38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 370 | `0x6dfa38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6dfa38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6dfa3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 373 | `0x6dfa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 374 | `0x6dfa40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6dfa40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6dfa44` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 377 | `0x6dfa44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6dfa48` | **CBRANCH** | `` | `(ram, 0x6dfa78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 379 | `0x6dfa4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 380 | `0x6dfa4c` | **CBRANCH** | `` | `(ram, 0x6dfa54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 381 | `0x6dfa50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066a, 8), (const, 0x0, 4)` | Store value to memory address |
| 382 | `0x6dfa50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6dfa50` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6dfa50` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6dfa50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000672, 8), (const, 0x0, 4)` | Store value to memory address |
| 386 | `0x6dfa54` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 387 | `0x6dfa54` | **CBRANCH** | `` | `(ram, 0x6dfa6c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 388 | `0x6dfa54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6dfa54` | **COPY** | `(unique, 0x10000692, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 390 | `0x6dfa58` | **LOAD** | `(unique, 0x10000710, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 391 | `0x6dfa58` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6dfa58` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x100003c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6dfa58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000576, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6dfa58` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000710, 8)` | Type cast without changing bit representation |
| 395 | `0x6dfa64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 396 | `0x6dfa64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6dfa6c` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 398 | `0x6dfa6c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000692, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x6dfa6c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6dfa74` | **BRANCH** | `` | `(ram, 0x6dfa9c, 1)` | Unconditional jump to target address |
| 401 | `0x6dfa78` | **CBRANCH** | `` | `(ram, 0x6dfac0, 1), (unique, 0x10000156, 1)` | Conditional branch based on boolean condition |
| 402 | `0x6dfa78` | **FLOAT_LESS** | `(unique, 0x10000156, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 403 | `0x6dfa7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 404 | `0x6dfa7c` | **CBRANCH** | `` | `(ram, 0x6dfa84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 405 | `0x6dfa80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067a, 8), (const, 0x0, 4)` | Store value to memory address |
| 406 | `0x6dfa80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6dfa80` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6dfa80` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6dfa80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000682, 8), (const, 0x0, 4)` | Store value to memory address |
| 410 | `0x6dfa84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 411 | `0x6dfa84` | **CBRANCH** | `` | `(ram, 0x6dfa9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 412 | `0x6dfa84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x6dfa88` | **LOAD** | `(unique, 0x10000708, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 414 | `0x6dfa88` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x6dfa88` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x6dfa88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000586, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6dfa88` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000708, 8)` | Type cast without changing bit representation |
| 418 | `0x6dfa94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 419 | `0x6dfa94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6dfa9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 421 | `0x6dfa9c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6dfa9c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6dfa9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6dfa9c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6dfa9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x6dfaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 427 | `0x6dfaa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6dfaa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6dfaa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x6dfaa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x6dfaa8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 432 | `0x6dfaa8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6dfaac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 434 | `0x6dfaac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6dfab0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 436 | `0x6dfab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 437 | `0x6dfab4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6dfab4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x6dfab8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 440 | `0x6dfabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 441 | `0x6dfabc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6dfabc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6dfac0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 444 | `0x6dfac0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x6dfac0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6dfac4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 447 | `0x6dfac8` | **CBRANCH** | `` | `(ram, 0x6df8f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 448 | `0x6dfacc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 449 | `0x6dfacc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6dfad0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 451 | `0x6dfad0` | **CBRANCH** | `` | `(ram, 0x6df8f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 452 | `0x6dfad4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 453 | `0x6dfad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6dfadc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 455 | `0x6dfadc` | **CBRANCH** | `` | `(ram, 0x6df8f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 456 | `0x6dfae0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 457 | `0x6dfae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x6dfae4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 459 | `0x6dfae8` | **CBRANCH** | `` | `(ram, 0x6df8f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 460 | `0x6dfaec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 461 | `0x6dfaec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6dfaf0` | **LOAD** | `(unique, 0x1000068a, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 463 | `0x6dfaf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6dfaf0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000068a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 465 | `0x6dfaf4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000014c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 466 | `0x6dfaf4` | **CBRANCH** | `` | `(ram, 0x6df8f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 467 | `0x6dfaf4` | **INT_RIGHT** | `(unique, 0x1000014b, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 468 | `0x6dfaf4` | **INT_AND** | `(unique, 0x1000014c, 1)` | `(unique, 0x1000014b, 1), (const, 0x1, 1)` | Bitwise AND |
| 469 | `0x6dfafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 470 | `0x6dfafc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6dfafc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6dfb00` | **BRANCH** | `` | `(ram, 0x6df8f4, 1)` | Unconditional jump to target address |
| 473 | `0x6dfb04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 474 | `0x6dfb04` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x6dfb04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000461, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x6dfb08` | **LOAD** | `(unique, 0x100006e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 477 | `0x6dfb08` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x6dfb08` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x6dfb08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000059e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x6dfb08` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006e0, 8)` | Type cast without changing bit representation |
| 481 | `0x6dfb10` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 482 | `0x6dfb10` | **CBRANCH** | `` | `(ram, 0x6dfb20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 483 | `0x6dfb18` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| 484 | `0x6dfb1c` | **BRANCH** | `` | `(ram, 0x6dfb28, 1)` | Unconditional jump to target address |
| 485 | `0x6dfb24` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 486 | `0x6dfb28` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6dfb28` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x6dfb2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 489 | `0x6dfb2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6dfb30` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 491 | `0x6dfb30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6dfb38` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 493 | `0x6dfb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 494 | `0x6dfb3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x6dfb3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x6dfb60` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x0, 4)` | Direct function call |
| 497 | `0x6dfb60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 498 | `0x6dfb60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6dfb60` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4143 | 4283 | 140 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 176 | 445 | 269 |
| pCVar3 | (unique, 0x10000492, 8) | ? | — | 276 | 4229 | 3953 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 46 | 4184 | 4138 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 421 | 4229 | 3808 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 242 | 4229 | 3987 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 202 | 429 | 227 |
| pPed | (register, 0x4008, 8) | ? | — | 200 | 4224 | 4024 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 488 | 1840 | 1352 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 1840 | 4316 | 2476 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 1840 | 4315 | 2475 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 1840 | 4314 | 2474 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 421 | 1842 | 1421 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 1842 | 4322 | 2480 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 1842 | 4321 | 2479 |
| this_03 | (register, 0x4000, 8) | ? | — | 1094 | 1116 | 22 |
| fVar7 | (register, 0x5000, 4) | ? | — | 756 | 3398 | 2642 |
| fVar7 | (register, 0x5000, 4) | ? | — | 113 | 2116 | 2003 |
| fVar7 | (register, 0x5000, 4) | ? | — | 155 | 2116 | 1961 |
| fVar7 | (register, 0x5000, 4) | ? | — | 1085 | 2116 | 1031 |
| fVar7 | (register, 0x5000, 4) | ? | — | 879 | 889 | 10 |
| fVar7 | (register, 0x5120, 4) | ? | — | 869 | 3521 | 2652 |
| fVar7 | (register, 0x5120, 4) | ? | — | 861 | 3521 | 2660 |
| fVar7 | (register, 0x5120, 4) | ? | — | 779 | 3605 | 2826 |
| AVar6 | (register, 0x4010, 4) | ? | — | 488 | 3581 | 3093 |
| AVar6 | (register, 0x4010, 4) | ? | — | 3577 | 3581 | 4 |
| AVar6 | (register, 0x4010, 4) | ? | — | 3578 | 3581 | 3 |
| AVar6 | (register, 0x4010, 4) | ? | — | 3579 | 3581 | 2 |
| AVar6 | (register, 0x4010, 4) | ? | — | 3580 | 3581 | 1 |
| AVar6 | (register, 0x4010, 4) | ? | — | 421 | 3428 | 3007 |
| AVar6 | (register, 0x4010, 4) | ? | — | 3426 | 3428 | 2 |
| AVar6 | (register, 0x4010, 4) | ? | — | 3427 | 3428 | 1 |
| this_01 | (register, 0x4000, 8) | ? | — | 60 | 4301 | 4241 |
| this_00 | (register, 0x4000, 8) | ? | — | 53 | 4300 | 4247 |
| this_02 | (unique, 0x1000069a, 8) | ? | — | 2063 | 4301 | 2238 |
| this_02 | (register, 0x4000, 8) | ? | — | 74 | 4290 | 4216 |
| this_02 | (register, 0x4000, 8) | ? | — | 800 | 2060 | 1260 |
| this_02 | (register, 0x4000, 8) | ? | — | 1005 | 2063 | 1058 |
| this_02 | (register, 0x40b8, 8) | ? | — | 2060 | 4201 | 2141 |
| this_02 | (register, 0x40c0, 8) | ? | — | 2060 | 2063 | 3 |
| pCVar4 | (unique, 0x10000692, 8) | ? | — | 2056 | 4300 | 2244 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 67 | 4293 | 4226 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 988 | 2053 | 1065 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 859 | 2056 | 1197 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 488 | 4227 | 3739 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 912 | 4221 | 3309 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 2053 | 4214 | 2161 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 2053 | 2056 | 3 |
| fVar9 | (unique, 0x100006aa, 4) | ? | — | 3490 | 4304 | 814 |
| fVar9 | (unique, 0x100006ae, 4) | ? | — | 3490 | 4305 | 815 |
| fVar9 | (unique, 0x100006b2, 4) | ? | — | 3490 | 4306 | 816 |
| fVar9 | (register, 0x5000, 4) | ? | — | 814 | 824 | 10 |
| fVar9 | (register, 0x5020, 4) | ? | — | 127 | 153 | 26 |
| fVar9 | (register, 0x5020, 4) | ? | — | 751 | 2297 | 1546 |
| fVar9 | (register, 0x5020, 4) | ? | — | 734 | 2297 | 1563 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1078 | 2297 | 1219 |
| fVar9 | (register, 0x5020, 4) | ? | — | 655 | 2299 | 1644 |
| fVar9 | (register, 0x5020, 4) | ? | — | 612 | 3415 | 2803 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1059 | 2299 | 1240 |
| fVar9 | (register, 0x5060, 4) | ? | — | 734 | 3490 | 2756 |
| fVar8 | (unique, 0x100006a6, 4) | ? | — | 3387 | 4303 | 916 |
| fVar8 | (register, 0x5000, 4) | ? | — | 133 | 148 | 15 |
| fVar8 | (register, 0x5000, 4) | ? | — | 451 | 3466 | 3015 |
| fVar8 | (register, 0x5000, 4) | ? | — | 421 | 2113 | 1692 |
| fVar8 | (register, 0x5000, 4) | ? | — | 412 | 2113 | 1701 |
| fVar8 | (register, 0x5000, 4) | ? | — | 438 | 2113 | 1675 |
| fVar8 | (register, 0x5100, 4) | ? | — | 824 | 3387 | 2563 |
| fVar8 | (register, 0x5100, 4) | ? | — | 160 | 3387 | 3227 |
| fVar8 | (register, 0x5100, 4) | ? | — | 3386 | 3387 | 1 |
| fVar11 | (unique, 0x1000068e, 4) | ? | — | 2490 | 4299 | 1809 |
| fVar11 | (unique, 0x100006a2, 4) | ? | — | 2490 | 4302 | 1812 |
| fVar11 | (register, 0x5040, 4) | ? | — | 655 | 2490 | 1835 |
| fVar11 | (register, 0x5140, 4) | ? | — | 804 | 3513 | 2709 |
| fVar11 | (register, 0x5140, 4) | ? | — | 756 | 3604 | 2848 |
| fVar11 | (register, 0x5140, 4) | ? | — | 1007 | 3513 | 2506 |
| fVar10 | (register, 0x5040, 4) | ? | — | 665 | 4306 | 3641 |
| fVar10 | (register, 0x5060, 4) | ? | — | 665 | 3420 | 2755 |
| fVar10 | (register, 0x5060, 4) | ? | — | 634 | 3420 | 2786 |
| fVar10 | (register, 0x5060, 4) | ? | — | 1077 | 3476 | 2399 |
| fVar10 | (register, 0x5060, 4) | ? | — | 1053 | 3476 | 2423 |
| fVar10 | (register, 0x5060, 4) | ? | — | 2662 | 3476 | 814 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleUseGun * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x10000492, 8) | 0x6df858 | INT_NOTEQUAL@0x6df898, PTRSUB@0x6df8a0 |
| pRVar5 | (register, 0x4000, 8) | 0x6dfb28 | CALL@0x6dfb2c |
| pRVar5 | (register, 0x4000, 8) | 0x6df850 | CALL@0x6df854 |
| fVar7 | (register, 0x5000, 4) | 0x6df78c | FLOAT_LESSEQUAL@0x6df79c, FLOAT_DIV@0x6df9bc, FLOAT_DIV@0x6df9c8 |
| fVar7 | (register, 0x5120, 4) | 0x6dfa9c | STORE@0x6dfa9c |
| AVar6 | (register, 0x4010, 4) | 0x6dfb28 | CALL@0x6dfb2c |
| AVar6 | (register, 0x4010, 4) | 0x6df850 | CALL@0x6df854 |
| this_02 | (register, 0x40b8, 8) | 0x6dfa20 | PTRSUB@0x6dfa20, PTRSUB@0x6dfa24, PTRSUB@0x6dfa2c, PTRSUB@0x6dfa38, PTRSUB@0x6dfa40 |
| this_02 | (register, 0x40c0, 8) | 0x6dfa18 | MULTIEQUAL@0x6dfa20 |
| pCVar4 | (register, 0x40a0, 8) | 0x6dfa9c | PTRSUB@0x6dfa9c, PTRSUB@0x6dfaa0, PTRSUB@0x6dfaa8, PTRSUB@0x6dfab4, PTRSUB@0x6dfabc |
| pCVar4 | (register, 0x40b0, 8) | 0x6dfa6c | MULTIEQUAL@0x6dfa9c |
| fVar9 | (register, 0x5020, 4) | 0x6df9b4 | FLOAT_MULT@0x6df9b8, FLOAT_MULT@0x6df9c0 |
| fVar9 | (register, 0x5020, 4) | 0x6df974 | FLOAT_MULT@0x6df97c |
| fVar9 | (register, 0x5060, 4) | 0x6df9b0 | FLOAT_SUB@0x6df9b0 |
| fVar8 | (register, 0x5000, 4) | 0x6df850 | CALL@0x6df854 |
| fVar8 | (register, 0x5100, 4) | 0x6df78c | FLOAT_MULT@0x6dfa3c, FLOAT_MULT@0x6dfab8 |
| fVar11 | (register, 0x5040, 4) | 0x6df974 | FLOAT_MULT@0x6df97c |
| fVar11 | (register, 0x5140, 4) | 0x6dfa20 | STORE@0x6dfa20 |
| fVar10 | (register, 0x5060, 4) | 0x6df974 | FLOAT_ADD@0x6df984 |
| fVar10 | (register, 0x5060, 4) | 0x6df970 | STORE@0x6df970, MULTIEQUAL@0x6df974 |

### SSA Def-Use Graph

Nodes: 81 | Edges: 280

## Decompiler AST

Nodes: 1090 | Edges: 1089

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6df684 | — |
| block_1 | BlockNode | B1 | 0x6df760 | — |
| block_2 | BlockNode | B2 | 0x6df770 | — |
| block_3 | BlockNode | B3 | 0x6df780 | — |
| block_4 | BlockNode | B4 | 0x6df718 | — |
| block_5 | BlockNode | B5 | 0x6df788 | — |
| block_6 | BlockNode | B6 | 0x6df724 | — |
| block_7 | BlockNode | B7 | 0x6df730 | — |
| block_8 | BlockNode | B8 | 0x6df740 | — |
| block_9 | BlockNode | B9 | 0x6df78c | — |
| block_10 | BlockNode | B10 | 0x6df7e4 | — |
| block_11 | BlockNode | B11 | 0x6df7e8 | — |
| block_12 | BlockNode | B12 | 0x6df918 | — |
| block_13 | BlockNode | B13 | 0x6dfb04 | — |
| block_14 | BlockNode | B14 | 0x6dfb20 | — |
| block_15 | BlockNode | B15 | 0x6dfb14 | — |
| block_16 | BlockNode | B16 | 0x6df924 | — |
| block_17 | BlockNode | B17 | 0x6df7f8 | — |
| block_18 | BlockNode | B18 | 0x6dfb28 | — |
| block_19 | BlockNode | B19 | 0x6df818 | — |
| block_20 | BlockNode | B20 | 0x6df934 | — |
| block_21 | BlockNode | B21 | 0x6df81c | — |
| block_22 | BlockNode | B22 | 0x6df93c | — |
| block_23 | BlockNode | B23 | 0x6df96c | — |
| block_24 | BlockNode | B24 | 0x6df970 | — |
| block_25 | BlockNode | B25 | 0x6df828 | — |
| block_26 | BlockNode | B26 | 0x6df974 | — |
| block_27 | BlockNode | B27 | 0x6df994 | — |
| block_28 | BlockNode | B28 | 0x6df9a0 | — |
| block_29 | BlockNode | B29 | 0x6df9ac | — |
| block_30 | BlockNode | B30 | 0x6df9b0 | — |
| block_31 | BlockNode | B31 | 0x6df9b4 | — |
| block_32 | BlockNode | B32 | 0x6df9f4 | — |
| block_33 | BlockNode | B33 | 0x6df9f8 | — |
| block_34 | BlockNode | B34 | 0x6df9fc | — |
| block_35 | BlockNode | B35 | 0x6dfa00 | — |
| block_36 | BlockNode | B36 | 0x6dfa04 | — |
| block_37 | BlockNode | B37 | 0x6dfa18 | — |
| block_38 | BlockNode | B38 | 0x6df9d0 | — |
| block_39 | BlockNode | B39 | 0x6df9d4 | — |
| block_40 | BlockNode | B40 | 0x6df9d8 | — |
| block_41 | BlockNode | B41 | 0x6df9dc | — |
| block_42 | BlockNode | B42 | 0x6dfa20 | — |
| block_43 | BlockNode | B43 | 0x6dfa44 | — |
| block_44 | BlockNode | B44 | 0x6dfa78 | — |
| block_45 | BlockNode | B45 | 0x6dfa7c | — |
| block_46 | BlockNode | B46 | 0x6dfa80 | — |
| block_47 | BlockNode | B47 | 0x6dfa84 | — |
| block_48 | BlockNode | B48 | 0x6dfa88 | — |
| block_49 | BlockNode | B49 | 0x6dfa4c | — |
| block_50 | BlockNode | B50 | 0x6dfa50 | — |
| block_51 | BlockNode | B51 | 0x6dfa54 | — |
| block_52 | BlockNode | B52 | 0x6dfa58 | — |
| block_53 | BlockNode | B53 | 0x6dfa6c | — |
| block_54 | BlockNode | B54 | 0x6dfa9c | — |
| block_55 | BlockNode | B55 | 0x6dfac0 | — |
| block_56 | BlockNode | B56 | 0x6dfacc | — |
| block_57 | BlockNode | B57 | 0x6dfad4 | — |
| block_58 | BlockNode | B58 | 0x6dfae0 | — |
| block_59 | BlockNode | B59 | 0x6dfaec | — |
| block_60 | BlockNode | B60 | 0x6dfaf8 | — |
| block_61 | BlockNode | B61 | 0x6df7a4 | — |
| block_62 | BlockNode | B62 | 0x6df808 | — |
| block_63 | BlockNode | B63 | 0x6df7a8 | — |
| block_64 | BlockNode | B64 | 0x6df83c | — |
| block_65 | BlockNode | B65 | 0x6df7c0 | — |
| block_66 | BlockNode | B66 | 0x6df844 | — |
| block_67 | BlockNode | B67 | 0x6df850 | — |
| block_68 | BlockNode | B68 | 0x6df7c8 | — |
| block_69 | BlockNode | B69 | 0x6df858 | — |
| block_70 | BlockNode | B70 | 0x6df85c | — |
| block_71 | BlockNode | B71 | 0x6df868 | — |
| block_72 | BlockNode | B72 | 0x6df86c | — |
| block_73 | BlockNode | B73 | 0x6df878 | — |
| block_74 | BlockNode | B74 | 0x6df87c | — |
| block_75 | BlockNode | B75 | 0x6df888 | — |
| block_76 | BlockNode | B76 | 0x6df88c | — |
| block_77 | BlockNode | B77 | 0x6df898 | — |
| block_78 | BlockNode | B78 | 0x6df89c | — |
| block_79 | BlockNode | B79 | 0x6df8b0 | — |
| block_80 | BlockNode | B80 | 0x6df8b4 | — |
| block_81 | BlockNode | B81 | 0x6df8c0 | — |
| block_82 | BlockNode | B82 | 0x6df8c4 | — |
| block_83 | BlockNode | B83 | 0x6df8d0 | — |
| block_84 | BlockNode | B84 | 0x6df8d4 | — |
| block_85 | BlockNode | B85 | 0x6df8e0 | — |
| block_86 | BlockNode | B86 | 0x6df8e4 | — |
| block_87 | BlockNode | B87 | 0x6df8f0 | — |
| block_88 | BlockNode | B88 | 0x6df8f4 | — |
| stmt_0 | StmtNode | load | 0x6df6a8 | 0 |
| expr_1 | ExprNode | (unique, 0x100006b6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6df6a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000189, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6df6a8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6df6a8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000049e, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6df6a8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x100006b6, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6df6b8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x31... | — | — |
| stmt_12 | StmtNode | assignment | 0x6df6b8 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | load | 0x6df6bc | 7 |
| expr_15 | ExprNode | (unique, 0x100006be, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6df6bc | 8 |
| expr_17 | ExprNode | (unique, 0x10000199, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6df6bc | 9 |
| expr_19 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6df6bc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ae, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6df6bc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x100006be, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6df6cc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x32... | — | — |
| stmt_26 | StmtNode | assignment | 0x6df6cc | 13 |
| expr_27 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | load | 0x6df6d0 | 14 |
| expr_29 | ExprNode | (unique, 0x100006c6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6df6d0 | 15 |
| expr_31 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6df6d0 | 16 |
| expr_33 | ExprNode | (unique, 0x100004be, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6df6d0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004be, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6df6d0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x100006c6, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6df6e0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x33... | — | — |
| stmt_40 | StmtNode | assignment | 0x6df6e0 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6df6e4 | 21 |
| expr_43 | ExprNode | (unique, 0x100006ce, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6df6e4 | 22 |
| expr_45 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6df6e4 | 23 |
| expr_47 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6df6e4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ce, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6df6e4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x100006ce, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6df6f4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x34... | — | — |
| stmt_54 | StmtNode | assignment | 0x6df6f4 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | load | 0x6df6f8 | 28 |
| expr_57 | ExprNode | (unique, 0x100006d6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6df6f8 | 29 |
| expr_59 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6df6f8 | 30 |
| expr_61 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6df6f8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004de, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6df6f8 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x100006d6, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6df708 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x35... | — | — |
| stmt_68 | StmtNode | assignment | 0x6df708 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | load | 0x6df70c | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6df70c | 36 |
| expr_73 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6df70c | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d9, 8), (const, 0x3, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6df714 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000148, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x6df714 | 39 |
| expr_79 | ExprNode | None (ram, 0x6df760, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6df714 | 40 |
| expr_81 | ExprNode | (unique, 0x10000147, 1) (unique, 0x100006de, 1), (const, 0x2, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6df714 | 41 |
| expr_83 | ExprNode | (unique, 0x10000148, 1) (unique, 0x10000147, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6df714 | 42 |
| expr_85 | ExprNode | (unique, 0x100006de, 1) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6df718 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6df718 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6df71c | 45 |
| expr_91 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6df71c | 46 |
| expr_93 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6df720 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x6df720 | 48 |
| expr_97 | ExprNode | None (ram, 0x6df788, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6df724 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6df724 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6df728 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x6df72c | 52 |
| expr_105 | ExprNode | None (ram, 0x6df740, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6df730 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6df730 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6df734 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | load | 0x6df738 | 56 |
| expr_113 | ExprNode | (unique, 0x10000626, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6df738 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6df738 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000626, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6df73c | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000014a, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x6df73c | 60 |
| expr_121 | ExprNode | None (ram, 0x6df78c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6df73c | 61 |
| expr_123 | ExprNode | (unique, 0x10000149, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6df73c | 62 |
| expr_125 | ExprNode | (unique, 0x1000014a, 1) (unique, 0x10000149, 1), (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6df73c | 63 |
| expr_127 | ExprNode | (unique, 0x100006a6, 4) (register, 0x5100, 4) | — | — |
| stmt_128 | StmtNode | load | 0x6df740 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000211, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6df740 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6df740 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6df740 | 67 |
| expr_135 | ExprNode | (unique, 0x10000211, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6df740 | 68 |
| expr_137 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6df740 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000219, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6df744 | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6df748 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6df74c | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6df750 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6df750 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6df754 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6df758 | 76 |
| expr_153 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x6df75c | 77 |
| expr_155 | ExprNode | None (ram, 0x6df78c, 1) | — | — |
| stmt_156 | StmtNode | load | 0x6df760 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6df760 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_160 | StmtNode | call | 0x6df768 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6df768 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x446, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6df76c | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x6df76c | 83 |
| expr_167 | ExprNode | None (ram, 0x6df8f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | load | 0x6df770 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6df770 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6df774 | 86 |
| expr_173 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6df774 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 4) (unique, 0x100006df, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6df774 | 88 |
| expr_177 | ExprNode | (unique, 0x100006df, 1) (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6df77c | 89 |
| expr_179 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x6df77c | 90 |
| expr_181 | ExprNode | None (ram, 0x6df8f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_182 | StmtNode | call | 0x6df780 | 91 |
| expr_183 | ExprNode | None (ram, 0x3266f0, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6df780 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x45c, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x6df784 | 93 |
| expr_187 | ExprNode | None (ram, 0x6df8f0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6df788 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | load | 0x6df78c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6df78c | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_194 | StmtNode | assignment | 0x6df78c | 97 |
| expr_195 | ExprNode | (register, 0x5100, 4) (unique, 0x100006a6, 4), (register, 0x5100, 4), (regist... | — | — |
| stmt_196 | StmtNode | assignment | 0x6df78c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6df798 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6df798 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6df79c | 101 |
| expr_203 | ExprNode | (register, 0x100, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x6df7a0 | 102 |
| expr_205 | ExprNode | None (ram, 0x6df7e4, 1), (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6df7a4 | 103 |
| expr_207 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6df7a4 | 104 |
| expr_209 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6df7a4 | 105 |
| expr_211 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x6df7a4 | 106 |
| expr_213 | ExprNode | None (ram, 0x6df808, 1), (unique, 0x30c00, 1) | — | — |
| stmt_214 | StmtNode | call | 0x6df7b0 | 107 |
| expr_215 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6df7b0 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc8, 4) | — | — |
| stmt_218 | StmtNode | load | 0x6df7b4 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6df7b4 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6df7bc | 111 |
| expr_223 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x6df7bc | 112 |
| expr_225 | ExprNode | None (ram, 0x6df83c, 1), (unique, 0x2400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6df7c4 | 113 |
| expr_227 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x6df7c4 | 114 |
| expr_229 | ExprNode | None (ram, 0x6df844, 1), (unique, 0x2400, 1) | — | — |
| stmt_230 | StmtNode | load | 0x6df7c8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000728, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6df7c8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000251, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6df7c8 | 117 |
| expr_235 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6df7c8 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004fe, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6df7c8 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (unique, 0x10000728, 8) | — | — |
| stmt_240 | StmtNode | load | 0x6df7cc | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6df7cc | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_244 | StmtNode | call | 0x6df7d8 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_246 | StmtNode | assignment | 0x6df7d8 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6df7e4 | 124 |
| expr_249 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6df7e4 | 125 |
| expr_251 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6df7e4 | 126 |
| expr_253 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x6df7e4 | 127 |
| expr_255 | ExprNode | None (ram, 0x6df818, 1), (unique, 0x30c00, 1) | — | — |
| stmt_256 | StmtNode | load | 0x6df7e8 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000271, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6df7e8 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6df7e8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000271, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6df7f4 | 131 |
| expr_263 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x6df7f4 | 132 |
| expr_265 | ExprNode | None (ram, 0x6df918, 1), (unique, 0x2b00, 1) | — | — |
| stmt_266 | StmtNode | load | 0x6df7f8 | 133 |
| expr_267 | ExprNode | (unique, 0x100006f0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6df7f8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000279, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6df7f8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6df7f8 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000050e, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6df7f8 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (unique, 0x100006f0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6df800 | 138 |
| expr_277 | ExprNode | (register, 0x4010, 4) (const, 0x35, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x6df804 | 139 |
| expr_279 | ExprNode | None (ram, 0x6dfb28, 1) | — | — |
| stmt_280 | StmtNode | load | 0x6df808 | 140 |
| expr_281 | ExprNode | (unique, 0x10000718, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6df808 | 141 |
| expr_283 | ExprNode | (unique, 0x10000289, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6df808 | 142 |
| expr_285 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6df808 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000051e, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6df808 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (unique, 0x10000718, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6df80c | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (const, 0x41000000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6df810 | 146 |
| expr_293 | ExprNode | (register, 0x4010, 4) (const, 0x31, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x6df814 | 147 |
| expr_295 | ExprNode | None (ram, 0x6df850, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6df818 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x6df818 | 149 |
| expr_299 | ExprNode | None (ram, 0x6df934, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | load | 0x6df81c | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6df81c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6df820 | 152 |
| expr_305 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x6df824 | 153 |
| expr_307 | ExprNode | None (ram, 0x6df93c, 1), (register, 0x100, 1) | — | — |
| stmt_308 | StmtNode | load | 0x6df82c | 154 |
| expr_309 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6df82c | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x6df838 | 156 |
| expr_313 | ExprNode | None (ram, 0x6df974, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6df838 | 157 |
| expr_315 | ExprNode | (unique, 0x100006a2, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6df83c | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x6df840 | 159 |
| expr_319 | ExprNode | None (ram, 0x6df7c8, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | load | 0x6df844 | 160 |
| expr_321 | ExprNode | (unique, 0x10000720, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6df844 | 161 |
| expr_323 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6df844 | 162 |
| expr_325 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6df844 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000052e, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6df844 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (unique, 0x10000720, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6df848 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (const, 0x40800000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6df84c | 166 |
| expr_333 | ExprNode | (register, 0x4010, 4) (const, 0xbe, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6df850 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6df850 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6df850 | 169 |
| expr_339 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6df850 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_342 | StmtNode | call | 0x6df854 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_344 | StmtNode | assignment | 0x6df854 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a5, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6df858 | 173 |
| expr_347 | ExprNode | (unique, 0x10000491, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x6df858 | 174 |
| expr_349 | ExprNode | None (ram, 0x6df868, 1), (unique, 0x10000491, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6df858 | 175 |
| expr_351 | ExprNode | (unique, 0x10000492, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6df858 | 176 |
| expr_353 | ExprNode | (unique, 0x1000049a, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_354 | StmtNode | load | 0x6df85c | 177 |
| expr_355 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6df85c | 178 |
| expr_357 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6df860 | 179 |
| expr_359 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_360 | StmtNode | store | 0x6df864 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x6df864 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x1000049a, 4), (const, 0x199, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6df864 | 182 |
| expr_365 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6df868 | 183 |
| expr_367 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x6df868 | 184 |
| expr_369 | ExprNode | None (ram, 0x6df878, 1), (unique, 0x31600, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6df868 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (unique, 0x1000049a, 4) | — | — |
| stmt_372 | StmtNode | load | 0x6df86c | 186 |
| expr_373 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6df86c | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6df870 | 188 |
| expr_377 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_378 | StmtNode | store | 0x6df874 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x6df874 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xff, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6df874 | 191 |
| expr_383 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6df878 | 192 |
| expr_385 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x6df878 | 193 |
| expr_387 | ExprNode | None (ram, 0x6df888, 1), (unique, 0x31600, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6df878 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_390 | StmtNode | load | 0x6df87c | 195 |
| expr_391 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6df87c | 196 |
| expr_393 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6df880 | 197 |
| expr_395 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_396 | StmtNode | store | 0x6df884 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x6df884 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x109, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6df884 | 200 |
| expr_401 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6df888 | 201 |
| expr_403 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x6df888 | 202 |
| expr_405 | ExprNode | None (ram, 0x6df898, 1), (unique, 0x31600, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6df888 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_408 | StmtNode | load | 0x6df88c | 204 |
| expr_409 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6df6a8 | (unique, 0x100006b6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006b6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6df6a8 | (unique, 0x10000189, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6df6a8 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6df6a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049e, 8), (const, 0x20, 8) | inferred |
| 4 | 0x6df6a8 | (register, 0x4040, 8) = cast((unique, 0x100006b6, 8)) | (register, 0x4040, 8) | (unique, 0x100006b6, 8) | inferred |
| 5 | 0x6df6b8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x31, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x31, 4) | inferred |
| 6 | 0x6df6b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2e, 4) | inferred |
| 7 | 0x6df6bc | (unique, 0x100006be, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006be, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6df6bc | (unique, 0x10000199, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6df6bc | (unique, 0x100004ae, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6df6bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ae, 8), (const, 0x20, 8) | inferred |
| 11 | 0x6df6bc | (register, 0x4040, 8) = cast((unique, 0x100006be, 8)) | (register, 0x4040, 8) | (unique, 0x100006be, 8) | inferred |
| 12 | 0x6df6cc | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x32, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x32, 4) | inferred |
| 13 | 0x6df6cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x35, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x35, 4) | inferred |
| 14 | 0x6df6d0 | (unique, 0x100006c6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006c6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6df6d0 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6df6d0 | (unique, 0x100004be, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6df6d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004be, 8), (const, 0x20, 8) | inferred |
| 18 | 0x6df6d0 | (register, 0x4040, 8) = cast((unique, 0x100006c6, 8)) | (register, 0x4040, 8) | (unique, 0x100006c6, 8) | inferred |
| 19 | 0x6df6e0 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x33, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x33, 4) | inferred |
| 20 | 0x6df6e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3c, 4) | inferred |
| 21 | 0x6df6e4 | (unique, 0x100006ce, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006ce, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6df6e4 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6df6e4 | (unique, 0x100004ce, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6df6e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ce, 8), (const, 0x20, 8) | inferred |
| 25 | 0x6df6e4 | (register, 0x4040, 8) = cast((unique, 0x100006ce, 8)) | (register, 0x4040, 8) | (unique, 0x100006ce, 8) | inferred |
| 26 | 0x6df6f4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x34, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x34, 4) | inferred |
| 27 | 0x6df6f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x43, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x43, 4) | inferred |
| 28 | 0x6df6f8 | (unique, 0x100006d6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006d6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6df6f8 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6df6f8 | (unique, 0x100004de, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6df6f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004de, 8), (const, 0x20, 8) | inferred |
| 32 | 0x6df6f8 | (register, 0x4040, 8) = cast((unique, 0x100006d6, 8)) | (register, 0x4040, 8) | (unique, 0x100006d6, 8) | inferred |
| 33 | 0x6df708 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x35, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x35, 4) | inferred |
| 34 | 0x6df708 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4a, 4) | inferred |
| 35 | 0x6df70c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x6df70c | (unique, 0x100001d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001d9, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 37 | 0x6df70c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d9, 8), (const, 0x3, 8) | inferred |
| 38 | 0x6df714 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000148, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000148, 1), (const, 0x0, 1) | inferred |
| 39 | 0x6df714 | if ((unique, 0x30c00, 1)) goto (ram, 0x6df760, 1) |  | (ram, 0x6df760, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x6df714 | (unique, 0x10000147, 1) = int_right((unique, 0x100006de, 1), (const, 0x2, 4)) | (unique, 0x10000147, 1) | (unique, 0x100006de, 1), (const, 0x2, 4) | inferred |
| 41 | 0x6df714 | (unique, 0x10000148, 1) = int_and((unique, 0x10000147, 1), (const, 0x1, 1)) | (unique, 0x10000148, 1) | (unique, 0x10000147, 1), (const, 0x1, 1) | inferred |
| 42 | 0x6df714 | (unique, 0x100006de, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006de, 1) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x6df718 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x6df718 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 45 | 0x6df71c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x6df71c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x6df720 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 48 | 0x6df720 | if ((unique, 0x31500, 1)) goto (ram, 0x6df788, 1) |  | (ram, 0x6df788, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x6df724 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x6df724 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 51 | 0x6df728 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 52 | 0x6df72c | if ((register, 0x108, 1)) goto (ram, 0x6df740, 1) |  | (ram, 0x6df740, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6df730 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6df730 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 55 | 0x6df734 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x6df738 | (unique, 0x10000626, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000626, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x6df738 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 58 | 0x6df738 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000626, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000626, 4), (const, 0x0, 4) | inferred |
| 59 | 0x6df73c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000014a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000014a, 1), (const, 0x0, 1) | inferred |
| 60 | 0x6df73c | if ((unique, 0x30c00, 1)) goto (ram, 0x6df78c, 1) |  | (ram, 0x6df78c, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x6df73c | (unique, 0x10000149, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000149, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 62 | 0x6df73c | (unique, 0x1000014a, 1) = int_and((unique, 0x10000149, 1), (const, 0x1, 1)) | (unique, 0x1000014a, 1) | (unique, 0x10000149, 1), (const, 0x1, 1) | inferred |
| 63 | 0x6df73c | (unique, 0x100006a6, 4) = copy((register, 0x5100, 4)) | (unique, 0x100006a6, 4) | (register, 0x5100, 4) | inferred |
| 64 | 0x6df740 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000211, 8) | exact |
| 65 | 0x6df740 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x6df740 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 67 | 0x6df740 | (unique, 0x10000211, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6df740 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 69 | 0x6df740 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000219, 8), (const, 0x4, 8) | inferred |
| 70 | 0x6df744 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x6df748 | (register, 0x5040, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 72 | 0x6df74c | (register, 0x5060, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 73 | 0x6df750 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x6df750 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x6df754 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 76 | 0x6df758 | (register, 0x5100, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4) | inferred |
| 77 | 0x6df75c | branch((ram, 0x6df78c, 1)) |  | (ram, 0x6df78c, 1) | inferred |
| 78 | 0x6df760 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x6df760 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 80 | 0x6df768 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 81 | 0x6df768 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x446, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x446, 4) | inferred |
| 82 | 0x6df76c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6df76c | if ((unique, 0x31600, 1)) goto (ram, 0x6df8f0, 1) |  | (ram, 0x6df8f0, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x6df770 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x6df770 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 86 | 0x6df774 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 87 | 0x6df774 | (register, 0x4040, 4) = int_zext((unique, 0x100006df, 1)) | (register, 0x4040, 4) | (unique, 0x100006df, 1) | inferred |
| 88 | 0x6df774 | (unique, 0x100006df, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006df, 1) | (unique, 0x4a100, 1) | inferred |
| 89 | 0x6df77c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 90 | 0x6df77c | if ((unique, 0x1d00, 1)) goto (ram, 0x6df8f0, 1) |  | (ram, 0x6df8f0, 1), (unique, 0x1d00, 1) | inferred |
| 91 | 0x6df780 | (ram, 0x3266f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3266f0, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x6df780 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x45c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x45c, 4) | inferred |
| 93 | 0x6df784 | branch((ram, 0x6df8f0, 1)) |  | (ram, 0x6df8f0, 1) | inferred |
| 94 | 0x6df788 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x6df78c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x6df78c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x6df78c | (register, 0x5100, 4) = phi((unique, 0x100006a6, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x100006a6, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 98 | 0x6df78c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 99 | 0x6df798 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x6df798 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 101 | 0x6df79c | (register, 0x100, 1) = float_lessequal((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x6df7a0 | if ((register, 0x100, 1)) goto (ram, 0x6df7e4, 1) |  | (ram, 0x6df7e4, 1), (register, 0x100, 1) | inferred |
| 103 | 0x6df7a4 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 104 | 0x6df7a4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 105 | 0x6df7a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 106 | 0x6df7a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6df808, 1) |  | (ram, 0x6df808, 1), (unique, 0x30c00, 1) | inferred |
| 107 | 0x6df7b0 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 108 | 0x6df7b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc8, 4) | inferred |
| 109 | 0x6df7b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x6df7b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 111 | 0x6df7bc | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 112 | 0x6df7bc | if ((unique, 0x2400, 1)) goto (ram, 0x6df83c, 1) |  | (ram, 0x6df83c, 1), (unique, 0x2400, 1) | inferred |
| 113 | 0x6df7c4 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 114 | 0x6df7c4 | if ((unique, 0x2400, 1)) goto (ram, 0x6df844, 1) |  | (ram, 0x6df844, 1), (unique, 0x2400, 1) | inferred |
| 115 | 0x6df7c8 | (unique, 0x10000728, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000728, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x6df7c8 | (unique, 0x10000251, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6df7c8 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6df7c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004fe, 8), (const, 0x20, 8) | inferred |
| 119 | 0x6df7c8 | (register, 0x4000, 8) = cast((unique, 0x10000728, 8)) | (register, 0x4000, 8) | (unique, 0x10000728, 8) | inferred |
| 120 | 0x6df7cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x6df7cc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 122 | 0x6df7d8 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 123 | 0x6df7d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf2, 4) | inferred |
| 124 | 0x6df7e4 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 125 | 0x6df7e4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 126 | 0x6df7e4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 127 | 0x6df7e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6df818, 1) |  | (ram, 0x6df818, 1), (unique, 0x30c00, 1) | inferred |
| 128 | 0x6df7e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000271, 8) | exact |
| 129 | 0x6df7e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 130 | 0x6df7e8 | (unique, 0x10000271, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6df7f4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f400000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 132 | 0x6df7f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6df918, 1) |  | (ram, 0x6df918, 1), (unique, 0x2b00, 1) | inferred |
| 133 | 0x6df7f8 | (unique, 0x100006f0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006f0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x6df7f8 | (unique, 0x10000279, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6df7f8 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6df7f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050e, 8), (const, 0x20, 8) | inferred |
| 137 | 0x6df7f8 | (register, 0x4000, 8) = cast((unique, 0x100006f0, 8)) | (register, 0x4000, 8) | (unique, 0x100006f0, 8) | inferred |
| 138 | 0x6df800 | (register, 0x4010, 4) = copy((const, 0x35, 4)) | (register, 0x4010, 4) | (const, 0x35, 4) | inferred |
| 139 | 0x6df804 | branch((ram, 0x6dfb28, 1)) |  | (ram, 0x6dfb28, 1) | inferred |
| 140 | 0x6df808 | (unique, 0x10000718, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000718, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x6df808 | (unique, 0x10000289, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6df808 | (unique, 0x1000051e, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6df808 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051e, 8), (const, 0x20, 8) | inferred |
| 144 | 0x6df808 | (register, 0x4000, 8) = cast((unique, 0x10000718, 8)) | (register, 0x4000, 8) | (unique, 0x10000718, 8) | inferred |
| 145 | 0x6df80c | (register, 0x5000, 4) = copy((const, 0x41000000, 4)) | (register, 0x5000, 4) | (const, 0x41000000, 4) | inferred |
| 146 | 0x6df810 | (register, 0x4010, 4) = copy((const, 0x31, 4)) | (register, 0x4010, 4) | (const, 0x31, 4) | inferred |
| 147 | 0x6df814 | branch((ram, 0x6df850, 1)) |  | (ram, 0x6df850, 1) | inferred |
| 148 | 0x6df818 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6df818 | if ((unique, 0x31600, 1)) goto (ram, 0x6df934, 1) |  | (ram, 0x6df934, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x6df81c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x6df81c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 152 | 0x6df820 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 153 | 0x6df824 | if ((register, 0x100, 1)) goto (ram, 0x6df93c, 1) |  | (ram, 0x6df93c, 1), (register, 0x100, 1) | inferred |
| 154 | 0x6df82c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x6df82c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 156 | 0x6df838 | branch((ram, 0x6df974, 1)) |  | (ram, 0x6df974, 1) | inferred |
| 157 | 0x6df838 | (unique, 0x100006a2, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x100006a2, 4) | (ram, 0xcdc580, 4) | inferred |
| 158 | 0x6df83c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 159 | 0x6df840 | if ((register, 0x108, 1)) goto (ram, 0x6df7c8, 1) |  | (ram, 0x6df7c8, 1), (register, 0x108, 1) | inferred |
| 160 | 0x6df844 | (unique, 0x10000720, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000720, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x6df844 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6df844 | (unique, 0x1000052e, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6df844 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052e, 8), (const, 0x20, 8) | inferred |
| 164 | 0x6df844 | (register, 0x4000, 8) = cast((unique, 0x10000720, 8)) | (register, 0x4000, 8) | (unique, 0x10000720, 8) | inferred |
| 165 | 0x6df848 | (register, 0x5000, 4) = copy((const, 0x40800000, 4)) | (register, 0x5000, 4) | (const, 0x40800000, 4) | inferred |
| 166 | 0x6df84c | (register, 0x4010, 4) = copy((const, 0xbe, 4)) | (register, 0x4010, 4) | (const, 0xbe, 4) | inferred |
| 167 | 0x6df850 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x6df850 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x6df850 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 170 | 0x6df850 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 171 | 0x6df854 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 172 | 0x6df854 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a5, 4) | inferred |
| 173 | 0x6df858 | (unique, 0x10000491, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000491, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6df858 | if ((unique, 0x10000491, 1)) goto (ram, 0x6df868, 1) |  | (ram, 0x6df868, 1), (unique, 0x10000491, 1) | inferred |
| 175 | 0x6df858 | (unique, 0x10000492, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000492, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 176 | 0x6df858 | (unique, 0x1000049a, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x1000049a, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 177 | 0x6df85c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 178 | 0x6df85c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 179 | 0x6df860 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 180 | 0x6df864 | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 181 | 0x6df864 | (ram, 0xcdc580, 4) = indirect((unique, 0x1000049a, 4), (const, 0x199, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000049a, 4), (const, 0x199, 4) | inferred |
| 182 | 0x6df864 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 183 | 0x6df868 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6df868 | if ((unique, 0x31600, 1)) goto (ram, 0x6df878, 1) |  | (ram, 0x6df878, 1), (unique, 0x31600, 1) | inferred |
| 185 | 0x6df868 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (unique, 0x1000049a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (unique, 0x1000049a, 4) | inferred |
| 186 | 0x6df86c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 187 | 0x6df86c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 188 | 0x6df870 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 189 | 0x6df874 | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 190 | 0x6df874 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xff, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xff, 4) | inferred |
| 191 | 0x6df874 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 192 | 0x6df878 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6df878 | if ((unique, 0x31600, 1)) goto (ram, 0x6df888, 1) |  | (ram, 0x6df888, 1), (unique, 0x31600, 1) | inferred |
| 194 | 0x6df878 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 195 | 0x6df87c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 196 | 0x6df87c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 197 | 0x6df880 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 198 | 0x6df884 | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 199 | 0x6df884 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x109, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x109, 4) | inferred |
| 200 | 0x6df884 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 201 | 0x6df888 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6df888 | if ((unique, 0x31600, 1)) goto (ram, 0x6df898, 1) |  | (ram, 0x6df898, 1), (unique, 0x31600, 1) | inferred |
| 203 | 0x6df888 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 204 | 0x6df88c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 205 | 0x6df88c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 206 | 0x6df890 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 207 | 0x6df894 | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 208 | 0x6df894 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x113, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x113, 4) | inferred |
| 209 | 0x6df894 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 210 | 0x6df898 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 211 | 0x6df898 | if ((unique, 0x31600, 1)) goto (ram, 0x6df8f0, 1) |  | (ram, 0x6df8f0, 1), (unique, 0x31600, 1) | inferred |
| 212 | 0x6df898 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 213 | 0x6df8a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x6df8a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000492, 8), (const, 0x30, 8) | inferred |
| 215 | 0x6df8ac | (unique, 0x2b00, 1) = float_less((const, 0x3f733333, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f733333, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x6df8ac | if ((unique, 0x2b00, 1)) goto (ram, 0x6df8f0, 1) |  | (ram, 0x6df8f0, 1), (unique, 0x2b00, 1) | inferred |
| 217 | 0x6df8b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6df8b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6df8c0, 1) |  | (ram, 0x6df8c0, 1), (unique, 0x31600, 1) | inferred |
| 219 | 0x6df8bc | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 220 | 0x6df8bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13c, 4) | inferred |
| 221 | 0x6df8c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x6df8c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6df8d0, 1) |  | (ram, 0x6df8d0, 1), (unique, 0x31600, 1) | inferred |
| 223 | 0x6df8c0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 224 | 0x6df8cc | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 225 | 0x6df8cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x147, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x147, 4) | inferred |
| 226 | 0x6df8d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x6df8d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6df8e0, 1) |  | (ram, 0x6df8e0, 1), (unique, 0x31600, 1) | inferred |
| 228 | 0x6df8d0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 229 | 0x6df8dc | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 230 | 0x6df8dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x152, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x152, 4) | inferred |
| 231 | 0x6df8e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x6df8e0 | if ((unique, 0x31600, 1)) goto (ram, 0x6df8f0, 1) |  | (ram, 0x6df8f0, 1), (unique, 0x31600, 1) | inferred |
| 233 | 0x6df8e0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 234 | 0x6df8ec | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 235 | 0x6df8ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15d, 4) | inferred |
| 236 | 0x6df8f0 | *((unique, 0x10000632, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000632, 8), (const, 0x0, 4) | exact |
| 237 | 0x6df8f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x161, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x161, 4) | inferred |
| 238 | 0x6df8f0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 239 | 0x6df8f0 | (unique, 0x1000062a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000062a, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 240 | 0x6df8f0 | (unique, 0x10000632, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (unique, 0x1000062a, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6df8f0 | (unique, 0x1000063a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000063a, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 242 | 0x6df8f0 | (unique, 0x10000642, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x4, 8)) | (unique, 0x10000642, 8) | (unique, 0x1000063a, 8), (const, 0x4, 8) | inferred |
| 243 | 0x6df8f0 | *((unique, 0x10000642, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000642, 8), (const, 0x0, 4) | exact |
| 244 | 0x6df8f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 245 | 0x6df8f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x165, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x165, 4) | inferred |
| 246 | 0x6df8f4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 247 | 0x6df8f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 248 | 0x6df914 | return  |  | (const, 0x0, 8) | inferred |
| 249 | 0x6df914 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 250 | 0x6df91c | (register, 0x100, 1) = float_lessequal((const, 0xbf400000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbf400000, 4), (register, 0x5000, 4) | inferred |
| 251 | 0x6df920 | if ((register, 0x100, 1)) goto (ram, 0x6dfb04, 1) |  | (ram, 0x6dfb04, 1), (register, 0x100, 1) | inferred |
| 252 | 0x6df924 | (unique, 0x100006e8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006e8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x6df924 | (unique, 0x10000311, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 254 | 0x6df924 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6df924 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053e, 8), (const, 0x20, 8) | inferred |
| 256 | 0x6df924 | (register, 0x4000, 8) = cast((unique, 0x100006e8, 8)) | (register, 0x4000, 8) | (unique, 0x100006e8, 8) | inferred |
| 257 | 0x6df92c | (register, 0x4010, 4) = copy((const, 0x33, 4)) | (register, 0x4010, 4) | (const, 0x33, 4) | inferred |
| 258 | 0x6df930 | branch((ram, 0x6dfb28, 1)) |  | (ram, 0x6dfb28, 1) | inferred |
| 259 | 0x6df934 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 260 | 0x6df938 | branch((ram, 0x6df9b4, 1)) |  | (ram, 0x6df9b4, 1) | inferred |
| 261 | 0x6df93c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 262 | 0x6df93c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3f7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3f7, 4) | inferred |
| 263 | 0x6df93c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 264 | 0x6df93c | (unique, 0x1000068e, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x1000068e, 4) | (ram, 0xcdc580, 4) | inferred |
| 265 | 0x6df950 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x6df950 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 267 | 0x6df95c | (register, 0x5080, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xc1000000, 4)) | (register, 0x5080, 4) | (ram, 0xcdc580, 4), (const, 0xc1000000, 4) | inferred |
| 268 | 0x6df960 | (register, 0x5020, 4) = float_div((register, 0x5080, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x42480000, 4) | inferred |
| 269 | 0x6df964 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 270 | 0x6df968 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 271 | 0x6df96c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 272 | 0x6df96c | if ((unique, 0x177b00, 1)) goto (ram, 0x6df970, 1) |  | (ram, 0x6df970, 1), (unique, 0x177b00, 1) | inferred |
| 273 | 0x6df96c | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 274 | 0x6df970 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 275 | 0x6df970 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 276 | 0x6df970 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x435, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x435, 4) | inferred |
| 277 | 0x6df970 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 278 | 0x6df974 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 279 | 0x6df974 | (register, 0x5040, 4) = phi((unique, 0x100006a2, 4), (unique, 0x1000068e, 4)) | (register, 0x5040, 4) | (unique, 0x100006a2, 4), (unique, 0x1000068e, 4) | inferred |
| 280 | 0x6df974 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 281 | 0x6df974 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 282 | 0x6df97c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 283 | 0x6df980 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 284 | 0x6df984 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 285 | 0x6df990 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 286 | 0x6df990 | if ((unique, 0x2800, 1)) goto (ram, 0x6df9a0, 1) |  | (ram, 0x6df9a0, 1), (unique, 0x2800, 1) | inferred |
| 287 | 0x6df994 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 288 | 0x6df998 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 289 | 0x6df99c | if ((register, 0x100, 1)) goto (ram, 0x6df9b0, 1) |  | (ram, 0x6df9b0, 1), (register, 0x100, 1) | inferred |
| 290 | 0x6df99c | (unique, 0x100006aa, 4) = copy((register, 0x5060, 4)) | (unique, 0x100006aa, 4) | (register, 0x5060, 4) | inferred |
| 291 | 0x6df9a4 | (register, 0x5060, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4) | inferred |
| 292 | 0x6df9a8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 293 | 0x6df9a8 | if ((unique, 0x2800, 1)) goto (ram, 0x6df9b0, 1) |  | (ram, 0x6df9b0, 1), (unique, 0x2800, 1) | inferred |
| 294 | 0x6df9a8 | (unique, 0x100006ae, 4) = copy((register, 0x5060, 4)) | (unique, 0x100006ae, 4) | (register, 0x5060, 4) | inferred |
| 295 | 0x6df9ac | (unique, 0x100006b2, 4) = copy((register, 0x5040, 4)) | (unique, 0x100006b2, 4) | (register, 0x5040, 4) | inferred |
| 296 | 0x6df9b0 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 297 | 0x6df9b0 | (register, 0x5060, 4) = phi((unique, 0x100006aa, 4), (unique, 0x100006ae, 4), (unique, 0x100006b2, 4)) | (register, 0x5060, 4) | (unique, 0x100006aa, 4), (unique, 0x100006ae, 4), (unique, 0x100006... | inferred |
| 298 | 0x6df9b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000341, 8) | exact |
| 299 | 0x6df9b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 300 | 0x6df9b4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 301 | 0x6df9b4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 302 | 0x6df9b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 303 | 0x6df9b4 | (unique, 0x10000341, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 304 | 0x6df9b4 | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 305 | 0x6df9b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000349, 8), (const, 0x4, 8) | inferred |
| 306 | 0x6df9b8 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 307 | 0x6df9bc | (register, 0x5140, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 308 | 0x6df9c0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 309 | 0x6df9c4 | (register, 0x100, 1) = float_less((register, 0x5140, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 310 | 0x6df9c8 | (register, 0x5120, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 311 | 0x6df9cc | if ((unique, 0x10000155, 1)) goto (ram, 0x6df9f4, 1) |  | (ram, 0x6df9f4, 1), (unique, 0x10000155, 1) | inferred |
| 312 | 0x6df9cc | (unique, 0x10000155, 1) = float_lessequal((register, 0x5140, 4), (const, 0x0, 4)) | (unique, 0x10000155, 1) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 313 | 0x6df9d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x6df9d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6df9d8, 1) |  | (ram, 0x6df9d8, 1), (unique, 0x31600, 1) | inferred |
| 315 | 0x6df9d4 | *((unique, 0x1000064a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000064a, 8), (const, 0x0, 4) | exact |
| 316 | 0x6df9d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x317, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x317, 4) | inferred |
| 317 | 0x6df9d4 | (unique, 0x1000064a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000064a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 318 | 0x6df9d4 | (unique, 0x10000652, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000652, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 319 | 0x6df9d4 | *((unique, 0x10000652, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000652, 8), (const, 0x0, 4) | exact |
| 320 | 0x6df9d8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x6df9d8 | if ((unique, 0x31400, 1)) goto (ram, 0x6dfa20, 1) |  | (ram, 0x6dfa20, 1), (unique, 0x31400, 1) | inferred |
| 322 | 0x6df9d8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 323 | 0x6df9dc | (unique, 0x10000700, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000700, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x6df9dc | (unique, 0x10000361, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 325 | 0x6df9dc | (unique, 0x10000556, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000556, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 326 | 0x6df9dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000556, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000556, 8), (const, 0x20, 8) | inferred |
| 327 | 0x6df9dc | (register, 0x4000, 8) = cast((unique, 0x10000700, 8)) | (register, 0x4000, 8) | (unique, 0x10000700, 8) | inferred |
| 328 | 0x6df9e8 | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x35, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 329 | 0x6df9e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x320, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x320, 4) | inferred |
| 330 | 0x6df9f0 | branch((ram, 0x6dfa20, 1)) |  | (ram, 0x6dfa20, 1) | inferred |
| 331 | 0x6df9f4 | if ((register, 0x100, 1)) goto (ram, 0x6dfa44, 1) |  | (ram, 0x6dfa44, 1), (register, 0x100, 1) | inferred |
| 332 | 0x6df9f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x6df9f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6dfa00, 1) |  | (ram, 0x6dfa00, 1), (unique, 0x31600, 1) | inferred |
| 334 | 0x6df9fc | *((unique, 0x1000065a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 4) | exact |
| 335 | 0x6df9fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e4, 4) | inferred |
| 336 | 0x6df9fc | (unique, 0x1000065a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000065a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 337 | 0x6df9fc | (unique, 0x10000662, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000662, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 338 | 0x6df9fc | *((unique, 0x10000662, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000662, 8), (const, 0x0, 4) | exact |
| 339 | 0x6dfa00 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x6dfa00 | if ((unique, 0x31400, 1)) goto (ram, 0x6dfa18, 1) |  | (ram, 0x6dfa18, 1), (unique, 0x31400, 1) | inferred |
| 341 | 0x6dfa00 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 342 | 0x6dfa00 | (unique, 0x1000069a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000069a, 8) | (register, 0x4000, 8) | inferred |
| 343 | 0x6dfa04 | (unique, 0x100006f8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006f8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 344 | 0x6dfa04 | (unique, 0x10000379, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 345 | 0x6dfa04 | (unique, 0x10000566, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 346 | 0x6dfa04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000566, 8), (const, 0x20, 8) | inferred |
| 347 | 0x6dfa04 | (register, 0x4000, 8) = cast((unique, 0x100006f8, 8)) | (register, 0x4000, 8) | (unique, 0x100006f8, 8) | inferred |
| 348 | 0x6dfa10 | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x33, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 349 | 0x6dfa10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3ed, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3ed, 4) | inferred |
| 350 | 0x6dfa18 | (register, 0x5140, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4) | inferred |
| 351 | 0x6dfa18 | (register, 0x40c0, 8) = phi((unique, 0x1000069a, 8), (register, 0x4000, 8)) | (register, 0x40c0, 8) | (unique, 0x1000069a, 8), (register, 0x4000, 8) | inferred |
| 352 | 0x6dfa18 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 353 | 0x6dfa20 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 354 | 0x6dfa20 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40c0, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40c0, 8) | inferred |
| 355 | 0x6dfa20 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 356 | 0x6dfa20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x324, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x324, 4) | inferred |
| 357 | 0x6dfa20 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 358 | 0x6dfa20 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x30, 8) | inferred |
| 359 | 0x6dfa24 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 360 | 0x6dfa24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x327, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x327, 4) | inferred |
| 361 | 0x6dfa24 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x34, 8) | inferred |
| 362 | 0x6dfa28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x6dfa28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 364 | 0x6dfa2c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 365 | 0x6dfa2c | (unique, 0xbe00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x46, 8) | inferred |
| 366 | 0x6dfa30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 367 | 0x6dfa30 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 368 | 0x6dfa34 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 369 | 0x6dfa38 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 370 | 0x6dfa38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x337, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x337, 4) | inferred |
| 371 | 0x6dfa38 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x46, 8) | inferred |
| 372 | 0x6dfa3c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 373 | 0x6dfa40 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 374 | 0x6dfa40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x33e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x33e, 4) | inferred |
| 375 | 0x6dfa40 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x3c, 8) | inferred |
| 376 | 0x6dfa44 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5120, 4) | inferred |
| 377 | 0x6dfa44 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 378 | 0x6dfa48 | if ((register, 0x100, 1)) goto (ram, 0x6dfa78, 1) |  | (ram, 0x6dfa78, 1), (register, 0x100, 1) | inferred |
| 379 | 0x6dfa4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x6dfa4c | if ((unique, 0x31600, 1)) goto (ram, 0x6dfa54, 1) |  | (ram, 0x6dfa54, 1), (unique, 0x31600, 1) | inferred |
| 381 | 0x6dfa50 | *((unique, 0x1000066a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000066a, 8), (const, 0x0, 4) | exact |
| 382 | 0x6dfa50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x352, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x352, 4) | inferred |
| 383 | 0x6dfa50 | (unique, 0x1000066a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000066a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 384 | 0x6dfa50 | (unique, 0x10000672, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000672, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 385 | 0x6dfa50 | *((unique, 0x10000672, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000672, 8), (const, 0x0, 4) | exact |
| 386 | 0x6dfa54 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x6dfa54 | if ((unique, 0x31400, 1)) goto (ram, 0x6dfa6c, 1) |  | (ram, 0x6dfa6c, 1), (unique, 0x31400, 1) | inferred |
| 388 | 0x6dfa54 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 389 | 0x6dfa54 | (unique, 0x10000692, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000692, 8) | (register, 0x4000, 8) | inferred |
| 390 | 0x6dfa58 | (unique, 0x10000710, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000710, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 391 | 0x6dfa58 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 392 | 0x6dfa58 | (unique, 0x10000576, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (unique, 0x100003c9, 8), (const, 0x0, 8) | inferred |
| 393 | 0x6dfa58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000576, 8), (const, 0x20, 8) | inferred |
| 394 | 0x6dfa58 | (register, 0x4000, 8) = cast((unique, 0x10000710, 8)) | (register, 0x4000, 8) | (unique, 0x10000710, 8) | inferred |
| 395 | 0x6dfa64 | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x32, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 396 | 0x6dfa64 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x35b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x35b, 4) | inferred |
| 397 | 0x6dfa6c | (register, 0x5120, 4) = float_neg((register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4) | inferred |
| 398 | 0x6dfa6c | (register, 0x40b0, 8) = phi((unique, 0x10000692, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (unique, 0x10000692, 8), (register, 0x4000, 8) | inferred |
| 399 | 0x6dfa6c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 400 | 0x6dfa74 | branch((ram, 0x6dfa9c, 1)) |  | (ram, 0x6dfa9c, 1) | inferred |
| 401 | 0x6dfa78 | if ((unique, 0x10000156, 1)) goto (ram, 0x6dfac0, 1) |  | (ram, 0x6dfac0, 1), (unique, 0x10000156, 1) | inferred |
| 402 | 0x6dfa78 | (unique, 0x10000156, 1) = float_less((const, 0x0, 4), (register, 0x5120, 4)) | (unique, 0x10000156, 1) | (const, 0x0, 4), (register, 0x5120, 4) | inferred |
| 403 | 0x6dfa7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x6dfa7c | if ((unique, 0x31600, 1)) goto (ram, 0x6dfa84, 1) |  | (ram, 0x6dfa84, 1), (unique, 0x31600, 1) | inferred |
| 405 | 0x6dfa80 | *((unique, 0x1000067a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000067a, 8), (const, 0x0, 4) | exact |
| 406 | 0x6dfa80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d3, 4) | inferred |
| 407 | 0x6dfa80 | (unique, 0x1000067a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000067a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 408 | 0x6dfa80 | (unique, 0x10000682, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000682, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 409 | 0x6dfa80 | *((unique, 0x10000682, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000682, 8), (const, 0x0, 4) | exact |
| 410 | 0x6dfa84 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 411 | 0x6dfa84 | if ((unique, 0x31400, 1)) goto (ram, 0x6dfa9c, 1) |  | (ram, 0x6dfa9c, 1), (unique, 0x31400, 1) | inferred |
| 412 | 0x6dfa84 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 413 | 0x6dfa88 | (unique, 0x10000708, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000708, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 414 | 0x6dfa88 | (unique, 0x100003e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 415 | 0x6dfa88 | (unique, 0x10000586, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 416 | 0x6dfa88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000586, 8), (const, 0x20, 8) | inferred |
| 417 | 0x6dfa88 | (register, 0x4000, 8) = cast((unique, 0x10000708, 8)) | (register, 0x4000, 8) | (unique, 0x10000708, 8) | inferred |
| 418 | 0x6dfa94 | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x34, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 419 | 0x6dfa94 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3dc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3dc, 4) | inferred |
| 420 | 0x6dfa9c | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 421 | 0x6dfa9c | (register, 0x40a0, 8) = phi((register, 0x40b0, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40b0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 422 | 0x6dfa9c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 423 | 0x6dfa9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x365, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x365, 4) | inferred |
| 424 | 0x6dfa9c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 425 | 0x6dfa9c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 426 | 0x6dfaa0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 427 | 0x6dfaa0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x368, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x368, 4) | inferred |
| 428 | 0x6dfaa0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x34, 8) | inferred |
| 429 | 0x6dfaa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x6dfaa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 431 | 0x6dfaa8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 432 | 0x6dfaa8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x46, 8) | inferred |
| 433 | 0x6dfaac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 434 | 0x6dfaac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 435 | 0x6dfab0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 436 | 0x6dfab4 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 437 | 0x6dfab4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x378, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x378, 4) | inferred |
| 438 | 0x6dfab4 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x46, 8) | inferred |
| 439 | 0x6dfab8 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 440 | 0x6dfabc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 441 | 0x6dfabc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x37f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x37f, 4) | inferred |
| 442 | 0x6dfabc | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 443 | 0x6dfac0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 444 | 0x6dfac0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 445 | 0x6dfac0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 446 | 0x6dfac4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 447 | 0x6dfac8 | if ((register, 0x108, 1)) goto (ram, 0x6df8f4, 1) |  | (ram, 0x6df8f4, 1), (register, 0x108, 1) | inferred |
| 448 | 0x6dfacc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 449 | 0x6dfacc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 450 | 0x6dfad0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 451 | 0x6dfad0 | if ((unique, 0x31600, 1)) goto (ram, 0x6df8f4, 1) |  | (ram, 0x6df8f4, 1), (unique, 0x31600, 1) | inferred |
| 452 | 0x6dfad4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 453 | 0x6dfad4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 454 | 0x6dfadc | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 455 | 0x6dfadc | if ((unique, 0x2b00, 1)) goto (ram, 0x6df8f4, 1) |  | (ram, 0x6df8f4, 1), (unique, 0x2b00, 1) | inferred |
| 456 | 0x6dfae0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 457 | 0x6dfae0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 458 | 0x6dfae4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 459 | 0x6dfae8 | if ((register, 0x100, 1)) goto (ram, 0x6df8f4, 1) |  | (ram, 0x6df8f4, 1), (register, 0x100, 1) | inferred |
| 460 | 0x6dfaec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 461 | 0x6dfaec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 462 | 0x6dfaf0 | (unique, 0x1000068a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000068a, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 463 | 0x6dfaf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 464 | 0x6dfaf0 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000068a, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000068a, 4), (const, 0x0, 4) | inferred |
| 465 | 0x6dfaf4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000014c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000014c, 1), (const, 0x0, 1) | inferred |
| 466 | 0x6dfaf4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6df8f4, 1) |  | (ram, 0x6df8f4, 1), (unique, 0x30c00, 1) | inferred |
| 467 | 0x6dfaf4 | (unique, 0x1000014b, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x1000014b, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 468 | 0x6dfaf4 | (unique, 0x1000014c, 1) = int_and((unique, 0x1000014b, 1), (const, 0x1, 1)) | (unique, 0x1000014c, 1) | (unique, 0x1000014b, 1), (const, 0x1, 1) | inferred |
| 469 | 0x6dfafc | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 470 | 0x6dfafc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3ca, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3ca, 4) | inferred |
| 471 | 0x6dfafc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 472 | 0x6dfb00 | branch((ram, 0x6df8f4, 1)) |  | (ram, 0x6df8f4, 1) | inferred |
| 473 | 0x6dfb04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 474 | 0x6dfb04 | (unique, 0x10000461, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000461, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 475 | 0x6dfb04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000461, 8), (const, 0x4, 8) | inferred |
| 476 | 0x6dfb08 | (unique, 0x100006e0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 477 | 0x6dfb08 | (unique, 0x10000471, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 478 | 0x6dfb08 | (unique, 0x1000059e, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (unique, 0x10000471, 8), (const, 0x0, 8) | inferred |
| 479 | 0x6dfb08 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000059e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000059e, 8), (const, 0x20, 8) | inferred |
| 480 | 0x6dfb08 | (register, 0x4000, 8) = cast((unique, 0x100006e0, 8)) | (register, 0x4000, 8) | (unique, 0x100006e0, 8) | inferred |
| 481 | 0x6dfb10 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 482 | 0x6dfb10 | if ((unique, 0x2b00, 1)) goto (ram, 0x6dfb20, 1) |  | (ram, 0x6dfb20, 1), (unique, 0x2b00, 1) | inferred |
| 483 | 0x6dfb18 | (register, 0x4010, 4) = copy((const, 0x34, 4)) | (register, 0x4010, 4) | (const, 0x34, 4) | inferred |
| 484 | 0x6dfb1c | branch((ram, 0x6dfb28, 1)) |  | (ram, 0x6dfb28, 1) | inferred |
| 485 | 0x6dfb24 | (register, 0x4010, 4) = copy((const, 0x32, 4)) | (register, 0x4010, 4) | (const, 0x32, 4) | inferred |
| 486 | 0x6dfb28 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 487 | 0x6dfb28 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)... | inferred |
| 488 | 0x6dfb2c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 489 | 0x6dfb2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e8, 4) | inferred |
| 490 | 0x6dfb30 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 491 | 0x6dfb30 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 492 | 0x6dfb38 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 493 | 0x6dfb3c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 494 | 0x6dfb3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f2, 4) | inferred |
| 495 | 0x6dfb3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 496 | 0x6dfb60 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 497 | 0x6dfb60 | return  |  | (const, 0x0, 8) | inferred |
| 498 | 0x6dfb60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21e, 4) | inferred |
| 499 | 0x6dfb60 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x6df684\n0x6df714"]
    BB1["Block 1\n0x6df760\n0x6df76c"]
    BB2["Block 2\n0x6df770\n0x6df77c"]
    BB3["Block 3\n0x6df780\n0x6df784"]
    BB4["Block 4\n0x6df718\n0x6df720"]
    BB5["Block 5\n0x6df788\n0x6df788"]
    BB6["Block 6\n0x6df724\n0x6df72c"]
    BB7["Block 7\n0x6df730\n0x6df73c"]
    BB8["Block 8\n0x6df740\n0x6df75c"]
    BB9["Block 9\n0x6df78c\n0x6df7a0"]
    BB10["Block 10\n0x6df7e4\n0x6df7e4"]
    BB11["Block 11\n0x6df7e8\n0x6df7f4"]
    BB12["Block 12\n0x6df918\n0x6df920"]
    BB13["Block 13\n0x6dfb04\n0x6dfb10"]
    BB14["Block 14\n0x6dfb20\n0x6dfb24"]
    BB15["Block 15\n0x6dfb14\n0x6dfb1c"]
    BB16["Block 16\n0x6df924\n0x6df930"]
    BB17["Block 17\n0x6df7f8\n0x6df804"]
    BB18["Block 18\n0x6dfb28\n0x6dfb60"]
    BB19["Block 19\n0x6df818\n0x6df818"]
    BB20["Block 20\n0x6df934\n0x6df938"]
    BB21["Block 21\n0x6df81c\n0x6df824"]
    BB22["Block 22\n0x6df93c\n0x6df96c"]
    BB23["Block 23\n0x6df96c\n0x6df96c"]
    BB24["Block 24\n0x6df970\n0x6df970"]
    BB25["Block 25\n0x6df828\n0x6df838"]
    BB26["Block 26\n0x6df974\n0x6df990"]
    BB27["Block 27\n0x6df994\n0x6df99c"]
    BB28["Block 28\n0x6df9a0\n0x6df9a8"]
    BB29["Block 29\n0x6df9ac\n0x6df9ac"]
    BB30["Block 30\n0x6df9b0\n0x6df9b0"]
    BB31["Block 31\n0x6df9b4\n0x6df9cc"]
    BB32["Block 32\n0x6df9f4\n0x6df9f4"]
    BB33["Block 33\n0x6df9f8\n0x6df9f8"]
    BB34["Block 34\n0x6df9fc\n0x6df9fc"]
    BB35["Block 35\n0x6dfa00\n0x6dfa00"]
    BB36["Block 36\n0x6dfa04\n0x6dfa14"]
    BB37["Block 37\n0x6dfa18\n0x6dfa1c"]
    BB38["Block 38\n0x6df9d0\n0x6df9d0"]
    BB39["Block 39\n0x6df9d4\n0x6df9d4"]
    BB40["Block 40\n0x6df9d8\n0x6df9d8"]
    BB41["Block 41\n0x6df9dc\n0x6df9f0"]
    BB42["Block 42\n0x6dfa20\n0x6dfa40"]
    BB43["Block 43\n0x6dfa44\n0x6dfa48"]
    BB44["Block 44\n0x6dfa78\n0x6dfa78"]
    BB45["Block 45\n0x6dfa7c\n0x6dfa7c"]
    BB46["Block 46\n0x6dfa80\n0x6dfa80"]
    BB47["Block 47\n0x6dfa84\n0x6dfa84"]
    BB48["Block 48\n0x6dfa88\n0x6dfa98"]
    BB49["Block 49\n0x6dfa4c\n0x6dfa4c"]
    BB50["Block 50\n0x6dfa50\n0x6dfa50"]
    BB51["Block 51\n0x6dfa54\n0x6dfa54"]
    BB52["Block 52\n0x6dfa58\n0x6dfa68"]
    BB53["Block 53\n0x6dfa6c\n0x6dfa74"]
    BB54["Block 54\n0x6dfa9c\n0x6dfabc"]
    BB55["Block 55\n0x6dfac0\n0x6dfac8"]
    BB56["Block 56\n0x6dfacc\n0x6dfad0"]
    BB57["Block 57\n0x6dfad4\n0x6dfadc"]
    BB58["Block 58\n0x6dfae0\n0x6dfae8"]
    BB59["Block 59\n0x6dfaec\n0x6dfaf4"]
    BB60["Block 60\n0x6dfaf8\n0x6dfb00"]
    BB61["Block 61\n0x6df7a4\n0x6df7a4"]
    BB62["Block 62\n0x6df808\n0x6df814"]
    BB63["Block 63\n0x6df7a8\n0x6df7bc"]
    BB64["Block 64\n0x6df83c\n0x6df840"]
    BB65["Block 65\n0x6df7c0\n0x6df7c4"]
    BB66["Block 66\n0x6df844\n0x6df84c"]
    BB67["Block 67\n0x6df850\n0x6df858"]
    BB68["Block 68\n0x6df7c8\n0x6df7dc"]
    BB69["Block 69\n0x6df858\n0x6df858"]
    BB70["Block 70\n0x6df85c\n0x6df864"]
    BB71["Block 71\n0x6df868\n0x6df868"]
    BB72["Block 72\n0x6df86c\n0x6df874"]
    BB73["Block 73\n0x6df878\n0x6df878"]
    BB74["Block 74\n0x6df87c\n0x6df884"]
    BB75["Block 75\n0x6df888\n0x6df888"]
    BB76["Block 76\n0x6df88c\n0x6df894"]
    BB77["Block 77\n0x6df898\n0x6df898"]
    BB78["Block 78\n0x6df89c\n0x6df8ac"]
    BB79["Block 79\n0x6df8b0\n0x6df8b0"]
    BB80["Block 80\n0x6df8b4\n0x6df8bc"]
    BB81["Block 81\n0x6df8c0\n0x6df8c0"]
    BB82["Block 82\n0x6df8c4\n0x6df8cc"]
    BB83["Block 83\n0x6df8d0\n0x6df8d0"]
    BB84["Block 84\n0x6df8d4\n0x6df8dc"]
    BB85["Block 85\n0x6df8e0\n0x6df8e0"]
    BB86["Block 86\n0x6df8e4\n0x6df8ec"]
    BB87["Block 87\n0x6df8f0\n0x6df8f0"]
    BB88["Block 88\n0x6df8f4\n0x6df914"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB87
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB87
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB87
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB61
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB31
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB42
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB55
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB54
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB54
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB88
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB88
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB88
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB88
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB88
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB88
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB67
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB66
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB87
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB87
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"fallthrough"| BB88
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6df684 | 0x6df714 | 0 | 2 |
| 1 | 0x6df760 | 0x6df76c | 1 | 2 |
| 2 | 0x6df770 | 0x6df77c | 1 | 2 |
| 3 | 0x6df780 | 0x6df784 | 1 | 1 |
| 4 | 0x6df718 | 0x6df720 | 1 | 2 |
| 5 | 0x6df788 | 0x6df788 | 1 | 1 |
| 6 | 0x6df724 | 0x6df72c | 1 | 2 |
| 7 | 0x6df730 | 0x6df73c | 1 | 2 |
| 8 | 0x6df740 | 0x6df75c | 2 | 1 |
| 9 | 0x6df78c | 0x6df7a0 | 3 | 2 |
| 10 | 0x6df7e4 | 0x6df7e4 | 1 | 2 |
| 11 | 0x6df7e8 | 0x6df7f4 | 1 | 2 |
| 12 | 0x6df918 | 0x6df920 | 1 | 2 |
| 13 | 0x6dfb04 | 0x6dfb10 | 1 | 2 |
| 14 | 0x6dfb20 | 0x6dfb24 | 1 | 1 |
| 15 | 0x6dfb14 | 0x6dfb1c | 1 | 1 |
| 16 | 0x6df924 | 0x6df930 | 1 | 1 |
| 17 | 0x6df7f8 | 0x6df804 | 1 | 1 |
| 18 | 0x6dfb28 | 0x6dfb60 | 4 | 0 |
| 19 | 0x6df818 | 0x6df818 | 1 | 2 |
| 20 | 0x6df934 | 0x6df938 | 1 | 1 |
| 21 | 0x6df81c | 0x6df824 | 1 | 2 |
| 22 | 0x6df93c | 0x6df96c | 1 | 2 |
| 23 | 0x6df96c | 0x6df96c | 1 | 1 |
| 24 | 0x6df970 | 0x6df970 | 2 | 1 |
| 25 | 0x6df828 | 0x6df838 | 1 | 1 |
| 26 | 0x6df974 | 0x6df990 | 2 | 2 |
| 27 | 0x6df994 | 0x6df99c | 1 | 2 |
| 28 | 0x6df9a0 | 0x6df9a8 | 2 | 2 |
| 29 | 0x6df9ac | 0x6df9ac | 1 | 1 |
| 30 | 0x6df9b0 | 0x6df9b0 | 3 | 1 |
| 31 | 0x6df9b4 | 0x6df9cc | 2 | 2 |
| 32 | 0x6df9f4 | 0x6df9f4 | 1 | 2 |
| 33 | 0x6df9f8 | 0x6df9f8 | 1 | 2 |
| 34 | 0x6df9fc | 0x6df9fc | 1 | 1 |
| 35 | 0x6dfa00 | 0x6dfa00 | 2 | 2 |
| 36 | 0x6dfa04 | 0x6dfa14 | 1 | 1 |
| 37 | 0x6dfa18 | 0x6dfa1c | 2 | 1 |
| 38 | 0x6df9d0 | 0x6df9d0 | 1 | 2 |
| 39 | 0x6df9d4 | 0x6df9d4 | 1 | 1 |
| 40 | 0x6df9d8 | 0x6df9d8 | 2 | 2 |
| 41 | 0x6df9dc | 0x6df9f0 | 1 | 1 |
| 42 | 0x6dfa20 | 0x6dfa40 | 3 | 1 |
| 43 | 0x6dfa44 | 0x6dfa48 | 2 | 2 |
| 44 | 0x6dfa78 | 0x6dfa78 | 1 | 2 |
| 45 | 0x6dfa7c | 0x6dfa7c | 1 | 2 |
| 46 | 0x6dfa80 | 0x6dfa80 | 1 | 1 |
| 47 | 0x6dfa84 | 0x6dfa84 | 2 | 2 |
| 48 | 0x6dfa88 | 0x6dfa98 | 1 | 1 |
| 49 | 0x6dfa4c | 0x6dfa4c | 1 | 2 |
| 50 | 0x6dfa50 | 0x6dfa50 | 1 | 1 |
| 51 | 0x6dfa54 | 0x6dfa54 | 2 | 2 |
| 52 | 0x6dfa58 | 0x6dfa68 | 1 | 1 |
| 53 | 0x6dfa6c | 0x6dfa74 | 2 | 1 |
| 54 | 0x6dfa9c | 0x6dfabc | 3 | 1 |
| 55 | 0x6dfac0 | 0x6dfac8 | 2 | 2 |
| 56 | 0x6dfacc | 0x6dfad0 | 1 | 2 |
| 57 | 0x6dfad4 | 0x6dfadc | 1 | 2 |
| 58 | 0x6dfae0 | 0x6dfae8 | 1 | 2 |
| 59 | 0x6dfaec | 0x6dfaf4 | 1 | 2 |
| 60 | 0x6dfaf8 | 0x6dfb00 | 1 | 1 |
| 61 | 0x6df7a4 | 0x6df7a4 | 1 | 2 |
| 62 | 0x6df808 | 0x6df814 | 1 | 1 |
| 63 | 0x6df7a8 | 0x6df7bc | 1 | 2 |
| 64 | 0x6df83c | 0x6df840 | 1 | 2 |
| 65 | 0x6df7c0 | 0x6df7c4 | 1 | 2 |
| 66 | 0x6df844 | 0x6df84c | 2 | 1 |
| 67 | 0x6df850 | 0x6df858 | 2 | 1 |
| 68 | 0x6df7c8 | 0x6df7dc | 2 | 1 |
| 69 | 0x6df858 | 0x6df858 | 2 | 2 |
| 70 | 0x6df85c | 0x6df864 | 1 | 1 |
| 71 | 0x6df868 | 0x6df868 | 2 | 2 |
| 72 | 0x6df86c | 0x6df874 | 1 | 1 |
| 73 | 0x6df878 | 0x6df878 | 2 | 2 |
| 74 | 0x6df87c | 0x6df884 | 1 | 1 |
| 75 | 0x6df888 | 0x6df888 | 2 | 2 |
| 76 | 0x6df88c | 0x6df894 | 1 | 1 |
| 77 | 0x6df898 | 0x6df898 | 2 | 2 |
| 78 | 0x6df89c | 0x6df8ac | 1 | 2 |
| 79 | 0x6df8b0 | 0x6df8b0 | 1 | 2 |
| 80 | 0x6df8b4 | 0x6df8bc | 1 | 1 |
| 81 | 0x6df8c0 | 0x6df8c0 | 2 | 2 |
| 82 | 0x6df8c4 | 0x6df8cc | 1 | 1 |
| 83 | 0x6df8d0 | 0x6df8d0 | 2 | 2 |
| 84 | 0x6df8d4 | 0x6df8dc | 1 | 1 |
| 85 | 0x6df8e0 | 0x6df8e0 | 2 | 2 |
| 86 | 0x6df8e4 | 0x6df8ec | 1 | 1 |
| 87 | 0x6df8f0 | 0x6df8f0 | 7 | 1 |
| 88 | 0x6df8f4 | 0x6df914 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 87 | **Edges:** 133

```mermaid
flowchart TD
    BB0["Block 0\n0x6df684\n0x6df717"]
    BB1["Block 1\n0x6df718\n0x6df723"]
    BB2["Block 2\n0x6df724\n0x6df72f"]
    BB3["Block 3\n0x6df730\n0x6df73f"]
    BB4["Block 4\n0x6df740\n0x6df75f"]
    BB5["Block 5\n0x6df760\n0x6df76f"]
    BB6["Block 6\n0x6df770\n0x6df77f"]
    BB7["Block 7\n0x6df780\n0x6df787"]
    BB8["Block 8\n0x6df788\n0x6df78b"]
    BB9["Block 9\n0x6df78c\n0x6df7a3"]
    BB10["Block 10\n0x6df7a4\n0x6df7a7"]
    BB11["Block 11\n0x6df7a8\n0x6df7bf"]
    BB12["Block 12\n0x6df7c0\n0x6df7c7"]
    BB13["Block 13\n0x6df7c8\n0x6df7df"]
    BB14["Block 14\n0x6df7e0\n0x6df7e3"]
    BB15["Block 15\n0x6df7e4\n0x6df7e7"]
    BB16["Block 16\n0x6df7e8\n0x6df7f7"]
    BB17["Block 17\n0x6df7f8\n0x6df807"]
    BB18["Block 18\n0x6df808\n0x6df817"]
    BB19["Block 19\n0x6df818\n0x6df81b"]
    BB20["Block 20\n0x6df81c\n0x6df827"]
    BB21["Block 21\n0x6df828\n0x6df83b"]
    BB22["Block 22\n0x6df83c\n0x6df843"]
    BB23["Block 23\n0x6df844\n0x6df84f"]
    BB24["Block 24\n0x6df850\n0x6df85b"]
    BB25["Block 25\n0x6df85c\n0x6df867"]
    BB26["Block 26\n0x6df868\n0x6df86b"]
    BB27["Block 27\n0x6df86c\n0x6df877"]
    BB28["Block 28\n0x6df878\n0x6df87b"]
    BB29["Block 29\n0x6df87c\n0x6df887"]
    BB30["Block 30\n0x6df888\n0x6df88b"]
    BB31["Block 31\n0x6df88c\n0x6df897"]
    BB32["Block 32\n0x6df898\n0x6df89b"]
    BB33["Block 33\n0x6df89c\n0x6df8af"]
    BB34["Block 34\n0x6df8b0\n0x6df8b3"]
    BB35["Block 35\n0x6df8b4\n0x6df8bf"]
    BB36["Block 36\n0x6df8c0\n0x6df8c3"]
    BB37["Block 37\n0x6df8c4\n0x6df8cf"]
    BB38["Block 38\n0x6df8d0\n0x6df8d3"]
    BB39["Block 39\n0x6df8d4\n0x6df8df"]
    BB40["Block 40\n0x6df8e0\n0x6df8e3"]
    BB41["Block 41\n0x6df8e4\n0x6df8ef"]
    BB42["Block 42\n0x6df8f0\n0x6df8f3"]
    BB43["Block 43\n0x6df8f4\n0x6df917"]
    BB44["Block 44\n0x6df918\n0x6df923"]
    BB45["Block 45\n0x6df924\n0x6df933"]
    BB46["Block 46\n0x6df934\n0x6df93b"]
    BB47["Block 47\n0x6df93c\n0x6df973"]
    BB48["Block 48\n0x6df974\n0x6df993"]
    BB49["Block 49\n0x6df994\n0x6df99f"]
    BB50["Block 50\n0x6df9a0\n0x6df9ab"]
    BB51["Block 51\n0x6df9ac\n0x6df9af"]
    BB52["Block 52\n0x6df9b0\n0x6df9b3"]
    BB53["Block 53\n0x6df9b4\n0x6df9cf"]
    BB54["Block 54\n0x6df9d0\n0x6df9d3"]
    BB55["Block 55\n0x6df9d4\n0x6df9d7"]
    BB56["Block 56\n0x6df9d8\n0x6df9db"]
    BB57["Block 57\n0x6df9dc\n0x6df9f3"]
    BB58["Block 58\n0x6df9f4\n0x6df9f7"]
    BB59["Block 59\n0x6df9f8\n0x6df9fb"]
    BB60["Block 60\n0x6df9fc\n0x6df9ff"]
    BB61["Block 61\n0x6dfa00\n0x6dfa03"]
    BB62["Block 62\n0x6dfa04\n0x6dfa17"]
    BB63["Block 63\n0x6dfa18\n0x6dfa1f"]
    BB64["Block 64\n0x6dfa20\n0x6dfa43"]
    BB65["Block 65\n0x6dfa44\n0x6dfa4b"]
    BB66["Block 66\n0x6dfa4c\n0x6dfa4f"]
    BB67["Block 67\n0x6dfa50\n0x6dfa53"]
    BB68["Block 68\n0x6dfa54\n0x6dfa57"]
    BB69["Block 69\n0x6dfa58\n0x6dfa6b"]
    BB70["Block 70\n0x6dfa6c\n0x6dfa77"]
    BB71["Block 71\n0x6dfa78\n0x6dfa7b"]
    BB72["Block 72\n0x6dfa7c\n0x6dfa7f"]
    BB73["Block 73\n0x6dfa80\n0x6dfa83"]
    BB74["Block 74\n0x6dfa84\n0x6dfa87"]
    BB75["Block 75\n0x6dfa88\n0x6dfa9b"]
    BB76["Block 76\n0x6dfa9c\n0x6dfabf"]
    BB77["Block 77\n0x6dfac0\n0x6dfacb"]
    BB78["Block 78\n0x6dfacc\n0x6dfad3"]
    BB79["Block 79\n0x6dfad4\n0x6dfadf"]
    BB80["Block 80\n0x6dfae0\n0x6dfaeb"]
    BB81["Block 81\n0x6dfaec\n0x6dfaf7"]
    BB82["Block 82\n0x6dfaf8\n0x6dfb03"]
    BB83["Block 83\n0x6dfb04\n0x6dfb13"]
    BB84["Block 84\n0x6dfb14\n0x6dfb1f"]
    BB85["Block 85\n0x6dfb20\n0x6dfb27"]
    BB86["Block 86\n0x6dfb28\n0x6dfb63"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB42
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB42
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB42
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB26
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB44
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB86
    BB18 -->|"UNCONDITIONAL JUMP"| BB24
    BB19 -->|"CONDITIONAL JUMP"| BB46
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB47
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB48
    BB22 -->|"CONDITIONAL JUMP"| BB13
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB42
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB42
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB44 -->|"CONDITIONAL JUMP"| BB83
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB86
    BB46 -->|"UNCONDITIONAL JUMP"| BB53
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB58
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB64
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB64
    BB58 -->|"CONDITIONAL JUMP"| BB65
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB71
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB76
    BB71 -->|"CONDITIONAL JUMP"| BB77
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB43
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB43
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB43
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB43
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB43
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB43
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB86
    BB85 -->|"FALL THROUGH"| BB86
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6df684 | 0x6df717 | 37 |
| 1 | 0x6df718 | 0x6df723 | 3 |
| 2 | 0x6df724 | 0x6df72f | 3 |
| 3 | 0x6df730 | 0x6df73f | 4 |
| 4 | 0x6df740 | 0x6df75f | 8 |
| 5 | 0x6df760 | 0x6df76f | 4 |
| 6 | 0x6df770 | 0x6df77f | 4 |
| 7 | 0x6df780 | 0x6df787 | 2 |
| 8 | 0x6df788 | 0x6df78b | 1 |
| 9 | 0x6df78c | 0x6df7a3 | 6 |
| 10 | 0x6df7a4 | 0x6df7a7 | 1 |
| 11 | 0x6df7a8 | 0x6df7bf | 6 |
| 12 | 0x6df7c0 | 0x6df7c7 | 2 |
| 13 | 0x6df7c8 | 0x6df7df | 6 |
| 14 | 0x6df7e0 | 0x6df7e3 | 1 |
| 15 | 0x6df7e4 | 0x6df7e7 | 1 |
| 16 | 0x6df7e8 | 0x6df7f7 | 4 |
| 17 | 0x6df7f8 | 0x6df807 | 4 |
| 18 | 0x6df808 | 0x6df817 | 4 |
| 19 | 0x6df818 | 0x6df81b | 1 |
| 20 | 0x6df81c | 0x6df827 | 3 |
| 21 | 0x6df828 | 0x6df83b | 5 |
| 22 | 0x6df83c | 0x6df843 | 2 |
| 23 | 0x6df844 | 0x6df84f | 3 |
| 24 | 0x6df850 | 0x6df85b | 3 |
| 25 | 0x6df85c | 0x6df867 | 3 |
| 26 | 0x6df868 | 0x6df86b | 1 |
| 27 | 0x6df86c | 0x6df877 | 3 |
| 28 | 0x6df878 | 0x6df87b | 1 |
| 29 | 0x6df87c | 0x6df887 | 3 |
| 30 | 0x6df888 | 0x6df88b | 1 |
| 31 | 0x6df88c | 0x6df897 | 3 |
| 32 | 0x6df898 | 0x6df89b | 1 |
| 33 | 0x6df89c | 0x6df8af | 5 |
| 34 | 0x6df8b0 | 0x6df8b3 | 1 |
| 35 | 0x6df8b4 | 0x6df8bf | 3 |
| 36 | 0x6df8c0 | 0x6df8c3 | 1 |
| 37 | 0x6df8c4 | 0x6df8cf | 3 |
| 38 | 0x6df8d0 | 0x6df8d3 | 1 |
| 39 | 0x6df8d4 | 0x6df8df | 3 |
| 40 | 0x6df8e0 | 0x6df8e3 | 1 |
| 41 | 0x6df8e4 | 0x6df8ef | 3 |
| 42 | 0x6df8f0 | 0x6df8f3 | 1 |
| 43 | 0x6df8f4 | 0x6df917 | 9 |
| 44 | 0x6df918 | 0x6df923 | 3 |
| 45 | 0x6df924 | 0x6df933 | 4 |
| 46 | 0x6df934 | 0x6df93b | 2 |
| 47 | 0x6df93c | 0x6df973 | 14 |
| 48 | 0x6df974 | 0x6df993 | 8 |
| 49 | 0x6df994 | 0x6df99f | 3 |
| 50 | 0x6df9a0 | 0x6df9ab | 3 |
| 51 | 0x6df9ac | 0x6df9af | 1 |
| 52 | 0x6df9b0 | 0x6df9b3 | 1 |
| 53 | 0x6df9b4 | 0x6df9cf | 7 |
| 54 | 0x6df9d0 | 0x6df9d3 | 1 |
| 55 | 0x6df9d4 | 0x6df9d7 | 1 |
| 56 | 0x6df9d8 | 0x6df9db | 1 |
| 57 | 0x6df9dc | 0x6df9f3 | 6 |
| 58 | 0x6df9f4 | 0x6df9f7 | 1 |
| 59 | 0x6df9f8 | 0x6df9fb | 1 |
| 60 | 0x6df9fc | 0x6df9ff | 1 |
| 61 | 0x6dfa00 | 0x6dfa03 | 1 |
| 62 | 0x6dfa04 | 0x6dfa17 | 5 |
| 63 | 0x6dfa18 | 0x6dfa1f | 2 |
| 64 | 0x6dfa20 | 0x6dfa43 | 9 |
| 65 | 0x6dfa44 | 0x6dfa4b | 2 |
| 66 | 0x6dfa4c | 0x6dfa4f | 1 |
| 67 | 0x6dfa50 | 0x6dfa53 | 1 |
| 68 | 0x6dfa54 | 0x6dfa57 | 1 |
| 69 | 0x6dfa58 | 0x6dfa6b | 5 |
| 70 | 0x6dfa6c | 0x6dfa77 | 3 |
| 71 | 0x6dfa78 | 0x6dfa7b | 1 |
| 72 | 0x6dfa7c | 0x6dfa7f | 1 |
| 73 | 0x6dfa80 | 0x6dfa83 | 1 |
| 74 | 0x6dfa84 | 0x6dfa87 | 1 |
| 75 | 0x6dfa88 | 0x6dfa9b | 5 |
| 76 | 0x6dfa9c | 0x6dfabf | 9 |
| 77 | 0x6dfac0 | 0x6dfacb | 3 |
| 78 | 0x6dfacc | 0x6dfad3 | 2 |
| 79 | 0x6dfad4 | 0x6dfadf | 3 |
| 80 | 0x6dfae0 | 0x6dfaeb | 3 |
| 81 | 0x6dfaec | 0x6dfaf7 | 3 |
| 82 | 0x6dfaf8 | 0x6dfb03 | 3 |
| 83 | 0x6dfb04 | 0x6dfb13 | 4 |
| 84 | 0x6dfb14 | 0x6dfb1f | 3 |
| 85 | 0x6dfb20 | 0x6dfb27 | 2 |
| 86 | 0x6dfb28 | 0x6dfb63 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 11 | 17 |
| 11 | 18 |
| 10 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 21 | 25 |
| 21 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 26 | 30 |
| 19 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 31 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 31 | 42 |
| 31 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 43 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 43 | 54 |
| 43 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 9 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 63 | 66 |
| 61 | 67 |
| 63 | 68 |
| 61 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 79 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 0 | 87 |
| 0 | 88 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleUseGun * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x3266f0, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0x10000632, 8) |
| global_write | addr: (unique, 0x10000642, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000064a, 8) |
| global_write | addr: (unique, 0x10000652, 8) |
| call_arg | callee: (ram, 0x319800, 8) |
| global_write | addr: (unique, 0x1000065a, 8) |
| global_write | addr: (unique, 0x10000662, 8) |
| call_arg | callee: (ram, 0x319800, 8) |

## Call Graph

```mermaid
flowchart LR
    SetMoveAnim["SetMoveAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetMoveAnim
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetTaskDuck_callee["GetTaskDuck"]
    SetMoveAnim -->|"call"| GetTaskDuck_callee
    ForceStopMove_callee["ForceStopMove"]
    SetMoveAnim -->|"call"| ForceStopMove_callee
    SetMoveState_callee["SetMoveState"]
    SetMoveAnim -->|"call"| SetMoveState_callee
    BlendAnimation_callee["BlendAnimation"]
    SetMoveAnim -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    SetMoveAnim -->|"call"| BlendAnimation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    SetMoveAnim -->|"call"| SetCurrentTime_callee
    SetCurrentTime_callee["SetCurrentTime"]
    SetMoveAnim -->|"call"| SetCurrentTime_callee
    SetCurrentTime_callee["SetCurrentTime"]
    SetMoveAnim -->|"call"| SetCurrentTime_callee
    SetCurrentTime_callee["SetCurrentTime"]
    SetMoveAnim -->|"call"| SetCurrentTime_callee
    AddAnimation_callee["AddAnimation"]
    SetMoveAnim -->|"call"| AddAnimation_callee
    AddAnimation_callee["AddAnimation"]
    SetMoveAnim -->|"call"| AddAnimation_callee
    AddAnimation_callee["AddAnimation"]
    SetMoveAnim -->|"call"| AddAnimation_callee
    AddAnimation_callee["AddAnimation"]
    SetMoveAnim -->|"call"| AddAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    SetMoveAnim -->|"call"| BlendAnimation_callee
    SetMoveState_callee["SetMoveState"]
    SetMoveAnim -->|"call"| SetMoveState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6df6b8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6df6cc` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6df6e0` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6df6f4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6df708` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6df768` | No | Yes | GetTaskDuck |
| `ForceStopMove` | `CTaskSimpleDuck` | `0x3266f0` | `0x6df780` | No | Yes | ForceStopMove |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6df7b0` | No | Yes | SetMoveState |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6df7d8` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6df854` | No | Yes | BlendAnimation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6df8bc` | No | Yes | SetCurrentTime |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6df8cc` | No | Yes | SetCurrentTime |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6df8dc` | No | Yes | SetCurrentTime |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6df8ec` | No | Yes | SetCurrentTime |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x6df9e8` | No | Yes | AddAnimation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x6dfa10` | No | Yes | AddAnimation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x6dfa64` | No | Yes | AddAnimation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x6dfa94` | No | Yes | AddAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6dfb2c` | No | Yes | BlendAnimation |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6dfb60` | No | Yes | SetMoveState |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ed58` | — | — | INDIRECTION | No | Yes |
| `0x8eaf58` | — | — | DATA | No | Yes |
| `0x6deae8` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskSimpleUseGun::SetMoveAnim | CTaskSimpleUseGun | WRITE | Yes | Yes |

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
