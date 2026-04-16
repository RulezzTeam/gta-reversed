# Function: `SetMoveAnim`

> **Qualified Name:** `CPed::SetMoveAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x696cb4` |
| **Signature** | `void SetMoveAnim(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 246 |
| **Body Range** | `0x696cb4` .. `0x69708b` |

## Function Metadata

**Comment:**

Ped.cpp:1562
DWARF DIE: d50dff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetMoveAnim(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x696cb4
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetMoveAnim(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31ff70 | (global)
 * CALLEE: RpAnimBlendGetNextAssociation @ 0x319670 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: IsInPlayersGroup @ 0x3213b0 | CPedGroups
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ePedState | ePedState
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: eMoveState | eMoveState
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: AnimationId | AnimationId
 * TYPE: RpClump * | RpClump
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:1562
   DWARF DIE: d50dff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetMoveAnim(CPed * this) */

void __thiscall CPed::SetMoveAnim(CPed *this)

{
  CPedFlags *pCVar1;
  eMoveState eVar2;
  AssocGroupId groupId;
  ePedState eVar3;
  uint32 uVar4;
  float fVar5;
  bool bVar6;
  CAnimBlendAssociation *pCVar7;
  CPedGroup *pCVar8;
  CPed *pCVar9;
  RpClump *pRVar10;
  AnimationId AVar11;
  undefined8 uVar12;
  uint uVar13;
  eMoveState eVar14;
  ulong uVar15;
  int iVar16;
  float fVar17;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: AssocGroupId MotionAnimGroup@[???] */
  if ((this->m_nPedState & ~PED_IDLE) == PED_DIE) {
    return;
  }
  if (((byte)(this->m_nPedFlags).field_0x3 >> 2 & 1) != 0) {
    return;
  }
  if ((this->super_CPhysical).m_pAttachToEntity != (CEntity *)0x0) {
    return;
  }
  eVar2 = this->m_eMoveStateAnim;
  eVar14 = this->m_eMoveState;
  pCVar1 = &this->m_nPedFlags;
  if (eVar2 == eVar14) {
    if ((int)eVar2 < 4) {
      return;
    }
    fVar17 = (this->m_ik).m_fSlopePitch;
    if ((fVar17 <= 0.01) && (-0.01 <= fVar17)) {
      return;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: AnimationId nAnim@[???] */
    uVar4 = (uint)(eVar2 == PEDMOVE_SPRINT) << 1;
    if (eVar2 == PEDMOVE_RUN) {
      uVar4 = 1;
    }
    pCVar7 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,uVar4);
    if (pCVar7 == (CAnimBlendAssociation *)0x0) {
      return;
    }
    if (((this->m_nPedFlags).field_0xe & 1) != 0) {
      return;
    }
                    /* Begin: inline void SetMoveAnimSpeed(CPed * this, CAnimBlendAssociation *
                       pAnim)
                       Begin: inline float GetSlopeAngle(CPedIK * this) */
    fVar17 = (this->m_ik).m_fSlopePitch;
    bVar6 = fVar17 <= 0.3 && fVar17 < -0.3;
    if (this->CharCreatedBy != '\x02') goto LAB_0069702c;
    if (fVar17 > 0.3 || fVar17 >= -0.3) goto LAB_00696da0;
    goto LAB_00697020;
  }
  if (eVar14 == PEDMOVE_NONE) {
    this->m_eMoveStateAnim = PEDMOVE_NONE;
    return;
  }
  groupId = this->m_motionAnimGroup;
  this->m_eMoveStateAnim = eVar14;
  if ((eVar14 < 8) && ((1 << (ulong)(eVar14 & 0x1f) & 0xd0U) != 0)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CAnimBlendAssociation * pTempAnim@[???] */
    for (pCVar7 = RpAnimBlendClumpGetFirstAssociation
                            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,0x10);
        pCVar7 != (CAnimBlendAssociation *)0x0; pCVar7 = RpAnimBlendGetNextAssociation(pCVar7,0x10))
    {
      if ((pCVar7->m_bitsFlag & 0x408) == 0) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
        pCVar7->m_fBlendDelta = -2.0;
        pCVar7->m_bitsFlag = pCVar7->m_bitsFlag | 4;
      }
    }
                    /* Begin: inline void ClearAimFlag(CPed * this) */
    uVar15 = *(ulong *)pCVar1;
    uVar12 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
    if (((uint)uVar15 >> 4 & 1) != 0) {
      uVar15 = uVar15 & 0xffffffffffffffcf | 0x20;
      *(ulong *)pCVar1 = uVar15;
      *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar12;
                    /* Begin: inline void ClearFlag(CPedIK * this, uint32 flag) */
      uVar13 = (this->m_ik).m_flags;
      this->m_nLookTimer = 0;
      (this->m_ik).m_flags = uVar13 & 0xfffffffb;
    }
    uVar4 = CTimer::m_snTimeInMilliseconds;
    if (this->m_pPlayerData != (CPlayerPedData *)0x0) {
      this->m_pPlayerData->m_fLookPitch = 0.0;
      uVar15 = *(ulong *)pCVar1;
      uVar12 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
      uVar4 = CTimer::m_snTimeInMilliseconds;
    }
    do {
      uVar13 = (uint)uVar15;
      if ((uVar13 >> 2 & 1) == 0) break;
                    /* Begin: inline void ClearLookFlag(CPed * this) */
      uVar15 = uVar15 & 0xfffff7fffffffff3 | 8;
      *(ulong *)pCVar1 = uVar15;
      *(undefined8 *)&(this->m_nPedFlags).field_0x8 = uVar12;
                    /* Begin: inline bool CanUseTorsoWhenLooking(CPed * this) */
      eVar3 = this->m_nPedState;
      if (((eVar3 | PED_FLEE_POSITION) != PED_DRAGGED_FROM_CAR) && ((uVar13 >> 0x1a & 1) == 0)) {
                    /* Begin: inline void ClearFlag(CPedIK * this, uint32 flag) */
        (this->m_ik).m_flags = (this->m_ik).m_flags & 0xfffffffd;
      }
                    /* Begin: inline bool IsPlayer(CPed * this) */
      iVar16 = 2000;
      if (1 < (uint)this->m_nPedType) {
        iVar16 = 4000;
      }
      this->m_nLookTimer = iVar16 + uVar4;
    } while ((eVar3 & ~PED_IDLE) == PED_LOOK_ENTITY);
    eVar14 = this->m_eMoveState;
  }
  switch(eVar14) {
  case PEDMOVE_STILL:
    pRVar10 = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
    fVar17 = 4.0;
    AVar11 = ANIM_STD_IDLE;
    break;
  case PEDMOVE_TURN_L:
    pRVar10 = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
    AVar11 = ANIM_STD_TURN_L;
    goto LAB_00696f20;
  case PEDMOVE_TURN_R:
    pRVar10 = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
    AVar11 = ANIM_STD_TURN_R;
LAB_00696f20:
    pCVar7 = CAnimManager::BlendAnimation(pRVar10,ANIM_STD_PED,AVar11,16.0);
    goto joined_r0x00696f44;
  case PEDMOVE_WALK:
    pCVar7 = CAnimManager::BlendAnimation
                       ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                        ANIM_STD_WALK,1.0);
    goto joined_r0x00696f44;
  default:
    return;
  case PEDMOVE_RUN:
    pRVar10 = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
    if (this->m_nPedState == PED_FLEE_ENTITY) {
      fVar17 = 3.0;
    }
    else {
      fVar17 = 1.0;
    }
    AVar11 = ANIM_STD_RUN;
    break;
  case PEDMOVE_SPRINT:
    bVar6 = CPedGroups::IsInPlayersGroup(this);
    if (bVar6) {
      pCVar8 = CPedGroups::GetPedsGroup(this);
      pCVar9 = CPedGroupMembership::GetLeader(&pCVar8->m_membership);
      if (pCVar9 != (CPed *)0x0) {
        pCVar8 = CPedGroups::GetPedsGroup(this);
        pCVar9 = CPedGroupMembership::GetLeader(&pCVar8->m_membership);
        if (5 < (int)pCVar9->m_eMoveState) {
          pCVar7 = CAnimManager::BlendAnimation
                             ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,
                              ANIM_PLAYER_PED,ANIM_STD_RUNFAST,1.0);
          goto joined_r0x00696f44;
        }
      }
    }
    pRVar10 = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
    fVar17 = 1.0;
    AVar11 = ANIM_STD_RUNFAST;
  }
  pCVar7 = CAnimManager::BlendAnimation(pRVar10,groupId,AVar11,fVar17);
joined_r0x00696f44:
  if (pCVar7 == (CAnimBlendAssociation *)0x0) {
    return;
  }
  if (((this->m_nPedFlags).field_0xe & 1) != 0) {
    return;
  }
                    /* Begin: inline void SetMoveAnimSpeed(CPed * this, CAnimBlendAssociation *
                       pAnim)
                       Begin: inline float GetSlopeAngle(CPedIK * this) */
  fVar17 = (this->m_ik).m_fSlopePitch;
  bVar6 = fVar17 <= 0.3 && fVar17 < -0.3;
  if (this->CharCreatedBy == '\x02') {
    if (fVar17 <= 0.3 && fVar17 < -0.3) {
LAB_00697020:
      fVar17 = 0.7;
      goto LAB_0069707c;
    }
LAB_00696da0:
    if (0.3 < fVar17) {
      fVar17 = 1.3;
      goto LAB_0069707c;
    }
    fVar5 = 1.0;
  }
  else {
LAB_0069702c:
    if (bVar6) {
      fVar17 = 0.90000004;
    }
    else if (fVar17 <= 0.3) {
      fVar17 = fVar17 + 1.2;
    }
    else {
      fVar17 = 1.5;
    }
    fVar5 = (float)NEON_ucvtf((uint)(this->super_CPhysical).super_CEntity.RandomSeed);
    fVar5 = (fVar5 * -0.4) / 65535.0;
  }
  fVar17 = fVar17 + fVar5;
LAB_0069707c:
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
  pCVar7->m_fSpeed = fVar17;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x696ccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x696ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x696cd0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 3 | `0x696cd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 4 | `0x696cd8` | **CBRANCH** | `` | `(ram, 0x696cec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x696cdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x696cdc` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x696cdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cf, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x696ce0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000017a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x696ce0` | **CBRANCH** | `` | `(ram, 0x696cec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x696ce0` | **INT_RIGHT** | `(unique, 0x10000179, 1)` | `(unique, 0x100005cc, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x696ce0` | **INT_AND** | `(unique, 0x1000017a, 1)` | `(unique, 0x10000179, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x696ce0` | **CAST** | `(unique, 0x100005cc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 13 | `0x696ce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x696ce4` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x696ce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001df, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x696ce8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x696ce8` | **CBRANCH** | `` | `(ram, 0x696d00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x696cec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 19 | `0x696cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x696cfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 21 | `0x696cfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000562, 4)` | Direct copy/assignment of a value |
| 22 | `0x696cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x696cfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000562, 4)` | Direct copy/assignment of a value |
| 24 | `0x696cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x696cfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 26 | `0x696cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x696cfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 28 | `0x696cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x696cfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 30 | `0x696cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x696cfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 32 | `0x696cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x696cfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 34 | `0x696cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x696cfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 36 | `0x696cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x696cfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 38 | `0x696cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x696cfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 40 | `0x696cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x696cfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 42 | `0x696cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x696d00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x696d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x696d04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x696d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x696d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x696d0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 49 | `0x696d10` | **CBRANCH** | `` | `(ram, 0x696db4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x696d18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100005cd, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 51 | `0x696d18` | **CBRANCH** | `` | `(ram, 0x696cec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x696d18` | **CAST** | `(unique, 0x100005cd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 53 | `0x696d20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x696d20` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x696d20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000207, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x696d2c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 57 | `0x696d2c` | **CBRANCH** | `` | `(ram, 0x696d40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 58 | `0x696d38` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbc23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 59 | `0x696d3c` | **CBRANCH** | `` | `(ram, 0x696cec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x696d40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 61 | `0x696d44` | **LOAD** | `(unique, 0x100005d1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x696d44` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x696d44` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x696d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000459, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x696d44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005d1, 8)` | Type cast without changing bit representation |
| 66 | `0x696d4c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Left bit shift |
| 67 | `0x696d4c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x696d50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 69 | `0x696d54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x696d54` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 71 | `0x696d54` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x4fd00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x696d58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x3c500, 4)` | Direct function call |
| 73 | `0x696d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x696d5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x696d5c` | **CBRANCH** | `` | `(ram, 0x696cec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x696d60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x696d60` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x696d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000227, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x696d64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000017b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x696d64` | **CBRANCH** | `` | `(ram, 0x696cec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x696d64` | **INT_AND** | `(unique, 0x1000017b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 82 | `0x696d6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x696d6c` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x696d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000237, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x696d7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x696d7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x696d84` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 88 | `0x696d88` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point less-than |
| 89 | `0x696d90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 90 | `0x696d94` | **BOOL_AND** | `(unique, 0x1000017c, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean AND |
| 91 | `0x696d98` | **CBRANCH** | `` | `(ram, 0x69702c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x696d9c` | **CBRANCH** | `` | `(ram, 0x697020, 1), (unique, 0x1000043e, 1)` | Conditional branch based on boolean condition |
| 93 | `0x696d9c` | **BOOL_OR** | `(unique, 0x1000043e, 1)` | `(unique, 0x1000043f, 1), (unique, 0x10000440, 1)` | Boolean OR |
| 94 | `0x696d9c` | **BOOL_NEGATE** | `(unique, 0x1000043f, 1)` | `(unique, 0x5d00, 1)` | Boolean NOT (logical negation) |
| 95 | `0x696d9c` | **BOOL_NEGATE** | `(unique, 0x10000440, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 96 | `0x696da0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x1000055a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x696da0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x696da0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000562, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x696da4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 100 | `0x696da4` | **CBRANCH** | `` | `(ram, 0x697084, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x696dac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fa66666, 4)` | Direct copy/assignment of a value |
| 102 | `0x696db0` | **BRANCH** | `` | `(ram, 0x69707c, 1)` | Unconditional jump to target address |
| 103 | `0x696db4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x696db4` | **CBRANCH** | `` | `(ram, 0x696efc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x696db8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x696db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x696dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 108 | `0x696dc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x696dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x696dc4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 111 | `0x696dc4` | **CBRANCH** | `` | `(ram, 0x696ecc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x696dcc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 113 | `0x696dcc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x696dcc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 115 | `0x696dd4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xd0, 4)` | Bitwise AND |
| 116 | `0x696dd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x696dd8` | **CBRANCH** | `` | `(ram, 0x696ecc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x696ddc` | **LOAD** | `(unique, 0x100005d9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x696ddc` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x696ddc` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x696ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000479, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x696ddc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005d9, 8)` | Type cast without changing bit representation |
| 123 | `0x696de4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 124 | `0x696de4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x696de8` | **INT_NOTEQUAL** | `(unique, 0x10000417, 1)` | `(unique, 0x10000418, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x696de8` | **CBRANCH** | `` | `(ram, 0x696e18, 1), (unique, 0x10000417, 1)` | Conditional branch based on boolean condition |
| 127 | `0x696de8` | **MULTIEQUAL** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x696de8` | **MULTIEQUAL** | `(unique, 0x10000420, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x696df4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 130 | `0x696df4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000418, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x696df8` | **INT_AND** | `(unique, 0x10000187, 2)` | `(unique, 0x4a500, 2), (const, 0x408, 2)` | Bitwise AND |
| 132 | `0x696dfc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000187, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 133 | `0x696dfc` | **CBRANCH** | `` | `(ram, 0x696e0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x696e00` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 135 | `0x696e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4)` | Store value to memory address |
| 136 | `0x696e04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000420, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x696e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000418, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x696e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 139 | `0x696e08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x696e08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000418, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x696e0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000420, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x696e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319670, 8), (unique, 0x10000418, 8), (const, 0x10, 4)` | Direct function call |
| 143 | `0x696e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x696e18` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e1, 8)` | Load value from memory address |
| 145 | `0x696e18` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e9, 8)` | Load value from memory address |
| 146 | `0x696e18` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x696e18` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000287, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x696e18` | **CAST** | `(unique, 0x100005e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 149 | `0x696e18` | **CAST** | `(unique, 0x100005e9, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 150 | `0x696e1c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x696e1c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 152 | `0x696e1c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 153 | `0x696e1c` | **CBRANCH** | `` | `(ram, 0x696e3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x696e1c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x48400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x696e20` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x48400, 8), (const, 0xffffffffffffffcf, 8)` | Bitwise AND |
| 156 | `0x696e24` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Bitwise OR |
| 157 | `0x696e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f1, 8), (register, 0x4048, 8)` | Store value to memory address |
| 158 | `0x696e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f9, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 159 | `0x696e28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000420, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x696e28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x696e28` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x696e28` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000297, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x696e28` | **CAST** | `(unique, 0x100005f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 164 | `0x696e28` | **CAST** | `(unique, 0x100005f9, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 165 | `0x696e2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x696e2c` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x696e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x696e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 169 | `0x696e30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x696e30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x696e34` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 172 | `0x696e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 173 | `0x696e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x696e38` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x696e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x696e3c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x696e3c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x48400, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x696e3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000420, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x696e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x696e40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 181 | `0x696e40` | **CBRANCH** | `` | `(ram, 0x696e4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 182 | `0x696e40` | **COPY** | `(unique, 0x100005c4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 183 | `0x696e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 184 | `0x696e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x696e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x696e48` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000601, 8)` | Load value from memory address |
| 187 | `0x696e48` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000609, 8)` | Load value from memory address |
| 188 | `0x696e48` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x696e48` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100002df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x696e48` | **COPY** | `(unique, 0x100005c8, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 191 | `0x696e48` | **CAST** | `(unique, 0x10000601, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 192 | `0x696e48` | **CAST** | `(unique, 0x10000609, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 193 | `0x696e6c` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4048, 8), (const, 0xfffff7fffffffff3, 8)` | Bitwise AND |
| 194 | `0x696e70` | **INT_OR** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Bitwise OR |
| 195 | `0x696e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000611, 8), (register, 0x4070, 8)` | Store value to memory address |
| 196 | `0x696e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000619, 8), (register, 0x4040, 8)` | Store value to memory address |
| 197 | `0x696e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x696e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x696e74` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x696e74` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100002ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x696e74` | **CAST** | `(unique, 0x10000611, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 202 | `0x696e74` | **CAST** | `(unique, 0x10000619, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 203 | `0x696e78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x696e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x696e7c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 206 | `0x696e80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3a, 4)` | Integer inequality comparison (!=) |
| 207 | `0x696e84` | **CBRANCH** | `` | `(ram, 0x696eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x696e88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x696e88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x696e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x696e8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 212 | `0x696e90` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10000621, 4)` | Unsigned integer less-than (<) |
| 213 | `0x696e90` | **CAST** | `(unique, 0x10000621, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 214 | `0x696e94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 215 | `0x696e94` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x696e94` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xfa0, 4)` | Direct copy/assignment of a value |
| 217 | `0x696e94` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| 218 | `0x696e98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x100001c3, 4)` | Integer addition |
| 219 | `0x696e9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 220 | `0x696ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 221 | `0x696ea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x696ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x696ea8` | **CBRANCH** | `` | `(ram, 0x696ec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x696ea8` | **COPY** | `(unique, 0x100005c0, 4)` | `(unique, 0x100001c3, 4)` | Direct copy/assignment of a value |
| 225 | `0x696eb0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 226 | `0x696eb0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 227 | `0x696eb0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 228 | `0x696eb0` | **CBRANCH** | `` | `(ram, 0x696e88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x696eb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x696eb4` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x696eb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000317, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x696eb8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 233 | `0x696ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 234 | `0x696ebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x696ebc` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x696ebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000327, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x696ec0` | **BRANCH** | `` | `(ram, 0x696e88, 1)` | Unconditional jump to target address |
| 238 | `0x696ec4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 239 | `0x696ec4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 240 | `0x696ec4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 241 | `0x696ec4` | **CBRANCH** | `` | `(ram, 0x696e6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x696ec4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x696ec4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4070, 8), (register, 0x4048, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x696ec4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x696ec4` | **MULTIEQUAL** | `(unique, 0x100001c3, 4)` | `(unique, 0x100005c0, 4), (unique, 0x100005c4, 4), (unique, 0x100005c8...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x696ec4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x696ec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x696ec8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x696ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x696ecc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x696ecc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x696ee8` | **BRANCHIND** | `` | `(register, 0x4048, 4)` | Indirect (computed) branch; target from register/memory |
| 253 | `0x696eec` | **LOAD** | `(unique, 0x10000659, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x696eec` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x696eec` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x696eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x696eec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000659, 8)` | Type cast without changing bit representation |
| 258 | `0x696ef0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 259 | `0x696ef4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 260 | `0x696ef8` | **BRANCH** | `` | `(ram, 0x696fd4, 1)` | Unconditional jump to target address |
| 261 | `0x696efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 262 | `0x696efc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x696efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x696f04` | **LOAD** | `(unique, 0x10000651, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x696f04` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x696f04` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x696f04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x696f04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000651, 8)` | Type cast without changing bit representation |
| 269 | `0x696f0c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x89, 4)` | Direct copy/assignment of a value |
| 270 | `0x696f10` | **BRANCH** | `` | `(ram, 0x696f20, 1)` | Unconditional jump to target address |
| 271 | `0x696f14` | **LOAD** | `(unique, 0x10000649, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x696f14` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x696f14` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x696f14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x696f14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000649, 8)` | Type cast without changing bit representation |
| 276 | `0x696f1c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| 277 | `0x696f20` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x696f20` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x696f24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 280 | `0x696f24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x696f30` | **LOAD** | `(unique, 0x10000641, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x696f30` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x696f30` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x696f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x696f30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000641, 8)` | Type cast without changing bit representation |
| 286 | `0x696f40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 287 | `0x696f40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x696f44` | **INT_EQUAL** | `(unique, 0x10000559, 1)` | `(unique, 0x1000055a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 289 | `0x696f44` | **CBRANCH** | `` | `(ram, 0x696fe0, 1), (unique, 0x10000559, 1)` | Conditional branch based on boolean condition |
| 290 | `0x696f44` | **MULTIEQUAL** | `(unique, 0x1000055a, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x696f44` | **MULTIEQUAL** | `(unique, 0x10000562, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x696f4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x696f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x696f50` | **LOAD** | `(unique, 0x10000639, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x696f50` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x696f50` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x696f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000509, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x696f50` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000639, 8)` | Type cast without changing bit representation |
| 299 | `0x696f54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 300 | `0x696f58` | **CBRANCH** | `` | `(ram, 0x696fcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x696f5c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 302 | `0x696f60` | **BRANCH** | `` | `(ram, 0x696fd0, 1)` | Unconditional jump to target address |
| 303 | `0x696f68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3213b0, 8), (register, 0x4000, 8)` | Direct function call |
| 304 | `0x696f68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x696f6c` | **CBRANCH** | `` | `(ram, 0x696fbc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 306 | `0x696f74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 307 | `0x696f74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x696f78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x696f7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 310 | `0x696f7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x696f80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 312 | `0x696f80` | **CBRANCH** | `` | `(ram, 0x696fbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 313 | `0x696f88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 314 | `0x696f88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x696f8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x696f90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 317 | `0x696f90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x696f94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x696f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x696f9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x5, 4), (unique, 0x10000625, 4)` | Signed integer less-than (<) |
| 321 | `0x696f9c` | **CBRANCH** | `` | `(ram, 0x696fbc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 322 | `0x696f9c` | **CAST** | `(unique, 0x10000625, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 323 | `0x696fa0` | **LOAD** | `(unique, 0x10000629, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x696fa0` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x696fa0` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x696fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000519, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x696fa0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000629, 8)` | Type cast without changing bit representation |
| 328 | `0x696fb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x36, 4), (const, ...` | Direct function call |
| 329 | `0x696fb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x696fbc` | **LOAD** | `(unique, 0x10000631, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x696fbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x696fbc` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x696fbc` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x696fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000529, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x696fbc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000631, 8)` | Type cast without changing bit representation |
| 336 | `0x696fc0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 337 | `0x696fc4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 338 | `0x696fc8` | **BRANCH** | `` | `(ram, 0x696fd4, 1)` | Unconditional jump to target address |
| 339 | `0x696fcc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 340 | `0x696fd0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x696fd0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 342 | `0x696fd4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x696fd4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x696fd4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x696fd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x696fd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 347 | `0x696fd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x696fe0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 349 | `0x696fe0` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x696fe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d7, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x696fe4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000017d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 352 | `0x696fe4` | **CBRANCH** | `` | `(ram, 0x696cec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 353 | `0x696fe4` | **INT_AND** | `(unique, 0x1000017d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 354 | `0x696fec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x696fec` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x696fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x696ffc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 358 | `0x696ffc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x697004` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 360 | `0x697008` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point less-than |
| 361 | `0x697010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 362 | `0x697014` | **BOOL_AND** | `(unique, 0x1000017e, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean AND |
| 363 | `0x697018` | **CBRANCH** | `` | `(ram, 0x69702c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 364 | `0x69701c` | **CBRANCH** | `` | `(ram, 0x696da0, 1), (unique, 0x100005bd, 1)` | Conditional branch based on boolean condition |
| 365 | `0x69701c` | **BOOL_AND** | `(unique, 0x100005bd, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean AND |
| 366 | `0x697020` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x1000055a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x697020` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000562, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x697024` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 369 | `0x697028` | **BRANCH** | `` | `(ram, 0x69707c, 1)` | Unconditional jump to target address |
| 370 | `0x69702c` | **CBRANCH** | `` | `(ram, 0x69703c, 1), (unique, 0x100001a2, 1)` | Conditional branch based on boolean condition |
| 371 | `0x69702c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x1000055a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x69702c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x69702c` | **MULTIEQUAL** | `(unique, 0x100001a2, 1)` | `(unique, 0x1000017c, 1), (unique, 0x1000017e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x69702c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000562, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x697034` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f666667, 4)` | Direct copy/assignment of a value |
| 376 | `0x697038` | **BRANCH** | `` | `(ram, 0x697058, 1)` | Unconditional jump to target address |
| 377 | `0x697040` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 378 | `0x697040` | **CBRANCH** | `` | `(ram, 0x69704c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 379 | `0x697044` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 380 | `0x697048` | **BRANCH** | `` | `(ram, 0x697058, 1)` | Unconditional jump to target address |
| 381 | `0x697054` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f99999a, 4)` | Floating-point addition |
| 382 | `0x697058` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 383 | `0x697058` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x697058` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x697058` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x697058` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000549, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x69706c` | **CALLOTHER** | `(unique, 0x10000661, 4)` | `(const, 0x10a, 4), (unique, 0x100000b0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 388 | `0x69706c` | **INT_ZEXT** | `(unique, 0x100000b0, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 389 | `0x69706c` | **CAST** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| 390 | `0x697070` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000f4, 4), (const, 0xbecccccd, 4)` | Floating-point multiplication |
| 391 | `0x697074` | **FLOAT_DIV** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f8, 4), (const, 0x477fff00, 4)` | Floating-point division |
| 392 | `0x697078` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000017f, 4)` | Floating-point addition |
| 393 | `0x697078` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x697078` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x697078` | **MULTIEQUAL** | `(unique, 0x1000017f, 4)` | `(unique, 0x10000183, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x697078` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x69707c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 398 | `0x69707c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x69707c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x69707c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x69707c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x69707c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x697084` | **COPY** | `(unique, 0x10000183, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 404 | `0x697088` | **BRANCH** | `` | `(ram, 0x697078, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 649 | 3238 | 2589 |
| pCVar7 | (unique, 0x10000418, 8) | ? | — | 437 | 3242 | 2805 |
| pCVar7 | (unique, 0x1000055a, 8) | ? | — | 844 | 3289 | 2445 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1774 | 3240 | 1466 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1773 | 1774 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1771 | 1774 | 3 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1770 | 1774 | 4 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1769 | 1773 | 4 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 198 | 1771 | 1573 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 843 | 3289 | 2446 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 858 | 3289 | 2431 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 706 | 3289 | 2583 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 800 | 3289 | 2489 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 436 | 3242 | 2806 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 459 | 3242 | 2783 |
| bVar6 | (unique, 0x1000017c, 1) | ? | — | 2893 | 3087 | 194 |
| bVar6 | (unique, 0x1000017e, 1) | ? | — | 2895 | 3087 | 192 |
| bVar6 | (unique, 0x100001a2, 1) | ? | — | 329 | 3087 | 2758 |
| bVar6 | (register, 0x4000, 1) | ? | — | 649 | 654 | 5 |
| fVar5 | (unique, 0x100000f4, 4) | ? | — | 359 | 3368 | 3009 |
| fVar5 | (unique, 0x100000fc, 4) | ? | — | 364 | 2897 | 2533 |
| fVar5 | (unique, 0x1000017f, 4) | ? | — | 312 | 2897 | 2585 |
| fVar5 | (unique, 0x10000183, 4) | ? | — | 2896 | 2897 | 1 |
| uVar4 | (unique, 0x3c500, 4) | ? | — | 198 | 1319 | 1121 |
| uVar4 | (unique, 0x3c500, 4) | ? | — | 195 | 1319 | 1124 |
| uVar4 | (unique, 0x4fd00, 4) | ? | — | 179 | 1319 | 1140 |
| uVar4 | (unique, 0x100001c3, 4) | ? | — | 611 | 3344 | 2733 |
| uVar4 | (unique, 0x100005c0, 4) | ? | — | 3165 | 3344 | 179 |
| uVar4 | (unique, 0x100005c4, 4) | ? | — | 3165 | 3345 | 180 |
| uVar4 | (unique, 0x100005c8, 4) | ? | — | 3165 | 3346 | 181 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 572 | 591 | 19 |
| groupId | (unique, 0x48f00, 4) | ? | — | 405 | 843 | 438 |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 81 | 3348 | 3267 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 3174 | 3357 | 183 |
| uVar15 | (unique, 0x48400, 8) | ? | — | 499 | 1945 | 1446 |
| uVar15 | (unique, 0x48400, 8) | ? | — | 463 | 1958 | 1495 |
| uVar15 | (register, 0x4048, 8) | ? | — | 563 | 1945 | 1382 |
| uVar15 | (register, 0x4048, 8) | ? | — | 1945 | 1958 | 13 |
| uVar15 | (register, 0x4048, 8) | ? | — | 474 | 1958 | 1484 |
| uVar15 | (register, 0x4070, 8) | ? | — | 564 | 1945 | 1381 |
| eVar14 | (unique, 0x48f00, 4) | ? | — | 84 | 2777 | 2693 |
| eVar14 | (unique, 0x48f00, 4) | ? | — | 523 | 2777 | 2254 |
| eVar14 | (register, 0x4048, 4) | ? | — | 562 | 2777 | 2215 |
| uVar13 | (unique, 0x48f00, 4) | ? | — | 482 | 487 | 5 |
| uVar13 | (register, 0x4048, 4) | ? | — | 517 | 1919 | 1402 |
| uVar12 | (unique, 0x48700, 8) | ? | — | 465 | 3166 | 2701 |
| uVar12 | (unique, 0x48700, 8) | ? | — | 501 | 3166 | 2665 |
| uVar12 | (register, 0x4040, 8) | ? | — | 570 | 3166 | 2596 |
| AVar11 | (register, 0x4010, 4) | ? | — | 800 | 2852 | 2052 |
| AVar11 | (register, 0x4010, 4) | ? | — | 2852 | 2854 | 2 |
| AVar11 | (register, 0x4010, 4) | ? | — | 2852 | 2853 | 1 |
| AVar11 | (register, 0x4010, 4) | ? | — | 2851 | 2852 | 1 |
| AVar11 | (register, 0x4010, 4) | ? | — | 858 | 2858 | 2000 |
| AVar11 | (register, 0x4010, 4) | ? | — | 2856 | 2858 | 2 |
| AVar11 | (register, 0x4010, 4) | ? | — | 2857 | 2858 | 1 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 800 | 1767 | 967 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 1767 | 3362 | 1595 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 1767 | 3363 | 1596 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 1767 | 3367 | 1600 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 858 | 1772 | 914 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 1772 | 3365 | 1593 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 1772 | 3366 | 1594 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 666 | 667 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 680 | 3228 | 2548 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 657 | 3226 | 2569 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 671 | 3227 | 2556 |
| fVar17 | (register, 0x5000, 4) | ? | — | 118 | 2793 | 2675 |
| fVar17 | (register, 0x5000, 4) | ? | — | 304 | 2217 | 1913 |
| fVar17 | (register, 0x5000, 4) | ? | — | 297 | 2217 | 1920 |
| fVar17 | (register, 0x5000, 4) | ? | — | 312 | 2217 | 1905 |
| fVar17 | (register, 0x5000, 4) | ? | — | 319 | 2217 | 1898 |
| fVar17 | (register, 0x5000, 4) | ? | — | 312 | 2218 | 1906 |
| fVar17 | (register, 0x5000, 4) | ? | — | 293 | 2218 | 1925 |
| fVar17 | (register, 0x5000, 4) | ? | — | 382 | 2209 | 1827 |
| fVar17 | (register, 0x5000, 4) | ? | — | 211 | 2812 | 2601 |
| fVar17 | (register, 0x5000, 4) | ? | — | 720 | 2876 | 2156 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2216 | 2218 | 2 |
| fVar17 | (register, 0x5000, 4) | ? | — | 332 | 2216 | 1884 |
| fVar17 | (register, 0x5000, 4) | ? | — | 384 | 2216 | 1832 |
| fVar17 | (register, 0x5000, 4) | ? | — | 397 | 2216 | 1819 |
| fVar17 | (register, 0x5000, 4) | ? | — | 800 | 2213 | 1413 |
| fVar17 | (register, 0x5000, 4) | ? | — | 791 | 2213 | 1422 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2212 | 2213 | 1 |
| fVar17 | (register, 0x5000, 4) | ? | — | 820 | 2212 | 1392 |
| fVar17 | (register, 0x5000, 4) | ? | — | 827 | 2212 | 1385 |
| fVar17 | (register, 0x5000, 4) | ? | — | 873 | 2213 | 1340 |
| iVar16 | (unique, 0x3b200, 4) | ? | — | 611 | 1309 | 698 |
| iVar16 | (register, 0x4060, 4) | ? | — | 1309 | 2017 | 708 |
| iVar16 | (register, 0x4068, 4) | ? | — | 1309 | 2042 | 733 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (unique, 0x10000418, 8) | 0x696de8 | INT_NOTEQUAL@0x696de8, PTRSUB@0x696df4, PTRSUB@0x696e04, PTRSUB@0x696e08, CALL@0x696e10 |
| pCVar7 | (unique, 0x1000055a, 8) | 0x696f44 | INT_EQUAL@0x696f44, MULTIEQUAL@0x69702c, MULTIEQUAL@0x696da0, MULTIEQUAL@0x697020 |
| pCVar7 | (register, 0x4000, 8) | 0x69707c | PTRSUB@0x69707c |
| pCVar7 | (register, 0x4000, 8) | 0x697078 | MULTIEQUAL@0x69707c |
| pCVar7 | (register, 0x4000, 8) | 0x696da0 | MULTIEQUAL@0x697078, MULTIEQUAL@0x69707c |
| pCVar7 | (register, 0x4000, 8) | 0x697020 | MULTIEQUAL@0x69707c |
| pCVar7 | (register, 0x4000, 8) | 0x69702c | MULTIEQUAL@0x697078 |
| bVar6 | (unique, 0x100001a2, 1) | 0x69702c | CBRANCH@0x69702c |
| fVar5 | (unique, 0x1000017f, 4) | 0x697078 | FLOAT_ADD@0x697078 |
| uVar4 | (unique, 0x3c500, 4) | 0x696d54 | CALL@0x696d58 |
| uVar4 | (unique, 0x100001c3, 4) | 0x696ec4 | INT_ADD@0x696e98, COPY@0x696ea8 |
| uVar15 | (register, 0x4048, 8) | 0x696ec4 | SUBPIECE@0x696ec4, INT_AND@0x696e6c |
| uVar15 | (register, 0x4048, 8) | 0x696e3c | MULTIEQUAL@0x696ec4 |
| eVar14 | (register, 0x4048, 4) | 0x696ecc | BRANCHIND@0x696ee8 |
| uVar12 | (register, 0x4040, 8) | 0x696ec4 | MULTIEQUAL@0x696ec4, STORE@0x696e74 |
| AVar11 | (register, 0x4010, 4) | 0x696fd4 | CALL@0x696fd8 |
| AVar11 | (register, 0x4010, 4) | 0x696f20 | CALL@0x696f24 |
| pRVar10 | (register, 0x4000, 8) | 0x696fd4 | CALL@0x696fd8 |
| pRVar10 | (register, 0x4000, 8) | 0x696f20 | CALL@0x696f24 |
| fVar17 | (register, 0x5000, 4) | 0x69707c | STORE@0x69707c |
| fVar17 | (register, 0x5000, 4) | 0x697078 | FLOAT_ADD@0x697078 |
| fVar17 | (register, 0x5000, 4) | 0x696da0 | FLOAT_LESS@0x696da4, MULTIEQUAL@0x697078 |
| fVar17 | (register, 0x5000, 4) | 0x69702c | FLOAT_LESSEQUAL@0x697040, FLOAT_ADD@0x697054 |
| fVar17 | (register, 0x5000, 4) | 0x697058 | MULTIEQUAL@0x697078 |
| fVar17 | (register, 0x5000, 4) | 0x696fd4 | CALL@0x696fd8 |
| fVar17 | (register, 0x5000, 4) | 0x696fd0 | MULTIEQUAL@0x696fd4 |
| iVar16 | (unique, 0x3b200, 4) | 0x696e94 | INT_ADD@0x696e98 |

### SSA Def-Use Graph

Nodes: 89 | Edges: 263

## Decompiler AST

Nodes: 887 | Edges: 886

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x696cb4 | — |
| block_1 | BlockNode | B1 | 0x696cec | — |
| block_2 | BlockNode | B2 | 0x696cdc | — |
| block_3 | BlockNode | B3 | 0x696cec | — |
| block_4 | BlockNode | B4 | 0x696ce4 | — |
| block_5 | BlockNode | B5 | 0x696cec | — |
| block_6 | BlockNode | B6 | 0x696d00 | — |
| block_7 | BlockNode | B7 | 0x696d14 | — |
| block_8 | BlockNode | B8 | 0x696cec | — |
| block_9 | BlockNode | B9 | 0x696d1c | — |
| block_10 | BlockNode | B10 | 0x696d30 | — |
| block_11 | BlockNode | B11 | 0x696cec | — |
| block_12 | BlockNode | B12 | 0x696d40 | — |
| block_13 | BlockNode | B13 | 0x696d54 | — |
| block_14 | BlockNode | B14 | 0x696d54 | — |
| block_15 | BlockNode | B15 | 0x696cec | — |
| block_16 | BlockNode | B16 | 0x696d60 | — |
| block_17 | BlockNode | B17 | 0x696cec | — |
| block_18 | BlockNode | B18 | 0x696d68 | — |
| block_19 | BlockNode | B19 | 0x696d9c | — |
| block_20 | BlockNode | B20 | 0x696db4 | — |
| block_21 | BlockNode | B21 | 0x696cec | — |
| block_22 | BlockNode | B22 | 0x696db8 | — |
| block_23 | BlockNode | B23 | 0x696dc8 | — |
| block_24 | BlockNode | B24 | 0x696ddc | — |
| block_25 | BlockNode | B25 | 0x696de8 | — |
| block_26 | BlockNode | B26 | 0x696df4 | — |
| block_27 | BlockNode | B27 | 0x696e00 | — |
| block_28 | BlockNode | B28 | 0x696e0c | — |
| block_29 | BlockNode | B29 | 0x696e18 | — |
| block_30 | BlockNode | B30 | 0x696e20 | — |
| block_31 | BlockNode | B31 | 0x696e3c | — |
| block_32 | BlockNode | B32 | 0x696e44 | — |
| block_33 | BlockNode | B33 | 0x696ec4 | — |
| block_34 | BlockNode | B34 | 0x696e6c | — |
| block_35 | BlockNode | B35 | 0x696eb0 | — |
| block_36 | BlockNode | B36 | 0x696eb4 | — |
| block_37 | BlockNode | B37 | 0x696e88 | — |
| block_38 | BlockNode | B38 | 0x696e94 | — |
| block_39 | BlockNode | B39 | 0x696e94 | — |
| block_40 | BlockNode | B40 | 0x696ec8 | — |
| block_41 | BlockNode | B41 | 0x696ecc | — |
| block_42 | BlockNode | B42 | 0x696f64 | — |
| block_43 | BlockNode | B43 | 0x696f70 | — |
| block_44 | BlockNode | B44 | 0x696f84 | — |
| block_45 | BlockNode | B45 | 0x696fa0 | — |
| block_46 | BlockNode | B46 | 0x696fbc | — |
| block_47 | BlockNode | B47 | 0x696f4c | — |
| block_48 | BlockNode | B48 | 0x696fcc | — |
| block_49 | BlockNode | B49 | 0x696f5c | — |
| block_50 | BlockNode | B50 | 0x696fd0 | — |
| block_51 | BlockNode | B51 | 0x696cec | — |
| block_52 | BlockNode | B52 | 0x696f30 | — |
| block_53 | BlockNode | B53 | 0x696f14 | — |
| block_54 | BlockNode | B54 | 0x696f04 | — |
| block_55 | BlockNode | B55 | 0x696f20 | — |
| block_56 | BlockNode | B56 | 0x696eec | — |
| block_57 | BlockNode | B57 | 0x696fd4 | — |
| block_58 | BlockNode | B58 | 0x696f44 | — |
| block_59 | BlockNode | B59 | 0x696cec | — |
| block_60 | BlockNode | B60 | 0x696fe0 | — |
| block_61 | BlockNode | B61 | 0x696cec | — |
| block_62 | BlockNode | B62 | 0x696fe8 | — |
| block_63 | BlockNode | B63 | 0x69702c | — |
| block_64 | BlockNode | B64 | 0x69703c | — |
| block_65 | BlockNode | B65 | 0x69704c | — |
| block_66 | BlockNode | B66 | 0x697044 | — |
| block_67 | BlockNode | B67 | 0x697030 | — |
| block_68 | BlockNode | B68 | 0x697058 | — |
| block_69 | BlockNode | B69 | 0x69701c | — |
| block_70 | BlockNode | B70 | 0x696da0 | — |
| block_71 | BlockNode | B71 | 0x697084 | — |
| block_72 | BlockNode | B72 | 0x697078 | — |
| block_73 | BlockNode | B73 | 0x696da8 | — |
| block_74 | BlockNode | B74 | 0x697020 | — |
| block_75 | BlockNode | B75 | 0x696cec | — |
| stmt_0 | StmtNode | load | 0x696ccc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x696ccc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x696cd0 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x696cd4 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x36, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x696cd8 | 4 |
| expr_9 | ExprNode | None (ram, 0x696cec, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x696cdc | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x696cdc | 6 |
| expr_13 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x696cdc | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cf, 8), (const, 0x3, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x696ce0 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000017a, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x696ce0 | 9 |
| expr_19 | ExprNode | None (ram, 0x696cec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x696ce0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000179, 1) (unique, 0x100005cc, 1), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x696ce0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000017a, 1) (unique, 0x10000179, 1), (const, 0x1, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x696ce0 | 12 |
| expr_25 | ExprNode | (unique, 0x100005cc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | load | 0x696ce4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x696ce4 | 14 |
| expr_29 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x696ce4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001df, 8), (const, 0x150, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x696ce8 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x696ce8 | 17 |
| expr_35 | ExprNode | None (ram, 0x696d00, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x696cec | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | return | 0x696cfc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x696cfc | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x696cfc | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000562, 4) | — | — |
| stmt_44 | StmtNode | return | 0x696cfc | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x696cfc | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000562, 4) | — | — |
| stmt_48 | StmtNode | return | 0x696cfc | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x696cfc | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_52 | StmtNode | return | 0x696cfc | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x696cfc | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_56 | StmtNode | return | 0x696cfc | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x696cfc | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | return | 0x696cfc | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x696cfc | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_64 | StmtNode | return | 0x696cfc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x696cfc | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_68 | StmtNode | return | 0x696cfc | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x696cfc | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_72 | StmtNode | return | 0x696cfc | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x696cfc | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_76 | StmtNode | return | 0x696cfc | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x696cfc | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_80 | StmtNode | return | 0x696cfc | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x696cfc | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_84 | StmtNode | return | 0x696cfc | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x696d00 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x696d00 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6a4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x696d04 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x696d04 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x550, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x696d08 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x696d0c | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x696d10 | 49 |
| expr_99 | ExprNode | None (ram, 0x696db4, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x696d18 | 50 |
| expr_101 | ExprNode | (unique, 0x2400, 1) (unique, 0x100005cd, 4), (const, 0x4, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x696d18 | 51 |
| expr_103 | ExprNode | None (ram, 0x696cec, 1), (unique, 0x2400, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x696d18 | 52 |
| expr_105 | ExprNode | (unique, 0x100005cd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | load | 0x696d20 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x696d20 | 54 |
| expr_109 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x696d20 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000207, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x696d2c | 56 |
| expr_113 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x696d2c | 57 |
| expr_115 | ExprNode | None (ram, 0x696d40, 1), (unique, 0x2800, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x696d38 | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (const, 0xbc23d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x696d3c | 59 |
| expr_119 | ExprNode | None (ram, 0x696cec, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x696d40 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_122 | StmtNode | load | 0x696d44 | 61 |
| expr_123 | ExprNode | (unique, 0x100005d1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x696d44 | 62 |
| expr_125 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x696d44 | 63 |
| expr_127 | ExprNode | (unique, 0x10000459, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x696d44 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000459, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x696d44 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (unique, 0x100005d1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x696d4c | 66 |
| expr_133 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x696d4c | 67 |
| expr_135 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x696d50 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x696d54 | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x696d54 | 70 |
| expr_141 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x696d54 | 71 |
| expr_143 | ExprNode | (unique, 0x3c500, 4) (unique, 0x4fd00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_144 | StmtNode | call | 0x696d58 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_146 | StmtNode | assignment | 0x696d58 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x696d5c | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x696d5c | 75 |
| expr_151 | ExprNode | None (ram, 0x696cec, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x696d60 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x696d60 | 77 |
| expr_155 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x696d60 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000227, 8), (const, 0xe, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x696d64 | 79 |
| expr_159 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000017b, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x696d64 | 80 |
| expr_161 | ExprNode | None (ram, 0x696cec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x696d64 | 81 |
| expr_163 | ExprNode | (unique, 0x1000017b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | load | 0x696d6c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x696d6c | 83 |
| expr_167 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x696d6c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000237, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | load | 0x696d7c | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x696d7c | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x696d84 | 87 |
| expr_175 | ExprNode | (unique, 0x5d00, 1) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x696d88 | 88 |
| expr_177 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbe99999a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x696d90 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x696d94 | 90 |
| expr_181 | ExprNode | (unique, 0x1000017c, 1) (unique, 0x5d00, 1), (register, 0x100, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x696d98 | 91 |
| expr_183 | ExprNode | None (ram, 0x69702c, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x696d9c | 92 |
| expr_185 | ExprNode | None (ram, 0x697020, 1), (unique, 0x1000043e, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x696d9c | 93 |
| expr_187 | ExprNode | (unique, 0x1000043e, 1) (unique, 0x1000043f, 1), (unique, 0x10000440, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x696d9c | 94 |
| expr_189 | ExprNode | (unique, 0x1000043f, 1) (unique, 0x5d00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x696d9c | 95 |
| expr_191 | ExprNode | (unique, 0x10000440, 1) (register, 0x100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x696da0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x1000055a, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x696da0 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x696da0 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (unique, 0x10000562, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x696da4 | 99 |
| expr_199 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x696da4 | 100 |
| expr_201 | ExprNode | None (ram, 0x697084, 1), (unique, 0x2b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x696dac | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x3fa66666, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x696db0 | 102 |
| expr_205 | ExprNode | None (ram, 0x69707c, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x696db4 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x696db4 | 104 |
| expr_209 | ExprNode | None (ram, 0x696efc, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | load | 0x696db8 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x696db8 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x630, 8) | — | — |
| stmt_214 | StmtNode | store | 0x696dc0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x696dc0 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x696dc0 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6a4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x696dc4 | 110 |
| expr_221 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x696dc4 | 111 |
| expr_223 | ExprNode | None (ram, 0x696ecc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x696dcc | 112 |
| expr_225 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x696dcc | 113 |
| expr_227 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x696dcc | 114 |
| expr_229 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x696dd4 | 115 |
| expr_231 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xd0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x696dd8 | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x696dd8 | 117 |
| expr_235 | ExprNode | None (ram, 0x696ecc, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | load | 0x696ddc | 118 |
| expr_237 | ExprNode | (unique, 0x100005d9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x696ddc | 119 |
| expr_239 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x696ddc | 120 |
| expr_241 | ExprNode | (unique, 0x10000479, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x696ddc | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000479, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x696ddc | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (unique, 0x100005d9, 8) | — | — |
| stmt_246 | StmtNode | call | 0x696de4 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_248 | StmtNode | assignment | 0x696de4 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x696de8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000417, 1) (unique, 0x10000418, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x696de8 | 126 |
| expr_253 | ExprNode | None (ram, 0x696e18, 1), (unique, 0x10000417, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x696de8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000418, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x696de8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000420, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_258 | StmtNode | load | 0x696df4 | 129 |
| expr_259 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x696df4 | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000418, 8), (const, 0x46, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x696df8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000187, 2) (unique, 0x4a500, 2), (const, 0x408, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x696dfc | 132 |
| expr_265 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000187, 2), (const, 0x0, 2) | — | — |
| stmt_266 | StmtNode | branch | 0x696dfc | 133 |
| expr_267 | ExprNode | None (ram, 0x696e0c, 1), (unique, 0x31300, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x696e00 | 134 |
| expr_269 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_270 | StmtNode | store | 0x696e04 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x696e04 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000420, 4), (const, 0x1c5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x696e04 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000418, 8), (const, 0x34, 8) | — | — |
| stmt_276 | StmtNode | store | 0x696e08 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x696e08 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x696e08 | 140 |
| expr_281 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000418, 8), (const, 0x46, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x696e0c | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000420, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_284 | StmtNode | call | 0x696e10 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x319670, 8), (unique, 0x10000418, 8), (const, 0x... | — | — |
| stmt_286 | StmtNode | assignment | 0x696e10 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cb, 4) | — | — |
| stmt_288 | StmtNode | load | 0x696e18 | 144 |
| expr_289 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100005e1, 8) | — | — |
| stmt_290 | StmtNode | load | 0x696e18 | 145 |
| expr_291 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100005e9, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x696e18 | 146 |
| expr_293 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x696e18 | 147 |
| expr_295 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000287, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x696e18 | 148 |
| expr_297 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x696e18 | 149 |
| expr_299 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x48500, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x696e1c | 150 |
| expr_301 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x696e1c | 151 |
| expr_303 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x696e1c | 152 |
| expr_305 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x696e1c | 153 |
| expr_307 | ExprNode | None (ram, 0x696e3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x696e1c | 154 |
| expr_309 | ExprNode | (register, 0x4048, 4) (unique, 0x48400, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x696e20 | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (unique, 0x48400, 8), (const, 0xffffffffffffffcf, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x696e24 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | store | 0x696e28 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f1, 8), (register, 0x4048, 8) | — | — |
| stmt_316 | StmtNode | store | 0x696e28 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f9, 8), (unique, 0x48700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x696e28 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000420, 4), (const, 0x1de, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x696e28 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x696e28 | 161 |
| expr_323 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x696e28 | 162 |
| expr_325 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000297, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x696e28 | 163 |
| expr_327 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x696e28 | 164 |
| expr_329 | ExprNode | (unique, 0x100005f9, 8) (unique, 0x74100, 8) | — | — |
| stmt_330 | StmtNode | load | 0x696e2c | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x696e2c | 166 |
| expr_333 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x696e2c | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a7, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | store | 0x696e30 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x696e30 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x696e30 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x696e34 | 171 |
| expr_343 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_344 | StmtNode | store | 0x696e38 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x696e38 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ea, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x696e38 | 174 |
| expr_349 | ExprNode | (unique, 0x100002bf, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x696e38 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bf, 8), (const, 0x20, 8) | — | — |
| stmt_352 | StmtNode | load | 0x696e3c | 176 |
| expr_353 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x696e3c | 177 |
| expr_355 | ExprNode | (register, 0x4048, 8) (unique, 0x48400, 8), (register, 0x4048, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x696e3c | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000420, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x696e3c | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x696e40 | 180 |
| expr_361 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x696e40 | 181 |
| expr_363 | ExprNode | None (ram, 0x696e4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x696e40 | 182 |
| expr_365 | ExprNode | (unique, 0x100005c4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_366 | StmtNode | store | 0x696e44 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x696e44 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x696e44 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x68, 8) | — | — |
| stmt_372 | StmtNode | load | 0x696e48 | 186 |
| expr_373 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000601, 8) | — | — |
| stmt_374 | StmtNode | load | 0x696e48 | 187 |
| expr_375 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000609, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x696e48 | 188 |
| expr_377 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x696e48 | 189 |
| expr_379 | ExprNode | (unique, 0x48500, 8) (unique, 0x100002df, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x696e48 | 190 |
| expr_381 | ExprNode | (unique, 0x100005c8, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x696e48 | 191 |
| expr_383 | ExprNode | (unique, 0x10000601, 8) (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x696e48 | 192 |
| expr_385 | ExprNode | (unique, 0x10000609, 8) (unique, 0x48500, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x696e6c | 193 |
| expr_387 | ExprNode | (register, 0x4070, 8) (register, 0x4048, 8), (const, 0xfffff7fffffffff3, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x696e70 | 194 |
| expr_389 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | store | 0x696e74 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000611, 8), (register, 0x4070, 8) | — | — |
| stmt_392 | StmtNode | store | 0x696e74 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000619, 8), (register, 0x4040, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x696e74 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x238, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x696e74 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x696e74 | 199 |
| expr_399 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x696e74 | 200 |
| expr_401 | ExprNode | (unique, 0x74100, 8) (unique, 0x100002ef, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x696e74 | 201 |
| expr_403 | ExprNode | (unique, 0x10000611, 8) (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x696e74 | 202 |
| expr_405 | ExprNode | (unique, 0x10000619, 8) (unique, 0x74100, 8) | — | — |
| stmt_406 | StmtNode | load | 0x696e78 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x696e78 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x696e7c | 205 |
| expr_411 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x696e80 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3a, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x696e84 | 207 |
| expr_415 | ExprNode | None (ram, 0x696eb0, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | load | 0x696e88 | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x696e88 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x696e88 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x696e8c | 211 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x696ccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x696ccc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 2 | 0x696cd0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 3 | 0x696cd4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x36, 4) | inferred |
| 4 | 0x696cd8 | if ((register, 0x108, 1)) goto (ram, 0x696cec, 1) |  | (ram, 0x696cec, 1), (register, 0x108, 1) | inferred |
| 5 | 0x696cdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x696cdc | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 7 | 0x696cdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cf, 8), (const, 0x3, 8) | inferred |
| 8 | 0x696ce0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000017a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000017a, 1), (const, 0x0, 1) | inferred |
| 9 | 0x696ce0 | if ((unique, 0x30c00, 1)) goto (ram, 0x696cec, 1) |  | (ram, 0x696cec, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x696ce0 | (unique, 0x10000179, 1) = int_right((unique, 0x100005cc, 1), (const, 0x2, 4)) | (unique, 0x10000179, 1) | (unique, 0x100005cc, 1), (const, 0x2, 4) | inferred |
| 11 | 0x696ce0 | (unique, 0x1000017a, 1) = int_and((unique, 0x10000179, 1), (const, 0x1, 1)) | (unique, 0x1000017a, 1) | (unique, 0x10000179, 1), (const, 0x1, 1) | inferred |
| 12 | 0x696ce0 | (unique, 0x100005cc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005cc, 1) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x696ce4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x696ce4 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x696ce4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100001df, 8), (const, 0x150, 8) | inferred |
| 16 | 0x696ce8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x696ce8 | if ((unique, 0x31600, 1)) goto (ram, 0x696d00, 1) |  | (ram, 0x696d00, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x696cec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 19 | 0x696cfc | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x696cfc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 21 | 0x696cfc | (ram, 0xcdc558, 4) = copy((unique, 0x10000562, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000562, 4) | inferred |
| 22 | 0x696cfc | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x696cfc | (ram, 0xcdc558, 4) = copy((unique, 0x10000562, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000562, 4) | inferred |
| 24 | 0x696cfc | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x696cfc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 26 | 0x696cfc | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x696cfc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 28 | 0x696cfc | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x696cfc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 30 | 0x696cfc | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x696cfc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 32 | 0x696cfc | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x696cfc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 34 | 0x696cfc | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x696cfc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 36 | 0x696cfc | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x696cfc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 38 | 0x696cfc | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x696cfc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 40 | 0x696cfc | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x696cfc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 42 | 0x696cfc | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x696d00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x696d00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6a4, 8) | inferred |
| 45 | 0x696d04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x696d04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 47 | 0x696d08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 48 | 0x696d0c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x696d10 | if ((register, 0x108, 1)) goto (ram, 0x696db4, 1) |  | (ram, 0x696db4, 1), (register, 0x108, 1) | inferred |
| 50 | 0x696d18 | (unique, 0x2400, 1) = int_sless((unique, 0x100005cd, 4), (const, 0x4, 4)) | (unique, 0x2400, 1) | (unique, 0x100005cd, 4), (const, 0x4, 4) | inferred |
| 51 | 0x696d18 | if ((unique, 0x2400, 1)) goto (ram, 0x696cec, 1) |  | (ram, 0x696cec, 1), (unique, 0x2400, 1) | inferred |
| 52 | 0x696d18 | (unique, 0x100005cd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005cd, 4) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x696d20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x696d20 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 55 | 0x696d20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000207, 8), (const, 0x10, 8) | inferred |
| 56 | 0x696d2c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 57 | 0x696d2c | if ((unique, 0x2800, 1)) goto (ram, 0x696d40, 1) |  | (ram, 0x696d40, 1), (unique, 0x2800, 1) | inferred |
| 58 | 0x696d38 | (register, 0x100, 1) = float_lessequal((const, 0xbc23d70a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbc23d70a, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x696d3c | if ((register, 0x100, 1)) goto (ram, 0x696cec, 1) |  | (ram, 0x696cec, 1), (register, 0x100, 1) | inferred |
| 60 | 0x696d40 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 61 | 0x696d44 | (unique, 0x100005d1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005d1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x696d44 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x696d44 | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 64 | 0x696d44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000459, 8), (const, 0x20, 8) | inferred |
| 65 | 0x696d44 | (register, 0x4000, 8) = cast((unique, 0x100005d1, 8)) | (register, 0x4000, 8) | (unique, 0x100005d1, 8) | inferred |
| 66 | 0x696d4c | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 67 | 0x696d4c | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 68 | 0x696d50 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 69 | 0x696d54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 70 | 0x696d54 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 71 | 0x696d54 | (unique, 0x3c500, 4) = phi((unique, 0x4fd00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x4fd00, 4), (unique, 0x3c500, 4) | inferred |
| 72 | 0x696d58 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x3c500, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x3c500, 4) | inferred |
| 73 | 0x696d58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 74 | 0x696d5c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x696d5c | if ((unique, 0x31600, 1)) goto (ram, 0x696cec, 1) |  | (ram, 0x696cec, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x696d60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x696d60 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 78 | 0x696d60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000227, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000227, 8), (const, 0xe, 8) | inferred |
| 79 | 0x696d64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000017b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000017b, 1), (const, 0x0, 1) | inferred |
| 80 | 0x696d64 | if ((unique, 0x30c00, 1)) goto (ram, 0x696cec, 1) |  | (ram, 0x696cec, 1), (unique, 0x30c00, 1) | inferred |
| 81 | 0x696d64 | (unique, 0x1000017b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000017b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 82 | 0x696d6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x696d6c | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 84 | 0x696d6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000237, 8), (const, 0x10, 8) | inferred |
| 85 | 0x696d7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x696d7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 87 | 0x696d84 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 88 | 0x696d88 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbe99999a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbe99999a, 4) | inferred |
| 89 | 0x696d90 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 90 | 0x696d94 | (unique, 0x1000017c, 1) = bool_and((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x1000017c, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 91 | 0x696d98 | if ((register, 0x108, 1)) goto (ram, 0x69702c, 1) |  | (ram, 0x69702c, 1), (register, 0x108, 1) | inferred |
| 92 | 0x696d9c | if ((unique, 0x1000043e, 1)) goto (ram, 0x697020, 1) |  | (ram, 0x697020, 1), (unique, 0x1000043e, 1) | inferred |
| 93 | 0x696d9c | (unique, 0x1000043e, 1) = bool_or((unique, 0x1000043f, 1), (unique, 0x10000440, 1)) | (unique, 0x1000043e, 1) | (unique, 0x1000043f, 1), (unique, 0x10000440, 1) | inferred |
| 94 | 0x696d9c | (unique, 0x1000043f, 1) = bool_negate((unique, 0x5d00, 1)) | (unique, 0x1000043f, 1) | (unique, 0x5d00, 1) | inferred |
| 95 | 0x696d9c | (unique, 0x10000440, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x10000440, 1) | (register, 0x100, 1) | inferred |
| 96 | 0x696da0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x1000055a, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x1000055a, 8) | inferred |
| 97 | 0x696da0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x696da0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x10000562, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x10000562, 4) | inferred |
| 99 | 0x696da4 | (unique, 0x2b00, 1) = float_less((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x696da4 | if ((unique, 0x2b00, 1)) goto (ram, 0x697084, 1) |  | (ram, 0x697084, 1), (unique, 0x2b00, 1) | inferred |
| 101 | 0x696dac | (register, 0x5000, 4) = copy((const, 0x3fa66666, 4)) | (register, 0x5000, 4) | (const, 0x3fa66666, 4) | inferred |
| 102 | 0x696db0 | branch((ram, 0x69707c, 1)) |  | (ram, 0x69707c, 1) | inferred |
| 103 | 0x696db4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x696db4 | if ((unique, 0x31500, 1)) goto (ram, 0x696efc, 1) |  | (ram, 0x696efc, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x696db8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x696db8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x630, 8) | inferred |
| 107 | 0x696dc0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 108 | 0x696dc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a2, 4) | inferred |
| 109 | 0x696dc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6a4, 8) | inferred |
| 110 | 0x696dc4 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 111 | 0x696dc4 | if ((unique, 0x1d00, 1)) goto (ram, 0x696ecc, 1) |  | (ram, 0x696ecc, 1), (unique, 0x1d00, 1) | inferred |
| 112 | 0x696dcc | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 113 | 0x696dcc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 114 | 0x696dcc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 115 | 0x696dd4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xd0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xd0, 4) | inferred |
| 116 | 0x696dd8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 117 | 0x696dd8 | if ((unique, 0x31500, 1)) goto (ram, 0x696ecc, 1) |  | (ram, 0x696ecc, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x696ddc | (unique, 0x100005d9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005d9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x696ddc | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x696ddc | (unique, 0x10000479, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 121 | 0x696ddc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000479, 8), (const, 0x20, 8) | inferred |
| 122 | 0x696ddc | (register, 0x4000, 8) = cast((unique, 0x100005d9, 8)) | (register, 0x4000, 8) | (unique, 0x100005d9, 8) | inferred |
| 123 | 0x696de4 | (register, 0x4000, 8) = (ram, 0x31ff70, 8)((register, 0x4000, 8), (const, 0x10, 4)) | (register, 0x4000, 8) | (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10, 4) | inferred |
| 124 | 0x696de4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b4, 4) | inferred |
| 125 | 0x696de8 | (unique, 0x10000417, 1) = int_notequal((unique, 0x10000418, 8), (const, 0x0, 8)) | (unique, 0x10000417, 1) | (unique, 0x10000418, 8), (const, 0x0, 8) | inferred |
| 126 | 0x696de8 | if ((unique, 0x10000417, 1)) goto (ram, 0x696e18, 1) |  | (ram, 0x696e18, 1), (unique, 0x10000417, 1) | inferred |
| 127 | 0x696de8 | (unique, 0x10000418, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x696de8 | (unique, 0x10000420, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000420, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 129 | 0x696df4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 130 | 0x696df4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000418, 8), (const, 0x46, 8) | inferred |
| 131 | 0x696df8 | (unique, 0x10000187, 2) = int_and((unique, 0x4a500, 2), (const, 0x408, 2)) | (unique, 0x10000187, 2) | (unique, 0x4a500, 2), (const, 0x408, 2) | inferred |
| 132 | 0x696dfc | (unique, 0x31300, 1) = int_equal((unique, 0x10000187, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x10000187, 2), (const, 0x0, 2) | inferred |
| 133 | 0x696dfc | if ((unique, 0x31300, 1)) goto (ram, 0x696e0c, 1) |  | (ram, 0x696e0c, 1), (unique, 0x31300, 1) | inferred |
| 134 | 0x696e00 | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 135 | 0x696e04 | *((unique, 0xc000, 8)) = (const, 0xc0000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4) | exact |
| 136 | 0x696e04 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000420, 4), (const, 0x1c5, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000420, 4), (const, 0x1c5, 4) | inferred |
| 137 | 0x696e04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000418, 8), (const, 0x34, 8) | inferred |
| 138 | 0x696e08 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 139 | 0x696e08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c8, 4) | inferred |
| 140 | 0x696e08 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000418, 8), (const, 0x46, 8) | inferred |
| 141 | 0x696e0c | (ram, 0xcdc558, 4) = phi((unique, 0x10000420, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000420, 4), (ram, 0xcdc558, 4) | inferred |
| 142 | 0x696e10 | (register, 0x4000, 8) = (ram, 0x319670, 8)((unique, 0x10000418, 8), (const, 0x10, 4)) | (register, 0x4000, 8) | (ram, 0x319670, 8), (unique, 0x10000418, 8), (const, 0x10, 4) | inferred |
| 143 | 0x696e10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cb, 4) | inferred |
| 144 | 0x696e18 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100005e1, 8) | exact |
| 145 | 0x696e18 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100005e9, 8) | exact |
| 146 | 0x696e18 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 147 | 0x696e18 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000287, 8), (const, 0x8, 8) | inferred |
| 148 | 0x696e18 | (unique, 0x100005e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005e1, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x696e18 | (unique, 0x100005e9, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100005e9, 8) | (unique, 0x48500, 8) | inferred |
| 150 | 0x696e1c | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 151 | 0x696e1c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 152 | 0x696e1c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 153 | 0x696e1c | if ((unique, 0x30c00, 1)) goto (ram, 0x696e3c, 1) |  | (ram, 0x696e3c, 1), (unique, 0x30c00, 1) | inferred |
| 154 | 0x696e1c | (register, 0x4048, 4) = subpiece((unique, 0x48400, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x48400, 8), (const, 0x0, 4) | inferred |
| 155 | 0x696e20 | (register, 0x4048, 8) = int_and((unique, 0x48400, 8), (const, 0xffffffffffffffcf, 8)) | (register, 0x4048, 8) | (unique, 0x48400, 8), (const, 0xffffffffffffffcf, 8) | inferred |
| 156 | 0x696e24 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 157 | 0x696e28 | *((unique, 0x100005f1, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100005f1, 8), (register, 0x4048, 8) | exact |
| 158 | 0x696e28 | *((unique, 0x100005f9, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x100005f9, 8), (unique, 0x48700, 8) | exact |
| 159 | 0x696e28 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000420, 4), (const, 0x1de, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000420, 4), (const, 0x1de, 4) | inferred |
| 160 | 0x696e28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e0, 4) | inferred |
| 161 | 0x696e28 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 162 | 0x696e28 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000297, 8), (const, 0x8, 8) | inferred |
| 163 | 0x696e28 | (unique, 0x100005f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005f1, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x696e28 | (unique, 0x100005f9, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100005f9, 8) | (unique, 0x74100, 8) | inferred |
| 165 | 0x696e2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x696e2c | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 167 | 0x696e2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a7, 8), (const, 0x20, 8) | inferred |
| 168 | 0x696e30 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 169 | 0x696e30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e6, 4) | inferred |
| 170 | 0x696e30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 171 | 0x696e34 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | inferred |
| 172 | 0x696e38 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 173 | 0x696e38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ea, 4) | inferred |
| 174 | 0x696e38 | (unique, 0x100002bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x100002bf, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 175 | 0x696e38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bf, 8), (const, 0x20, 8) | inferred |
| 176 | 0x696e3c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x696e3c | (register, 0x4048, 8) = phi((unique, 0x48400, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x48400, 8), (register, 0x4048, 8) | inferred |
| 178 | 0x696e3c | (ram, 0xcdc558, 4) = phi((unique, 0x10000420, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000420, 4), (ram, 0xcdc558, 4) | inferred |
| 179 | 0x696e3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 180 | 0x696e40 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 181 | 0x696e40 | if ((unique, 0x31600, 1)) goto (ram, 0x696e4c, 1) |  | (ram, 0x696e4c, 1), (unique, 0x31600, 1) | inferred |
| 182 | 0x696e40 | (unique, 0x100005c4, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100005c4, 4) | (ram, 0xcdc558, 4) | inferred |
| 183 | 0x696e44 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 184 | 0x696e44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f1, 4) | inferred |
| 185 | 0x696e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x68, 8) | inferred |
| 186 | 0x696e48 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000601, 8) | exact |
| 187 | 0x696e48 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000609, 8) | exact |
| 188 | 0x696e48 | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 189 | 0x696e48 | (unique, 0x48500, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100002df, 8), (const, 0x8, 8) | inferred |
| 190 | 0x696e48 | (unique, 0x100005c8, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100005c8, 4) | (ram, 0xcdc558, 4) | inferred |
| 191 | 0x696e48 | (unique, 0x10000601, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000601, 8) | (unique, 0x23700, 8) | inferred |
| 192 | 0x696e48 | (unique, 0x10000609, 8) = cast((unique, 0x48500, 8)) | (unique, 0x10000609, 8) | (unique, 0x48500, 8) | inferred |
| 193 | 0x696e6c | (register, 0x4070, 8) = int_and((register, 0x4048, 8), (const, 0xfffff7fffffffff3, 8)) | (register, 0x4070, 8) | (register, 0x4048, 8), (const, 0xfffff7fffffffff3, 8) | inferred |
| 194 | 0x696e70 | (register, 0x4070, 8) = int_or((register, 0x4070, 8), (const, 0x8, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 195 | 0x696e74 | *((unique, 0x10000611, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0x10000611, 8), (register, 0x4070, 8) | exact |
| 196 | 0x696e74 | *((unique, 0x10000619, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000619, 8), (register, 0x4040, 8) | exact |
| 197 | 0x696e74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x238, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x238, 4) | inferred |
| 198 | 0x696e74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23a, 4) | inferred |
| 199 | 0x696e74 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 200 | 0x696e74 | (unique, 0x74100, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100002ef, 8), (const, 0x8, 8) | inferred |
| 201 | 0x696e74 | (unique, 0x10000611, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000611, 8) | (unique, 0x23700, 8) | inferred |
| 202 | 0x696e74 | (unique, 0x10000619, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000619, 8) | (unique, 0x74100, 8) | inferred |
| 203 | 0x696e78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x696e78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 205 | 0x696e7c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 206 | 0x696e80 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3a, 4) | inferred |
| 207 | 0x696e84 | if ((register, 0x108, 1)) goto (ram, 0x696eb0, 1) |  | (ram, 0x696eb0, 1), (register, 0x108, 1) | inferred |
| 208 | 0x696e88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x696e88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 210 | 0x696e88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 211 | 0x696e8c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 212 | 0x696e90 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x10000621, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x10000621, 4) | inferred |
| 213 | 0x696e90 | (unique, 0x10000621, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000621, 4) | (unique, 0x48f00, 4) | inferred |
| 214 | 0x696e94 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 215 | 0x696e94 | (unique, 0x3b200, 4) = phi((register, 0x4068, 4), (register, 0x4060, 4)) | (unique, 0x3b200, 4) | (register, 0x4068, 4), (register, 0x4060, 4) | inferred |
| 216 | 0x696e94 | (register, 0x4060, 4) = copy((const, 0xfa0, 4)) | (register, 0x4060, 4) | (const, 0xfa0, 4) | inferred |
| 217 | 0x696e94 | (register, 0x4068, 4) = copy((const, 0x7d0, 4)) | (register, 0x4068, 4) | (const, 0x7d0, 4) | inferred |
| 218 | 0x696e98 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x100001c3, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x100001c3, 4) | exact |
| 219 | 0x696e9c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 220 | 0x696ea0 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 221 | 0x696ea0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x272, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x272, 4) | inferred |
| 222 | 0x696ea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 223 | 0x696ea8 | if ((register, 0x108, 1)) goto (ram, 0x696ec4, 1) |  | (ram, 0x696ec4, 1), (register, 0x108, 1) | inferred |
| 224 | 0x696ea8 | (unique, 0x100005c0, 4) = copy((unique, 0x100001c3, 4)) | (unique, 0x100005c0, 4) | (unique, 0x100001c3, 4) | inferred |
| 225 | 0x696eb0 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x1a, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x1a, 4) | inferred |
| 226 | 0x696eb0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 227 | 0x696eb0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 228 | 0x696eb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x696e88, 1) |  | (ram, 0x696e88, 1), (unique, 0x30c00, 1) | inferred |
| 229 | 0x696eb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x696eb4 | (unique, 0x10000317, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x10000317, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 231 | 0x696eb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000317, 8), (const, 0x20, 8) | inferred |
| 232 | 0x696eb8 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffd, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | inferred |
| 233 | 0x696ebc | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 234 | 0x696ebc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x281, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x281, 4) | inferred |
| 235 | 0x696ebc | (unique, 0x10000327, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 236 | 0x696ebc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000327, 8), (const, 0x20, 8) | inferred |
| 237 | 0x696ec0 | branch((ram, 0x696e88, 1)) |  | (ram, 0x696e88, 1) | inferred |
| 238 | 0x696ec4 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 239 | 0x696ec4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 240 | 0x696ec4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 241 | 0x696ec4 | if ((unique, 0x30c00, 1)) goto (ram, 0x696e6c, 1) |  | (ram, 0x696e6c, 1), (unique, 0x30c00, 1) | inferred |
| 242 | 0x696ec4 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 243 | 0x696ec4 | (register, 0x4048, 8) = phi((register, 0x4070, 8), (register, 0x4048, 8), (unique, 0x48400, 8)) | (register, 0x4048, 8) | (register, 0x4070, 8), (register, 0x4048, 8), (unique, 0x48400, 8) | inferred |
| 244 | 0x696ec4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 245 | 0x696ec4 | (unique, 0x100001c3, 4) = phi((unique, 0x100005c0, 4), (unique, 0x100005c4, 4), (unique, 0x100005c8, 4)) | (unique, 0x100001c3, 4) | (unique, 0x100005c0, 4), (unique, 0x100005c4, 4), (unique, 0x100005... | inferred |
| 246 | 0x696ec4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x48700, 8), (unique, 0x48700, 8) | inferred |
| 247 | 0x696ec8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x696ec8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 249 | 0x696ec8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 250 | 0x696ecc | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 251 | 0x696ecc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 252 | 0x696ee8 | goto *((register, 0x4048, 4)) |  | (register, 0x4048, 4) | inferred |
| 253 | 0x696eec | (unique, 0x10000659, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000659, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x696eec | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x696eec | (unique, 0x100004c9, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 256 | 0x696eec | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c9, 8), (const, 0x20, 8) | inferred |
| 257 | 0x696eec | (register, 0x4000, 8) = cast((unique, 0x10000659, 8)) | (register, 0x4000, 8) | (unique, 0x10000659, 8) | inferred |
| 258 | 0x696ef0 | (register, 0x5000, 4) = copy((const, 0x40800000, 4)) | (register, 0x5000, 4) | (const, 0x40800000, 4) | inferred |
| 259 | 0x696ef4 | (register, 0x4010, 4) = copy((const, 0x3, 4)) | (register, 0x4010, 4) | (const, 0x3, 4) | inferred |
| 260 | 0x696ef8 | branch((ram, 0x696fd4, 1)) |  | (ram, 0x696fd4, 1) | inferred |
| 261 | 0x696efc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 262 | 0x696efc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x285, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x285, 4) | inferred |
| 263 | 0x696efc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6a4, 8) | inferred |
| 264 | 0x696f04 | (unique, 0x10000651, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000651, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x696f04 | (unique, 0x10000357, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x696f04 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 267 | 0x696f04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d9, 8), (const, 0x20, 8) | inferred |
| 268 | 0x696f04 | (register, 0x4000, 8) = cast((unique, 0x10000651, 8)) | (register, 0x4000, 8) | (unique, 0x10000651, 8) | inferred |
| 269 | 0x696f0c | (register, 0x4010, 4) = copy((const, 0x89, 4)) | (register, 0x4010, 4) | (const, 0x89, 4) | inferred |
| 270 | 0x696f10 | branch((ram, 0x696f20, 1)) |  | (ram, 0x696f20, 1) | inferred |
| 271 | 0x696f14 | (unique, 0x10000649, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000649, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x696f14 | (unique, 0x10000367, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x696f14 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 274 | 0x696f14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e9, 8), (const, 0x20, 8) | inferred |
| 275 | 0x696f14 | (register, 0x4000, 8) = cast((unique, 0x10000649, 8)) | (register, 0x4000, 8) | (unique, 0x10000649, 8) | inferred |
| 276 | 0x696f1c | (register, 0x4010, 4) = copy((const, 0x8a, 4)) | (register, 0x4010, 4) | (const, 0x8a, 4) | inferred |
| 277 | 0x696f20 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 278 | 0x696f20 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 279 | 0x696f24 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4), (const, 0x41800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 280 | 0x696f24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35a, 4) | inferred |
| 281 | 0x696f30 | (unique, 0x10000641, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000641, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x696f30 | (unique, 0x10000377, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x696f30 | (unique, 0x100004f9, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 284 | 0x696f30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f9, 8), (const, 0x20, 8) | inferred |
| 285 | 0x696f30 | (register, 0x4000, 8) = cast((unique, 0x10000641, 8)) | (register, 0x4000, 8) | (unique, 0x10000641, 8) | inferred |
| 286 | 0x696f40 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 287 | 0x696f40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34b, 4) | inferred |
| 288 | 0x696f44 | (unique, 0x10000559, 1) = int_equal((unique, 0x1000055a, 8), (const, 0x0, 8)) | (unique, 0x10000559, 1) | (unique, 0x1000055a, 8), (const, 0x0, 8) | inferred |
| 289 | 0x696f44 | if ((unique, 0x10000559, 1)) goto (ram, 0x696fe0, 1) |  | (ram, 0x696fe0, 1), (unique, 0x10000559, 1) | inferred |
| 290 | 0x696f44 | (unique, 0x1000055a, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000055a, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 291 | 0x696f44 | (unique, 0x10000562, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000562, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 292 | 0x696f4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x696f4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 294 | 0x696f50 | (unique, 0x10000639, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000639, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x696f50 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x696f50 | (unique, 0x10000509, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x1000038f, 8), (const, 0x0, 8) | inferred |
| 297 | 0x696f50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000509, 8), (const, 0x20, 8) | inferred |
| 298 | 0x696f50 | (register, 0x4000, 8) = cast((unique, 0x10000639, 8)) | (register, 0x4000, 8) | (unique, 0x10000639, 8) | inferred |
| 299 | 0x696f54 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 300 | 0x696f58 | if ((register, 0x108, 1)) goto (ram, 0x696fcc, 1) |  | (ram, 0x696fcc, 1), (register, 0x108, 1) | inferred |
| 301 | 0x696f5c | (register, 0x5000, 4) = copy((const, 0x40400000, 4)) | (register, 0x5000, 4) | (const, 0x40400000, 4) | inferred |
| 302 | 0x696f60 | branch((ram, 0x696fd0, 1)) |  | (ram, 0x696fd0, 1) | inferred |
| 303 | 0x696f68 | (register, 0x4000, 1) = (ram, 0x3213b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3213b0, 8), (register, 0x4000, 8) | inferred |
| 304 | 0x696f68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x289, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x289, 4) | inferred |
| 305 | 0x696f6c | if ((register, 0x4000, 1)) goto (ram, 0x696fbc, 1) |  | (ram, 0x696fbc, 1), (register, 0x4000, 1) | inferred |
| 306 | 0x696f74 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 307 | 0x696f74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x291, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x291, 4) | inferred |
| 308 | 0x696f78 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 309 | 0x696f7c | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 310 | 0x696f7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29a, 4) | inferred |
| 311 | 0x696f80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x696f80 | if ((unique, 0x31600, 1)) goto (ram, 0x696fbc, 1) |  | (ram, 0x696fbc, 1), (unique, 0x31600, 1) | inferred |
| 313 | 0x696f88 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 314 | 0x696f88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29f, 4) | inferred |
| 315 | 0x696f8c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 316 | 0x696f90 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 317 | 0x696f90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a8, 4) | inferred |
| 318 | 0x696f94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x696f94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 320 | 0x696f9c | (unique, 0x2400, 1) = int_sless((const, 0x5, 4), (unique, 0x10000625, 4)) | (unique, 0x2400, 1) | (const, 0x5, 4), (unique, 0x10000625, 4) | inferred |
| 321 | 0x696f9c | if ((unique, 0x2400, 1)) goto (ram, 0x696fbc, 1) |  | (ram, 0x696fbc, 1), (unique, 0x2400, 1) | inferred |
| 322 | 0x696f9c | (unique, 0x10000625, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000625, 4) | (unique, 0x48f00, 4) | inferred |
| 323 | 0x696fa0 | (unique, 0x10000629, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000629, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x696fa0 | (unique, 0x100003b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x696fa0 | (unique, 0x10000519, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 326 | 0x696fa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000519, 8), (const, 0x20, 8) | inferred |
| 327 | 0x696fa0 | (register, 0x4000, 8) = cast((unique, 0x10000629, 8)) | (register, 0x4000, 8) | (unique, 0x10000629, 8) | inferred |
| 328 | 0x696fb0 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x36, 4), (const, 0x2, 4), (const, 0x3f800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x36, 4), (const... | inferred |
| 329 | 0x696fb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c2, 4) | inferred |
| 330 | 0x696fbc | (unique, 0x10000631, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000631, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x696fbc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 332 | 0x696fbc | (unique, 0x100003c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x696fbc | (unique, 0x10000529, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 334 | 0x696fbc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000529, 8), (const, 0x20, 8) | inferred |
| 335 | 0x696fbc | (register, 0x4000, 8) = cast((unique, 0x10000631, 8)) | (register, 0x4000, 8) | (unique, 0x10000631, 8) | inferred |
| 336 | 0x696fc0 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 337 | 0x696fc4 | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 338 | 0x696fc8 | branch((ram, 0x696fd4, 1)) |  | (ram, 0x696fd4, 1) | inferred |
| 339 | 0x696fcc | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 340 | 0x696fd0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 341 | 0x696fd0 | (register, 0x4010, 4) = copy((const, 0x1, 4)) | (register, 0x4010, 4) | (const, 0x1, 4) | inferred |
| 342 | 0x696fd4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 343 | 0x696fd4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 344 | 0x696fd4 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 345 | 0x696fd4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 346 | 0x696fd8 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4010, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 347 | 0x696fd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x320, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x320, 4) | inferred |
| 348 | 0x696fe0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 349 | 0x696fe0 | (unique, 0x100003d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 350 | 0x696fe0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d7, 8), (const, 0xe, 8) | inferred |
| 351 | 0x696fe4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000017d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000017d, 1), (const, 0x0, 1) | inferred |
| 352 | 0x696fe4 | if ((unique, 0x30c00, 1)) goto (ram, 0x696cec, 1) |  | (ram, 0x696cec, 1), (unique, 0x30c00, 1) | inferred |
| 353 | 0x696fe4 | (unique, 0x1000017d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000017d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 354 | 0x696fec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x696fec | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 356 | 0x696fec | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e7, 8), (const, 0x10, 8) | inferred |
| 357 | 0x696ffc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 358 | 0x696ffc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 359 | 0x697004 | (unique, 0x5d00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x5d00, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 360 | 0x697008 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbe99999a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbe99999a, 4) | inferred |
| 361 | 0x697010 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 362 | 0x697014 | (unique, 0x1000017e, 1) = bool_and((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x1000017e, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 363 | 0x697018 | if ((register, 0x108, 1)) goto (ram, 0x69702c, 1) |  | (ram, 0x69702c, 1), (register, 0x108, 1) | inferred |
| 364 | 0x69701c | if ((unique, 0x100005bd, 1)) goto (ram, 0x696da0, 1) |  | (ram, 0x696da0, 1), (unique, 0x100005bd, 1) | inferred |
| 365 | 0x69701c | (unique, 0x100005bd, 1) = bool_and((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x100005bd, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 366 | 0x697020 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x1000055a, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x1000055a, 8) | inferred |
| 367 | 0x697020 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x10000562, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x10000562, 4) | inferred |
| 368 | 0x697024 | (register, 0x5000, 4) = copy((const, 0x3f333333, 4)) | (register, 0x5000, 4) | (const, 0x3f333333, 4) | inferred |
| 369 | 0x697028 | branch((ram, 0x69707c, 1)) |  | (ram, 0x69707c, 1) | inferred |
| 370 | 0x69702c | if ((unique, 0x100001a2, 1)) goto (ram, 0x69703c, 1) |  | (ram, 0x69703c, 1), (unique, 0x100001a2, 1) | inferred |
| 371 | 0x69702c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x1000055a, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x1000055a, 8) | inferred |
| 372 | 0x69702c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 373 | 0x69702c | (unique, 0x100001a2, 1) = phi((unique, 0x1000017c, 1), (unique, 0x1000017e, 1)) | (unique, 0x100001a2, 1) | (unique, 0x1000017c, 1), (unique, 0x1000017e, 1) | inferred |
| 374 | 0x69702c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x10000562, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x10000562, 4) | inferred |
| 375 | 0x697034 | (register, 0x5000, 4) = copy((const, 0x3f666667, 4)) | (register, 0x5000, 4) | (const, 0x3f666667, 4) | inferred |
| 376 | 0x697038 | branch((ram, 0x697058, 1)) |  | (ram, 0x697058, 1) | inferred |
| 377 | 0x697040 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 378 | 0x697040 | if ((unique, 0x2b00, 1)) goto (ram, 0x69704c, 1) |  | (ram, 0x69704c, 1), (unique, 0x2b00, 1) | inferred |
| 379 | 0x697044 | (register, 0x5000, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (const, 0x3fc00000, 4) | inferred |
| 380 | 0x697048 | branch((ram, 0x697058, 1)) |  | (ram, 0x697058, 1) | inferred |
| 381 | 0x697054 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f99999a, 4) | inferred |
| 382 | 0x697058 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 383 | 0x697058 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 384 | 0x697058 | (unique, 0x100003ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x697058 | (unique, 0x10000549, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x100003ff, 8), (const, 0x0, 8) | inferred |
| 386 | 0x697058 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000549, 8), (const, 0x30, 8) | inferred |
| 387 | 0x69706c | (unique, 0x10000661, 4) = (const, 0x10a, 4)((unique, 0x100000b0, 4)) | (unique, 0x10000661, 4) | (const, 0x10a, 4), (unique, 0x100000b0, 4) | inferred |
| 388 | 0x69706c | (unique, 0x100000b0, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x100000b0, 4) | (register, 0x5020, 2) | inferred |
| 389 | 0x69706c | (unique, 0x100000f4, 4) = cast((unique, 0x10000661, 4)) | (unique, 0x100000f4, 4) | (unique, 0x10000661, 4) | inferred |
| 390 | 0x697070 | (unique, 0x100000f8, 4) = float_mult((unique, 0x100000f4, 4), (const, 0xbecccccd, 4)) | (unique, 0x100000f8, 4) | (unique, 0x100000f4, 4), (const, 0xbecccccd, 4) | inferred |
| 391 | 0x697074 | (unique, 0x100000fc, 4) = float_div((unique, 0x100000f8, 4), (const, 0x477fff00, 4)) | (unique, 0x100000fc, 4) | (unique, 0x100000f8, 4), (const, 0x477fff00, 4) | inferred |
| 392 | 0x697078 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x1000017f, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000017f, 4) | inferred |
| 393 | 0x697078 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 394 | 0x697078 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 395 | 0x697078 | (unique, 0x1000017f, 4) = phi((unique, 0x10000183, 4), (unique, 0x100000fc, 4)) | (unique, 0x1000017f, 4) | (unique, 0x10000183, 4), (unique, 0x100000fc, 4) | inferred |
| 396 | 0x697078 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 397 | 0x69707c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 398 | 0x69707c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 399 | 0x69707c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 400 | 0x69707c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x130, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x130, 4) | inferred |
| 401 | 0x69707c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 402 | 0x69707c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 403 | 0x697084 | (unique, 0x10000183, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000183, 4) | (const, 0x3f800000, 4) | inferred |
| 404 | 0x697088 | branch((ram, 0x697078, 1)) |  | (ram, 0x697078, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 76 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x696cb4\n0x696cd8"]
    BB1["Block 1\n0x696cec\n0x696cfc"]
    BB2["Block 2\n0x696cdc\n0x696ce0"]
    BB3["Block 3\n0x696cec\n0x696cfc"]
    BB4["Block 4\n0x696ce4\n0x696ce8"]
    BB5["Block 5\n0x696cec\n0x696cfc"]
    BB6["Block 6\n0x696d00\n0x696d10"]
    BB7["Block 7\n0x696d14\n0x696d18"]
    BB8["Block 8\n0x696cec\n0x696cfc"]
    BB9["Block 9\n0x696d1c\n0x696d2c"]
    BB10["Block 10\n0x696d30\n0x696d3c"]
    BB11["Block 11\n0x696cec\n0x696cfc"]
    BB12["Block 12\n0x696d40\n0x696d54"]
    BB13["Block 13\n0x696d54\n0x696d54"]
    BB14["Block 14\n0x696d54\n0x696d5c"]
    BB15["Block 15\n0x696cec\n0x696cfc"]
    BB16["Block 16\n0x696d60\n0x696d64"]
    BB17["Block 17\n0x696cec\n0x696cfc"]
    BB18["Block 18\n0x696d68\n0x696d98"]
    BB19["Block 19\n0x696d9c\n0x696d9c"]
    BB20["Block 20\n0x696db4\n0x696db4"]
    BB21["Block 21\n0x696cec\n0x696f00"]
    BB22["Block 22\n0x696db8\n0x696dc4"]
    BB23["Block 23\n0x696dc8\n0x696dd8"]
    BB24["Block 24\n0x696ddc\n0x696de8"]
    BB25["Block 25\n0x696de8\n0x696de8"]
    BB26["Block 26\n0x696df4\n0x696dfc"]
    BB27["Block 27\n0x696e00\n0x696e08"]
    BB28["Block 28\n0x696e0c\n0x696e14"]
    BB29["Block 29\n0x696e18\n0x696e1c"]
    BB30["Block 30\n0x696e20\n0x696e38"]
    BB31["Block 31\n0x696e3c\n0x696e40"]
    BB32["Block 32\n0x696e44\n0x696e48"]
    BB33["Block 33\n0x696ec4\n0x696ec4"]
    BB34["Block 34\n0x696e6c\n0x696e84"]
    BB35["Block 35\n0x696eb0\n0x696eb0"]
    BB36["Block 36\n0x696eb4\n0x696ec0"]
    BB37["Block 37\n0x696e88\n0x696e94"]
    BB38["Block 38\n0x696e94\n0x696e94"]
    BB39["Block 39\n0x696e94\n0x696ea8"]
    BB40["Block 40\n0x696ec8\n0x696ec8"]
    BB41["Block 41\n0x696ecc\n0x696ee8"]
    BB42["Block 42\n0x696f64\n0x696f6c"]
    BB43["Block 43\n0x696f70\n0x696f80"]
    BB44["Block 44\n0x696f84\n0x696f9c"]
    BB45["Block 45\n0x696fa0\n0x696fb4"]
    BB46["Block 46\n0x696fbc\n0x696fc8"]
    BB47["Block 47\n0x696f4c\n0x696f58"]
    BB48["Block 48\n0x696fcc\n0x696fcc"]
    BB49["Block 49\n0x696f5c\n0x696f60"]
    BB50["Block 50\n0x696fd0\n0x696fd0"]
    BB51["Block 51\n0x696cec\n0x696cfc"]
    BB52["Block 52\n0x696f30\n0x696f44"]
    BB53["Block 53\n0x696f14\n0x696f1c"]
    BB54["Block 54\n0x696f04\n0x696f10"]
    BB55["Block 55\n0x696f20\n0x696f28"]
    BB56["Block 56\n0x696eec\n0x696ef8"]
    BB57["Block 57\n0x696fd4\n0x696fdc"]
    BB58["Block 58\n0x696f44\n0x696f44"]
    BB59["Block 59\n0x696cec\n0x696cfc"]
    BB60["Block 60\n0x696fe0\n0x696fe4"]
    BB61["Block 61\n0x696cec\n0x696cfc"]
    BB62["Block 62\n0x696fe8\n0x697018"]
    BB63["Block 63\n0x69702c\n0x69702c"]
    BB64["Block 64\n0x69703c\n0x697040"]
    BB65["Block 65\n0x69704c\n0x697054"]
    BB66["Block 66\n0x697044\n0x697048"]
    BB67["Block 67\n0x697030\n0x697038"]
    BB68["Block 68\n0x697058\n0x697074"]
    BB69["Block 69\n0x69701c\n0x69701c"]
    BB70["Block 70\n0x696da0\n0x696da4"]
    BB71["Block 71\n0x697084\n0x697088"]
    BB72["Block 72\n0x697078\n0x697078"]
    BB73["Block 73\n0x696da8\n0x696db0"]
    BB74["Block 74\n0x697020\n0x697028"]
    BB75["Block 75\n0x696cec\n0x697080"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB75
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB75
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB75
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB75
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB75
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB75
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB75
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB63
    BB19 -->|"branch false"| BB74
    BB19 -->|"branch true"| BB70
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB75
    BB22 -->|"branch false"| BB41
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB41
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB25
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB40
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB33
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"switch case"| BB56
    BB41 -->|"switch case"| BB54
    BB41 -->|"switch case"| BB53
    BB41 -->|"switch case"| BB52
    BB41 -->|"switch case"| BB75
    BB41 -->|"switch case"| BB47
    BB41 -->|"switch case"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB58
    BB46 -->|"fallthrough"| BB57
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB57
    BB52 -->|"fallthrough"| BB58
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB58
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB75
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB75
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB69
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB67
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB68
    BB66 -->|"fallthrough"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB72
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB74
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB73
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB75
    BB73 -->|"fallthrough"| BB75
    BB74 -->|"fallthrough"| BB75
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x696cb4 | 0x696cd8 | 0 | 2 |
| 1 | 0x696cec | 0x696cfc | 1 | 0 |
| 2 | 0x696cdc | 0x696ce0 | 1 | 2 |
| 3 | 0x696cec | 0x696cfc | 1 | 0 |
| 4 | 0x696ce4 | 0x696ce8 | 1 | 2 |
| 5 | 0x696cec | 0x696cfc | 1 | 0 |
| 6 | 0x696d00 | 0x696d10 | 1 | 2 |
| 7 | 0x696d14 | 0x696d18 | 1 | 2 |
| 8 | 0x696cec | 0x696cfc | 1 | 0 |
| 9 | 0x696d1c | 0x696d2c | 1 | 2 |
| 10 | 0x696d30 | 0x696d3c | 1 | 2 |
| 11 | 0x696cec | 0x696cfc | 1 | 0 |
| 12 | 0x696d40 | 0x696d54 | 2 | 2 |
| 13 | 0x696d54 | 0x696d54 | 1 | 1 |
| 14 | 0x696d54 | 0x696d5c | 2 | 2 |
| 15 | 0x696cec | 0x696cfc | 1 | 0 |
| 16 | 0x696d60 | 0x696d64 | 1 | 2 |
| 17 | 0x696cec | 0x696cfc | 1 | 0 |
| 18 | 0x696d68 | 0x696d98 | 1 | 2 |
| 19 | 0x696d9c | 0x696d9c | 1 | 2 |
| 20 | 0x696db4 | 0x696db4 | 1 | 2 |
| 21 | 0x696cec | 0x696f00 | 1 | 0 |
| 22 | 0x696db8 | 0x696dc4 | 1 | 2 |
| 23 | 0x696dc8 | 0x696dd8 | 1 | 2 |
| 24 | 0x696ddc | 0x696de8 | 1 | 1 |
| 25 | 0x696de8 | 0x696de8 | 2 | 2 |
| 26 | 0x696df4 | 0x696dfc | 1 | 2 |
| 27 | 0x696e00 | 0x696e08 | 1 | 1 |
| 28 | 0x696e0c | 0x696e14 | 2 | 1 |
| 29 | 0x696e18 | 0x696e1c | 1 | 2 |
| 30 | 0x696e20 | 0x696e38 | 1 | 1 |
| 31 | 0x696e3c | 0x696e40 | 2 | 2 |
| 32 | 0x696e44 | 0x696e48 | 1 | 1 |
| 33 | 0x696ec4 | 0x696ec4 | 3 | 2 |
| 34 | 0x696e6c | 0x696e84 | 1 | 2 |
| 35 | 0x696eb0 | 0x696eb0 | 1 | 2 |
| 36 | 0x696eb4 | 0x696ec0 | 1 | 1 |
| 37 | 0x696e88 | 0x696e94 | 3 | 2 |
| 38 | 0x696e94 | 0x696e94 | 1 | 1 |
| 39 | 0x696e94 | 0x696ea8 | 2 | 2 |
| 40 | 0x696ec8 | 0x696ec8 | 2 | 1 |
| 41 | 0x696ecc | 0x696ee8 | 3 | 7 |
| 42 | 0x696f64 | 0x696f6c | 1 | 2 |
| 43 | 0x696f70 | 0x696f80 | 1 | 2 |
| 44 | 0x696f84 | 0x696f9c | 1 | 2 |
| 45 | 0x696fa0 | 0x696fb4 | 1 | 1 |
| 46 | 0x696fbc | 0x696fc8 | 3 | 1 |
| 47 | 0x696f4c | 0x696f58 | 1 | 2 |
| 48 | 0x696fcc | 0x696fcc | 1 | 1 |
| 49 | 0x696f5c | 0x696f60 | 1 | 1 |
| 50 | 0x696fd0 | 0x696fd0 | 2 | 1 |
| 51 | 0x696cec | 0x696cfc | 1 | 0 |
| 52 | 0x696f30 | 0x696f44 | 1 | 1 |
| 53 | 0x696f14 | 0x696f1c | 1 | 1 |
| 54 | 0x696f04 | 0x696f10 | 1 | 1 |
| 55 | 0x696f20 | 0x696f28 | 2 | 1 |
| 56 | 0x696eec | 0x696ef8 | 1 | 1 |
| 57 | 0x696fd4 | 0x696fdc | 3 | 1 |
| 58 | 0x696f44 | 0x696f44 | 4 | 2 |
| 59 | 0x696cec | 0x696cfc | 1 | 0 |
| 60 | 0x696fe0 | 0x696fe4 | 1 | 2 |
| 61 | 0x696cec | 0x696cfc | 1 | 0 |
| 62 | 0x696fe8 | 0x697018 | 1 | 2 |
| 63 | 0x69702c | 0x69702c | 2 | 2 |
| 64 | 0x69703c | 0x697040 | 1 | 2 |
| 65 | 0x69704c | 0x697054 | 1 | 1 |
| 66 | 0x697044 | 0x697048 | 1 | 1 |
| 67 | 0x697030 | 0x697038 | 1 | 1 |
| 68 | 0x697058 | 0x697074 | 3 | 1 |
| 69 | 0x69701c | 0x69701c | 1 | 2 |
| 70 | 0x696da0 | 0x696da4 | 2 | 2 |
| 71 | 0x697084 | 0x697088 | 1 | 1 |
| 72 | 0x697078 | 0x697078 | 2 | 1 |
| 73 | 0x696da8 | 0x696db0 | 1 | 1 |
| 74 | 0x697020 | 0x697028 | 2 | 1 |
| 75 | 0x696cec | 0x697080 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 69 | **Edges:** 112

```mermaid
flowchart TD
    BB0["Block 0\n0x696cb4\n0x696cdb"]
    BB1["Block 1\n0x696cdc\n0x696ce3"]
    BB2["Block 2\n0x696ce4\n0x696ceb"]
    BB3["Block 3\n0x696cec\n0x696cff"]
    BB4["Block 4\n0x696d00\n0x696d13"]
    BB5["Block 5\n0x696d14\n0x696d1b"]
    BB6["Block 6\n0x696d1c\n0x696d2f"]
    BB7["Block 7\n0x696d30\n0x696d3f"]
    BB8["Block 8\n0x696d40\n0x696d5f"]
    BB9["Block 9\n0x696d60\n0x696d67"]
    BB10["Block 10\n0x696d68\n0x696d9b"]
    BB11["Block 11\n0x696d9c\n0x696d9f"]
    BB12["Block 12\n0x696da0\n0x696da7"]
    BB13["Block 13\n0x696da8\n0x696db3"]
    BB14["Block 14\n0x696db4\n0x696db7"]
    BB15["Block 15\n0x696db8\n0x696dc7"]
    BB16["Block 16\n0x696dc8\n0x696ddb"]
    BB17["Block 17\n0x696ddc\n0x696deb"]
    BB18["Block 18\n0x696dec\n0x696df3"]
    BB19["Block 19\n0x696df4\n0x696dff"]
    BB20["Block 20\n0x696e00\n0x696e0b"]
    BB21["Block 21\n0x696e0c\n0x696e17"]
    BB22["Block 22\n0x696e18\n0x696e1f"]
    BB23["Block 23\n0x696e20\n0x696e3b"]
    BB24["Block 24\n0x696e3c\n0x696e43"]
    BB25["Block 25\n0x696e44\n0x696e4b"]
    BB26["Block 26\n0x696e4c\n0x696e6b"]
    BB27["Block 27\n0x696e6c\n0x696e87"]
    BB28["Block 28\n0x696e88\n0x696eab"]
    BB29["Block 29\n0x696eac\n0x696eaf"]
    BB30["Block 30\n0x696eb0\n0x696eb3"]
    BB31["Block 31\n0x696eb4\n0x696ec3"]
    BB32["Block 32\n0x696ec4\n0x696ec7"]
    BB33["Block 33\n0x696ec8\n0x696ecb"]
    BB34["Block 34\n0x696ecc\n0x696ed7"]
    BB35["Block 35\n0x696ed8\n0x696ee7"]
    BB36["Block 36\n0x696ee8\n0x696eeb"]
    BB37["Block 37\n0x696eec\n0x696efb"]
    BB38["Block 38\n0x696efc\n0x696f03"]
    BB39["Block 39\n0x696f04\n0x696f13"]
    BB40["Block 40\n0x696f14\n0x696f1f"]
    BB41["Block 41\n0x696f20\n0x696f2b"]
    BB42["Block 42\n0x696f2c\n0x696f2f"]
    BB43["Block 43\n0x696f30\n0x696f47"]
    BB44["Block 44\n0x696f48\n0x696f4b"]
    BB45["Block 45\n0x696f4c\n0x696f5b"]
    BB46["Block 46\n0x696f5c\n0x696f63"]
    BB47["Block 47\n0x696f64\n0x696f6f"]
    BB48["Block 48\n0x696f70\n0x696f83"]
    BB49["Block 49\n0x696f84\n0x696f9f"]
    BB50["Block 50\n0x696fa0\n0x696fb7"]
    BB51["Block 51\n0x696fb8\n0x696fbb"]
    BB52["Block 52\n0x696fbc\n0x696fcb"]
    BB53["Block 53\n0x696fcc\n0x696fcf"]
    BB54["Block 54\n0x696fd0\n0x696fd3"]
    BB55["Block 55\n0x696fd4\n0x696fdf"]
    BB56["Block 56\n0x696fe0\n0x696fe7"]
    BB57["Block 57\n0x696fe8\n0x69701b"]
    BB58["Block 58\n0x69701c\n0x69701f"]
    BB59["Block 59\n0x697020\n0x69702b"]
    BB60["Block 60\n0x69702c\n0x69702f"]
    BB61["Block 61\n0x697030\n0x69703b"]
    BB62["Block 62\n0x69703c\n0x697043"]
    BB63["Block 63\n0x697044\n0x69704b"]
    BB64["Block 64\n0x69704c\n0x697057"]
    BB65["Block 65\n0x697058\n0x697077"]
    BB66["Block 66\n0x697078\n0x69707b"]
    BB67["Block 67\n0x69707c\n0x697083"]
    BB68["Block 68\n0x697084\n0x69708b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB60
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB59
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB68
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB67
    BB14 -->|"CONDITIONAL JUMP"| BB38
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB34
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB34
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB19
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB32
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"CONDITIONAL JUMP"| BB28
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB28
    BB32 -->|"CONDITIONAL JUMP"| BB27
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB3
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"COMPUTED JUMP"| BB37
    BB36 -->|"COMPUTED JUMP"| BB39
    BB36 -->|"COMPUTED JUMP"| BB40
    BB36 -->|"COMPUTED JUMP"| BB43
    BB36 -->|"COMPUTED JUMP"| BB3
    BB36 -->|"COMPUTED JUMP"| BB45
    BB36 -->|"COMPUTED JUMP"| BB47
    BB37 -->|"UNCONDITIONAL JUMP"| BB55
    BB38 -->|"UNCONDITIONAL JUMP"| BB3
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB56
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB3
    BB43 -->|"CONDITIONAL JUMP"| BB56
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB3
    BB45 -->|"CONDITIONAL JUMP"| BB53
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB54
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB56
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB3
    BB52 -->|"UNCONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB3
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB3
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB12
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB67
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB65
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB65
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB3
    BB68 -->|"UNCONDITIONAL JUMP"| BB66
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x696cb4 | 0x696cdb | 10 |
| 1 | 0x696cdc | 0x696ce3 | 2 |
| 2 | 0x696ce4 | 0x696ceb | 2 |
| 3 | 0x696cec | 0x696cff | 5 |
| 4 | 0x696d00 | 0x696d13 | 5 |
| 5 | 0x696d14 | 0x696d1b | 2 |
| 6 | 0x696d1c | 0x696d2f | 5 |
| 7 | 0x696d30 | 0x696d3f | 4 |
| 8 | 0x696d40 | 0x696d5f | 8 |
| 9 | 0x696d60 | 0x696d67 | 2 |
| 10 | 0x696d68 | 0x696d9b | 13 |
| 11 | 0x696d9c | 0x696d9f | 1 |
| 12 | 0x696da0 | 0x696da7 | 2 |
| 13 | 0x696da8 | 0x696db3 | 3 |
| 14 | 0x696db4 | 0x696db7 | 1 |
| 15 | 0x696db8 | 0x696dc7 | 4 |
| 16 | 0x696dc8 | 0x696ddb | 5 |
| 17 | 0x696ddc | 0x696deb | 4 |
| 18 | 0x696dec | 0x696df3 | 2 |
| 19 | 0x696df4 | 0x696dff | 3 |
| 20 | 0x696e00 | 0x696e0b | 3 |
| 21 | 0x696e0c | 0x696e17 | 3 |
| 22 | 0x696e18 | 0x696e1f | 2 |
| 23 | 0x696e20 | 0x696e3b | 7 |
| 24 | 0x696e3c | 0x696e43 | 2 |
| 25 | 0x696e44 | 0x696e4b | 2 |
| 26 | 0x696e4c | 0x696e6b | 8 |
| 27 | 0x696e6c | 0x696e87 | 7 |
| 28 | 0x696e88 | 0x696eab | 9 |
| 29 | 0x696eac | 0x696eaf | 1 |
| 30 | 0x696eb0 | 0x696eb3 | 1 |
| 31 | 0x696eb4 | 0x696ec3 | 4 |
| 32 | 0x696ec4 | 0x696ec7 | 1 |
| 33 | 0x696ec8 | 0x696ecb | 1 |
| 34 | 0x696ecc | 0x696ed7 | 3 |
| 35 | 0x696ed8 | 0x696ee7 | 4 |
| 36 | 0x696ee8 | 0x696eeb | 1 |
| 37 | 0x696eec | 0x696efb | 4 |
| 38 | 0x696efc | 0x696f03 | 2 |
| 39 | 0x696f04 | 0x696f13 | 4 |
| 40 | 0x696f14 | 0x696f1f | 3 |
| 41 | 0x696f20 | 0x696f2b | 3 |
| 42 | 0x696f2c | 0x696f2f | 1 |
| 43 | 0x696f30 | 0x696f47 | 6 |
| 44 | 0x696f48 | 0x696f4b | 1 |
| 45 | 0x696f4c | 0x696f5b | 4 |
| 46 | 0x696f5c | 0x696f63 | 2 |
| 47 | 0x696f64 | 0x696f6f | 3 |
| 48 | 0x696f70 | 0x696f83 | 5 |
| 49 | 0x696f84 | 0x696f9f | 7 |
| 50 | 0x696fa0 | 0x696fb7 | 6 |
| 51 | 0x696fb8 | 0x696fbb | 1 |
| 52 | 0x696fbc | 0x696fcb | 4 |
| 53 | 0x696fcc | 0x696fcf | 1 |
| 54 | 0x696fd0 | 0x696fd3 | 1 |
| 55 | 0x696fd4 | 0x696fdf | 3 |
| 56 | 0x696fe0 | 0x696fe7 | 2 |
| 57 | 0x696fe8 | 0x69701b | 13 |
| 58 | 0x69701c | 0x69701f | 1 |
| 59 | 0x697020 | 0x69702b | 3 |
| 60 | 0x69702c | 0x69702f | 1 |
| 61 | 0x697030 | 0x69703b | 3 |
| 62 | 0x69703c | 0x697043 | 2 |
| 63 | 0x697044 | 0x69704b | 2 |
| 64 | 0x69704c | 0x697057 | 3 |
| 65 | 0x697058 | 0x697077 | 8 |
| 66 | 0x697078 | 0x69707b | 1 |
| 67 | 0x69707c | 0x697083 | 2 |
| 68 | 0x697084 | 0x69708b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 9 |
| 9 | 10 |
| 9 | 12 |
| 14 | 16 |
| 16 | 18 |
| 18 | 19 |
| 6 | 20 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 42 | 46 |
| 41 | 47 |
| 47 | 48 |
| 47 | 49 |
| 47 | 50 |
| 41 | 52 |
| 41 | 53 |
| 41 | 54 |
| 41 | 55 |
| 41 | 56 |
| 41 | 57 |
| 41 | 58 |
| 58 | 60 |
| 60 | 62 |
| 63 | 64 |
| 64 | 65 |
| 64 | 66 |
| 63 | 67 |
| 63 | 68 |
| 62 | 69 |
| 70 | 71 |
| 70 | 73 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 41 | — | 7 | 0..6 | 56, 54, 53, 52, 75, 47, 42 | out_edges=7 |
| jump_table_candidate | 21 | 0x696ee8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ff70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x319670, 8) |
| global_write | addr: (unique, 0x100005f1, 8) |
| global_write | addr: (unique, 0x100005f9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000611, 8) |
| global_write | addr: (unique, 0x10000619, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |

## Call Graph

```mermaid
flowchart LR
    SetMoveAnim["SetMoveAnim"]
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    SetMoveAnim -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    RpAnimBlendGetNextAssociation_callee["RpAnimBlendGetNextAssociation"]
    SetMoveAnim -->|"call"| RpAnimBlendGetNextAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    SetMoveAnim -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    SetMoveAnim -->|"call"| BlendAnimation_callee
    IsInPlayersGroup_callee["IsInPlayersGroup"]
    SetMoveAnim -->|"call"| IsInPlayersGroup_callee
    GetPedsGroup_callee["GetPedsGroup"]
    SetMoveAnim -->|"call"| GetPedsGroup_callee
    GetLeader_callee["GetLeader"]
    SetMoveAnim -->|"call"| GetLeader_callee
    GetPedsGroup_callee["GetPedsGroup"]
    SetMoveAnim -->|"call"| GetPedsGroup_callee
    GetLeader_callee["GetLeader"]
    SetMoveAnim -->|"call"| GetLeader_callee
    BlendAnimation_callee["BlendAnimation"]
    SetMoveAnim -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    SetMoveAnim -->|"call"| BlendAnimation_callee
    None_callee[""]
    SetMoveAnim -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x696d58` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` | `0x696de4` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `RpAnimBlendGetNextAssociation` | `—` | `0x319670` | `0x696e10` | No | Yes | RpAnimBlendGetNextAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x696f24` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x696f40` | No | Yes | BlendAnimation |
| `IsInPlayersGroup` | `CPedGroups` | `0x3213b0` | `0x696f68` | No | Yes | IsInPlayersGroup |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x696f74` | No | Yes | GetPedsGroup |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x696f7c` | No | Yes | GetLeader |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x696f88` | No | Yes | GetPedsGroup |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x696f90` | No | Yes | GetLeader |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x696fb0` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x696fd8` | No | Yes | BlendAnimation |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x69706c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cb50` | — | — | INDIRECTION | No | Yes |
| `0x8e2238` | — | — | DATA | No | Yes |
| `0x931c68` | — | — | DATA | No | Yes |
| `0x931d50` | — | — | DATA | No | Yes |
| `0x931f00` | — | — | DATA | No | Yes |
| `0x931ff0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPed::SetMoveAnim | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
