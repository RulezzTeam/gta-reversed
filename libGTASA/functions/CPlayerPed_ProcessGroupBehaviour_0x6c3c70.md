# Function: `ProcessGroupBehaviour`

> **Qualified Name:** `CPlayerPed::ProcessGroupBehaviour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c3c70` |
| **Signature** | `void ProcessGroupBehaviour(CPlayerPed * this, CPad * pPad)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 230 |
| **Body Range** | `0x6c3c70` .. `0x6c4007` |

## Function Metadata

**Comment:**

PlayerPed.cpp:4845
DWARF DIE: e18893
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessGroupBehaviour(CPlayerPed * this, CPad * pPad)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c3c70
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void ProcessGroupBehaviour(CPlayerPed * this, CPad * pPad)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: CountMembersExcludingLeader @ 0x32a760 | CPedGroupMembership
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: GetGroupControlForward @ 0x32ac20 | CPad
 * CALLEE: DisbandPlayerGroup @ 0x6c7d6c | CPlayerPed
 * CALLEE: MakeThisPedJoinOurGroup @ 0x6c7e00 | CPlayerPed
 * CALLEE: GroupControlForwardJustDown @ 0x321dd0 | CPad
 * CALLEE: TellGroupToStartFollowingPlayer @ 0x6c1d34 | CPlayerPed
 * CALLEE: GetGroupControlBack @ 0x323980 | CPad
 * CALLEE: SetWeaponLockOnTarget @ 0x321e30 | CPed
 * CALLEE: ClearPlayerWeaponMode @ 0x326160 | CCamera
 * CALLEE: ClearCrossHair @ 0x3230f0 | CWeaponEffects
 * CALLEE: GroupControlBackJustDown @ 0x31c5e0 | CPad
 * CALLEE: e843419@0252_00003c34_3458 @ 0x6c89a0 | (global)
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: HIDInputType | HIDInputType
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:4845
   DWARF DIE: e18893
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessGroupBehaviour(CPlayerPed * this, CPad * pPad) */

void __thiscall CPlayerPed::ProcessGroupBehaviour(CPlayerPed *this,CPad *pPad)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  HIDInputType HVar4;
  int iVar5;
  CVehicle *pCVar6;
  CPed *pCVar7;
  CPlayerPedData *pCVar8;
  CPed *pCandidate;
  int i;
  
                    /* Unresolved local var: CEntity * pTargetEnt@[???]
                       Unresolved local var: bool bIsMember@[???]
                       Unresolved local var: bool bHasGangMember@[???]
                       Unresolved local var: Int32 NumInGroup@[???] */
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
  pCandidate = (CPed *)(this->super_CPed).m_pEntLockOnTarget;
  if (pCandidate == (CPed *)0x0) {
    pCandidate = (CPed *)(this->super_CPed).m_pEntMagnetizeTarget;
  }
  HVar4 = CHID::GetInputType();
  if ((pCandidate == (CPed *)0x0) && (HVar4 == HID_INPUT_TYPE_KEYBOARD)) {
    pCandidate = this->m_pMouseLockOnRecruitPed;
  }
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
  iVar5 = CPedGroupMembership::CountMembersExcludingLeader
                    (&CPedGroups::ms_groups[((this->super_CPed).m_pPlayerData)->m_PlayerGroup].
                      m_membership);
  pCVar6 = FindPlayerVehicle(-1,false);
  bVar3 = false;
  if (pCVar6 == (CVehicle *)0x0) {
    bVar1 = false;
    if (0 < iVar5) {
      bVar1 = false;
      bVar3 = false;
      i = 0;
      do {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int nCurMember@[???]
                       Begin: lexical_block_4_0
                       Unresolved local var: CPed * pPed@[???] */
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
        pCVar7 = CPedGroupMembership::GetMember
                           (&CPedGroups::ms_groups
                             [((this->super_CPed).m_pPlayerData)->m_PlayerGroup].m_membership,i);
        bVar1 = (bool)(bVar1 | (pCVar7 != (CPed *)0x0 && pCVar7 == pCandidate));
        if (pCVar7 != (CPed *)0x0) {
          bVar3 = (bool)(bVar3 | pCVar7->m_nPedType == 8);
        }
        i = i + 1;
      } while (iVar5 != i);
    }
  }
  else {
    bVar1 = false;
  }
  pCVar6 = FindPlayerVehicle(-1,false);
  if (pCVar6 == (CVehicle *)0x0) {
    if ((pCandidate != (CPed *)0x0 || iVar5 < 1) ||
       (bVar2 = CPad::GetGroupControlForward(pPad,bVar3,true), !bVar2)) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: inline bool8 IsRecruitCheatActive(void) */
      if (((pCandidate == (CPed *)0x0) ||
          (((byte)(pCandidate->super_CPhysical).super_CEntity.m_info & 7) != 3)) ||
         ((pCandidate->m_nPedType != 8 &&
          ((CCheat::m_aCheatsActive[0x55] == '\0' && CCheat::m_aCheatsActive[0x54] == '\0') &&
           CCheat::m_aCheatsActive[0x56] == '\0')))) {
        if ((pCandidate == (CPed *)0x0 && 0 < iVar5) &&
           (bVar2 = CPad::GroupControlForwardJustDown(pPad,bVar3), bVar2)) {
          TellGroupToStartFollowingPlayer(this,true,true,false);
        }
      }
      else if (((!bVar1) && (bVar2 = CPad::GetGroupControlForward(pPad,true,false), bVar2)) &&
              ((((this->super_CPed).m_pPlayerData)->field_0x49 & 1) == 0)) {
        MakeThisPedJoinOurGroup(this,pCandidate);
      }
      ((this->super_CPed).m_pPlayerData)->m_DPadUpPressedInMilliseconds = 0;
    }
    else {
                    /* Begin: inline uint32 GetTimeElapsedInMillisecondsNonClipped(void) */
      pCVar8 = (this->super_CPed).m_pPlayerData;
      pCVar8->m_DPadUpPressedInMilliseconds =
           (short)(int)((CTimer::ms_fTimeStepNonClipped / 50.0) * 1000.0) +
           pCVar8->m_DPadUpPressedInMilliseconds;
      pCVar8 = (this->super_CPed).m_pPlayerData;
      if ((pCVar8->m_DPadUpPressedInMilliseconds == 0x4b0) && ((pCVar8->field_0x49 & 1) == 0)) {
        DisbandPlayerGroup(this);
      }
    }
  }
  if ((((this->super_CPed).m_pPlayerData)->field_0x49 & 1) == 0) {
    pCVar6 = FindPlayerVehicle(-1,false);
    if (pCVar6 == (CVehicle *)0x0) {
      if ((pCandidate != (CPed *)0x0 || iVar5 < 1) ||
         (bVar2 = CPad::GetGroupControlBack(pPad,bVar3,true), !bVar2)) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        if ((pCandidate == (CPed *)0x0) ||
           ((((byte)(pCandidate->super_CPhysical).super_CEntity.m_info & 7) != 3 ||
            (pCandidate->m_nPedType != 8)))) {
          if ((pCandidate == (CPed *)0x0 && 0 < iVar5) &&
             (bVar3 = CPad::GroupControlBackJustDown(pPad,bVar3), bVar3)) {
            TellGroupToStartFollowingPlayer(this,false,true,false);
          }
        }
        else {
                    /* Begin: inline void ClearWeaponTarget(CPlayerPed * this) */
          if (((!bVar1) && (bVar3 = CPad::GetGroupControlBack(pPad,true,false), bVar3)) &&
             ((uint)(this->super_CPed).m_nPedType < 2)) {
            CPed::SetWeaponLockOnTarget(&this->super_CPed,(CEntity *)0x0);
            CCamera::ClearPlayerWeaponMode(&TheCamera);
            CWeaponEffects::ClearCrossHair((this->super_CPed).m_nPedType);
          }
        }
        ((this->super_CPed).m_pPlayerData)->m_DPadDownPressedInMilliseconds = 0;
      }
      else {
                    /* Begin: inline uint32 GetTimeElapsedInMillisecondsNonClipped(void) */
        pCVar8 = (this->super_CPed).m_pPlayerData;
        pCVar8->m_DPadDownPressedInMilliseconds =
             (short)(int)((CTimer::ms_fTimeStepNonClipped / 50.0) * 1000.0) +
             pCVar8->m_DPadDownPressedInMilliseconds;
        if (0x4af < ((this->super_CPed).m_pPlayerData)->m_DPadDownPressedInMilliseconds) {
          DisbandPlayerGroup(this);
        }
      }
    }
    if ((CTimer::m_FrameCounter & 0x1f) == 6) {
                    /* Begin: lexical_block_21
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CPedPool * GetPedPool(void) */
      e843419_0252_00003c34_3458();
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c3c90` | **LOAD** | `(unique, 0x10000405, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c3c90` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c3c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c3c90` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000405, 8)` | Type cast without changing bit representation |
| 4 | `0x6c3c98` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x6c3c98` | **CBRANCH** | `` | `(ram, 0x6c3ca0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6c3c9c` | **LOAD** | `(unique, 0x1000040d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6c3c9c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c3c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bd, 8), (const, 0x8e8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c3c9c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000040d, 8)` | Type cast without changing bit representation |
| 10 | `0x6c3ca0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 11 | `0x6c3ca0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6c3ca0` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6c3ca0` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6c3ca0` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6c3ca0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6c3ca0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6c3ca4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x6c3ca4` | **CBRANCH** | `` | `(ram, 0x6c3cb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6c3ca8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 20 | `0x6c3cac` | **CBRANCH** | `` | `(ram, 0x6c3cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6c3cb0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6c3cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6c3cb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6c3cb4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6c3cb4` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c3cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6c3cc0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x6c3cc0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x6c3cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c3cd0` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6c3cd0` | **PTRADD** | `(unique, 0x10000345, 8)` | `(unique, 0x1000018d, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6c3cd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000345, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6c3cd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x6c3cd4` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6c3cd4` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6c3cd4` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6c3cd4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6c3cd4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6c3ce4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 40 | `0x6c3ce4` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6c3ce4` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6c3ce4` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6c3ce4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6c3ce4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6c3ce8` | **COPY** | `(unique, 0x10000103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x6c3cec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x6c3cec` | **CBRANCH** | `` | `(ram, 0x6c3d64, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6c3cf4` | **COPY** | `(unique, 0x1000017c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x6c3cf8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 50 | `0x6c3cf8` | **CBRANCH** | `` | `(ram, 0x6c3d68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6c3cfc` | **COPY** | `(unique, 0x1000017b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x6c3d00` | **COPY** | `(unique, 0x1000010a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x6c3d04` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x6c3d0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x6c3d0c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6c3d0c` | **MULTIEQUAL** | `(unique, 0x10000109, 1)` | `(unique, 0x1000010a, 1), (unique, 0x10000107, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6c3d0c` | **MULTIEQUAL** | `(unique, 0x1000017a, 1)` | `(unique, 0x1000017b, 1), (unique, 0x10000179, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6c3d0c` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6c3d0c` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6c3d0c` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6c3d0c` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6c3d0c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6c3d0c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6c3d0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6c3d14` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x6c3d14` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x6c3d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6c3d20` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6c3d20` | **PTRADD** | `(unique, 0x10000355, 8)` | `(unique, 0x1000019d, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6c3d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000355, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6c3d24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40b8, 4)` | Direct function call |
| 72 | `0x6c3d24` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6c3d24` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6c3d24` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6c3d24` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6c3d24` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6c3d28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x6c3d30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | Integer equality comparison (==) |
| 79 | `0x6c3d38` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 80 | `0x6c3d3c` | **INT_OR** | `(unique, 0x10000415, 1)` | `(unique, 0x1000017a, 1), (unique, 0x24900, 1)` | Bitwise OR |
| 81 | `0x6c3d3c` | **CAST** | `(unique, 0x10000179, 1)` | `(unique, 0x10000415, 1)` | Type cast without changing bit representation |
| 82 | `0x6c3d40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x6c3d40` | **CBRANCH** | `` | `(ram, 0x6c3d54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6c3d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x6c3d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6c3d48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 87 | `0x6c3d50` | **INT_OR** | `(unique, 0x10000416, 1)` | `(unique, 0x10000109, 1), (register, 0x108, 1)` | Bitwise OR |
| 88 | `0x6c3d50` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x10000416, 1)` | Type cast without changing bit representation |
| 89 | `0x6c3d54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 90 | `0x6c3d54` | **MULTIEQUAL** | `(unique, 0x10000107, 1)` | `(unique, 0x10000109, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6c3d58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 92 | `0x6c3d5c` | **CBRANCH** | `` | `(ram, 0x6c3d0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6c3d64` | **COPY** | `(unique, 0x10000178, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 94 | `0x6c3d68` | **MULTIEQUAL** | `(unique, 0x10000104, 1)` | `(unique, 0x10000103, 1), (unique, 0x10000103, 1), (unique, 0x10000107...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6c3d68` | **MULTIEQUAL** | `(unique, 0x10000177, 1)` | `(unique, 0x1000017c, 1), (unique, 0x10000178, 1), (unique, 0x10000179...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6c3d68` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6c3d68` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6c3d68` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6c3d68` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6c3d68` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6c3d70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 102 | `0x6c3d70` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6c3d70` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6c3d70` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6c3d70` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6c3d70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6c3d74` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 108 | `0x6c3d74` | **CBRANCH** | `` | `(ram, 0x6c3eac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6c3d7c` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 110 | `0x6c3d80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x6c3d8c` | **BOOL_OR** | `(unique, 0x10000144, 1)` | `(register, 0x108, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 112 | `0x6c3d90` | **CBRANCH** | `` | `(ram, 0x6c3e04, 1), (unique, 0x10000144, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6c3da0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ac20, 8), (register, 0x4008, 8), (unique, 0x10000104, 1), (...` | Direct function call |
| 114 | `0x6c3da0` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6c3da0` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6c3da0` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6c3da0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6c3da0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6c3da4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 120 | `0x6c3da4` | **CBRANCH** | `` | `(ram, 0x6c3e04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x6c3db4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x6c3db4` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6c3db4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6c3dc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 125 | `0x6c3dc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0xa6, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6c3dcc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc584, 4), (const, 0x42480000, 4)` | Floating-point division |
| 127 | `0x6c3dd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 128 | `0x6c3dd4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 129 | `0x6c3dd8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x1000014c, 2), (unique, 0x4a500, 2)` | Integer addition |
| 130 | `0x6c3ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 131 | `0x6c3ddc` | **SUBPIECE** | `(unique, 0x1000014c, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x6c3ddc` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6c3ddc` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6c3ddc` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6c3ddc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6c3ddc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6c3ddc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0xa6, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6c3de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x6c3de0` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6c3de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6c3de4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 142 | `0x6c3de4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0xa6, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6c3de8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4b0, 2)` | Integer equality comparison (==) |
| 144 | `0x6c3dec` | **CBRANCH** | `` | `(ram, 0x6c3eac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6c3df0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x6c3df0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6c3df4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000013e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 148 | `0x6c3df4` | **CBRANCH** | `` | `(ram, 0x6c3eac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6c3df4` | **INT_AND** | `(unique, 0x1000013e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 150 | `0x6c3dfc` | **CALL** | `` | `(ram, 0x6c7d6c, 8), (register, 0x4000, 8)` | Direct function call |
| 151 | `0x6c3dfc` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6c3dfc` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6c3dfc` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6c3dfc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6c3dfc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6c3e00` | **BRANCH** | `` | `(ram, 0x6c3eac, 1)` | Unconditional jump to target address |
| 157 | `0x6c3e04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 158 | `0x6c3e04` | **CBRANCH** | `` | `(ram, 0x6c3e7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6c3e04` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6c3e04` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6c3e04` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6c3e04` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6c3e04` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6c3e08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x6c3e08` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6c3e08` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6c3e08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000395, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6c3e0c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000417, 1), (const, 0x7, 1)` | Bitwise AND |
| 169 | `0x6c3e0c` | **CAST** | `(unique, 0x10000417, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 170 | `0x6c3e10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 171 | `0x6c3e14` | **CBRANCH** | `` | `(ram, 0x6c3e7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6c3e18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x6c3e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6c3e1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 175 | `0x6c3e20` | **CBRANCH** | `` | `(ram, 0x6c3e48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6c3e44` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x1000015e, 1), (unique, 0x1000015f, 1)` | Boolean AND |
| 177 | `0x6c3e44` | **CBRANCH** | `` | `(ram, 0x6c3e7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6c3e44` | **BOOL_AND** | `(unique, 0x1000015e, 1)` | `(unique, 0x10000162, 1), (unique, 0x10000163, 1)` | Boolean AND |
| 179 | `0x6c3e44` | **INT_EQUAL** | `(unique, 0x1000015f, 1)` | `(ram, 0xa76936, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 180 | `0x6c3e44` | **INT_EQUAL** | `(unique, 0x10000162, 1)` | `(ram, 0xa76935, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 181 | `0x6c3e44` | **INT_EQUAL** | `(unique, 0x10000163, 1)` | `(ram, 0xa76934, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 182 | `0x6c3e48` | **CBRANCH** | `` | `(ram, 0x6c3ea4, 1), (unique, 0x1000016d, 1)` | Conditional branch based on boolean condition |
| 183 | `0x6c3e48` | **BOOL_NEGATE** | `(unique, 0x1000016d, 1)` | `(unique, 0x10000177, 1)` | Boolean NOT (logical negation) |
| 184 | `0x6c3e58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ac20, 8), (register, 0x4008, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 185 | `0x6c3e58` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6c3e58` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6c3e58` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6c3e58` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6c3e58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6c3e5c` | **CBRANCH** | `` | `(ram, 0x6c3ea4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6c3e60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x6c3e60` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6c3e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000275, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6c3e64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 195 | `0x6c3e64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6c3e68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000141, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 197 | `0x6c3e68` | **CBRANCH** | `` | `(ram, 0x6c3ea4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6c3e68` | **INT_AND** | `(unique, 0x10000141, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 199 | `0x6c3e74` | **CALL** | `` | `(ram, 0x6c7e00, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 200 | `0x6c3e74` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6c3e74` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6c3e74` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6c3e74` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6c3e74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6c3e78` | **BRANCH** | `` | `(ram, 0x6c3ea4, 1)` | Unconditional jump to target address |
| 206 | `0x6c3e7c` | **CBRANCH** | `` | `(ram, 0x6c3ea4, 1), (unique, 0x10000170, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6c3e7c` | **INT_SLESS** | `(unique, 0x10000151, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 208 | `0x6c3e7c` | **BOOL_AND** | `(unique, 0x10000170, 1)` | `(unique, 0x10000171, 1), (unique, 0x10000151, 1)` | Boolean AND |
| 209 | `0x6c3e7c` | **BOOL_NEGATE** | `(unique, 0x10000171, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 210 | `0x6c3e88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321dd0, 8), (register, 0x4008, 8), (unique, 0x10000104, 1)` | Direct function call |
| 211 | `0x6c3e88` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6c3e88` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6c3e88` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6c3e88` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6c3e88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6c3e8c` | **CBRANCH** | `` | `(ram, 0x6c3ea4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6c3ea0` | **CALL** | `` | `(ram, 0x6c1d34, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 218 | `0x6c3ea0` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6c3ea0` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6c3ea0` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6c3ea0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6c3ea0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6c3ea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x6c3ea4` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6c3ea4` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6c3ea4` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6c3ea4` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x6c3ea4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6c3ea4` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6c3ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6c3ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 232 | `0x6c3ea8` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6c3ea8` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6c3ea8` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6c3ea8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6c3ea8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6c3ea8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0xa6, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6c3eac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x6c3eac` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6c3eac` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6c3eac` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6c3eac` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6c3eac` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6c3eac` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6c3eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6c3eb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 247 | `0x6c3eb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6c3eb4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000146, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 249 | `0x6c3eb4` | **CBRANCH** | `` | `(ram, 0x6c409c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 250 | `0x6c3eb4` | **INT_AND** | `(unique, 0x10000146, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 251 | `0x6c3ec0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 252 | `0x6c3ec0` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6c3ec0` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6c3ec0` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6c3ec0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6c3ec0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6c3ec4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 258 | `0x6c3ec4` | **CBRANCH** | `` | `(ram, 0x6c3fe4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 259 | `0x6c3ecc` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 260 | `0x6c3ed0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 261 | `0x6c3edc` | **BOOL_OR** | `(unique, 0x1000014a, 1)` | `(register, 0x108, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 262 | `0x6c3ee0` | **CBRANCH** | `` | `(ram, 0x6c3f4c, 1), (unique, 0x1000014a, 1)` | Conditional branch based on boolean condition |
| 263 | `0x6c3ef0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323980, 8), (register, 0x4008, 8), (unique, 0x10000104, 1), (...` | Direct function call |
| 264 | `0x6c3ef0` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6c3ef0` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6c3ef0` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6c3ef0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6c3ef0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6c3ef4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 270 | `0x6c3ef4` | **CBRANCH** | `` | `(ram, 0x6c3f4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 271 | `0x6c3f04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x6c3f04` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6c3f04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bd, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6c3f18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 275 | `0x6c3f18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6c3f1c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc584, 4), (const, 0x42480000, 4)` | Floating-point division |
| 277 | `0x6c3f20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 278 | `0x6c3f24` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 279 | `0x6c3f28` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000154, 2), (unique, 0x4a500, 2)` | Integer addition |
| 280 | `0x6c3f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 281 | `0x6c3f2c` | **SUBPIECE** | `(unique, 0x10000154, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x6c3f2c` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6c3f2c` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6c3f2c` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6c3f2c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6c3f2c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6c3f2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6c3f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x6c3f30` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6c3f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002dd, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6c3f34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 292 | `0x6c3f34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6c3f38` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4af, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 294 | `0x6c3f3c` | **CBRANCH** | `` | `(ram, 0x6c3fe4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 295 | `0x6c3f44` | **CALL** | `` | `(ram, 0x6c7d6c, 8), (register, 0x4000, 8)` | Direct function call |
| 296 | `0x6c3f44` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6c3f44` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6c3f44` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6c3f44` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6c3f44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6c3f48` | **BRANCH** | `` | `(ram, 0x6c3fe4, 1)` | Unconditional jump to target address |
| 302 | `0x6c3f4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 303 | `0x6c3f4c` | **CBRANCH** | `` | `(ram, 0x6c3fb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 304 | `0x6c3f4c` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6c3f4c` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6c3f4c` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6c3f4c` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6c3f4c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x6c3f50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 310 | `0x6c3f50` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6c3f50` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6c3f50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cd, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6c3f54` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000418, 1), (const, 0x7, 1)` | Bitwise AND |
| 314 | `0x6c3f54` | **CAST** | `(unique, 0x10000418, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 315 | `0x6c3f58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 316 | `0x6c3f5c` | **CBRANCH** | `` | `(ram, 0x6c3fb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x6c3f60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 318 | `0x6c3f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6c3f64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 320 | `0x6c3f68` | **CBRANCH** | `` | `(ram, 0x6c3fb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x6c3f6c` | **CBRANCH** | `` | `(ram, 0x6c3fdc, 1), (unique, 0x1000017d, 1)` | Conditional branch based on boolean condition |
| 322 | `0x6c3f6c` | **BOOL_NEGATE** | `(unique, 0x1000017d, 1)` | `(unique, 0x10000177, 1)` | Boolean NOT (logical negation) |
| 323 | `0x6c3f7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323980, 8), (register, 0x4008, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 324 | `0x6c3f7c` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6c3f7c` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6c3f7c` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6c3f7c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6c3f7c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6c3f80` | **CBRANCH** | `` | `(ram, 0x6c3fdc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 330 | `0x6c3f84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 331 | `0x6c3f84` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6c3f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030d, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6c3f8c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000419, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 334 | `0x6c3f8c` | **CBRANCH** | `` | `(ram, 0x6c3fdc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 335 | `0x6c3f8c` | **CAST** | `(unique, 0x10000419, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 336 | `0x6c3f98` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x1000041d, 8), (const, 0x0, 8)` | Direct function call |
| 337 | `0x6c3f98` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6c3f98` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6c3f98` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6c3f98` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6c3f98` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6c3f98` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 343 | `0x6c3fa4` | **CALL** | `` | `(ram, 0x326160, 8), (unique, 0x10000185, 8)` | Direct function call |
| 344 | `0x6c3fa4` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6c3fa4` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6c3fa4` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6c3fa4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6c3fa4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6c3fa4` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6c3fa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x6c3fa8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6c3fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031d, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6c3fac` | **CALL** | `` | `(ram, 0x3230f0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 354 | `0x6c3fac` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6c3fac` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6c3fac` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6c3fac` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6c3fac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6c3fb0` | **BRANCH** | `` | `(ram, 0x6c3fdc, 1)` | Unconditional jump to target address |
| 360 | `0x6c3fb4` | **CBRANCH** | `` | `(ram, 0x6c3fdc, 1), (unique, 0x10000180, 1)` | Conditional branch based on boolean condition |
| 361 | `0x6c3fb4` | **INT_SLESS** | `(unique, 0x10000159, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 362 | `0x6c3fb4` | **BOOL_AND** | `(unique, 0x10000180, 1)` | `(unique, 0x10000181, 1), (unique, 0x10000159, 1)` | Boolean AND |
| 363 | `0x6c3fb4` | **BOOL_NEGATE** | `(unique, 0x10000181, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 364 | `0x6c3fc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c5e0, 8), (register, 0x4008, 8), (unique, 0x10000104, 1)` | Direct function call |
| 365 | `0x6c3fc0` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6c3fc0` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6c3fc0` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6c3fc0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6c3fc0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6c3fc4` | **CBRANCH** | `` | `(ram, 0x6c3fdc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 371 | `0x6c3fd8` | **CALL** | `` | `(ram, 0x6c1d34, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 372 | `0x6c3fd8` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6c3fd8` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6c3fd8` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6c3fd8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6c3fd8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6c3fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x6c3fdc` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x6c3fdc` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6c3fdc` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x6c3fdc` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x6c3fdc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x6c3fdc` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6c3fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6c3fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 386 | `0x6c3fe0` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6c3fe0` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6c3fe0` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6c3fe0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6c3fe0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6c3fe0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x6c3fe4` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x6c3fe4` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x6c3fe4` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x6c3fe4` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x6c3fe4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x6c3ff0` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f, 4)` | Bitwise AND |
| 398 | `0x6c3ff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 399 | `0x6c3ff8` | **CBRANCH** | `` | `(ram, 0x6c409c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x6c4004` | **CALL** | `` | `(ram, 0x6c89a0, 8)` | Direct function call |
| 401 | `0x6c4004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 402 | `0x6c4004` | **INDIRECT** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6c4004` | **COPY** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1)` | Direct copy/assignment of a value |
| 404 | `0x6c4004` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6c4004` | **COPY** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1)` | Direct copy/assignment of a value |
| 406 | `0x6c4004` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6c4004` | **COPY** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1)` | Direct copy/assignment of a value |
| 408 | `0x6c4004` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6c4004` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 410 | `0x6c4004` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6c4004` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 412 | `0x6c409c` | **MULTIEQUAL** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1), (ram, 0xa76934, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x6c409c` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x6c409c` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x6c409c` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x6c409c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x6c40b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 418 | `0x6c40b4` | **COPY** | `(ram, 0xa76934, 1)` | `(ram, 0xa76934, 1)` | Direct copy/assignment of a value |
| 419 | `0x6c40b4` | **COPY** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1)` | Direct copy/assignment of a value |
| 420 | `0x6c40b4` | **COPY** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1)` | Direct copy/assignment of a value |
| 421 | `0x6c40b4` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 422 | `0x6c40b4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| i | (unique, 0x22f00, 4) | ? | — | 180 | 2180 | 2000 |
| i | (register, 0x40b8, 4) | ? | — | 132 | 2180 | 2048 |
| i | (register, 0x40b8, 4) | ? | — | 2179 | 2180 | 1 |
| pCandidate | (register, 0x40a8, 8) | ? | — | 149 | 2904 | 2755 |
| pCandidate | (register, 0x40a8, 8) | ? | — | 50 | 1656 | 1606 |
| pCandidate | (register, 0x40a8, 8) | ? | — | 65 | 1655 | 1590 |
| pCandidate | (register, 0x40a8, 8) | ? | — | 44 | 2936 | 2892 |
| pCandidate | (register, 0x40a8, 8) | ? | — | 1656 | 2937 | 1281 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 304 | 2882 | 2578 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 258 | 2878 | 2620 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 404 | 2898 | 2494 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 132 | 2874 | 2742 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 91 | 94 | 3 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 200 | 201 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 346 | 347 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 85 | 2298 | 2213 |
| this | (register, 0x4000, 8) | ? | — | 330 | 2943 | 2613 |
| HVar4 | (register, 0x4000, 4) | ? | — | 49 | 57 | 8 |
| bVar3 | (unique, 0x5a100, 1) | ? | — | 2219 | 2939 | 720 |
| bVar3 | (unique, 0x10000103, 1) | ? | — | 2212 | 2213 | 1 |
| bVar3 | (unique, 0x10000104, 1) | ? | — | 247 | 2213 | 1966 |
| bVar3 | (unique, 0x10000107, 1) | ? | — | 2213 | 2227 | 14 |
| bVar3 | (unique, 0x10000109, 1) | ? | — | 2219 | 2227 | 8 |
| bVar3 | (unique, 0x1000010a, 1) | ? | — | 2227 | 2228 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 623 | 628 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 574 | 579 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 247 | 250 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 733 | 738 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 700 | 705 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 393 | 396 | 3 |
| bVar1 | (unique, 0x10000177, 1) | ? | — | 2650 | 2668 | 18 |
| bVar1 | (unique, 0x10000178, 1) | ? | — | 2662 | 2663 | 1 |
| bVar1 | (unique, 0x10000179, 1) | ? | — | 2662 | 2938 | 276 |
| bVar1 | (unique, 0x1000017a, 1) | ? | — | 2664 | 2665 | 1 |
| bVar1 | (unique, 0x1000017b, 1) | ? | — | 2665 | 2666 | 1 |
| bVar1 | (unique, 0x1000017c, 1) | ? | — | 2662 | 2667 | 5 |
| pPad | (register, 0x4008, 8) | ? | — | 247 | 733 | 486 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |
| pPad | CPad * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| i | (register, 0x40b8, 4) | 0x6c3d0c | CALL@0x6c3d24, INT_ADD@0x6c3d54 |
| pCandidate | (register, 0x40a8, 8) | 0x6c3cb4 | INT_EQUAL@0x6c3d30, INT_NOTEQUAL@0x6c3d80, INT_EQUAL@0x6c3e04, PTRSUB@0x6c3e08, PTRSUB@... |
| pCandidate | (register, 0x40a8, 8) | 0x6c3ca0 | INT_EQUAL@0x6c3ca4, MULTIEQUAL@0x6c3cb4, MULTIEQUAL@0x6c3cb4 |
| bVar3 | (unique, 0x10000104, 1) | 0x6c3d68 | CALL@0x6c3da0, CALL@0x6c3e88, CALL@0x6c3ef0, CALL@0x6c3fc0 |
| bVar3 | (unique, 0x10000107, 1) | 0x6c3d54 | MULTIEQUAL@0x6c3d0c, MULTIEQUAL@0x6c3d68 |
| bVar3 | (unique, 0x10000109, 1) | 0x6c3d0c | INT_OR@0x6c3d50, MULTIEQUAL@0x6c3d54 |
| bVar1 | (unique, 0x10000177, 1) | 0x6c3d68 | BOOL_NEGATE@0x6c3e48, BOOL_NEGATE@0x6c3f6c |
| bVar1 | (unique, 0x1000017a, 1) | 0x6c3d0c | INT_OR@0x6c3d3c |

### SSA Def-Use Graph

Nodes: 37 | Edges: 130

## Decompiler AST

Nodes: 897 | Edges: 896

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c3c70 | — |
| block_1 | BlockNode | B1 | 0x6c3c9c | — |
| block_2 | BlockNode | B2 | 0x6c3ca0 | — |
| block_3 | BlockNode | B3 | 0x6c3ca8 | — |
| block_4 | BlockNode | B4 | 0x6c3cb0 | — |
| block_5 | BlockNode | B5 | 0x6c3cb4 | — |
| block_6 | BlockNode | B6 | 0x6c3d64 | — |
| block_7 | BlockNode | B7 | 0x6c3cf0 | — |
| block_8 | BlockNode | B8 | 0x6c3cfc | — |
| block_9 | BlockNode | B9 | 0x6c3d0c | — |
| block_10 | BlockNode | B10 | 0x6c3d44 | — |
| block_11 | BlockNode | B11 | 0x6c3d54 | — |
| block_12 | BlockNode | B12 | 0x6c3d68 | — |
| block_13 | BlockNode | B13 | 0x6c3d78 | — |
| block_14 | BlockNode | B14 | 0x6c3d94 | — |
| block_15 | BlockNode | B15 | 0x6c3e04 | — |
| block_16 | BlockNode | B16 | 0x6c3e08 | — |
| block_17 | BlockNode | B17 | 0x6c3e18 | — |
| block_18 | BlockNode | B18 | 0x6c3e24 | — |
| block_19 | BlockNode | B19 | 0x6c3e7c | — |
| block_20 | BlockNode | B20 | 0x6c3e80 | — |
| block_21 | BlockNode | B21 | 0x6c3e90 | — |
| block_22 | BlockNode | B22 | 0x6c3e48 | — |
| block_23 | BlockNode | B23 | 0x6c3e4c | — |
| block_24 | BlockNode | B24 | 0x6c3e60 | — |
| block_25 | BlockNode | B25 | 0x6c3e6c | — |
| block_26 | BlockNode | B26 | 0x6c3ea4 | — |
| block_27 | BlockNode | B27 | 0x6c3da8 | — |
| block_28 | BlockNode | B28 | 0x6c3df0 | — |
| block_29 | BlockNode | B29 | 0x6c3df8 | — |
| block_30 | BlockNode | B30 | 0x6c3eac | — |
| block_31 | BlockNode | B31 | 0x6c3eb8 | — |
| block_32 | BlockNode | B32 | 0x6c3ec8 | — |
| block_33 | BlockNode | B33 | 0x6c3ee4 | — |
| block_34 | BlockNode | B34 | 0x6c3f4c | — |
| block_35 | BlockNode | B35 | 0x6c3f50 | — |
| block_36 | BlockNode | B36 | 0x6c3f60 | — |
| block_37 | BlockNode | B37 | 0x6c3fb4 | — |
| block_38 | BlockNode | B38 | 0x6c3fb8 | — |
| block_39 | BlockNode | B39 | 0x6c3fc8 | — |
| block_40 | BlockNode | B40 | 0x6c3f6c | — |
| block_41 | BlockNode | B41 | 0x6c3f70 | — |
| block_42 | BlockNode | B42 | 0x6c3f84 | — |
| block_43 | BlockNode | B43 | 0x6c3f90 | — |
| block_44 | BlockNode | B44 | 0x6c3fdc | — |
| block_45 | BlockNode | B45 | 0x6c3ef8 | — |
| block_46 | BlockNode | B46 | 0x6c3f40 | — |
| block_47 | BlockNode | B47 | 0x6c3fe4 | — |
| block_48 | BlockNode | B48 | 0x6c3ffc | — |
| block_49 | BlockNode | B49 | 0x6c409c | — |
| stmt_0 | StmtNode | load | 0x6c3c90 | 0 |
| expr_1 | ExprNode | (unique, 0x10000405, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c3c90 | 1 |
| expr_3 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c3c90 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8), (const, 0x8e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c3c90 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000405, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c3c98 | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6c3c98 | 5 |
| expr_11 | ExprNode | None (ram, 0x6c3ca0, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6c3c9c | 6 |
| expr_13 | ExprNode | (unique, 0x1000040d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c3c9c | 7 |
| expr_15 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c3c9c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bd, 8), (const, 0x8e8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c3c9c | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000040d, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6c3ca0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c3ca0 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c3ca0 | 12 |
| expr_25 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c3ca0 | 13 |
| expr_27 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c3ca0 | 14 |
| expr_29 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c3ca0 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c3ca0 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c3ca4 | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6c3ca4 | 18 |
| expr_37 | ExprNode | None (ram, 0x6c3cb4, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c3ca8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6c3cac | 20 |
| expr_41 | ExprNode | None (ram, 0x6c3cb4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6c3cb0 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c3cb0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x988, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6c3cb4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c3cb4 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_50 | StmtNode | assignment | 0x6c3cb4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c3cb4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d5, 8), (const, 0x540, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6c3cc0 | 27 |
| expr_55 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c3cc0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c3cc0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c3cd0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000018d, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c3cd0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000018d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x6c3cd0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000345, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6c3cd4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x32a760, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c3cd4 | 34 |
| expr_69 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0x55, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c3cd4 | 35 |
| expr_71 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x55, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c3cd4 | 36 |
| expr_73 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x55, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c3cd4 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c3cd4 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x55, 4) | — | — |
| stmt_78 | StmtNode | call | 0x6c3ce4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_80 | StmtNode | assignment | 0x6c3ce4 | 40 |
| expr_81 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0x5b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c3ce4 | 41 |
| expr_83 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x5b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c3ce4 | 42 |
| expr_85 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x5b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c3ce4 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c3ce4 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x5b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c3ce8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000103, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c3cec | 46 |
| expr_93 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6c3cec | 47 |
| expr_95 | ExprNode | None (ram, 0x6c3d64, 1), (unique, 0x31400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c3cf4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000017c, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c3cf8 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6c3cf8 | 50 |
| expr_101 | ExprNode | None (ram, 0x6c3d68, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c3cfc | 51 |
| expr_103 | ExprNode | (unique, 0x1000017b, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c3d00 | 52 |
| expr_105 | ExprNode | (unique, 0x1000010a, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c3d04 | 53 |
| expr_107 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x6c3d0c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c3d0c | 55 |
| expr_111 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c3d0c | 56 |
| expr_113 | ExprNode | (unique, 0x10000109, 1) (unique, 0x1000010a, 1), (unique, 0x10000107, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c3d0c | 57 |
| expr_115 | ExprNode | (unique, 0x1000017a, 1) (unique, 0x1000017b, 1), (unique, 0x10000179, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c3d0c | 58 |
| expr_117 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (ram, 0xa76934, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c3d0c | 59 |
| expr_119 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (ram, 0xa76935, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c3d0c | 60 |
| expr_121 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (ram, 0xa76936, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c3d0c | 61 |
| expr_123 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c3d0c | 62 |
| expr_125 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c3d0c | 63 |
| expr_127 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c3d0c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f5, 8), (const, 0x540, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6c3d14 | 65 |
| expr_131 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c3d14 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c3d14 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c3d20 | 68 |
| expr_137 | ExprNode | (unique, 0x1000019d, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c3d20 | 69 |
| expr_139 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000019d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x6c3d20 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000355, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | call | 0x6c3d24 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x6c3d24 | 72 |
| expr_145 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0x84, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c3d24 | 73 |
| expr_147 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x84, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6c3d24 | 74 |
| expr_149 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x84, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6c3d24 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x84, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6c3d24 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x84, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6c3d28 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c3d30 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c3d38 | 79 |
| expr_159 | ExprNode | (unique, 0x24900, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c3d3c | 80 |
| expr_161 | ExprNode | (unique, 0x10000415, 1) (unique, 0x1000017a, 1), (unique, 0x24900, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6c3d3c | 81 |
| expr_163 | ExprNode | (unique, 0x10000179, 1) (unique, 0x10000415, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6c3d40 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x6c3d40 | 83 |
| expr_167 | ExprNode | None (ram, 0x6c3d54, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | load | 0x6c3d44 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6c3d44 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6c3d48 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c3d50 | 87 |
| expr_175 | ExprNode | (unique, 0x10000416, 1) (unique, 0x10000109, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c3d50 | 88 |
| expr_177 | ExprNode | (unique, 0x5a100, 1) (unique, 0x10000416, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6c3d54 | 89 |
| expr_179 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6c3d54 | 90 |
| expr_181 | ExprNode | (unique, 0x10000107, 1) (unique, 0x10000109, 1), (unique, 0x5a100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c3d58 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x6c3d5c | 92 |
| expr_185 | ExprNode | None (ram, 0x6c3d0c, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c3d64 | 93 |
| expr_187 | ExprNode | (unique, 0x10000178, 1) (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c3d68 | 94 |
| expr_189 | ExprNode | (unique, 0x10000104, 1) (unique, 0x10000103, 1), (unique, 0x10000103, 1), (un... | — | — |
| stmt_190 | StmtNode | assignment | 0x6c3d68 | 95 |
| expr_191 | ExprNode | (unique, 0x10000177, 1) (unique, 0x1000017c, 1), (unique, 0x10000178, 1), (un... | — | — |
| stmt_192 | StmtNode | assignment | 0x6c3d68 | 96 |
| expr_193 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c3d68 | 97 |
| expr_195 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6c3d68 | 98 |
| expr_197 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6c3d68 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c3d68 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_202 | StmtNode | call | 0x6c3d70 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_204 | StmtNode | assignment | 0x6c3d70 | 102 |
| expr_205 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0xc8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c3d70 | 103 |
| expr_207 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0xc8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c3d70 | 104 |
| expr_209 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0xc8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6c3d70 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0xc8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c3d70 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c3d74 | 107 |
| expr_215 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x6c3d74 | 108 |
| expr_217 | ExprNode | None (ram, 0x6c3eac, 1), (unique, 0x31400, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6c3d7c | 109 |
| expr_219 | ExprNode | (unique, 0x5a00, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c3d80 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c3d8c | 111 |
| expr_223 | ExprNode | (unique, 0x10000144, 1) (register, 0x108, 1), (unique, 0x5a00, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x6c3d90 | 112 |
| expr_225 | ExprNode | None (ram, 0x6c3e04, 1), (unique, 0x10000144, 1) | — | — |
| stmt_226 | StmtNode | call | 0x6c3da0 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 1) (ram, 0x32ac20, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_228 | StmtNode | assignment | 0x6c3da0 | 114 |
| expr_229 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0xf7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6c3da0 | 115 |
| expr_231 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0xf7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c3da0 | 116 |
| expr_233 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0xf7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c3da0 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0xf7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c3da0 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xf7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c3da4 | 119 |
| expr_239 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x6c3da4 | 120 |
| expr_241 | ExprNode | None (ram, 0x6c3e04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_242 | StmtNode | load | 0x6c3db4 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6c3db4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c3db4 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021d, 8), (const, 0x540, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6c3dc8 | 124 |
| expr_249 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c3dc8 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0xa6, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6c3dcc | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc584, 4), (const, 0x42480000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6c3dd0 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6c3dd4 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6c3dd8 | 129 |
| expr_259 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000014c, 2), (unique, 0x4a500, 2) | — | — |
| stmt_260 | StmtNode | store | 0x6c3ddc | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c3ddc | 131 |
| expr_263 | ExprNode | (unique, 0x1000014c, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c3ddc | 132 |
| expr_265 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0x12e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6c3ddc | 133 |
| expr_267 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x12e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c3ddc | 134 |
| expr_269 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x12e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c3ddc | 135 |
| expr_271 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x12e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6c3ddc | 136 |
| expr_273 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x12e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c3ddc | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0xa6, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6c3de0 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c3de0 | 139 |
| expr_279 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c3de0 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023d, 8), (const, 0x540, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6c3de4 | 141 |
| expr_283 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c3de4 | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0xa6, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c3de8 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x4b0, 2) | — | — |
| stmt_288 | StmtNode | branch | 0x6c3dec | 144 |
| expr_289 | ExprNode | None (ram, 0x6c3eac, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | load | 0x6c3df0 | 145 |
| expr_291 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6c3df0 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x49, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c3df4 | 147 |
| expr_295 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000013e, 1), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x6c3df4 | 148 |
| expr_297 | ExprNode | None (ram, 0x6c3eac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c3df4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000013e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_300 | StmtNode | call | 0x6c3dfc | 150 |
| expr_301 | ExprNode | None (ram, 0x6c7d6c, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c3dfc | 151 |
| expr_303 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0x14a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c3dfc | 152 |
| expr_305 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x14a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6c3dfc | 153 |
| expr_307 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x14a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6c3dfc | 154 |
| expr_309 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x14a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c3dfc | 155 |
| expr_311 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x14a, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x6c3e00 | 156 |
| expr_313 | ExprNode | None (ram, 0x6c3eac, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6c3e04 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6c3e04 | 158 |
| expr_317 | ExprNode | None (ram, 0x6c3e7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c3e04 | 159 |
| expr_319 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (ram, 0xa76934, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6c3e04 | 160 |
| expr_321 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (ram, 0xa76935, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6c3e04 | 161 |
| expr_323 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (ram, 0xa76936, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6c3e04 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6c3e04 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_328 | StmtNode | load | 0x6c3e08 | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6c3e08 | 165 |
| expr_331 | ExprNode | (unique, 0x1000025d, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6c3e08 | 166 |
| expr_333 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6c3e08 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000395, 8), (const, 0x5a, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6c3e0c | 168 |
| expr_337 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000417, 1), (const, 0x7, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6c3e0c | 169 |
| expr_339 | ExprNode | (unique, 0x10000417, 1) (unique, 0x4a100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6c3e10 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x6c3e14 | 171 |
| expr_343 | ExprNode | None (ram, 0x6c3e7c, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | load | 0x6c3e18 | 172 |
| expr_345 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6c3e18 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x720, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6c3e1c | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x6c3e20 | 175 |
| expr_351 | ExprNode | None (ram, 0x6c3e48, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6c3e44 | 176 |
| expr_353 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000015e, 1), (unique, 0x1000015f, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x6c3e44 | 177 |
| expr_355 | ExprNode | None (ram, 0x6c3e7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6c3e44 | 178 |
| expr_357 | ExprNode | (unique, 0x1000015e, 1) (unique, 0x10000162, 1), (unique, 0x10000163, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x6c3e44 | 179 |
| expr_359 | ExprNode | (unique, 0x1000015f, 1) (ram, 0xa76936, 1), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6c3e44 | 180 |
| expr_361 | ExprNode | (unique, 0x10000162, 1) (ram, 0xa76935, 1), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6c3e44 | 181 |
| expr_363 | ExprNode | (unique, 0x10000163, 1) (ram, 0xa76934, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x6c3e48 | 182 |
| expr_365 | ExprNode | None (ram, 0x6c3ea4, 1), (unique, 0x1000016d, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6c3e48 | 183 |
| expr_367 | ExprNode | (unique, 0x1000016d, 1) (unique, 0x10000177, 1) | — | — |
| stmt_368 | StmtNode | call | 0x6c3e58 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 1) (ram, 0x32ac20, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_370 | StmtNode | assignment | 0x6c3e58 | 185 |
| expr_371 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0x2bc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6c3e58 | 186 |
| expr_373 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x2bc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6c3e58 | 187 |
| expr_375 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x2bc, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6c3e58 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x2bc, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6c3e58 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2bc, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x6c3e5c | 190 |
| expr_381 | ExprNode | None (ram, 0x6c3ea4, 1), (register, 0x4000, 1) | — | — |
| stmt_382 | StmtNode | load | 0x6c3e60 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6c3e60 | 192 |
| expr_385 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6c3e60 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000275, 8), (const, 0x540, 8) | — | — |
| stmt_388 | StmtNode | load | 0x6c3e64 | 194 |
| expr_389 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6c3e64 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x49, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6c3e68 | 196 |
| expr_393 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000141, 1), (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x6c3e68 | 197 |
| expr_395 | ExprNode | None (ram, 0x6c3ea4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6c3e68 | 198 |
| expr_397 | ExprNode | (unique, 0x10000141, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_398 | StmtNode | call | 0x6c3e74 | 199 |
| expr_399 | ExprNode | None (ram, 0x6c7e00, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6c3e74 | 200 |
| expr_401 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0x2cf, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6c3e74 | 201 |
| expr_403 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x2cf, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6c3e74 | 202 |
| expr_405 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x2cf, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6c3e74 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x2cf, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6c3e74 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2cf, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x6c3e78 | 205 |
| expr_411 | ExprNode | None (ram, 0x6c3ea4, 1) | — | — |
| stmt_412 | StmtNode | branch | 0x6c3e7c | 206 |
| expr_413 | ExprNode | None (ram, 0x6c3ea4, 1), (unique, 0x10000170, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6c3e7c | 207 |
| expr_415 | ExprNode | (unique, 0x10000151, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6c3e7c | 208 |
| expr_417 | ExprNode | (unique, 0x10000170, 1) (unique, 0x10000171, 1), (unique, 0x10000151, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x6c3e7c | 209 |
| expr_419 | ExprNode | (unique, 0x10000171, 1) (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | call | 0x6c3e88 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 1) (ram, 0x321dd0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_422 | StmtNode | assignment | 0x6c3e88 | 211 |
| expr_423 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0x2dd, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6c3e88 | 212 |
| expr_425 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x2dd, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6c3e88 | 213 |
| expr_427 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x2dd, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6c3e88 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x2dd, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6c3e88 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2dd, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x6c3e8c | 216 |
| expr_433 | ExprNode | None (ram, 0x6c3ea4, 1), (register, 0x4000, 1) | — | — |
| stmt_434 | StmtNode | call | 0x6c3ea0 | 217 |
| expr_435 | ExprNode | None (ram, 0x6c1d34, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x1,... | — | — |
| stmt_436 | StmtNode | assignment | 0x6c3ea0 | 218 |
| expr_437 | ExprNode | (ram, 0xa76934, 1) (ram, 0xa76934, 1), (const, 0x2e9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6c3ea0 | 219 |
| expr_439 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x2e9, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6c3ea0 | 220 |
| expr_441 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x2e9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6c3ea0 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x2e9, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6c3ea0 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x2e9, 4) | — | — |
| stmt_446 | StmtNode | load | 0x6c3ea4 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6c3ea4 | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c3c90 | (unique, 0x10000405, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000405, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c3c90 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c3c90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8), (const, 0x8e0, 8) | inferred |
| 3 | 0x6c3c90 | (register, 0x40a8, 8) = cast((unique, 0x10000405, 8)) | (register, 0x40a8, 8) | (unique, 0x10000405, 8) | inferred |
| 4 | 0x6c3c98 | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c3c98 | if ((unique, 0x31400, 1)) goto (ram, 0x6c3ca0, 1) |  | (ram, 0x6c3ca0, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x6c3c9c | (unique, 0x1000040d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000040d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6c3c9c | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6c3c9c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x8e8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bd, 8), (const, 0x8e8, 8) | inferred |
| 9 | 0x6c3c9c | (register, 0x40a8, 8) = cast((unique, 0x1000040d, 8)) | (register, 0x40a8, 8) | (unique, 0x1000040d, 8) | inferred |
| 10 | 0x6c3ca0 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 11 | 0x6c3ca0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 12 | 0x6c3ca0 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x31, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x31, 4) | inferred |
| 13 | 0x6c3ca0 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x31, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x31, 4) | inferred |
| 14 | 0x6c3ca0 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x31, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x31, 4) | inferred |
| 15 | 0x6c3ca0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x31, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x31, 4) | inferred |
| 16 | 0x6c3ca0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x31, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x31, 4) | inferred |
| 17 | 0x6c3ca4 | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6c3ca4 | if ((unique, 0x31400, 1)) goto (ram, 0x6c3cb4, 1) |  | (ram, 0x6c3cb4, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x6c3ca8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 20 | 0x6c3cac | if ((register, 0x108, 1)) goto (ram, 0x6c3cb4, 1) |  | (ram, 0x6c3cb4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6c3cb0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6c3cb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x988, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x988, 8) | inferred |
| 23 | 0x6c3cb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6c3cb4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 25 | 0x6c3cb4 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6c3cb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d5, 8), (const, 0x540, 8) | inferred |
| 27 | 0x6c3cc0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x6c3cc0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 29 | 0x6c3cc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 30 | 0x6c3cd0 | (unique, 0x1000018d, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000018d, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 31 | 0x6c3cd0 | (unique, 0x10000345, 8) = ptradd((unique, 0x1000018d, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000018d, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 32 | 0x6c3cd0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000345, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6c3cd4 | (register, 0x4000, 4) = (ram, 0x32a760, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a760, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x6c3cd4 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x55, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x55, 4) | inferred |
| 35 | 0x6c3cd4 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x55, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x55, 4) | inferred |
| 36 | 0x6c3cd4 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x55, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x55, 4) | inferred |
| 37 | 0x6c3cd4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x55, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x55, 4) | inferred |
| 38 | 0x6c3cd4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x55, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x55, 4) | inferred |
| 39 | 0x6c3ce4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 40 | 0x6c3ce4 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x5b, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x5b, 4) | inferred |
| 41 | 0x6c3ce4 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x5b, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x5b, 4) | inferred |
| 42 | 0x6c3ce4 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x5b, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x5b, 4) | inferred |
| 43 | 0x6c3ce4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x5b, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x5b, 4) | inferred |
| 44 | 0x6c3ce4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5b, 4) | inferred |
| 45 | 0x6c3ce8 | (unique, 0x10000103, 1) = copy((const, 0x0, 1)) | (unique, 0x10000103, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x6c3cec | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6c3cec | if ((unique, 0x31400, 1)) goto (ram, 0x6c3d64, 1) |  | (ram, 0x6c3d64, 1), (unique, 0x31400, 1) | inferred |
| 48 | 0x6c3cf4 | (unique, 0x1000017c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000017c, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x6c3cf8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 50 | 0x6c3cf8 | if ((unique, 0x2400, 1)) goto (ram, 0x6c3d68, 1) |  | (ram, 0x6c3d68, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x6c3cfc | (unique, 0x1000017b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000017b, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x6c3d00 | (unique, 0x1000010a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000010a, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x6c3d04 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x6c3d0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x6c3d0c | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 56 | 0x6c3d0c | (unique, 0x10000109, 1) = phi((unique, 0x1000010a, 1), (unique, 0x10000107, 1)) | (unique, 0x10000109, 1) | (unique, 0x1000010a, 1), (unique, 0x10000107, 1) | inferred |
| 57 | 0x6c3d0c | (unique, 0x1000017a, 1) = phi((unique, 0x1000017b, 1), (unique, 0x10000179, 1)) | (unique, 0x1000017a, 1) | (unique, 0x1000017b, 1), (unique, 0x10000179, 1) | inferred |
| 58 | 0x6c3d0c | (ram, 0xa76934, 1) = phi((ram, 0xa76934, 1), (ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (ram, 0xa76934, 1) | inferred |
| 59 | 0x6c3d0c | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1) | inferred |
| 60 | 0x6c3d0c | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1) | inferred |
| 61 | 0x6c3d0c | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 62 | 0x6c3d0c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 63 | 0x6c3d0c | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6c3d0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f5, 8), (const, 0x540, 8) | inferred |
| 65 | 0x6c3d14 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x6c3d14 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 67 | 0x6c3d14 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 68 | 0x6c3d20 | (unique, 0x1000019d, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000019d, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 69 | 0x6c3d20 | (unique, 0x10000355, 8) = ptradd((unique, 0x1000019d, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000019d, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 70 | 0x6c3d20 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000355, 8), (const, 0x10, 8) | inferred |
| 71 | 0x6c3d24 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (register, 0x40b8, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40b8, 4) | inferred |
| 72 | 0x6c3d24 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x84, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x84, 4) | inferred |
| 73 | 0x6c3d24 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x84, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x84, 4) | inferred |
| 74 | 0x6c3d24 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x84, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x84, 4) | inferred |
| 75 | 0x6c3d24 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x84, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x84, 4) | inferred |
| 76 | 0x6c3d24 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x84, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x84, 4) | inferred |
| 77 | 0x6c3d28 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6c3d30 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 79 | 0x6c3d38 | (unique, 0x24900, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 80 | 0x6c3d3c | (unique, 0x10000415, 1) = int_or((unique, 0x1000017a, 1), (unique, 0x24900, 1)) | (unique, 0x10000415, 1) | (unique, 0x1000017a, 1), (unique, 0x24900, 1) | inferred |
| 81 | 0x6c3d3c | (unique, 0x10000179, 1) = cast((unique, 0x10000415, 1)) | (unique, 0x10000179, 1) | (unique, 0x10000415, 1) | inferred |
| 82 | 0x6c3d40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6c3d40 | if ((unique, 0x31600, 1)) goto (ram, 0x6c3d54, 1) |  | (ram, 0x6c3d54, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x6c3d44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x6c3d44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 86 | 0x6c3d48 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 87 | 0x6c3d50 | (unique, 0x10000416, 1) = int_or((unique, 0x10000109, 1), (register, 0x108, 1)) | (unique, 0x10000416, 1) | (unique, 0x10000109, 1), (register, 0x108, 1) | inferred |
| 88 | 0x6c3d50 | (unique, 0x5a100, 1) = cast((unique, 0x10000416, 1)) | (unique, 0x5a100, 1) | (unique, 0x10000416, 1) | inferred |
| 89 | 0x6c3d54 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 90 | 0x6c3d54 | (unique, 0x10000107, 1) = phi((unique, 0x10000109, 1), (unique, 0x5a100, 1)) | (unique, 0x10000107, 1) | (unique, 0x10000109, 1), (unique, 0x5a100, 1) | inferred |
| 91 | 0x6c3d58 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 92 | 0x6c3d5c | if ((register, 0x108, 1)) goto (ram, 0x6c3d0c, 1) |  | (ram, 0x6c3d0c, 1), (register, 0x108, 1) | inferred |
| 93 | 0x6c3d64 | (unique, 0x10000178, 1) = copy((const, 0x0, 1)) | (unique, 0x10000178, 1) | (const, 0x0, 1) | inferred |
| 94 | 0x6c3d68 | (unique, 0x10000104, 1) = phi((unique, 0x10000103, 1), (unique, 0x10000103, 1), (unique, 0x10000107, 1)) | (unique, 0x10000104, 1) | (unique, 0x10000103, 1), (unique, 0x10000103, 1), (unique, 0x100001... | inferred |
| 95 | 0x6c3d68 | (unique, 0x10000177, 1) = phi((unique, 0x1000017c, 1), (unique, 0x10000178, 1), (unique, 0x10000179, 1)) | (unique, 0x10000177, 1) | (unique, 0x1000017c, 1), (unique, 0x10000178, 1), (unique, 0x100001... | inferred |
| 96 | 0x6c3d68 | (ram, 0xa76934, 1) = phi((ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1) | inferred |
| 97 | 0x6c3d68 | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1) | inferred |
| 98 | 0x6c3d68 | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1) | inferred |
| 99 | 0x6c3d68 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 100 | 0x6c3d68 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 101 | 0x6c3d70 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 102 | 0x6c3d70 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0xc8, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0xc8, 4) | inferred |
| 103 | 0x6c3d70 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0xc8, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0xc8, 4) | inferred |
| 104 | 0x6c3d70 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0xc8, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0xc8, 4) | inferred |
| 105 | 0x6c3d70 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xc8, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xc8, 4) | inferred |
| 106 | 0x6c3d70 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc8, 4) | inferred |
| 107 | 0x6c3d74 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6c3d74 | if ((unique, 0x31400, 1)) goto (ram, 0x6c3eac, 1) |  | (ram, 0x6c3eac, 1), (unique, 0x31400, 1) | inferred |
| 109 | 0x6c3d7c | (unique, 0x5a00, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x5a00, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 110 | 0x6c3d80 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6c3d8c | (unique, 0x10000144, 1) = bool_or((register, 0x108, 1), (unique, 0x5a00, 1)) | (unique, 0x10000144, 1) | (register, 0x108, 1), (unique, 0x5a00, 1) | inferred |
| 112 | 0x6c3d90 | if ((unique, 0x10000144, 1)) goto (ram, 0x6c3e04, 1) |  | (ram, 0x6c3e04, 1), (unique, 0x10000144, 1) | inferred |
| 113 | 0x6c3da0 | (register, 0x4000, 1) = (ram, 0x32ac20, 8)((register, 0x4008, 8), (unique, 0x10000104, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32ac20, 8), (register, 0x4008, 8), (unique, 0x10000104, 1),... | inferred |
| 114 | 0x6c3da0 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0xf7, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0xf7, 4) | inferred |
| 115 | 0x6c3da0 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0xf7, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0xf7, 4) | inferred |
| 116 | 0x6c3da0 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0xf7, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0xf7, 4) | inferred |
| 117 | 0x6c3da0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xf7, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xf7, 4) | inferred |
| 118 | 0x6c3da0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf7, 4) | inferred |
| 119 | 0x6c3da4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 120 | 0x6c3da4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c3e04, 1) |  | (ram, 0x6c3e04, 1), (unique, 0x30c00, 1) | inferred |
| 121 | 0x6c3db4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x6c3db4 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6c3db4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021d, 8), (const, 0x540, 8) | inferred |
| 124 | 0x6c3dc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 125 | 0x6c3dc8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0xa6, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0xa6, 8) | inferred |
| 126 | 0x6c3dcc | (register, 0x5000, 4) = float_div((ram, 0xcdc584, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc584, 4), (const, 0x42480000, 4) | inferred |
| 127 | 0x6c3dd0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 128 | 0x6c3dd4 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 129 | 0x6c3dd8 | (unique, 0x74a00, 2) = (unique, 0x1000014c, 2) + (unique, 0x4a500, 2) | (unique, 0x74a00, 2) | (unique, 0x1000014c, 2), (unique, 0x4a500, 2) | exact |
| 130 | 0x6c3ddc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 131 | 0x6c3ddc | (unique, 0x1000014c, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x1000014c, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 132 | 0x6c3ddc | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x12e, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x12e, 4) | inferred |
| 133 | 0x6c3ddc | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x12e, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x12e, 4) | inferred |
| 134 | 0x6c3ddc | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x12e, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x12e, 4) | inferred |
| 135 | 0x6c3ddc | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x12e, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x12e, 4) | inferred |
| 136 | 0x6c3ddc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x12e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x12e, 4) | inferred |
| 137 | 0x6c3ddc | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0xa6, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0xa6, 8) | inferred |
| 138 | 0x6c3de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x6c3de0 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6c3de0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023d, 8), (const, 0x540, 8) | inferred |
| 141 | 0x6c3de4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 142 | 0x6c3de4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa6, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0xa6, 8) | inferred |
| 143 | 0x6c3de8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x4b0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4b0, 2) | inferred |
| 144 | 0x6c3dec | if ((register, 0x108, 1)) goto (ram, 0x6c3eac, 1) |  | (ram, 0x6c3eac, 1), (register, 0x108, 1) | inferred |
| 145 | 0x6c3df0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x6c3df0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x49, 8) | inferred |
| 147 | 0x6c3df4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000013e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000013e, 1), (const, 0x0, 1) | inferred |
| 148 | 0x6c3df4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c3eac, 1) |  | (ram, 0x6c3eac, 1), (unique, 0x30c00, 1) | inferred |
| 149 | 0x6c3df4 | (unique, 0x1000013e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000013e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 150 | 0x6c3dfc | (ram, 0x6c7d6c, 8)((register, 0x4000, 8)) |  | (ram, 0x6c7d6c, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x6c3dfc | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x14a, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x14a, 4) | inferred |
| 152 | 0x6c3dfc | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x14a, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x14a, 4) | inferred |
| 153 | 0x6c3dfc | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x14a, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x14a, 4) | inferred |
| 154 | 0x6c3dfc | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x14a, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x14a, 4) | inferred |
| 155 | 0x6c3dfc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x14a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x14a, 4) | inferred |
| 156 | 0x6c3e00 | branch((ram, 0x6c3eac, 1)) |  | (ram, 0x6c3eac, 1) | inferred |
| 157 | 0x6c3e04 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6c3e04 | if ((unique, 0x31600, 1)) goto (ram, 0x6c3e7c, 1) |  | (ram, 0x6c3e7c, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x6c3e04 | (ram, 0xa76934, 1) = phi((ram, 0xa76934, 1), (ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (ram, 0xa76934, 1) | inferred |
| 160 | 0x6c3e04 | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1) | inferred |
| 161 | 0x6c3e04 | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1) | inferred |
| 162 | 0x6c3e04 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 163 | 0x6c3e04 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 164 | 0x6c3e08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x6c3e08 | (unique, 0x1000025d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6c3e08 | (unique, 0x10000395, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6c3e08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000395, 8), (const, 0x5a, 8) | inferred |
| 168 | 0x6c3e0c | (unique, 0x24300, 1) = int_and((unique, 0x10000417, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000417, 1), (const, 0x7, 1) | inferred |
| 169 | 0x6c3e0c | (unique, 0x10000417, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000417, 1) | (unique, 0x4a100, 1) | inferred |
| 170 | 0x6c3e10 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 171 | 0x6c3e14 | if ((register, 0x108, 1)) goto (ram, 0x6c3e7c, 1) |  | (ram, 0x6c3e7c, 1), (register, 0x108, 1) | inferred |
| 172 | 0x6c3e18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x6c3e18 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x720, 8) | inferred |
| 174 | 0x6c3e1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 175 | 0x6c3e20 | if ((register, 0x108, 1)) goto (ram, 0x6c3e48, 1) |  | (ram, 0x6c3e48, 1), (register, 0x108, 1) | inferred |
| 176 | 0x6c3e44 | (unique, 0x31500, 1) = bool_and((unique, 0x1000015e, 1), (unique, 0x1000015f, 1)) | (unique, 0x31500, 1) | (unique, 0x1000015e, 1), (unique, 0x1000015f, 1) | inferred |
| 177 | 0x6c3e44 | if ((unique, 0x31500, 1)) goto (ram, 0x6c3e7c, 1) |  | (ram, 0x6c3e7c, 1), (unique, 0x31500, 1) | inferred |
| 178 | 0x6c3e44 | (unique, 0x1000015e, 1) = bool_and((unique, 0x10000162, 1), (unique, 0x10000163, 1)) | (unique, 0x1000015e, 1) | (unique, 0x10000162, 1), (unique, 0x10000163, 1) | inferred |
| 179 | 0x6c3e44 | (unique, 0x1000015f, 1) = int_equal((ram, 0xa76936, 1), (const, 0x0, 1)) | (unique, 0x1000015f, 1) | (ram, 0xa76936, 1), (const, 0x0, 1) | inferred |
| 180 | 0x6c3e44 | (unique, 0x10000162, 1) = int_equal((ram, 0xa76935, 1), (const, 0x0, 1)) | (unique, 0x10000162, 1) | (ram, 0xa76935, 1), (const, 0x0, 1) | inferred |
| 181 | 0x6c3e44 | (unique, 0x10000163, 1) = int_equal((ram, 0xa76934, 1), (const, 0x0, 1)) | (unique, 0x10000163, 1) | (ram, 0xa76934, 1), (const, 0x0, 1) | inferred |
| 182 | 0x6c3e48 | if ((unique, 0x1000016d, 1)) goto (ram, 0x6c3ea4, 1) |  | (ram, 0x6c3ea4, 1), (unique, 0x1000016d, 1) | inferred |
| 183 | 0x6c3e48 | (unique, 0x1000016d, 1) = bool_negate((unique, 0x10000177, 1)) | (unique, 0x1000016d, 1) | (unique, 0x10000177, 1) | inferred |
| 184 | 0x6c3e58 | (register, 0x4000, 1) = (ram, 0x32ac20, 8)((register, 0x4008, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x32ac20, 8), (register, 0x4008, 8), (const, 0x1, 1), (const,... | inferred |
| 185 | 0x6c3e58 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x2bc, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x2bc, 4) | inferred |
| 186 | 0x6c3e58 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x2bc, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x2bc, 4) | inferred |
| 187 | 0x6c3e58 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x2bc, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x2bc, 4) | inferred |
| 188 | 0x6c3e58 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x2bc, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x2bc, 4) | inferred |
| 189 | 0x6c3e58 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2bc, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2bc, 4) | inferred |
| 190 | 0x6c3e5c | if ((register, 0x4000, 1)) goto (ram, 0x6c3ea4, 1) |  | (ram, 0x6c3ea4, 1), (register, 0x4000, 1) | inferred |
| 191 | 0x6c3e60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x6c3e60 | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6c3e60 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000275, 8), (const, 0x540, 8) | inferred |
| 194 | 0x6c3e64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 195 | 0x6c3e64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x49, 8) | inferred |
| 196 | 0x6c3e68 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000141, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000141, 1), (const, 0x0, 1) | inferred |
| 197 | 0x6c3e68 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c3ea4, 1) |  | (ram, 0x6c3ea4, 1), (unique, 0x30c00, 1) | inferred |
| 198 | 0x6c3e68 | (unique, 0x10000141, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000141, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 199 | 0x6c3e74 | (ram, 0x6c7e00, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x6c7e00, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 200 | 0x6c3e74 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x2cf, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x2cf, 4) | inferred |
| 201 | 0x6c3e74 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x2cf, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x2cf, 4) | inferred |
| 202 | 0x6c3e74 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x2cf, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x2cf, 4) | inferred |
| 203 | 0x6c3e74 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x2cf, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x2cf, 4) | inferred |
| 204 | 0x6c3e74 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2cf, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2cf, 4) | inferred |
| 205 | 0x6c3e78 | branch((ram, 0x6c3ea4, 1)) |  | (ram, 0x6c3ea4, 1) | inferred |
| 206 | 0x6c3e7c | if ((unique, 0x10000170, 1)) goto (ram, 0x6c3ea4, 1) |  | (ram, 0x6c3ea4, 1), (unique, 0x10000170, 1) | inferred |
| 207 | 0x6c3e7c | (unique, 0x10000151, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x10000151, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 208 | 0x6c3e7c | (unique, 0x10000170, 1) = bool_and((unique, 0x10000171, 1), (unique, 0x10000151, 1)) | (unique, 0x10000170, 1) | (unique, 0x10000171, 1), (unique, 0x10000151, 1) | inferred |
| 209 | 0x6c3e7c | (unique, 0x10000171, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000171, 1) | (register, 0x108, 1) | inferred |
| 210 | 0x6c3e88 | (register, 0x4000, 1) = (ram, 0x321dd0, 8)((register, 0x4008, 8), (unique, 0x10000104, 1)) | (register, 0x4000, 1) | (ram, 0x321dd0, 8), (register, 0x4008, 8), (unique, 0x10000104, 1) | inferred |
| 211 | 0x6c3e88 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x2dd, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x2dd, 4) | inferred |
| 212 | 0x6c3e88 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x2dd, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x2dd, 4) | inferred |
| 213 | 0x6c3e88 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x2dd, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x2dd, 4) | inferred |
| 214 | 0x6c3e88 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x2dd, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x2dd, 4) | inferred |
| 215 | 0x6c3e88 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2dd, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2dd, 4) | inferred |
| 216 | 0x6c3e8c | if ((register, 0x4000, 1)) goto (ram, 0x6c3ea4, 1) |  | (ram, 0x6c3ea4, 1), (register, 0x4000, 1) | inferred |
| 217 | 0x6c3ea0 | (ram, 0x6c1d34, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x6c1d34, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 218 | 0x6c3ea0 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x2e9, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x2e9, 4) | inferred |
| 219 | 0x6c3ea0 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x2e9, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x2e9, 4) | inferred |
| 220 | 0x6c3ea0 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x2e9, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x2e9, 4) | inferred |
| 221 | 0x6c3ea0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x2e9, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x2e9, 4) | inferred |
| 222 | 0x6c3ea0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2e9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2e9, 4) | inferred |
| 223 | 0x6c3ea4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x6c3ea4 | (ram, 0xa76934, 1) = phi((ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0... | inferred |
| 225 | 0x6c3ea4 | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0... | inferred |
| 226 | 0x6c3ea4 | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0... | inferred |
| 227 | 0x6c3ea4 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0... | inferred |
| 228 | 0x6c3ea4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 229 | 0x6c3ea4 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6c3ea4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028d, 8), (const, 0x540, 8) | inferred |
| 231 | 0x6c3ea8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 232 | 0x6c3ea8 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x2d6, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x2d6, 4) | inferred |
| 233 | 0x6c3ea8 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x2d6, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x2d6, 4) | inferred |
| 234 | 0x6c3ea8 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x2d6, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x2d6, 4) | inferred |
| 235 | 0x6c3ea8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x2d6, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x2d6, 4) | inferred |
| 236 | 0x6c3ea8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2d6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2d6, 4) | inferred |
| 237 | 0x6c3ea8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa6, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0xa6, 8) | inferred |
| 238 | 0x6c3eac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x6c3eac | (ram, 0xa76934, 1) = phi((ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0... | inferred |
| 240 | 0x6c3eac | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0... | inferred |
| 241 | 0x6c3eac | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0... | inferred |
| 242 | 0x6c3eac | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0... | inferred |
| 243 | 0x6c3eac | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 244 | 0x6c3eac | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x6c3eac | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a5, 8), (const, 0x540, 8) | inferred |
| 246 | 0x6c3eb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 247 | 0x6c3eb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x49, 8) | inferred |
| 248 | 0x6c3eb4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000146, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000146, 1), (const, 0x0, 1) | inferred |
| 249 | 0x6c3eb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c409c, 1) |  | (ram, 0x6c409c, 1), (unique, 0x30c00, 1) | inferred |
| 250 | 0x6c3eb4 | (unique, 0x10000146, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000146, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 251 | 0x6c3ec0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 252 | 0x6c3ec0 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x15a, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x15a, 4) | inferred |
| 253 | 0x6c3ec0 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x15a, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x15a, 4) | inferred |
| 254 | 0x6c3ec0 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x15a, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x15a, 4) | inferred |
| 255 | 0x6c3ec0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x15a, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x15a, 4) | inferred |
| 256 | 0x6c3ec0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x15a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x15a, 4) | inferred |
| 257 | 0x6c3ec4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x6c3ec4 | if ((unique, 0x31400, 1)) goto (ram, 0x6c3fe4, 1) |  | (ram, 0x6c3fe4, 1), (unique, 0x31400, 1) | inferred |
| 259 | 0x6c3ecc | (unique, 0x5a00, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x5a00, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 260 | 0x6c3ed0 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 261 | 0x6c3edc | (unique, 0x1000014a, 1) = bool_or((register, 0x108, 1), (unique, 0x5a00, 1)) | (unique, 0x1000014a, 1) | (register, 0x108, 1), (unique, 0x5a00, 1) | inferred |
| 262 | 0x6c3ee0 | if ((unique, 0x1000014a, 1)) goto (ram, 0x6c3f4c, 1) |  | (ram, 0x6c3f4c, 1), (unique, 0x1000014a, 1) | inferred |
| 263 | 0x6c3ef0 | (register, 0x4000, 1) = (ram, 0x323980, 8)((register, 0x4008, 8), (unique, 0x10000104, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x323980, 8), (register, 0x4008, 8), (unique, 0x10000104, 1),... | inferred |
| 264 | 0x6c3ef0 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x189, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x189, 4) | inferred |
| 265 | 0x6c3ef0 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x189, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x189, 4) | inferred |
| 266 | 0x6c3ef0 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x189, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x189, 4) | inferred |
| 267 | 0x6c3ef0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x189, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x189, 4) | inferred |
| 268 | 0x6c3ef0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x189, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x189, 4) | inferred |
| 269 | 0x6c3ef4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 270 | 0x6c3ef4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c3f4c, 1) |  | (ram, 0x6c3f4c, 1), (unique, 0x30c00, 1) | inferred |
| 271 | 0x6c3f04 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x6c3f04 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x6c3f04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bd, 8), (const, 0x540, 8) | inferred |
| 274 | 0x6c3f18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 275 | 0x6c3f18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0xa4, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0xa4, 8) | inferred |
| 276 | 0x6c3f1c | (register, 0x5000, 4) = float_div((ram, 0xcdc584, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc584, 4), (const, 0x42480000, 4) | inferred |
| 277 | 0x6c3f20 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 278 | 0x6c3f24 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 279 | 0x6c3f28 | (unique, 0x74a00, 2) = (unique, 0x10000154, 2) + (unique, 0x4a500, 2) | (unique, 0x74a00, 2) | (unique, 0x10000154, 2), (unique, 0x4a500, 2) | exact |
| 280 | 0x6c3f2c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 281 | 0x6c3f2c | (unique, 0x10000154, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000154, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 282 | 0x6c3f2c | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x1c0, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x1c0, 4) | inferred |
| 283 | 0x6c3f2c | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x1c0, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x1c0, 4) | inferred |
| 284 | 0x6c3f2c | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x1c0, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x1c0, 4) | inferred |
| 285 | 0x6c3f2c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1c0, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1c0, 4) | inferred |
| 286 | 0x6c3f2c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1c0, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1c0, 4) | inferred |
| 287 | 0x6c3f2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0xa4, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0xa4, 8) | inferred |
| 288 | 0x6c3f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x6c3f30 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6c3f30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dd, 8), (const, 0x540, 8) | inferred |
| 291 | 0x6c3f34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 292 | 0x6c3f34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0xa4, 8) | inferred |
| 293 | 0x6c3f38 | (register, 0x105, 1) = int_less((const, 0x4af, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (const, 0x4af, 2), (unique, 0x4a500, 2) | inferred |
| 294 | 0x6c3f3c | if ((register, 0x105, 1)) goto (ram, 0x6c3fe4, 1) |  | (ram, 0x6c3fe4, 1), (register, 0x105, 1) | inferred |
| 295 | 0x6c3f44 | (ram, 0x6c7d6c, 8)((register, 0x4000, 8)) |  | (ram, 0x6c7d6c, 8), (register, 0x4000, 8) | inferred |
| 296 | 0x6c3f44 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x1d4, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x1d4, 4) | inferred |
| 297 | 0x6c3f44 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x1d4, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x1d4, 4) | inferred |
| 298 | 0x6c3f44 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x1d4, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x1d4, 4) | inferred |
| 299 | 0x6c3f44 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1d4, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1d4, 4) | inferred |
| 300 | 0x6c3f44 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1d4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1d4, 4) | inferred |
| 301 | 0x6c3f48 | branch((ram, 0x6c3fe4, 1)) |  | (ram, 0x6c3fe4, 1) | inferred |
| 302 | 0x6c3f4c | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 303 | 0x6c3f4c | if ((unique, 0x31600, 1)) goto (ram, 0x6c3fb4, 1) |  | (ram, 0x6c3fb4, 1), (unique, 0x31600, 1) | inferred |
| 304 | 0x6c3f4c | (ram, 0xa76934, 1) = phi((ram, 0xa76934, 1), (ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (ram, 0xa76934, 1) | inferred |
| 305 | 0x6c3f4c | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1) | inferred |
| 306 | 0x6c3f4c | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1) | inferred |
| 307 | 0x6c3f4c | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 308 | 0x6c3f4c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 309 | 0x6c3f50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 310 | 0x6c3f50 | (unique, 0x100002f5, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 311 | 0x6c3f50 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 312 | 0x6c3f50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cd, 8), (const, 0x5a, 8) | inferred |
| 313 | 0x6c3f54 | (unique, 0x24300, 1) = int_and((unique, 0x10000418, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000418, 1), (const, 0x7, 1) | inferred |
| 314 | 0x6c3f54 | (unique, 0x10000418, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000418, 1) | (unique, 0x4a100, 1) | inferred |
| 315 | 0x6c3f58 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 316 | 0x6c3f5c | if ((register, 0x108, 1)) goto (ram, 0x6c3fb4, 1) |  | (ram, 0x6c3fb4, 1), (register, 0x108, 1) | inferred |
| 317 | 0x6c3f60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 318 | 0x6c3f60 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x720, 8) | inferred |
| 319 | 0x6c3f64 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 320 | 0x6c3f68 | if ((register, 0x108, 1)) goto (ram, 0x6c3fb4, 1) |  | (ram, 0x6c3fb4, 1), (register, 0x108, 1) | inferred |
| 321 | 0x6c3f6c | if ((unique, 0x1000017d, 1)) goto (ram, 0x6c3fdc, 1) |  | (ram, 0x6c3fdc, 1), (unique, 0x1000017d, 1) | inferred |
| 322 | 0x6c3f6c | (unique, 0x1000017d, 1) = bool_negate((unique, 0x10000177, 1)) | (unique, 0x1000017d, 1) | (unique, 0x10000177, 1) | inferred |
| 323 | 0x6c3f7c | (register, 0x4000, 1) = (ram, 0x323980, 8)((register, 0x4008, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x323980, 8), (register, 0x4008, 8), (const, 0x1, 1), (const,... | inferred |
| 324 | 0x6c3f7c | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x23e, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x23e, 4) | inferred |
| 325 | 0x6c3f7c | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x23e, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x23e, 4) | inferred |
| 326 | 0x6c3f7c | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x23e, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x23e, 4) | inferred |
| 327 | 0x6c3f7c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x23e, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x23e, 4) | inferred |
| 328 | 0x6c3f7c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x23e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x23e, 4) | inferred |
| 329 | 0x6c3f80 | if ((register, 0x4000, 1)) goto (ram, 0x6c3fdc, 1) |  | (ram, 0x6c3fdc, 1), (register, 0x4000, 1) | inferred |
| 330 | 0x6c3f84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 331 | 0x6c3f84 | (unique, 0x1000030d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x6c3f84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030d, 8), (const, 0x720, 8) | inferred |
| 333 | 0x6c3f8c | (unique, 0x1d00, 1) = int_less((unique, 0x10000419, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000419, 4), (const, 0x2, 4) | inferred |
| 334 | 0x6c3f8c | if ((unique, 0x1d00, 1)) goto (ram, 0x6c3fdc, 1) |  | (ram, 0x6c3fdc, 1), (unique, 0x1d00, 1) | inferred |
| 335 | 0x6c3f8c | (unique, 0x10000419, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000419, 4) | (unique, 0x48f00, 4) | inferred |
| 336 | 0x6c3f98 | (ram, 0x321e30, 8)((unique, 0x1000041d, 8), (const, 0x0, 8)) |  | (ram, 0x321e30, 8), (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 337 | 0x6c3f98 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x257, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x257, 4) | inferred |
| 338 | 0x6c3f98 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x257, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x257, 4) | inferred |
| 339 | 0x6c3f98 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x257, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x257, 4) | inferred |
| 340 | 0x6c3f98 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x257, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x257, 4) | inferred |
| 341 | 0x6c3f98 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x257, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x257, 4) | inferred |
| 342 | 0x6c3f98 | (unique, 0x1000041d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 343 | 0x6c3fa4 | (ram, 0x326160, 8)((unique, 0x10000185, 8)) |  | (ram, 0x326160, 8), (unique, 0x10000185, 8) | inferred |
| 344 | 0x6c3fa4 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x25c, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x25c, 4) | inferred |
| 345 | 0x6c3fa4 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x25c, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x25c, 4) | inferred |
| 346 | 0x6c3fa4 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x25c, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x25c, 4) | inferred |
| 347 | 0x6c3fa4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x25c, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x25c, 4) | inferred |
| 348 | 0x6c3fa4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x25c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x25c, 4) | inferred |
| 349 | 0x6c3fa4 | (unique, 0x10000185, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000185, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 350 | 0x6c3fa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x6c3fa8 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x6c3fa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031d, 8), (const, 0x720, 8) | inferred |
| 353 | 0x6c3fac | (ram, 0x3230f0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x3230f0, 8), (unique, 0x48f00, 4) | inferred |
| 354 | 0x6c3fac | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x261, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x261, 4) | inferred |
| 355 | 0x6c3fac | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x261, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x261, 4) | inferred |
| 356 | 0x6c3fac | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x261, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x261, 4) | inferred |
| 357 | 0x6c3fac | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x261, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x261, 4) | inferred |
| 358 | 0x6c3fac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x261, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x261, 4) | inferred |
| 359 | 0x6c3fb0 | branch((ram, 0x6c3fdc, 1)) |  | (ram, 0x6c3fdc, 1) | inferred |
| 360 | 0x6c3fb4 | if ((unique, 0x10000180, 1)) goto (ram, 0x6c3fdc, 1) |  | (ram, 0x6c3fdc, 1), (unique, 0x10000180, 1) | inferred |
| 361 | 0x6c3fb4 | (unique, 0x10000159, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x10000159, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 362 | 0x6c3fb4 | (unique, 0x10000180, 1) = bool_and((unique, 0x10000181, 1), (unique, 0x10000159, 1)) | (unique, 0x10000180, 1) | (unique, 0x10000181, 1), (unique, 0x10000159, 1) | inferred |
| 363 | 0x6c3fb4 | (unique, 0x10000181, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000181, 1) | (register, 0x108, 1) | inferred |
| 364 | 0x6c3fc0 | (register, 0x4000, 1) = (ram, 0x31c5e0, 8)((register, 0x4008, 8), (unique, 0x10000104, 1)) | (register, 0x4000, 1) | (ram, 0x31c5e0, 8), (register, 0x4008, 8), (unique, 0x10000104, 1) | inferred |
| 365 | 0x6c3fc0 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x26f, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x26f, 4) | inferred |
| 366 | 0x6c3fc0 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x26f, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x26f, 4) | inferred |
| 367 | 0x6c3fc0 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x26f, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x26f, 4) | inferred |
| 368 | 0x6c3fc0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x26f, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x26f, 4) | inferred |
| 369 | 0x6c3fc0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x26f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x26f, 4) | inferred |
| 370 | 0x6c3fc4 | if ((register, 0x4000, 1)) goto (ram, 0x6c3fdc, 1) |  | (ram, 0x6c3fdc, 1), (register, 0x4000, 1) | inferred |
| 371 | 0x6c3fd8 | (ram, 0x6c1d34, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x6c1d34, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 372 | 0x6c3fd8 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x27c, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x27c, 4) | inferred |
| 373 | 0x6c3fd8 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x27c, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x27c, 4) | inferred |
| 374 | 0x6c3fd8 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x27c, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x27c, 4) | inferred |
| 375 | 0x6c3fd8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x27c, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x27c, 4) | inferred |
| 376 | 0x6c3fd8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x27c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x27c, 4) | inferred |
| 377 | 0x6c3fdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x6c3fdc | (ram, 0xa76934, 1) = phi((ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0... | inferred |
| 379 | 0x6c3fdc | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0... | inferred |
| 380 | 0x6c3fdc | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0... | inferred |
| 381 | 0x6c3fdc | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0... | inferred |
| 382 | 0x6c3fdc | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 383 | 0x6c3fdc | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x6c3fdc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032d, 8), (const, 0x540, 8) | inferred |
| 385 | 0x6c3fe0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 386 | 0x6c3fe0 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x268, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x268, 4) | inferred |
| 387 | 0x6c3fe0 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x268, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x268, 4) | inferred |
| 388 | 0x6c3fe0 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x268, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x268, 4) | inferred |
| 389 | 0x6c3fe0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x268, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x268, 4) | inferred |
| 390 | 0x6c3fe0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x268, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x268, 4) | inferred |
| 391 | 0x6c3fe0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0xa4, 8) | inferred |
| 392 | 0x6c3fe4 | (ram, 0xa76934, 1) = phi((ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0xa76934, 1), (ram, 0... | inferred |
| 393 | 0x6c3fe4 | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0... | inferred |
| 394 | 0x6c3fe4 | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0... | inferred |
| 395 | 0x6c3fe4 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0... | inferred |
| 396 | 0x6c3fe4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 397 | 0x6c3ff0 | (unique, 0x24300, 4) = int_and((ram, 0xcdc590, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc590, 4), (const, 0x1f, 4) | inferred |
| 398 | 0x6c3ff4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 399 | 0x6c3ff8 | if ((register, 0x108, 1)) goto (ram, 0x6c409c, 1) |  | (ram, 0x6c409c, 1), (register, 0x108, 1) | inferred |
| 400 | 0x6c4004 | (ram, 0x6c89a0, 8)() |  | (ram, 0x6c89a0, 8) | inferred |
| 401 | 0x6c4004 | return  |  | (const, 0x0, 8) | inferred |
| 402 | 0x6c4004 | (ram, 0xa76934, 1) = indirect((ram, 0xa76934, 1), (const, 0x1ed, 4)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (const, 0x1ed, 4) | inferred |
| 403 | 0x6c4004 | (ram, 0xa76934, 1) = copy((ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1) | inferred |
| 404 | 0x6c4004 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x1ed, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x1ed, 4) | inferred |
| 405 | 0x6c4004 | (ram, 0xa76935, 1) = copy((ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1) | inferred |
| 406 | 0x6c4004 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x1ed, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x1ed, 4) | inferred |
| 407 | 0x6c4004 | (ram, 0xa76936, 1) = copy((ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1) | inferred |
| 408 | 0x6c4004 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1ed, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1ed, 4) | inferred |
| 409 | 0x6c4004 | (ram, 0xcdc584, 4) = copy((ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4) | inferred |
| 410 | 0x6c4004 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1ed, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1ed, 4) | inferred |
| 411 | 0x6c4004 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 412 | 0x6c409c | (ram, 0xa76934, 1) = phi((ram, 0xa76934, 1), (ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1), (ram, 0xa76934, 1) | inferred |
| 413 | 0x6c409c | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1) | inferred |
| 414 | 0x6c409c | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1) | inferred |
| 415 | 0x6c409c | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 416 | 0x6c409c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 417 | 0x6c40b4 | return  |  | (const, 0x0, 8) | inferred |
| 418 | 0x6c40b4 | (ram, 0xa76934, 1) = copy((ram, 0xa76934, 1)) | (ram, 0xa76934, 1) | (ram, 0xa76934, 1) | inferred |
| 419 | 0x6c40b4 | (ram, 0xa76935, 1) = copy((ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1) | inferred |
| 420 | 0x6c40b4 | (ram, 0xa76936, 1) = copy((ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1) | inferred |
| 421 | 0x6c40b4 | (ram, 0xcdc584, 4) = copy((ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4) | inferred |
| 422 | 0x6c40b4 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |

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

**Basic Blocks:** 50 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x6c3c70\n0x6c3c98"]
    BB1["Block 1\n0x6c3c9c\n0x6c3c9c"]
    BB2["Block 2\n0x6c3ca0\n0x6c3ca4"]
    BB3["Block 3\n0x6c3ca8\n0x6c3cac"]
    BB4["Block 4\n0x6c3cb0\n0x6c3cb0"]
    BB5["Block 5\n0x6c3cb4\n0x6c3cec"]
    BB6["Block 6\n0x6c3d64\n0x6c3d64"]
    BB7["Block 7\n0x6c3cf0\n0x6c3cf8"]
    BB8["Block 8\n0x6c3cfc\n0x6c3d08"]
    BB9["Block 9\n0x6c3d0c\n0x6c3d40"]
    BB10["Block 10\n0x6c3d44\n0x6c3d50"]
    BB11["Block 11\n0x6c3d54\n0x6c3d5c"]
    BB12["Block 12\n0x6c3d68\n0x6c3d74"]
    BB13["Block 13\n0x6c3d78\n0x6c3d90"]
    BB14["Block 14\n0x6c3d94\n0x6c3da4"]
    BB15["Block 15\n0x6c3e04\n0x6c3e04"]
    BB16["Block 16\n0x6c3e08\n0x6c3e14"]
    BB17["Block 17\n0x6c3e18\n0x6c3e20"]
    BB18["Block 18\n0x6c3e24\n0x6c3e44"]
    BB19["Block 19\n0x6c3e7c\n0x6c3e7c"]
    BB20["Block 20\n0x6c3e80\n0x6c3e8c"]
    BB21["Block 21\n0x6c3e90\n0x6c3ea0"]
    BB22["Block 22\n0x6c3e48\n0x6c3e48"]
    BB23["Block 23\n0x6c3e4c\n0x6c3e5c"]
    BB24["Block 24\n0x6c3e60\n0x6c3e68"]
    BB25["Block 25\n0x6c3e6c\n0x6c3e78"]
    BB26["Block 26\n0x6c3ea4\n0x6c3ea8"]
    BB27["Block 27\n0x6c3da8\n0x6c3dec"]
    BB28["Block 28\n0x6c3df0\n0x6c3df4"]
    BB29["Block 29\n0x6c3df8\n0x6c3e00"]
    BB30["Block 30\n0x6c3eac\n0x6c3eb4"]
    BB31["Block 31\n0x6c3eb8\n0x6c3ec4"]
    BB32["Block 32\n0x6c3ec8\n0x6c3ee0"]
    BB33["Block 33\n0x6c3ee4\n0x6c3ef4"]
    BB34["Block 34\n0x6c3f4c\n0x6c3f4c"]
    BB35["Block 35\n0x6c3f50\n0x6c3f5c"]
    BB36["Block 36\n0x6c3f60\n0x6c3f68"]
    BB37["Block 37\n0x6c3fb4\n0x6c3fb4"]
    BB38["Block 38\n0x6c3fb8\n0x6c3fc4"]
    BB39["Block 39\n0x6c3fc8\n0x6c3fd8"]
    BB40["Block 40\n0x6c3f6c\n0x6c3f6c"]
    BB41["Block 41\n0x6c3f70\n0x6c3f80"]
    BB42["Block 42\n0x6c3f84\n0x6c3f8c"]
    BB43["Block 43\n0x6c3f90\n0x6c3fb0"]
    BB44["Block 44\n0x6c3fdc\n0x6c3fe0"]
    BB45["Block 45\n0x6c3ef8\n0x6c3f3c"]
    BB46["Block 46\n0x6c3f40\n0x6c3f48"]
    BB47["Block 47\n0x6c3fe4\n0x6c3ff8"]
    BB48["Block 48\n0x6c3ffc\n0x6c4004"]
    BB49["Block 49\n0x6c409c\n0x6c40b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB49
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB47
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB45
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB47
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c3c70 | 0x6c3c98 | 0 | 2 |
| 1 | 0x6c3c9c | 0x6c3c9c | 1 | 1 |
| 2 | 0x6c3ca0 | 0x6c3ca4 | 2 | 2 |
| 3 | 0x6c3ca8 | 0x6c3cac | 1 | 2 |
| 4 | 0x6c3cb0 | 0x6c3cb0 | 1 | 1 |
| 5 | 0x6c3cb4 | 0x6c3cec | 3 | 2 |
| 6 | 0x6c3d64 | 0x6c3d64 | 1 | 1 |
| 7 | 0x6c3cf0 | 0x6c3cf8 | 1 | 2 |
| 8 | 0x6c3cfc | 0x6c3d08 | 1 | 1 |
| 9 | 0x6c3d0c | 0x6c3d40 | 2 | 2 |
| 10 | 0x6c3d44 | 0x6c3d50 | 1 | 1 |
| 11 | 0x6c3d54 | 0x6c3d5c | 2 | 2 |
| 12 | 0x6c3d68 | 0x6c3d74 | 3 | 2 |
| 13 | 0x6c3d78 | 0x6c3d90 | 1 | 2 |
| 14 | 0x6c3d94 | 0x6c3da4 | 1 | 2 |
| 15 | 0x6c3e04 | 0x6c3e04 | 2 | 2 |
| 16 | 0x6c3e08 | 0x6c3e14 | 1 | 2 |
| 17 | 0x6c3e18 | 0x6c3e20 | 1 | 2 |
| 18 | 0x6c3e24 | 0x6c3e44 | 1 | 2 |
| 19 | 0x6c3e7c | 0x6c3e7c | 3 | 2 |
| 20 | 0x6c3e80 | 0x6c3e8c | 1 | 2 |
| 21 | 0x6c3e90 | 0x6c3ea0 | 1 | 1 |
| 22 | 0x6c3e48 | 0x6c3e48 | 2 | 2 |
| 23 | 0x6c3e4c | 0x6c3e5c | 1 | 2 |
| 24 | 0x6c3e60 | 0x6c3e68 | 1 | 2 |
| 25 | 0x6c3e6c | 0x6c3e78 | 1 | 1 |
| 26 | 0x6c3ea4 | 0x6c3ea8 | 7 | 1 |
| 27 | 0x6c3da8 | 0x6c3dec | 1 | 2 |
| 28 | 0x6c3df0 | 0x6c3df4 | 1 | 2 |
| 29 | 0x6c3df8 | 0x6c3e00 | 1 | 1 |
| 30 | 0x6c3eac | 0x6c3eb4 | 5 | 2 |
| 31 | 0x6c3eb8 | 0x6c3ec4 | 1 | 2 |
| 32 | 0x6c3ec8 | 0x6c3ee0 | 1 | 2 |
| 33 | 0x6c3ee4 | 0x6c3ef4 | 1 | 2 |
| 34 | 0x6c3f4c | 0x6c3f4c | 2 | 2 |
| 35 | 0x6c3f50 | 0x6c3f5c | 1 | 2 |
| 36 | 0x6c3f60 | 0x6c3f68 | 1 | 2 |
| 37 | 0x6c3fb4 | 0x6c3fb4 | 3 | 2 |
| 38 | 0x6c3fb8 | 0x6c3fc4 | 1 | 2 |
| 39 | 0x6c3fc8 | 0x6c3fd8 | 1 | 1 |
| 40 | 0x6c3f6c | 0x6c3f6c | 1 | 2 |
| 41 | 0x6c3f70 | 0x6c3f80 | 1 | 2 |
| 42 | 0x6c3f84 | 0x6c3f8c | 1 | 2 |
| 43 | 0x6c3f90 | 0x6c3fb0 | 1 | 1 |
| 44 | 0x6c3fdc | 0x6c3fe0 | 7 | 1 |
| 45 | 0x6c3ef8 | 0x6c3f3c | 1 | 2 |
| 46 | 0x6c3f40 | 0x6c3f48 | 1 | 1 |
| 47 | 0x6c3fe4 | 0x6c3ff8 | 4 | 2 |
| 48 | 0x6c3ffc | 0x6c4004 | 1 | 0 |
| 49 | 0x6c409c | 0x6c40b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x6c3c70\n0x6c3c9b"]
    BB1["Block 1\n0x6c3c9c\n0x6c3c9f"]
    BB2["Block 2\n0x6c3ca0\n0x6c3ca7"]
    BB3["Block 3\n0x6c3ca8\n0x6c3caf"]
    BB4["Block 4\n0x6c3cb0\n0x6c3cb3"]
    BB5["Block 5\n0x6c3cb4\n0x6c3cef"]
    BB6["Block 6\n0x6c3cf0\n0x6c3cfb"]
    BB7["Block 7\n0x6c3cfc\n0x6c3d0b"]
    BB8["Block 8\n0x6c3d0c\n0x6c3d43"]
    BB9["Block 9\n0x6c3d44\n0x6c3d53"]
    BB10["Block 10\n0x6c3d54\n0x6c3d5f"]
    BB11["Block 11\n0x6c3d60\n0x6c3d63"]
    BB12["Block 12\n0x6c3d64\n0x6c3d67"]
    BB13["Block 13\n0x6c3d68\n0x6c3d77"]
    BB14["Block 14\n0x6c3d78\n0x6c3d93"]
    BB15["Block 15\n0x6c3d94\n0x6c3da7"]
    BB16["Block 16\n0x6c3da8\n0x6c3def"]
    BB17["Block 17\n0x6c3df0\n0x6c3df7"]
    BB18["Block 18\n0x6c3df8\n0x6c3e03"]
    BB19["Block 19\n0x6c3e04\n0x6c3e07"]
    BB20["Block 20\n0x6c3e08\n0x6c3e17"]
    BB21["Block 21\n0x6c3e18\n0x6c3e23"]
    BB22["Block 22\n0x6c3e24\n0x6c3e47"]
    BB23["Block 23\n0x6c3e48\n0x6c3e4b"]
    BB24["Block 24\n0x6c3e4c\n0x6c3e5f"]
    BB25["Block 25\n0x6c3e60\n0x6c3e6b"]
    BB26["Block 26\n0x6c3e6c\n0x6c3e7b"]
    BB27["Block 27\n0x6c3e7c\n0x6c3e7f"]
    BB28["Block 28\n0x6c3e80\n0x6c3e8f"]
    BB29["Block 29\n0x6c3e90\n0x6c3ea3"]
    BB30["Block 30\n0x6c3ea4\n0x6c3eab"]
    BB31["Block 31\n0x6c3eac\n0x6c3eb7"]
    BB32["Block 32\n0x6c3eb8\n0x6c3ec7"]
    BB33["Block 33\n0x6c3ec8\n0x6c3ee3"]
    BB34["Block 34\n0x6c3ee4\n0x6c3ef7"]
    BB35["Block 35\n0x6c3ef8\n0x6c3f3f"]
    BB36["Block 36\n0x6c3f40\n0x6c3f4b"]
    BB37["Block 37\n0x6c3f4c\n0x6c3f4f"]
    BB38["Block 38\n0x6c3f50\n0x6c3f5f"]
    BB39["Block 39\n0x6c3f60\n0x6c3f6b"]
    BB40["Block 40\n0x6c3f6c\n0x6c3f6f"]
    BB41["Block 41\n0x6c3f70\n0x6c3f83"]
    BB42["Block 42\n0x6c3f84\n0x6c3f8f"]
    BB43["Block 43\n0x6c3f90\n0x6c3fb3"]
    BB44["Block 44\n0x6c3fb4\n0x6c3fb7"]
    BB45["Block 45\n0x6c3fb8\n0x6c3fc7"]
    BB46["Block 46\n0x6c3fc8\n0x6c3fdb"]
    BB47["Block 47\n0x6c3fdc\n0x6c3fe3"]
    BB48["Block 48\n0x6c3fe4\n0x6c3ffb"]
    BB49["Block 49\n0x6c3ffc\n0x6c4007"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB31
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB31
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB48
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB48
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB48
    BB37 -->|"CONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB47
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB47
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB47
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c3c70 | 0x6c3c9b | 11 |
| 1 | 0x6c3c9c | 0x6c3c9f | 1 |
| 2 | 0x6c3ca0 | 0x6c3ca7 | 2 |
| 3 | 0x6c3ca8 | 0x6c3caf | 2 |
| 4 | 0x6c3cb0 | 0x6c3cb3 | 1 |
| 5 | 0x6c3cb4 | 0x6c3cef | 15 |
| 6 | 0x6c3cf0 | 0x6c3cfb | 3 |
| 7 | 0x6c3cfc | 0x6c3d0b | 4 |
| 8 | 0x6c3d0c | 0x6c3d43 | 14 |
| 9 | 0x6c3d44 | 0x6c3d53 | 4 |
| 10 | 0x6c3d54 | 0x6c3d5f | 3 |
| 11 | 0x6c3d60 | 0x6c3d63 | 1 |
| 12 | 0x6c3d64 | 0x6c3d67 | 1 |
| 13 | 0x6c3d68 | 0x6c3d77 | 4 |
| 14 | 0x6c3d78 | 0x6c3d93 | 7 |
| 15 | 0x6c3d94 | 0x6c3da7 | 5 |
| 16 | 0x6c3da8 | 0x6c3def | 18 |
| 17 | 0x6c3df0 | 0x6c3df7 | 2 |
| 18 | 0x6c3df8 | 0x6c3e03 | 3 |
| 19 | 0x6c3e04 | 0x6c3e07 | 1 |
| 20 | 0x6c3e08 | 0x6c3e17 | 4 |
| 21 | 0x6c3e18 | 0x6c3e23 | 3 |
| 22 | 0x6c3e24 | 0x6c3e47 | 9 |
| 23 | 0x6c3e48 | 0x6c3e4b | 1 |
| 24 | 0x6c3e4c | 0x6c3e5f | 5 |
| 25 | 0x6c3e60 | 0x6c3e6b | 3 |
| 26 | 0x6c3e6c | 0x6c3e7b | 4 |
| 27 | 0x6c3e7c | 0x6c3e7f | 1 |
| 28 | 0x6c3e80 | 0x6c3e8f | 4 |
| 29 | 0x6c3e90 | 0x6c3ea3 | 5 |
| 30 | 0x6c3ea4 | 0x6c3eab | 2 |
| 31 | 0x6c3eac | 0x6c3eb7 | 3 |
| 32 | 0x6c3eb8 | 0x6c3ec7 | 4 |
| 33 | 0x6c3ec8 | 0x6c3ee3 | 7 |
| 34 | 0x6c3ee4 | 0x6c3ef7 | 5 |
| 35 | 0x6c3ef8 | 0x6c3f3f | 18 |
| 36 | 0x6c3f40 | 0x6c3f4b | 3 |
| 37 | 0x6c3f4c | 0x6c3f4f | 1 |
| 38 | 0x6c3f50 | 0x6c3f5f | 4 |
| 39 | 0x6c3f60 | 0x6c3f6b | 3 |
| 40 | 0x6c3f6c | 0x6c3f6f | 1 |
| 41 | 0x6c3f70 | 0x6c3f83 | 5 |
| 42 | 0x6c3f84 | 0x6c3f8f | 3 |
| 43 | 0x6c3f90 | 0x6c3fb3 | 9 |
| 44 | 0x6c3fb4 | 0x6c3fb7 | 1 |
| 45 | 0x6c3fb8 | 0x6c3fc7 | 4 |
| 46 | 0x6c3fc8 | 0x6c3fdb | 5 |
| 47 | 0x6c3fdc | 0x6c3fe3 | 2 |
| 48 | 0x6c3fe4 | 0x6c3ffb | 6 |
| 49 | 0x6c3ffc | 0x6c4007 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 5 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 17 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 15 | 26 |
| 14 | 27 |
| 27 | 28 |
| 28 | 29 |
| 12 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 36 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 34 | 44 |
| 33 | 45 |
| 45 | 46 |
| 31 | 47 |
| 47 | 48 |
| 30 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |
| parameter | pPad | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x32a760, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32ac20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x6c7d6c, 8) |
| call_arg | callee: (ram, 0x32ac20, 8) |
| call_arg | callee: (ram, 0x6c7e00, 8) |
| call_arg | callee: (ram, 0x321dd0, 8) |
| call_arg | callee: (ram, 0x6c1d34, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323980, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x6c7d6c, 8) |
| call_arg | callee: (ram, 0x323980, 8) |
| call_arg | callee: (ram, 0x321e30, 8) |
| call_arg | callee: (ram, 0x326160, 8) |
| call_arg | callee: (ram, 0x3230f0, 8) |
| call_arg | callee: (ram, 0x31c5e0, 8) |
| call_arg | callee: (ram, 0x6c1d34, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x6c89a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessGroupBehaviour["ProcessGroupBehaviour"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessGroupBehaviour
    GetInputType_callee["GetInputType"]
    ProcessGroupBehaviour -->|"call"| GetInputType_callee
    CountMembersExcludingLeader_callee["CountMembersExcludingLeader"]
    ProcessGroupBehaviour -->|"call"| CountMembersExcludingLeader_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessGroupBehaviour -->|"call"| FindPlayerVehicle_callee
    GetMember_callee["GetMember"]
    ProcessGroupBehaviour -->|"call"| GetMember_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessGroupBehaviour -->|"call"| FindPlayerVehicle_callee
    GetGroupControlForward_callee["GetGroupControlForward"]
    ProcessGroupBehaviour -->|"call"| GetGroupControlForward_callee
    DisbandPlayerGroup_callee["DisbandPlayerGroup"]
    ProcessGroupBehaviour -->|"call"| DisbandPlayerGroup_callee
    GetGroupControlForward_callee["GetGroupControlForward"]
    ProcessGroupBehaviour -->|"call"| GetGroupControlForward_callee
    MakeThisPedJoinOurGroup_callee["MakeThisPedJoinOurGroup"]
    ProcessGroupBehaviour -->|"call"| MakeThisPedJoinOurGroup_callee
    GroupControlForwardJustDown_callee["GroupControlForwardJustDown"]
    ProcessGroupBehaviour -->|"call"| GroupControlForwardJustDown_callee
    TellGroupToStartFollowingPlayer_callee["TellGroupToStartFollowingPlayer"]
    ProcessGroupBehaviour -->|"call"| TellGroupToStartFollowingPlayer_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ProcessGroupBehaviour -->|"call"| FindPlayerVehicle_callee
    GetGroupControlBack_callee["GetGroupControlBack"]
    ProcessGroupBehaviour -->|"call"| GetGroupControlBack_callee
    DisbandPlayerGroup_callee["DisbandPlayerGroup"]
    ProcessGroupBehaviour -->|"call"| DisbandPlayerGroup_callee
    GetGroupControlBack_callee["GetGroupControlBack"]
    ProcessGroupBehaviour -->|"call"| GetGroupControlBack_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    ProcessGroupBehaviour -->|"call"| SetWeaponLockOnTarget_callee
    ClearPlayerWeaponMode_callee["ClearPlayerWeaponMode"]
    ProcessGroupBehaviour -->|"call"| ClearPlayerWeaponMode_callee
    ClearCrossHair_callee["ClearCrossHair"]
    ProcessGroupBehaviour -->|"call"| ClearCrossHair_callee
    GroupControlBackJustDown_callee["GroupControlBackJustDown"]
    ProcessGroupBehaviour -->|"call"| GroupControlBackJustDown_callee
    TellGroupToStartFollowingPlayer_callee["TellGroupToStartFollowingPlayer"]
    ProcessGroupBehaviour -->|"call"| TellGroupToStartFollowingPlayer_callee
    e843419_0252_00003c34_3458_callee["e843419@0252_00003c34_3458"]
    ProcessGroupBehaviour -->|"call"| e843419_0252_00003c34_3458_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x6c3ca0` | No | Yes | GetInputType |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` | `0x6c3cd4` | No | Yes | CountMembersExcludingLeader |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6c3ce4` | No | Yes | FindPlayerVehicle |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x6c3d24` | No | Yes | GetMember |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6c3d70` | No | Yes | FindPlayerVehicle |
| `GetGroupControlForward` | `CPad` | `0x32ac20` | `0x6c3da0` | No | Yes | GetGroupControlForward |
| `DisbandPlayerGroup` | `CPlayerPed` | `0x6c7d6c` | `0x6c3dfc` | No | No |  |
| `GetGroupControlForward` | `CPad` | `0x32ac20` | `0x6c3e58` | No | Yes | GetGroupControlForward |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` | `0x6c3e74` | No | No |  |
| `GroupControlForwardJustDown` | `CPad` | `0x321dd0` | `0x6c3e88` | No | Yes | GroupControlForwardJustDown |
| `TellGroupToStartFollowingPlayer` | `CPlayerPed` | `0x6c1d34` | `0x6c3ea0` | No | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6c3ec0` | No | Yes | FindPlayerVehicle |
| `GetGroupControlBack` | `CPad` | `0x323980` | `0x6c3ef0` | No | Yes | GetGroupControlBack |
| `DisbandPlayerGroup` | `CPlayerPed` | `0x6c7d6c` | `0x6c3f44` | No | No |  |
| `GetGroupControlBack` | `CPad` | `0x323980` | `0x6c3f7c` | No | Yes | GetGroupControlBack |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x6c3f98` | No | Yes | SetWeaponLockOnTarget |
| `ClearPlayerWeaponMode` | `CCamera` | `0x326160` | `0x6c3fa4` | No | Yes | ClearPlayerWeaponMode |
| `ClearCrossHair` | `CWeaponEffects` | `0x3230f0` | `0x6c3fac` | No | Yes | ClearCrossHair |
| `GroupControlBackJustDown` | `CPad` | `0x31c5e0` | `0x6c3fc0` | No | Yes | GroupControlBackJustDown |
| `TellGroupToStartFollowingPlayer` | `CPlayerPed` | `0x6c1d34` | `0x6c3fd8` | No | No |  |
| `e843419@0252_00003c34_3458` | `—` | `0x6c89a0` | `0x6c4004` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e068` | — | — | INDIRECTION | No | Yes |
| `0x8e78a0` | — | — | DATA | No | Yes |
| `0x6c2bd4` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPlayerPed::ProcessGroupBehaviour | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
