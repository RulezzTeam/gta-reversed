# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleLand::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745f24` |
| **Signature** | `bool ProcessPed(CTaskSimpleLand * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleLand` |
| **Class** | `CTaskSimpleLand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x745f24` .. `0x746103` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1365
DWARF DIE: ffb4f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleLand * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x745f24
 * Qualified namespace: CTaskSimpleLand
 * Class / struct (namespace): CTaskSimpleLand
 * Signature: bool ProcessPed(CTaskSimpleLand * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetSprint @ 0x321010 | CPad
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * TYPE: CTaskSimpleLand * | CTaskSimpleLand
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPad * | CPad
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:1365
   DWARF DIE: ffb4f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleLand * this, CPed * pPed) */

bool __thiscall CTaskSimpleLand::ProcessPed(CTaskSimpleLand *this,CPed *pPed)

{
  byte bVar1;
  bool bVar2;
  CAnimBlendAssociation *pCVar3;
  CMatrix *this_00;
  CPad *this_01;
  uint uVar4;
  float fVar5;
  float fVar6;
  
  bVar1 = this->field_0x1c;
  uVar4 = (uint)bVar1;
  if ((bVar1 & 1) == 0) {
    if (((bVar1 >> 1 & 1) == 0) && (this->m_pAnim == (CAnimBlendAssociation *)0x0)) {
      pCVar3 = CAnimManager::BlendAnimation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                          this->m_animID,100.0);
      this->m_pAnim = pCVar3;
      CAnimBlendAssociation::SetFinishCallback(pCVar3,FinishAnimLandCB,this);
      uVar4 = (uint)(byte)this->field_0x1c;
    }
    if ((uVar4 >> 2 & 1) == 0) {
      bVar2 = false;
    }
    else {
      this_00 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if ((((this_00->zz != 1.0) || ((pPed->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x != 0.0))
          || ((pPed->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y != 0.0)) ||
         ((pPed->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z != 0.0)) {
        fVar5 = pPed->m_fCurrentHeading;
                    /* Begin: inline void SetTurnSpeed(CPhysical * this, float x, float y, float z)
                        */
        (pPed->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x = 0.0;
        (pPed->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
        (pPed->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
        if (this_00 == (CMatrix *)0x0) {
          (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar5;
        }
        else {
          CMatrix::SetRotateZOnly(this_00,fVar5);
        }
      }
      *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x400;
      bVar2 = CPed::IsPlayer(pPed);
      if (bVar2) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CPad * pPad@[???] */
        this_01 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)pPed);
        if ((pPed->m_eMoveState == PEDMOVE_SPRINT) && (bVar2 = CPad::GetSprint(this_01,0), bVar2)) {
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
          this->m_pAnim->m_fSpeed = 2.0;
        }
        if (this->m_animID != ANIM_STD_IDLE_TIRED) {
          pCVar3 = this->m_pAnim;
          fVar6 = pCVar3->m_fSpeed;
          fVar5 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_JUMP_SPEED);
          pCVar3->m_fSpeed = fVar6 * fVar5;
        }
      }
      bVar1 = this->field_0x1c;
      bVar2 = false;
      this->field_0x1c = bVar1 & 0xfb;
      if ((bVar1 >> 1 & 1) != 0) {
        this->field_0x1c = bVar1 & 0xfa | 1;
      }
    }
  }
  else {
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffbff;
    if (((byte)this->field_0x1c >> 1 & 1) == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: AnimationId[3] moveAnims@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
      pCVar3 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0);
      this->m_pAnim = pCVar3;
      if (pCVar3 != (CAnimBlendAssociation *)0x0) {
        CAnimBlendAssociation::SetCurrentTime(pCVar3,0.0);
      }
      pCVar3 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,1);
      this->m_pAnim = pCVar3;
      if (pCVar3 != (CAnimBlendAssociation *)0x0) {
        CAnimBlendAssociation::SetCurrentTime(pCVar3,0.0);
      }
      pCVar3 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,2);
      this->m_pAnim = pCVar3;
      if (pCVar3 != (CAnimBlendAssociation *)0x0) {
        CAnimBlendAssociation::SetCurrentTime(pCVar3,0.0);
      }
      this->m_pAnim = (CAnimBlendAssociation *)0x0;
      bVar2 = true;
    }
    else {
      bVar2 = true;
    }
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745f38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x745f38` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x745f38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x745f40` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000095, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x745f40` | **CBRANCH** | `` | `(ram, 0x745f8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x745f40` | **INT_AND** | `(unique, 0x10000095, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x745f44` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x745f44` | **CBRANCH** | `` | `(ram, 0x745f80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x745f44` | **INT_RIGHT** | `(unique, 0x1000007d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x745f44` | **INT_AND** | `(unique, 0x1000007e, 1)` | `(unique, 0x1000007d, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x745f48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x745f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x745f4c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x745f4c` | **CBRANCH** | `` | `(ram, 0x745f80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x745f54` | **LOAD** | `(unique, 0x100003f7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x745f54` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x745f54` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x745f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000236, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x745f54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003f7, 8)` | Type cast without changing bit representation |
| 19 | `0x745f58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x745f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x745f64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 22 | `0x745f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 23 | `0x745f68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x745f78` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000ae, 8), (...` | Direct function call |
| 25 | `0x745f78` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0x746104, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x745f7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x745f7c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100003ff, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x745f7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x745f7c` | **CAST** | `(unique, 0x100003ff, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 30 | `0x745f80` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x745f80` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 32 | `0x745f80` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x745f80` | **CBRANCH** | `` | `(ram, 0x746004, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x745f80` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x745f84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x745f88` | **BRANCH** | `` | `(ram, 0x7460f4, 1)` | Unconditional jump to target address |
| 37 | `0x745f8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x745f90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8)` | Load value from memory address |
| 39 | `0x745f90` | **CAST** | `(unique, 0x100003ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x745f94` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffbff, 8)` | Bitwise AND |
| 41 | `0x745f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8), (register, 0x4048, 8)` | Store value to memory address |
| 42 | `0x745f98` | **CAST** | `(unique, 0x100003d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x745f9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x745f9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x745fa0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000097, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x745fa0` | **CBRANCH** | `` | `(ram, 0x746054, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x745fa0` | **INT_RIGHT** | `(unique, 0x10000096, 1)` | `(unique, 0x100003de, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x745fa0` | **INT_AND** | `(unique, 0x10000097, 1)` | `(unique, 0x10000096, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x745fa0` | **CAST** | `(unique, 0x100003de, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 50 | `0x745fa4` | **LOAD** | `(unique, 0x100003df, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x745fa4` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x745fa4` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x745fa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000246, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x745fa4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003df, 8)` | Type cast without changing bit representation |
| 55 | `0x745fac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 56 | `0x745fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 57 | `0x745fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x745fb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x745fb4` | **CBRANCH** | `` | `(ram, 0x745fc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x745fbc` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 61 | `0x745fc0` | **LOAD** | `(unique, 0x100003e7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x745fc0` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x745fc0` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x745fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000256, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x745fc0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003e7, 8)` | Type cast without changing bit representation |
| 66 | `0x745fc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 67 | `0x745fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 68 | `0x745fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x745fd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x745fd0` | **CBRANCH** | `` | `(ram, 0x745fdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x745fd8` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 72 | `0x745fdc` | **LOAD** | `(unique, 0x100003ef, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x745fdc` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x745fdc` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x745fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000266, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x745fdc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003ef, 8)` | Type cast without changing bit representation |
| 77 | `0x745fe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 78 | `0x745fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 79 | `0x745fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x745fec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x745fec` | **CBRANCH** | `` | `(ram, 0x745ff8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x745ff4` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 83 | `0x745ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 84 | `0x745ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x745ffc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 86 | `0x746000` | **BRANCH** | `` | `(ram, 0x7460f4, 1)` | Unconditional jump to target address |
| 87 | `0x746004` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x746004` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x746004` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x746004` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x746004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000306, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x74600c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x74600c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x746010` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 95 | `0x746014` | **CBRANCH** | `` | `(ram, 0x74603c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 96 | `0x746018` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000286, 8)` | Load value from memory address |
| 97 | `0x746018` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x746018` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x746018` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x746018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000166, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x74601c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 102 | `0x746020` | **CBRANCH** | `` | `(ram, 0x74603c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 103 | `0x746024` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x746024` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x746024` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x1000017e, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x746024` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x746024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000316, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x746028` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 109 | `0x74602c` | **CBRANCH** | `` | `(ram, 0x74603c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 110 | `0x746030` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x746030` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x746030` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000018e, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x746030` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x746030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000326, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x746034` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 116 | `0x746038` | **CBRANCH** | `` | `(ram, 0x746060, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 117 | `0x74603c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x74603c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x746040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b6, 8), (const, 0x0, 4)` | Store value to memory address |
| 120 | `0x746040` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x746040` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x746040` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x746040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x746044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x746044` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x746044` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x1000038e, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x746044` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x746044` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x1000039e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x746044` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x746044` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100003ae, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x746044` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x746044` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x746044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c6, 8), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x746048` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x746048` | **CBRANCH** | `` | `(ram, 0x74605c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x74604c` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 137 | `0x746050` | **BRANCH** | `` | `(ram, 0x746060, 1)` | Unconditional jump to target address |
| 138 | `0x746054` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 139 | `0x746058` | **BRANCH** | `` | `(ram, 0x7460f4, 1)` | Unconditional jump to target address |
| 140 | `0x74605c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 141 | `0x74605c` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x74605c` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x74605c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x74605c` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x10000346, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x74605c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000376, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x746060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x746064` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000400, 8)` | Load value from memory address |
| 148 | `0x746064` | **CAST** | `(unique, 0x10000400, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 149 | `0x74606c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x400, 8)` | Bitwise OR |
| 150 | `0x746070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000408, 8), (register, 0x4048, 8)` | Store value to memory address |
| 151 | `0x746070` | **CAST** | `(unique, 0x10000408, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 152 | `0x746074` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 153 | `0x746078` | **CBRANCH** | `` | `(ram, 0x7460cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 154 | `0x746080` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (unique, 0x10000410, 8)` | Direct function call |
| 155 | `0x746080` | **CAST** | `(unique, 0x10000410, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 156 | `0x746084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x746084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x746088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 159 | `0x74608c` | **CBRANCH** | `` | `(ram, 0x7460a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x746094` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 161 | `0x746098` | **CBRANCH** | `` | `(ram, 0x7460a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 162 | `0x74609c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x74609c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7460a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 165 | `0x7460a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7460a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x7460a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7460ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 169 | `0x7460b0` | **CBRANCH** | `` | `(ram, 0x7460cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7460b4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x7460b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7460bc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x7460bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7460c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x2, 4)` | Direct function call |
| 175 | `0x7460c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 176 | `0x7460c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 177 | `0x7460c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7460cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 179 | `0x7460cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7460d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 181 | `0x7460d8` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 182 | `0x7460dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 183 | `0x7460dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7460e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000094, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 185 | `0x7460e0` | **CBRANCH** | `` | `(ram, 0x7460f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x7460e0` | **INT_RIGHT** | `(unique, 0x10000093, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x7460e0` | **INT_AND** | `(unique, 0x10000094, 1)` | `(unique, 0x10000093, 1), (const, 0x1, 1)` | Bitwise AND |
| 188 | `0x7460e8` | **INT_AND** | `(unique, 0x1000009a, 1)` | `(unique, 0x4a100, 1), (const, 0xfa, 1)` | Bitwise AND |
| 189 | `0x7460ec` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000009a, 1), (const, 0x1, 1)` | Bitwise OR |
| 190 | `0x7460f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 191 | `0x7460f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7460f4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x746100` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 194 | `0x746100` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_OR | Bitwise OR |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 63 | 1355 | 1292 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 23 | 1172 | 1149 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 286 | 1168 | 882 |
| bVar2 | (register, 0x4000, 1) | ? | — | 701 | 1306 | 605 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1302 | 1306 | 4 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1303 | 1306 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1304 | 1306 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1305 | 1306 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 215 | 220 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 242 | 247 | 5 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 336 | 348 | 12 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 353 | 365 | 12 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 370 | 382 | 12 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 55 | 63 | 8 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 268 | 1352 | 1084 |
| this_00 | (register, 0x4000, 8) | ? | — | 96 | 1329 | 1233 |
| this_01 | (register, 0x4000, 8) | ? | — | 223 | 242 | 19 |
| uVar4 | (register, 0x4040, 4) | ? | — | 67 | 1137 | 1070 |
| uVar4 | (register, 0x4040, 4) | ? | — | 1135 | 1137 | 2 |
| uVar4 | (register, 0x4040, 4) | ? | — | 1136 | 1137 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 185 | 310 | 125 |
| fVar5 | (register, 0x5000, 4) | ? | — | 277 | 278 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 215 | 1418 | 1203 |
| fVar6 | (register, 0x5100, 4) | ? | — | 271 | 278 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleLand * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x7460f4 | COPY@0x746100 |
| uVar4 | (register, 0x4040, 4) | 0x745f80 | INT_RIGHT@0x745f80 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 96

## Decompiler AST

Nodes: 422 | Edges: 421

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x745f24 | — |
| block_1 | BlockNode | B1 | 0x745f8c | — |
| block_2 | BlockNode | B2 | 0x746054 | — |
| block_3 | BlockNode | B3 | 0x745fa4 | — |
| block_4 | BlockNode | B4 | 0x745fb8 | — |
| block_5 | BlockNode | B5 | 0x745fc0 | — |
| block_6 | BlockNode | B6 | 0x745fd4 | — |
| block_7 | BlockNode | B7 | 0x745fdc | — |
| block_8 | BlockNode | B8 | 0x745ff0 | — |
| block_9 | BlockNode | B9 | 0x745ff8 | — |
| block_10 | BlockNode | B10 | 0x745f44 | — |
| block_11 | BlockNode | B11 | 0x745f48 | — |
| block_12 | BlockNode | B12 | 0x745f50 | — |
| block_13 | BlockNode | B13 | 0x745f80 | — |
| block_14 | BlockNode | B14 | 0x745f84 | — |
| block_15 | BlockNode | B15 | 0x746004 | — |
| block_16 | BlockNode | B16 | 0x746018 | — |
| block_17 | BlockNode | B17 | 0x746024 | — |
| block_18 | BlockNode | B18 | 0x746030 | — |
| block_19 | BlockNode | B19 | 0x74603c | — |
| block_20 | BlockNode | B20 | 0x74605c | — |
| block_21 | BlockNode | B21 | 0x74604c | — |
| block_22 | BlockNode | B22 | 0x746060 | — |
| block_23 | BlockNode | B23 | 0x74607c | — |
| block_24 | BlockNode | B24 | 0x746090 | — |
| block_25 | BlockNode | B25 | 0x74609c | — |
| block_26 | BlockNode | B26 | 0x7460a8 | — |
| block_27 | BlockNode | B27 | 0x7460b4 | — |
| block_28 | BlockNode | B28 | 0x7460cc | — |
| block_29 | BlockNode | B29 | 0x7460e4 | — |
| block_30 | BlockNode | B30 | 0x7460f4 | — |
| stmt_0 | StmtNode | load | 0x745f38 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x745f38 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x745f38 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x745f40 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000095, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x745f40 | 4 |
| expr_9 | ExprNode | None (ram, 0x745f8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x745f40 | 5 |
| expr_11 | ExprNode | (unique, 0x10000095, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x745f44 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007e, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x745f44 | 7 |
| expr_15 | ExprNode | None (ram, 0x745f80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x745f44 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x745f44 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x1000007d, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x745f48 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x745f48 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x745f4c | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x745f4c | 13 |
| expr_27 | ExprNode | None (ram, 0x745f80, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | load | 0x745f54 | 14 |
| expr_29 | ExprNode | (unique, 0x100003f7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x745f54 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x745f54 | 16 |
| expr_33 | ExprNode | (unique, 0x10000236, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x745f54 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000236, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x745f54 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x100003f7, 8) | — | — |
| stmt_38 | StmtNode | load | 0x745f58 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x745f58 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | call | 0x745f64 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_44 | StmtNode | store | 0x745f68 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x745f68 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | call | 0x745f78 | 24 |
| expr_49 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000ae, 8), (reg... | — | — |
| stmt_50 | StmtNode | assignment | 0x745f78 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0x746104, 8) | — | — |
| stmt_52 | StmtNode | load | 0x745f7c | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x745f7c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (unique, 0x100003ff, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x745f7c | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x745f7c | 29 |
| expr_59 | ExprNode | (unique, 0x100003ff, 1) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x745f80 | 30 |
| expr_61 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x745f80 | 31 |
| expr_63 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x745f80 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x745f80 | 33 |
| expr_67 | ExprNode | None (ram, 0x746004, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x745f80 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_70 | StmtNode | assignment | 0x745f84 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x745f88 | 36 |
| expr_73 | ExprNode | None (ram, 0x7460f4, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x745f8c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_76 | StmtNode | load | 0x745f90 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003ce, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x745f90 | 39 |
| expr_79 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x745f94 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffbff, 8) | — | — |
| stmt_82 | StmtNode | store | 0x745f98 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d6, 8), (register, 0x4048, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x745f98 | 42 |
| expr_85 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | load | 0x745f9c | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x745f9c | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x745fa0 | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000097, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x745fa0 | 46 |
| expr_93 | ExprNode | None (ram, 0x746054, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x745fa0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000096, 1) (unique, 0x100003de, 1), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x745fa0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000097, 1) (unique, 0x10000096, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x745fa0 | 49 |
| expr_99 | ExprNode | (unique, 0x100003de, 1) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | load | 0x745fa4 | 50 |
| expr_101 | ExprNode | (unique, 0x100003df, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x745fa4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x745fa4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000246, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x745fa4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000246, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x745fa4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (unique, 0x100003df, 8) | — | — |
| stmt_110 | StmtNode | call | 0x745fac | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | store | 0x745fb0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x745fb0 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x745fb4 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x745fb4 | 59 |
| expr_119 | ExprNode | None (ram, 0x745fc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | call | 0x745fbc | 60 |
| expr_121 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x745fc0 | 61 |
| expr_123 | ExprNode | (unique, 0x100003e7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x745fc0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000116, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x745fc0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000256, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x745fc0 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000256, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x745fc0 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (unique, 0x100003e7, 8) | — | — |
| stmt_132 | StmtNode | call | 0x745fc8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | store | 0x745fcc | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x745fcc | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x745fd0 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x745fd0 | 70 |
| expr_141 | ExprNode | None (ram, 0x745fdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | call | 0x745fd8 | 71 |
| expr_143 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | load | 0x745fdc | 72 |
| expr_145 | ExprNode | (unique, 0x100003ef, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x745fdc | 73 |
| expr_147 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x745fdc | 74 |
| expr_149 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x745fdc | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000266, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x745fdc | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (unique, 0x100003ef, 8) | — | — |
| stmt_154 | StmtNode | call | 0x745fe4 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | store | 0x745fe8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x745fe8 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x745fec | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x745fec | 81 |
| expr_163 | ExprNode | None (ram, 0x745ff8, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | call | 0x745ff4 | 82 |
| expr_165 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | store | 0x745ff8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x745ff8 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x745ffc | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x746000 | 86 |
| expr_173 | ExprNode | None (ram, 0x7460f4, 1) | — | — |
| stmt_174 | StmtNode | load | 0x746004 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x746004 | 88 |
| expr_177 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x746004 | 89 |
| expr_179 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x746004 | 90 |
| expr_181 | ExprNode | (unique, 0x10000306, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x746004 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000306, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | load | 0x74600c | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x74600c | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x746010 | 94 |
| expr_189 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x746014 | 95 |
| expr_191 | ExprNode | None (ram, 0x74603c, 1), (register, 0x101, 1) | — | — |
| stmt_192 | StmtNode | load | 0x746018 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000286, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x746018 | 97 |
| expr_195 | ExprNode | (unique, 0x10000166, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x746018 | 98 |
| expr_197 | ExprNode | (unique, 0x10000176, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x746018 | 99 |
| expr_199 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x746018 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000166, 8), (const, 0x74, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x74601c | 101 |
| expr_203 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x746020 | 102 |
| expr_205 | ExprNode | None (ram, 0x74603c, 1), (register, 0x101, 1) | — | — |
| stmt_206 | StmtNode | load | 0x746024 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x746024 | 104 |
| expr_209 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x746024 | 105 |
| expr_211 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000017e, 8), (const, 0x74, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x746024 | 106 |
| expr_213 | ExprNode | (unique, 0x10000316, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x746024 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000316, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x746028 | 108 |
| expr_217 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x74602c | 109 |
| expr_219 | ExprNode | None (ram, 0x74603c, 1), (register, 0x101, 1) | — | — |
| stmt_220 | StmtNode | load | 0x746030 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x746030 | 111 |
| expr_223 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x746030 | 112 |
| expr_225 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000018e, 8), (const, 0x74, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x746030 | 113 |
| expr_227 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x746030 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000326, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x746034 | 115 |
| expr_231 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x746038 | 116 |
| expr_233 | ExprNode | None (ram, 0x746060, 1), (register, 0x101, 1) | — | — |
| stmt_234 | StmtNode | load | 0x74603c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x74603c | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_238 | StmtNode | store | 0x746040 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b6, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x746040 | 120 |
| expr_241 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x746040 | 121 |
| expr_243 | ExprNode | (unique, 0x100001b6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x746040 | 122 |
| expr_245 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x746040 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x74, 8) | — | — |
| stmt_248 | StmtNode | store | 0x746044 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x746044 | 125 |
| expr_251 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x746044 | 126 |
| expr_253 | ExprNode | (unique, 0x10000396, 8) (unique, 0x1000038e, 8), (const, 0x74, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x746044 | 127 |
| expr_255 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x746044 | 128 |
| expr_257 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x1000039e, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x746044 | 129 |
| expr_259 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x746044 | 130 |
| expr_261 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100003ae, 8), (const, 0x74, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x746044 | 131 |
| expr_263 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x746044 | 132 |
| expr_265 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003be, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | store | 0x746044 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c6, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x746048 | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x746048 | 135 |
| expr_271 | ExprNode | None (ram, 0x74605c, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | call | 0x74604c | 136 |
| expr_273 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x746050 | 137 |
| expr_275 | ExprNode | None (ram, 0x746060, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x746054 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x746058 | 139 |
| expr_279 | ExprNode | None (ram, 0x7460f4, 1) | — | — |
| stmt_280 | StmtNode | store | 0x74605c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x74605c | 141 |
| expr_283 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x74605c | 142 |
| expr_285 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x74605c | 143 |
| expr_287 | ExprNode | (unique, 0x10000346, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x74605c | 144 |
| expr_289 | ExprNode | (unique, 0x10000376, 8) (unique, 0x10000346, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x74605c | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000376, 8), (const, 0xc, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x746060 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_294 | StmtNode | load | 0x746064 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000400, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x746064 | 148 |
| expr_297 | ExprNode | (unique, 0x10000400, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x74606c | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x400, 8) | — | — |
| stmt_300 | StmtNode | store | 0x746070 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000408, 8), (register, 0x4048, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x746070 | 151 |
| expr_303 | ExprNode | (unique, 0x10000408, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | call | 0x746074 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x746078 | 153 |
| expr_307 | ExprNode | None (ram, 0x7460cc, 1), (register, 0x4000, 1) | — | — |
| stmt_308 | StmtNode | call | 0x746080 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (unique, 0x10000410, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x746080 | 155 |
| expr_311 | ExprNode | (unique, 0x10000410, 8) (register, 0x4008, 8) | — | — |
| stmt_312 | StmtNode | load | 0x746084 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x746084 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x550, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x746088 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x74608c | 159 |
| expr_319 | ExprNode | None (ram, 0x7460a8, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | call | 0x746094 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x746098 | 161 |
| expr_323 | ExprNode | None (ram, 0x7460a8, 1), (register, 0x4000, 1) | — | — |
| stmt_324 | StmtNode | load | 0x74609c | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x74609c | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | store | 0x7460a4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7460a4 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_332 | StmtNode | load | 0x7460a8 | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7460a8 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7460ac | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x7460b0 | 169 |
| expr_339 | ExprNode | None (ram, 0x7460cc, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | load | 0x7460b4 | 170 |
| expr_341 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7460b4 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | load | 0x7460bc | 172 |
| expr_345 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7460bc | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x3c, 8) | — | — |
| stmt_348 | StmtNode | call | 0x7460c0 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7460c4 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | store | 0x7460c8 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7460c8 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x3c, 8) | — | — |
| stmt_356 | StmtNode | load | 0x7460cc | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7460cc | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7460d4 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7460d8 | 181 |
| expr_363 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xfb, 1) | — | — |
| stmt_364 | StmtNode | store | 0x7460dc | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7460dc | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7460e0 | 184 |
| expr_369 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000094, 1), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x7460e0 | 185 |
| expr_371 | ExprNode | None (ram, 0x7460f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7460e0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000093, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7460e0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000094, 1) (unique, 0x10000093, 1), (const, 0x1, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7460e8 | 188 |
| expr_377 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x4a100, 1), (const, 0xfa, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7460ec | 189 |
| expr_379 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000009a, 1), (const, 0x1, 1) | — | — |
| stmt_380 | StmtNode | store | 0x7460f0 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7460f0 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7460f4 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_386 | StmtNode | return | 0x746100 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x746100 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x745f38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x745f38 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x745f38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x745f40 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000095, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000095, 1), (const, 0x0, 1) | inferred |
| 4 | 0x745f40 | if ((unique, 0x30c00, 1)) goto (ram, 0x745f8c, 1) |  | (ram, 0x745f8c, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x745f40 | (unique, 0x10000095, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000095, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x745f44 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007e, 1), (const, 0x0, 1) | inferred |
| 7 | 0x745f44 | if ((unique, 0x30c00, 1)) goto (ram, 0x745f80, 1) |  | (ram, 0x745f80, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x745f44 | (unique, 0x1000007d, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000007d, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 9 | 0x745f44 | (unique, 0x1000007e, 1) = int_and((unique, 0x1000007d, 1), (const, 0x1, 1)) | (unique, 0x1000007e, 1) | (unique, 0x1000007d, 1), (const, 0x1, 1) | inferred |
| 10 | 0x745f48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x745f48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x745f4c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x745f4c | if ((unique, 0x31400, 1)) goto (ram, 0x745f80, 1) |  | (ram, 0x745f80, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x745f54 | (unique, 0x100003f7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003f7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x745f54 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x745f54 | (unique, 0x10000236, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 17 | 0x745f54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000236, 8), (const, 0x20, 8) | inferred |
| 18 | 0x745f54 | (register, 0x4000, 8) = cast((unique, 0x100003f7, 8)) | (register, 0x4000, 8) | (unique, 0x100003f7, 8) | inferred |
| 19 | 0x745f58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x745f58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x745f64 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x48f00, 4), (const, 0x42c80000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 22 | 0x745f68 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 23 | 0x745f68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x745f78 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100000ae, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000ae, 8),... | inferred |
| 25 | 0x745f78 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0x746104, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0x746104, 8) | inferred |
| 26 | 0x745f7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x745f7c | (register, 0x4040, 4) = int_zext((unique, 0x100003ff, 1)) | (register, 0x4040, 4) | (unique, 0x100003ff, 1) | inferred |
| 28 | 0x745f7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 29 | 0x745f7c | (unique, 0x100003ff, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003ff, 1) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x745f80 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 31 | 0x745f80 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 32 | 0x745f80 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x745f80 | if ((unique, 0x30c00, 1)) goto (ram, 0x746004, 1) |  | (ram, 0x746004, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x745f80 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 35 | 0x745f84 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x745f88 | branch((ram, 0x7460f4, 1)) |  | (ram, 0x7460f4, 1) | inferred |
| 37 | 0x745f8c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 38 | 0x745f90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003ce, 8) | exact |
| 39 | 0x745f90 | (unique, 0x100003ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ce, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x745f94 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffbff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffbff, 8) | inferred |
| 41 | 0x745f98 | *((unique, 0x100003d6, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d6, 8), (register, 0x4048, 8) | exact |
| 42 | 0x745f98 | (unique, 0x100003d6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003d6, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x745f9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x745f9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 45 | 0x745fa0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000097, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000097, 1), (const, 0x0, 1) | inferred |
| 46 | 0x745fa0 | if ((unique, 0x30c00, 1)) goto (ram, 0x746054, 1) |  | (ram, 0x746054, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x745fa0 | (unique, 0x10000096, 1) = int_right((unique, 0x100003de, 1), (const, 0x1, 4)) | (unique, 0x10000096, 1) | (unique, 0x100003de, 1), (const, 0x1, 4) | inferred |
| 48 | 0x745fa0 | (unique, 0x10000097, 1) = int_and((unique, 0x10000096, 1), (const, 0x1, 1)) | (unique, 0x10000097, 1) | (unique, 0x10000096, 1), (const, 0x1, 1) | inferred |
| 49 | 0x745fa0 | (unique, 0x100003de, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003de, 1) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x745fa4 | (unique, 0x100003df, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003df, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x745fa4 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x745fa4 | (unique, 0x10000246, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 53 | 0x745fa4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000246, 8), (const, 0x20, 8) | inferred |
| 54 | 0x745fa4 | (register, 0x4000, 8) = cast((unique, 0x100003df, 8)) | (register, 0x4000, 8) | (unique, 0x100003df, 8) | inferred |
| 55 | 0x745fac | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x745fb0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 57 | 0x745fb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 58 | 0x745fb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x745fb4 | if ((unique, 0x31600, 1)) goto (ram, 0x745fc0, 1) |  | (ram, 0x745fc0, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x745fbc | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 61 | 0x745fc0 | (unique, 0x100003e7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003e7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x745fc0 | (unique, 0x10000116, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x745fc0 | (unique, 0x10000256, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 64 | 0x745fc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000256, 8), (const, 0x20, 8) | inferred |
| 65 | 0x745fc0 | (register, 0x4000, 8) = cast((unique, 0x100003e7, 8)) | (register, 0x4000, 8) | (unique, 0x100003e7, 8) | inferred |
| 66 | 0x745fc8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 67 | 0x745fcc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 68 | 0x745fcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 69 | 0x745fd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x745fd0 | if ((unique, 0x31600, 1)) goto (ram, 0x745fdc, 1) |  | (ram, 0x745fdc, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x745fd8 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x745fdc | (unique, 0x100003ef, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003ef, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x745fdc | (unique, 0x1000012e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x745fdc | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 75 | 0x745fdc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000266, 8), (const, 0x20, 8) | inferred |
| 76 | 0x745fdc | (register, 0x4000, 8) = cast((unique, 0x100003ef, 8)) | (register, 0x4000, 8) | (unique, 0x100003ef, 8) | inferred |
| 77 | 0x745fe4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 78 | 0x745fe8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 79 | 0x745fe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 80 | 0x745fec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x745fec | if ((unique, 0x31600, 1)) goto (ram, 0x745ff8, 1) |  | (ram, 0x745ff8, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x745ff4 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 83 | 0x745ff8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 84 | 0x745ff8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 85 | 0x745ffc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 86 | 0x746000 | branch((ram, 0x7460f4, 1)) |  | (ram, 0x7460f4, 1) | inferred |
| 87 | 0x746004 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x746004 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x746004 | (unique, 0x10000276, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 90 | 0x746004 | (unique, 0x10000306, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 91 | 0x746004 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000306, 8), (const, 0x18, 8) | inferred |
| 92 | 0x74600c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x74600c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 94 | 0x746010 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 95 | 0x746014 | if ((register, 0x101, 1)) goto (ram, 0x74603c, 1) |  | (ram, 0x74603c, 1), (register, 0x101, 1) | inferred |
| 96 | 0x746018 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000286, 8) | exact |
| 97 | 0x746018 | (unique, 0x10000166, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x746018 | (unique, 0x10000176, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x746018 | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 100 | 0x746018 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x10000166, 8), (const, 0x74, 8) | inferred |
| 101 | 0x74601c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 102 | 0x746020 | if ((register, 0x101, 1)) goto (ram, 0x74603c, 1) |  | (ram, 0x74603c, 1), (register, 0x101, 1) | inferred |
| 103 | 0x746024 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x746024 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 105 | 0x746024 | (unique, 0x10000296, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x74, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000017e, 8), (const, 0x74, 8) | inferred |
| 106 | 0x746024 | (unique, 0x10000316, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 107 | 0x746024 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000316, 8), (const, 0x4, 8) | inferred |
| 108 | 0x746028 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 109 | 0x74602c | if ((register, 0x101, 1)) goto (ram, 0x74603c, 1) |  | (ram, 0x74603c, 1), (register, 0x101, 1) | inferred |
| 110 | 0x746030 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x746030 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 112 | 0x746030 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x74, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000018e, 8), (const, 0x74, 8) | inferred |
| 113 | 0x746030 | (unique, 0x10000326, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 114 | 0x746030 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000326, 8), (const, 0x8, 8) | inferred |
| 115 | 0x746034 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 116 | 0x746038 | if ((register, 0x101, 1)) goto (ram, 0x746060, 1) |  | (ram, 0x746060, 1), (register, 0x101, 1) | inferred |
| 117 | 0x74603c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x74603c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 119 | 0x746040 | *((unique, 0x100002b6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b6, 8), (const, 0x0, 4) | exact |
| 120 | 0x746040 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 121 | 0x746040 | (unique, 0x100001b6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x746040 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 123 | 0x746040 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x74, 8) | inferred |
| 124 | 0x746044 | *((unique, 0x100003a6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x0, 4) | exact |
| 125 | 0x746044 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x746044 | (unique, 0x10000396, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x74, 8)) | (unique, 0x10000396, 8) | (unique, 0x1000038e, 8), (const, 0x74, 8) | inferred |
| 127 | 0x746044 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 128 | 0x746044 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x4, 8)) | (unique, 0x100003a6, 8) | (unique, 0x1000039e, 8), (const, 0x4, 8) | inferred |
| 129 | 0x746044 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 130 | 0x746044 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x74, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100003ae, 8), (const, 0x74, 8) | inferred |
| 131 | 0x746044 | (unique, 0x100003be, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 132 | 0x746044 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x8, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x8, 8) | inferred |
| 133 | 0x746044 | *((unique, 0x100003c6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c6, 8), (const, 0x0, 4) | exact |
| 134 | 0x746048 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x746048 | if ((unique, 0x31600, 1)) goto (ram, 0x74605c, 1) |  | (ram, 0x74605c, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x74604c | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 137 | 0x746050 | branch((ram, 0x746060, 1)) |  | (ram, 0x746060, 1) | inferred |
| 138 | 0x746054 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 139 | 0x746058 | branch((ram, 0x7460f4, 1)) |  | (ram, 0x7460f4, 1) | inferred |
| 140 | 0x74605c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 141 | 0x74605c | (unique, 0x100001ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 142 | 0x74605c | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 143 | 0x74605c | (unique, 0x10000346, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 144 | 0x74605c | (unique, 0x10000376, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x8, 8)) | (unique, 0x10000376, 8) | (unique, 0x10000346, 8), (const, 0x8, 8) | inferred |
| 145 | 0x74605c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000376, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000376, 8), (const, 0xc, 8) | inferred |
| 146 | 0x746060 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 147 | 0x746064 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000400, 8) | exact |
| 148 | 0x746064 | (unique, 0x10000400, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000400, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x74606c | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x400, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x400, 8) | inferred |
| 150 | 0x746070 | *((unique, 0x10000408, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000408, 8), (register, 0x4048, 8) | exact |
| 151 | 0x746070 | (unique, 0x10000408, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000408, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x746074 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 153 | 0x746078 | if ((register, 0x4000, 1)) goto (ram, 0x7460cc, 1) |  | (ram, 0x7460cc, 1), (register, 0x4000, 1) | inferred |
| 154 | 0x746080 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((unique, 0x10000410, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (unique, 0x10000410, 8) | inferred |
| 155 | 0x746080 | (unique, 0x10000410, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000410, 8) | (register, 0x4008, 8) | inferred |
| 156 | 0x746084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x746084 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x550, 8) | inferred |
| 158 | 0x746088 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 159 | 0x74608c | if ((register, 0x108, 1)) goto (ram, 0x7460a8, 1) |  | (ram, 0x7460a8, 1), (register, 0x108, 1) | inferred |
| 160 | 0x746094 | (register, 0x4000, 1) = (ram, 0x321010, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 161 | 0x746098 | if ((register, 0x4000, 1)) goto (ram, 0x7460a8, 1) |  | (ram, 0x7460a8, 1), (register, 0x4000, 1) | inferred |
| 162 | 0x74609c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x74609c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 164 | 0x7460a4 | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 165 | 0x7460a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 166 | 0x7460a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x7460a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 168 | 0x7460ac | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 169 | 0x7460b0 | if ((register, 0x108, 1)) goto (ram, 0x7460cc, 1) |  | (ram, 0x7460cc, 1), (register, 0x108, 1) | inferred |
| 170 | 0x7460b4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x7460b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 172 | 0x7460bc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x7460bc | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 174 | 0x7460c0 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x2, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x2, 4) | inferred |
| 175 | 0x7460c4 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x7460c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 177 | 0x7460c8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 178 | 0x7460cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 179 | 0x7460cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 180 | 0x7460d4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 181 | 0x7460d8 | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 182 | 0x7460dc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 183 | 0x7460dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 184 | 0x7460e0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000094, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000094, 1), (const, 0x0, 1) | inferred |
| 185 | 0x7460e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7460f4, 1) |  | (ram, 0x7460f4, 1), (unique, 0x30c00, 1) | inferred |
| 186 | 0x7460e0 | (unique, 0x10000093, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000093, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 187 | 0x7460e0 | (unique, 0x10000094, 1) = int_and((unique, 0x10000093, 1), (const, 0x1, 1)) | (unique, 0x10000094, 1) | (unique, 0x10000093, 1), (const, 0x1, 1) | inferred |
| 188 | 0x7460e8 | (unique, 0x1000009a, 1) = int_and((unique, 0x4a100, 1), (const, 0xfa, 1)) | (unique, 0x1000009a, 1) | (unique, 0x4a100, 1), (const, 0xfa, 1) | inferred |
| 189 | 0x7460ec | (unique, 0x74700, 1) = int_or((unique, 0x1000009a, 1), (const, 0x1, 1)) | (unique, 0x74700, 1) | (unique, 0x1000009a, 1), (const, 0x1, 1) | inferred |
| 190 | 0x7460f0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 191 | 0x7460f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 192 | 0x7460f4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 193 | 0x746100 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 194 | 0x746100 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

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
    BB0["Block 0\n0x745f24\n0x745f40"]
    BB1["Block 1\n0x745f8c\n0x745fa0"]
    BB2["Block 2\n0x746054\n0x746058"]
    BB3["Block 3\n0x745fa4\n0x745fb4"]
    BB4["Block 4\n0x745fb8\n0x745fbc"]
    BB5["Block 5\n0x745fc0\n0x745fd0"]
    BB6["Block 6\n0x745fd4\n0x745fd8"]
    BB7["Block 7\n0x745fdc\n0x745fec"]
    BB8["Block 8\n0x745ff0\n0x745ff4"]
    BB9["Block 9\n0x745ff8\n0x746000"]
    BB10["Block 10\n0x745f44\n0x745f44"]
    BB11["Block 11\n0x745f48\n0x745f4c"]
    BB12["Block 12\n0x745f50\n0x745f7c"]
    BB13["Block 13\n0x745f80\n0x745f80"]
    BB14["Block 14\n0x745f84\n0x745f88"]
    BB15["Block 15\n0x746004\n0x746014"]
    BB16["Block 16\n0x746018\n0x746020"]
    BB17["Block 17\n0x746024\n0x74602c"]
    BB18["Block 18\n0x746030\n0x746038"]
    BB19["Block 19\n0x74603c\n0x746048"]
    BB20["Block 20\n0x74605c\n0x74605c"]
    BB21["Block 21\n0x74604c\n0x746050"]
    BB22["Block 22\n0x746060\n0x746078"]
    BB23["Block 23\n0x74607c\n0x74608c"]
    BB24["Block 24\n0x746090\n0x746098"]
    BB25["Block 25\n0x74609c\n0x7460a4"]
    BB26["Block 26\n0x7460a8\n0x7460b0"]
    BB27["Block 27\n0x7460b4\n0x7460c8"]
    BB28["Block 28\n0x7460cc\n0x7460e0"]
    BB29["Block 29\n0x7460e4\n0x7460f0"]
    BB30["Block 30\n0x7460f4\n0x746100"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB30
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB30
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB30
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745f24 | 0x745f40 | 0 | 2 |
| 1 | 0x745f8c | 0x745fa0 | 1 | 2 |
| 2 | 0x746054 | 0x746058 | 1 | 1 |
| 3 | 0x745fa4 | 0x745fb4 | 1 | 2 |
| 4 | 0x745fb8 | 0x745fbc | 1 | 1 |
| 5 | 0x745fc0 | 0x745fd0 | 2 | 2 |
| 6 | 0x745fd4 | 0x745fd8 | 1 | 1 |
| 7 | 0x745fdc | 0x745fec | 2 | 2 |
| 8 | 0x745ff0 | 0x745ff4 | 1 | 1 |
| 9 | 0x745ff8 | 0x746000 | 2 | 1 |
| 10 | 0x745f44 | 0x745f44 | 1 | 2 |
| 11 | 0x745f48 | 0x745f4c | 1 | 2 |
| 12 | 0x745f50 | 0x745f7c | 1 | 1 |
| 13 | 0x745f80 | 0x745f80 | 3 | 2 |
| 14 | 0x745f84 | 0x745f88 | 1 | 1 |
| 15 | 0x746004 | 0x746014 | 1 | 2 |
| 16 | 0x746018 | 0x746020 | 1 | 2 |
| 17 | 0x746024 | 0x74602c | 1 | 2 |
| 18 | 0x746030 | 0x746038 | 1 | 2 |
| 19 | 0x74603c | 0x746048 | 4 | 2 |
| 20 | 0x74605c | 0x74605c | 1 | 1 |
| 21 | 0x74604c | 0x746050 | 1 | 1 |
| 22 | 0x746060 | 0x746078 | 3 | 2 |
| 23 | 0x74607c | 0x74608c | 1 | 2 |
| 24 | 0x746090 | 0x746098 | 1 | 2 |
| 25 | 0x74609c | 0x7460a4 | 1 | 1 |
| 26 | 0x7460a8 | 0x7460b0 | 3 | 2 |
| 27 | 0x7460b4 | 0x7460c8 | 1 | 1 |
| 28 | 0x7460cc | 0x7460e0 | 3 | 2 |
| 29 | 0x7460e4 | 0x7460f0 | 1 | 1 |
| 30 | 0x7460f4 | 0x746100 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x745f24\n0x745f43"]
    BB1["Block 1\n0x745f44\n0x745f47"]
    BB2["Block 2\n0x745f48\n0x745f4f"]
    BB3["Block 3\n0x745f50\n0x745f7f"]
    BB4["Block 4\n0x745f80\n0x745f83"]
    BB5["Block 5\n0x745f84\n0x745f8b"]
    BB6["Block 6\n0x745f8c\n0x745fa3"]
    BB7["Block 7\n0x745fa4\n0x745fb7"]
    BB8["Block 8\n0x745fb8\n0x745fbf"]
    BB9["Block 9\n0x745fc0\n0x745fd3"]
    BB10["Block 10\n0x745fd4\n0x745fdb"]
    BB11["Block 11\n0x745fdc\n0x745fef"]
    BB12["Block 12\n0x745ff0\n0x745ff7"]
    BB13["Block 13\n0x745ff8\n0x746003"]
    BB14["Block 14\n0x746004\n0x746017"]
    BB15["Block 15\n0x746018\n0x746023"]
    BB16["Block 16\n0x746024\n0x74602f"]
    BB17["Block 17\n0x746030\n0x74603b"]
    BB18["Block 18\n0x74603c\n0x74604b"]
    BB19["Block 19\n0x74604c\n0x746053"]
    BB20["Block 20\n0x746054\n0x74605b"]
    BB21["Block 21\n0x74605c\n0x74605f"]
    BB22["Block 22\n0x746060\n0x74607b"]
    BB23["Block 23\n0x74607c\n0x74608f"]
    BB24["Block 24\n0x746090\n0x74609b"]
    BB25["Block 25\n0x74609c\n0x7460a7"]
    BB26["Block 26\n0x7460a8\n0x7460b3"]
    BB27["Block 27\n0x7460b4\n0x7460cb"]
    BB28["Block 28\n0x7460cc\n0x7460e3"]
    BB29["Block 29\n0x7460e4\n0x7460f3"]
    BB30["Block 30\n0x7460f4\n0x746103"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB30
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB30
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x745f24 | 0x745f43 | 8 |
| 1 | 0x745f44 | 0x745f47 | 1 |
| 2 | 0x745f48 | 0x745f4f | 2 |
| 3 | 0x745f50 | 0x745f7f | 12 |
| 4 | 0x745f80 | 0x745f83 | 1 |
| 5 | 0x745f84 | 0x745f8b | 2 |
| 6 | 0x745f8c | 0x745fa3 | 6 |
| 7 | 0x745fa4 | 0x745fb7 | 5 |
| 8 | 0x745fb8 | 0x745fbf | 2 |
| 9 | 0x745fc0 | 0x745fd3 | 5 |
| 10 | 0x745fd4 | 0x745fdb | 2 |
| 11 | 0x745fdc | 0x745fef | 5 |
| 12 | 0x745ff0 | 0x745ff7 | 2 |
| 13 | 0x745ff8 | 0x746003 | 3 |
| 14 | 0x746004 | 0x746017 | 5 |
| 15 | 0x746018 | 0x746023 | 3 |
| 16 | 0x746024 | 0x74602f | 3 |
| 17 | 0x746030 | 0x74603b | 3 |
| 18 | 0x74603c | 0x74604b | 4 |
| 19 | 0x74604c | 0x746053 | 2 |
| 20 | 0x746054 | 0x74605b | 2 |
| 21 | 0x74605c | 0x74605f | 1 |
| 22 | 0x746060 | 0x74607b | 7 |
| 23 | 0x74607c | 0x74608f | 5 |
| 24 | 0x746090 | 0x74609b | 3 |
| 25 | 0x74609c | 0x7460a7 | 3 |
| 26 | 0x7460a8 | 0x7460b3 | 3 |
| 27 | 0x7460b4 | 0x7460cb | 6 |
| 28 | 0x7460cc | 0x7460e3 | 6 |
| 29 | 0x7460e4 | 0x7460f3 | 4 |
| 30 | 0x7460f4 | 0x746103 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 19 | 20 |
| 19 | 21 |
| 15 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 22 | 28 |
| 28 | 29 |
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleLand * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0x100003d6, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002b6, 8) |
| global_write | addr: (unique, 0x100003a6, 8) |
| global_write | addr: (unique, 0x100003c6, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000408, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x321010, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessPed -->|"call"| SetCurrentTime_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessPed -->|"call"| SetCurrentTime_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessPed -->|"call"| SetCurrentTime_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    ProcessPed -->|"call"| SetRotateZOnly_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessPed -->|"call"| GetPadFromPlayer_callee
    GetSprint_callee["GetSprint"]
    ProcessPed -->|"call"| GetSprint_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    ProcessPed -->|"call"| GetFatAndMuscleModifier_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x745f64` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x745f78` | No | Yes | SetFinishCallback |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x745fac` | No | Yes | RpAnimBlendClumpGetAssociation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x745fbc` | No | Yes | SetCurrentTime |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x745fc8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x745fd8` | No | Yes | SetCurrentTime |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x745fe4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x745ff4` | No | Yes | SetCurrentTime |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x74604c` | No | Yes | SetRotateZOnly |
| `IsPlayer` | `CPed` | `0x328750` | `0x746074` | No | Yes | IsPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x746080` | No | Yes | GetPadFromPlayer |
| `GetSprint` | `CPad` | `0x321010` | `0x746094` | No | Yes | GetSprint |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x7460c0` | No | Yes | GetFatAndMuscleModifier |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883558` | — | — | INDIRECTION | No | Yes |
| `0x8fd400` | — | — | DATA | No | Yes |
| `0x93a4e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleLand::ProcessPed | CTaskSimpleLand | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleLand`

```mermaid
classDiagram
    class CTaskSimpleLand {
        CTaskSimple super_CTaskSimple
        CAnimBlendAssociation * m_pAnim
        AnimationId m_animID
        uint8:1 m_bIsFinished
        uint8:1 m_bDontPlayAnim
        RightFootLanded()
        CTaskSimpleLand()
        LeftFootLanded()
        CTaskSimpleLand()
        virtual ~CTaskSimpleLand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a488`
