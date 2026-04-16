# Function: `RegisterKillByPlayer`

> **Qualified Name:** `CDarkel::RegisterKillByPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c908c` |
| **Signature** | `void RegisterKillByPlayer(CPed * pKilledPed, eWeaponType WeaponUsed, bool bHeadShot, Int32 PlayerNo)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 220 |
| **Body Range** | `0x4c908c` .. `0x4c93fb` |

## Function Metadata

**Comment:**

darkel.cpp:419
DWARF DIE: 538dc4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c908c
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void RegisterKillByPlayer(CPed * pKilledPed, eWeaponType WeaponUsed, bool bHeadShot, Int32 PlayerNo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: DecrementStat @ 0x32a100 | CStats
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsMember @ 0x31d530 | CPedGroupMembership
 * CALLEE: DisplayScriptStatUpdateMessage @ 0x32b080 | CStats
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: AddKillToProvocation @ 0x31fab0 | CGangWars
 * CALLEE: PlayerKilledADealer @ 0x3251f0 | CPopCycle
 * TYPE: ulong | ulong
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: UInt32 * | UInt32
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPed * | CPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* darkel.cpp:419
   DWARF DIE: 538dc4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CDarkel::RegisterKillByPlayer
               (CPed *pKilledPed,eWeaponType WeaponUsed,bool bHeadShot,Int32 PlayerNo)

{
  ulong uVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  bool bVar5;
  UInt16 UVar6;
  CPlayerPed *pCVar7;
  UInt32 *pUVar8;
  ulong uVar9;
  float amount;
  
                    /* Unresolved local var: Bool8 bMatchFound@[???] */
                    /* Begin: inline int32 GetPedType(CPed * this) */
  uVar2 = pKilledPed->m_nPedType;
  if (uVar2 < 0x12) {
    uVar4 = 1 << (ulong)(uVar2 & 0x1f);
    if ((uVar4 & 0x1fe80) == 0) {
      if ((uVar4 & 0x20040) == 0) {
        if (uVar2 == 8) {
          CStats::DecrementStat(0x44,5.0);
          CStats::IncrementStat(0xf0,1.0);
          pCVar7 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
          bVar5 = CPedGroupMembership::IsMember
                            (&CPedGroups::ms_groups
                              [((pCVar7->super_CPed).m_pPlayerData)->m_PlayerGroup].m_membership,
                             pKilledPed);
          if (bVar5) {
            CStats::IncrementStat(0xa3,1.0);
            CStats::DisplayScriptStatUpdateMessage('\0',0x150,1.0);
          }
        }
        goto LAB_004c90ec;
      }
      amount = 1.5;
      UVar6 = 0x44;
    }
    else {
      CStats::IncrementStat(0x44,0.75);
      amount = 1.0;
      UVar6 = 0xef;
    }
    CStats::IncrementStat(UVar6,amount);
  }
LAB_004c90ec:
  if ((Status != 4) && (Status != 1)) goto LAB_004c9328;
  if ((WeaponUsed == ~WEAPONTYPE_UNARMED) ||
     ((WeaponType | WEAPONTYPE_BRASSKNUCKLE) != WEAPONTYPE_ANYWEAPON)) {
LAB_004c9140:
    if ((((WeaponUsed != WEAPONTYPE_EXPLOSION) && (WeaponType != WeaponUsed)) &&
        ((WeaponUsed != WEAPONTYPE_UZI_DRIVEBY || (WeaponType != WEAPONTYPE_MICRO_UZI)))) &&
       ((((WeaponUsed != WEAPONTYPE_RAMMEDBYCAR || (WeaponType != WEAPONTYPE_RUNOVERBYCAR)) &&
         ((WeaponUsed != WEAPONTYPE_RUNOVERBYCAR || (WeaponType != WEAPONTYPE_RAMMEDBYCAR)))) &&
        ((WeaponUsed != WEAPONTYPE_FLAMETHROWER || (WeaponType != WEAPONTYPE_MOLOTOV))))))
    goto LAB_004c9328;
  }
  else {
                    /* Begin: inline bool CheckDamagedWeaponType(Int32 DamagedBy, Int32
                       GeneralWeaponType) */
    if (WeaponType == WEAPONTYPE_ANYWEAPON) {
      if ((WEAPONTYPE_UZI_DRIVEBY < WeaponUsed) ||
         ((1L << ((ulong)WeaponUsed & 0x3f) & 0x183fffffffffffU) == 0)) goto LAB_004c9140;
    }
    else if ((WeaponType != WEAPONTYPE_ANYMELEE) || (WEAPONTYPE_CANE < WeaponUsed))
    goto LAB_004c9140;
  }
                    /* Begin: inline bool ThisPedShouldBeKilledForFrenzy(CPed * pPed) */
  if ((Status == 4) || (Status == 1)) {
    if (ModelToKill != -1) {
      sVar3 = (pKilledPed->super_CPhysical).super_CEntity.m_nModelIndex;
      if ((((ModelToKill != sVar3) && (ModelToKill2 != sVar3)) && (ModelToKill3 != sVar3)) &&
         (ModelToKill4 != sVar3)) goto LAB_004c9304;
    }
    if (1 < (uint)pKilledPed->m_nPedType) {
      if ((bNeedHeadShot == false) || (bHeadShot)) {
        KillsNeeded = KillsNeeded + -1;
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x2b,0.0,1.0);
      }
      goto LAB_004c9304;
    }
LAB_004c931c:
    UVar6 = 0xcd;
  }
  else {
LAB_004c9304:
    if (pKilledPed->m_nPedType != 6) goto LAB_004c931c;
    UVar6 = 0xce;
  }
  CStats::IncrementStat(UVar6,1.0);
LAB_004c9328:
  uVar1 = (long)(pKilledPed->super_CPhysical).super_CEntity.m_nModelIndex & 0xffffffff;
  uVar9 = -(ulong)((uint)PlayerNo >> 0x1f) & 0xfffffffe00000000 | (ulong)(uint)PlayerNo << 1;
  *(short *)((long)RegisteredKills[uVar1] + uVar9) =
       *(short *)((long)RegisteredKills[uVar1] + uVar9) + 1;
  CStats::IncrementStat(0x79,1.0);
  if (((byte)(pKilledPed->m_nPedFlags).field_0x5 >> 2 & 1) == 0) {
    pUVar8 = CStats::PedsKilledOfThisType + pKilledPed->m_nPedType;
  }
  else {
    pUVar8 = CStats::PedsKilledOfThisType + 0x14;
  }
  *pUVar8 = *pUVar8 + 1;
  if (bHeadShot) {
    CStats::IncrementStat(0x82,1.0);
  }
  CStats::IncrementStat(0xb0,1.0);
  if ((PlayerNo == 0) && ((((CWorld::Players[0].pPed)->super_CPed).m_nPedFlags.field_0x1 & 1) == 0))
  {
    CGangWars::AddKillToProvocation(pKilledPed->m_nPedType);
  }
  if (pKilledPed->m_nPedType < 0x11) {
    return;
  }
  CPopCycle::PlayerKilledADealer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c90a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4c90a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4c90a8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100002db, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4c90a8` | **CAST** | `(unique, 0x100002db, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 4 | `0x4c90b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Unsigned integer less-than (<) |
| 5 | `0x4c90b8` | **CBRANCH** | `` | `(ram, 0x4c90ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c90c4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 7 | `0x4c90c4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4c90c4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 9 | `0x4c90cc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1fe80, 4)` | Bitwise AND |
| 10 | `0x4c90d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x4c90d0` | **CBRANCH** | `` | `(ram, 0x4c9194, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c90dc` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x44, 2), (const, 0x3f400000, 4)` | Direct function call |
| 13 | `0x4c90dc` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c90dc` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c90dc` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c90dc` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4c90dc` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4c90dc` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c90dc` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c90dc` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c90dc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c90e0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 23 | `0x4c90e4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xef, 2)` | Direct copy/assignment of a value |
| 24 | `0x4c90e8` | **CALL** | `` | `(ram, 0x324570, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 25 | `0x4c90e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4c90e8` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4c90e8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c90e8` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4c90e8` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c90e8` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4c90e8` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c90e8` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4c90e8` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c90e8` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4c90e8` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c90e8` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4c90e8` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4c90e8` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4c90e8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c90e8` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4c90e8` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c90e8` | **MULTIEQUAL** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (ram, 0xa81f41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4c90e8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4c90e8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4c90ec` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4c90ec` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4c90ec` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4c90ec` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4c90ec` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4c90ec` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4c90ec` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4c90ec` | **MULTIEQUAL** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4c90ec` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4c90f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 55 | `0x4c90fc` | **CBRANCH** | `` | `(ram, 0x4c9108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4c9100` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 57 | `0x4c9104` | **CBRANCH** | `` | `(ram, 0x4c9328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4c9110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 59 | `0x4c9118` | **CBRANCH** | `` | `(ram, 0x4c9140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4c911c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0xa81284, 4), (const, 0x1, 4)` | Bitwise OR |
| 61 | `0x4c9120` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x39, 4)` | Integer inequality comparison (!=) |
| 62 | `0x4c9124` | **CBRANCH** | `` | `(ram, 0x4c9140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4c9128` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81284, 4), (const, 0x39, 4)` | Integer equality comparison (==) |
| 64 | `0x4c912c` | **CBRANCH** | `` | `(ram, 0x4c9228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4c9130` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81284, 4), (const, 0x38, 4)` | Integer inequality comparison (!=) |
| 66 | `0x4c9134` | **CBRANCH** | `` | `(ram, 0x4c9140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4c9138` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 68 | `0x4c913c` | **CBRANCH** | `` | `(ram, 0x4c924c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4c9140` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x33, 4)` | Integer inequality comparison (!=) |
| 70 | `0x4c9144` | **CBRANCH** | `` | `(ram, 0x4c924c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4c9148` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81284, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 72 | `0x4c914c` | **CBRANCH** | `` | `(ram, 0x4c924c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4c9150` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x34, 4)` | Integer inequality comparison (!=) |
| 74 | `0x4c9154` | **CBRANCH** | `` | `(ram, 0x4c9160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4c9158` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81284, 4), (const, 0x1c, 4)` | Integer inequality comparison (!=) |
| 76 | `0x4c915c` | **CBRANCH** | `` | `(ram, 0x4c924c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4c9160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x31, 4)` | Integer inequality comparison (!=) |
| 78 | `0x4c9164` | **CBRANCH** | `` | `(ram, 0x4c9170, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4c9168` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81284, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 80 | `0x4c916c` | **CBRANCH** | `` | `(ram, 0x4c924c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4c9170` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 82 | `0x4c9174` | **CBRANCH** | `` | `(ram, 0x4c9180, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4c9178` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81284, 4), (const, 0x31, 4)` | Integer inequality comparison (!=) |
| 84 | `0x4c917c` | **CBRANCH** | `` | `(ram, 0x4c924c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4c9180` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x25, 4)` | Integer inequality comparison (!=) |
| 86 | `0x4c9184` | **CBRANCH** | `` | `(ram, 0x4c9328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4c9188` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81284, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| 88 | `0x4c918c` | **CBRANCH** | `` | `(ram, 0x4c924c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4c919c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x20040, 4)` | Bitwise AND |
| 90 | `0x4c91a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x4c91a0` | **CBRANCH** | `` | `(ram, 0x4c91b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x4c91a4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 93 | `0x4c91a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x44, 2)` | Direct copy/assignment of a value |
| 94 | `0x4c91ac` | **BRANCH** | `` | `(ram, 0x4c90e8, 1)` | Unconditional jump to target address |
| 95 | `0x4c91b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 96 | `0x4c91b4` | **CBRANCH** | `` | `(ram, 0x4c90ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4c91c0` | **CALL** | `` | `(ram, 0x32a100, 8), (const, 0x44, 2), (const, 0x40a00000, 4)` | Direct function call |
| 98 | `0x4c91c0` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4c91c0` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4c91c0` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4c91c0` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4c91c0` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4c91c0` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4c91c0` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4c91c0` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4c91c0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4c91cc` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xf0, 2), (const, 0x3f800000, 4)` | Direct function call |
| 108 | `0x4c91cc` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4c91cc` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4c91cc` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4c91cc` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4c91cc` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4c91cc` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4c91cc` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4c91cc` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4c91cc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4c91d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 118 | `0x4c91d4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4c91d4` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4c91d4` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4c91d4` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4c91d4` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4c91d4` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4c91d4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4c91d4` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4c91d4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4c91d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x4c91d8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4c91d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018a, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4c91e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x4c91e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x4c91e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4c91f8` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4c91f8` | **PTRADD** | `(unique, 0x10000272, 8)` | `(unique, 0x10000172, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4c91f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000272, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4c91fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 137 | `0x4c91fc` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4c91fc` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4c91fc` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4c91fc` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4c91fc` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4c91fc` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4c91fc` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4c91fc` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4c91fc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4c9200` | **CBRANCH** | `` | `(ram, 0x4c90ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 147 | `0x4c9210` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xa3, 2), (const, 0x3f800000, 4)` | Direct function call |
| 148 | `0x4c9210` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4c9210` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c9210` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4c9210` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4c9210` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4c9210` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4c9210` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4c9210` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4c9210` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4c9220` | **CALL** | `` | `(ram, 0x32b080, 8), (const, 0x0, 1), (const, 0x150, 4), (const, 0x3f8...` | Direct function call |
| 158 | `0x4c9220` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4c9220` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4c9220` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4c9220` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4c9220` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4c9220` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4c9220` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4c9220` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4c9220` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4c9224` | **BRANCH** | `` | `(ram, 0x4c90ec, 1)` | Unconditional jump to target address |
| 168 | `0x4c922c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x34, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 169 | `0x4c922c` | **CBRANCH** | `` | `(ram, 0x4c9140, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4c9230` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 171 | `0x4c9238` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 172 | `0x4c9238` | **INT_LEFT** | `(register, 0x4050, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 173 | `0x4c9244` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x183fffffffffff, 8)` | Bitwise AND |
| 174 | `0x4c9248` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 175 | `0x4c9248` | **CBRANCH** | `` | `(ram, 0x4c9140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x4c924c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 177 | `0x4c9250` | **CBRANCH** | `` | `(ram, 0x4c925c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x4c9254` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 179 | `0x4c9258` | **CBRANCH** | `` | `(ram, 0x4c9304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x4c9268` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81288, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 181 | `0x4c926c` | **CBRANCH** | `` | `(ram, 0x4c92b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x4c9270` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 183 | `0x4c9270` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4c9270` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4c9270` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000028b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4c9274` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81288, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 187 | `0x4c9274` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 188 | `0x4c9278` | **CBRANCH** | `` | `(ram, 0x4c92b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x4c9288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8128c, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 190 | `0x4c928c` | **CBRANCH** | `` | `(ram, 0x4c92b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x4c929c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81290, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 192 | `0x4c929c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 193 | `0x4c92a0` | **CBRANCH** | `` | `(ram, 0x4c92b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x4c92b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81294, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 195 | `0x4c92b4` | **CBRANCH** | `` | `(ram, 0x4c9304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x4c92b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x4c92b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4c92bc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x100002df, 4)` | Unsigned integer less-than (<) |
| 199 | `0x4c92bc` | **CAST** | `(unique, 0x100002df, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 200 | `0x4c92c0` | **CBRANCH** | `` | `(ram, 0x4c931c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 201 | `0x4c92d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa81f41, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 202 | `0x4c92d0` | **CBRANCH** | `` | `(ram, 0x4c92d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 203 | `0x4c92d4` | **CBRANCH** | `` | `(ram, 0x4c9304, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 204 | `0x4c92f4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa81298, 4), (const, 0xffffffff, 4)` | Integer addition |
| 205 | `0x4c9300` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000015a, 8), (const, 0x2b, 4), (const...` | Direct function call |
| 206 | `0x4c9300` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4c9300` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4c9300` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4c9300` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4c9300` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4c9300` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4c9300` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(unique, 0x78c00, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4c9300` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4c9300` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4c9300` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4c9304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x4c9304` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4c9304` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4c9304` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4c9304` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4c9304` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4c9304` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4c9304` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4c9304` | **MULTIEQUAL** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4c9304` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4c9304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4c9308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 228 | `0x4c930c` | **CBRANCH** | `` | `(ram, 0x4c931c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 229 | `0x4c9314` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xce, 2)` | Direct copy/assignment of a value |
| 230 | `0x4c9318` | **BRANCH** | `` | `(ram, 0x4c9324, 1)` | Unconditional jump to target address |
| 231 | `0x4c931c` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4c931c` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4c931c` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4c931c` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4c931c` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4c931c` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4c931c` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x4c931c` | **MULTIEQUAL** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (ram, 0xa81f41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4c931c` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4c9320` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xcd, 2)` | Direct copy/assignment of a value |
| 241 | `0x4c9324` | **CALL** | `` | `(ram, 0x324570, 8), (register, 0x4000, 2), (const, 0x3f800000, 4)` | Direct function call |
| 242 | `0x4c9324` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4c9324` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4c9324` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4c9324` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4c9324` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4c9324` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4c9324` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4c9324` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4c9324` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4c9324` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4c9324` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x4c9324` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4c9324` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4c9324` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4c9324` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4c9324` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4c9324` | **MULTIEQUAL** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (ram, 0xa81f41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4c9324` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4c9324` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4c9328` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4c9328` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4c9328` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4c9328` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4c9328` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4c9328` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x4c9328` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4c9328` | **MULTIEQUAL** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x4c9328` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x4c932c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 271 | `0x4c932c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 272 | `0x4c932c` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4c932c` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4c932c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000029b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4c933c` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 276 | `0x4c933c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xa812c0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4c9340` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Left bit shift |
| 278 | `0x4c9340` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000010f, 4)` | Zero-extend integer to a larger bit-width |
| 279 | `0x4c9340` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 280 | `0x4c9340` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)` | Bitwise AND |
| 281 | `0x4c9340` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 282 | `0x4c9340` | **INT_RIGHT** | `(unique, 0x1000010f, 4)` | `(unique, 0x100002e3, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 283 | `0x4c9340` | **CAST** | `(unique, 0x100002e3, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 284 | `0x4c9344` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 285 | `0x4c9344` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x10000152, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x4c9344` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4c9344` | **INT_ADD** | `(unique, 0x100002ef, 8)` | `(unique, 0x100002e7, 8), (register, 0x4048, 8)` | Integer addition |
| 288 | `0x4c9344` | **CAST** | `(unique, 0x100002e7, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 289 | `0x4c9344` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002ef, 8)` | Type cast without changing bit representation |
| 290 | `0x4c9348` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 2)` | Integer addition |
| 291 | `0x4c934c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 292 | `0x4c934c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4c934c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4c934c` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4c934c` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4c934c` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4c934c` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4c934c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4c934c` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4c934c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4c934c` | **PTRADD** | `(unique, 0x10000212, 8)` | `(unique, 0x10000152, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x4c934c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4c934c` | **INT_ADD** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002f7, 8), (register, 0x4048, 8)` | Integer addition |
| 304 | `0x4c934c` | **CAST** | `(unique, 0x100002f7, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 305 | `0x4c934c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002ff, 8)` | Type cast without changing bit representation |
| 306 | `0x4c9350` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x79, 2), (const, 0x3f800000, 4)` | Direct function call |
| 307 | `0x4c9350` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4c9350` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4c9350` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4c9350` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4c9350` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4c9350` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4c9350` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4c9350` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4c9350` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4c9358` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 317 | `0x4c9358` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4c9358` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022a, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4c9360` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000129, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 320 | `0x4c9360` | **CBRANCH** | `` | `(ram, 0x4c9370, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 321 | `0x4c9360` | **INT_RIGHT** | `(unique, 0x10000128, 1)` | `(unique, 0x10000307, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 322 | `0x4c9360` | **INT_AND** | `(unique, 0x10000129, 1)` | `(unique, 0x10000128, 1), (const, 0x1, 1)` | Bitwise AND |
| 323 | `0x4c9360` | **CAST** | `(unique, 0x10000307, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 324 | `0x4c9364` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x4c9364` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 326 | `0x4c9364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x4c9368` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xcd5e10, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4c9368` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000162, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x4c936c` | **BRANCH** | `` | `(ram, 0x4c9374, 1)` | Unconditional jump to target address |
| 330 | `0x4c9370` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xcd5e10, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4c9370` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000016a, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x4c9374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 333 | `0x4c9374` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4c9378` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 335 | `0x4c937c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 336 | `0x4c937c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4c937c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4c937c` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4c937c` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4c937c` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4c937c` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4c937c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4c937c` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4c937c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4c9380` | **CBRANCH** | `` | `(ram, 0x4c9390, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 346 | `0x4c938c` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x82, 2), (const, 0x3f800000, 4)` | Direct function call |
| 347 | `0x4c938c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4c938c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4c938c` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4c938c` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4c938c` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4c938c` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4c938c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4c938c` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4c938c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4c9390` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x4c9390` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x4c9390` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x4c9390` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x4c9390` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x4c9390` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x4c9390` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x4c9390` | **MULTIEQUAL** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (ram, 0xa81f41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x4c9390` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4c9398` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xb0, 2), (const, 0x3f800000, 4)` | Direct function call |
| 366 | `0x4c9398` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4c9398` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4c9398` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4c9398` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4c9398` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4c9398` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4c9398` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4c9398` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4c9398` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4c939c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 376 | `0x4c939c` | **CBRANCH** | `` | `(ram, 0x4c93c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 377 | `0x4c93b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 378 | `0x4c93b8` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4c93b8` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x10000252, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4c93b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4c93bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 382 | `0x4c93bc` | **CBRANCH** | `` | `(ram, 0x4c93c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 383 | `0x4c93bc` | **INT_AND** | `(unique, 0x1000012b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 384 | `0x4c93c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 385 | `0x4c93c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4c93c4` | **CALL** | `` | `(ram, 0x31fab0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 387 | `0x4c93c4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4c93c4` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4c93c4` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4c93c4` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4c93c4` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4c93c4` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4c93c4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4c93c4` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4c93c4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4c93c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 397 | `0x4c93c8` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4c93c8` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4c93c8` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4c93c8` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4c93c8` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x4c93c8` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x4c93c8` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x4c93c8` | **MULTIEQUAL** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x4c93c8` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x4c93c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4c93d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 408 | `0x4c93d0` | **CBRANCH** | `` | `(ram, 0x4c93e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 409 | `0x4c93e4` | **CALL** | `` | `(ram, 0x3251f0, 8)` | Direct function call |
| 410 | `0x4c93e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 411 | `0x4c93e4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4c93e4` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 413 | `0x4c93e4` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4c93e4` | **COPY** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4)` | Direct copy/assignment of a value |
| 415 | `0x4c93e4` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4c93e4` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 417 | `0x4c93e4` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4c93e4` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 419 | `0x4c93e4` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4c93e4` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 421 | `0x4c93e4` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4c93e4` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |
| 423 | `0x4c93e4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4c93e4` | **COPY** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4)` | Direct copy/assignment of a value |
| 425 | `0x4c93e4` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4c93e4` | **COPY** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1)` | Direct copy/assignment of a value |
| 427 | `0x4c93e4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4c93e4` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 429 | `0x4c93f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 430 | `0x4c93f8` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 431 | `0x4c93f8` | **COPY** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4)` | Direct copy/assignment of a value |
| 432 | `0x4c93f8` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 433 | `0x4c93f8` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 434 | `0x4c93f8` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 435 | `0x4c93f8` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |
| 436 | `0x4c93f8` | **COPY** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4)` | Direct copy/assignment of a value |
| 437 | `0x4c93f8` | **COPY** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1)` | Direct copy/assignment of a value |
| 438 | `0x4c93f8` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0xab00, 8) | ? | — | 297 | 2541 | 2244 |
| UVar6 | (register, 0x4000, 2) | ? | — | 75 | 2003 | 1928 |
| UVar6 | (register, 0x4000, 2) | ? | — | 2001 | 2003 | 2 |
| UVar6 | (register, 0x4000, 2) | ? | — | 2002 | 2003 | 1 |
| UVar6 | (register, 0x4000, 2) | ? | — | 679 | 2060 | 1381 |
| UVar6 | (register, 0x4000, 2) | ? | — | 2058 | 2060 | 2 |
| UVar6 | (register, 0x4000, 2) | ? | — | 2059 | 2060 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 756 | 2524 | 1768 |
| pUVar8 | (unique, 0x23700, 8) | ? | — | 1477 | 2548 | 1071 |
| pUVar8 | (unique, 0x24100, 8) | ? | — | 1477 | 2547 | 1070 |
| pUVar8 | (register, 0x4040, 8) | ? | — | 367 | 1477 | 1110 |
| uVar9 | (register, 0x4048, 8) | ? | — | 321 | 2543 | 2222 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 29 | 729 | 700 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 540 | 1440 | 900 |
| uVar4 | (unique, 0x4f200, 4) | ? | — | 51 | 713 | 662 |
| bVar5 | (register, 0x4000, 1) | ? | — | 777 | 782 | 5 |
| amount | (register, 0x5000, 4) | ? | — | 75 | 1999 | 1924 |
| amount | (register, 0x5000, 4) | ? | — | 1689 | 1999 | 310 |
| amount | (register, 0x5000, 4) | ? | — | 1691 | 1999 | 308 |
| WeaponUsed | (register, 0x4008, 4) | ? | — | 113 | 699 | 586 |
| pKilledPed | (register, 0x4000, 8) | ? | — | 777 | 2552 | 1775 |
| PlayerNo | (register, 0x4018, 4) | ? | — | 399 | 2569 | 2170 |
| bHeadShot | (register, 0x4010, 1) | ? | — | 382 | 628 | 246 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WeaponUsed | eWeaponType | 1 |
| pKilledPed | CPed * | 1 |
| PlayerNo | typedef Int32 sdword | 1 |
| bHeadShot | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar6 | (register, 0x4000, 2) | 0x4c90e8 | CALL@0x4c90e8 |
| UVar6 | (register, 0x4000, 2) | 0x4c9324 | CALL@0x4c9324 |
| pUVar8 | (register, 0x4040, 8) | 0x4c9374 | LOAD@0x4c9374, STORE@0x4c937c |
| amount | (register, 0x5000, 4) | 0x4c90e8 | CALL@0x4c90e8 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 70

## Decompiler AST

Nodes: 933 | Edges: 932

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c908c | — |
| block_1 | BlockNode | B1 | 0x4c90bc | — |
| block_2 | BlockNode | B2 | 0x4c9194 | — |
| block_3 | BlockNode | B3 | 0x4c91b0 | — |
| block_4 | BlockNode | B4 | 0x4c91b8 | — |
| block_5 | BlockNode | B5 | 0x4c9204 | — |
| block_6 | BlockNode | B6 | 0x4c91a4 | — |
| block_7 | BlockNode | B7 | 0x4c90d4 | — |
| block_8 | BlockNode | B8 | 0x4c90e8 | — |
| block_9 | BlockNode | B9 | 0x4c90ec | — |
| block_10 | BlockNode | B10 | 0x4c9100 | — |
| block_11 | BlockNode | B11 | 0x4c9108 | — |
| block_12 | BlockNode | B12 | 0x4c911c | — |
| block_13 | BlockNode | B13 | 0x4c9128 | — |
| block_14 | BlockNode | B14 | 0x4c9228 | — |
| block_15 | BlockNode | B15 | 0x4c9230 | — |
| block_16 | BlockNode | B16 | 0x4c9130 | — |
| block_17 | BlockNode | B17 | 0x4c9138 | — |
| block_18 | BlockNode | B18 | 0x4c9140 | — |
| block_19 | BlockNode | B19 | 0x4c9148 | — |
| block_20 | BlockNode | B20 | 0x4c9150 | — |
| block_21 | BlockNode | B21 | 0x4c9158 | — |
| block_22 | BlockNode | B22 | 0x4c9160 | — |
| block_23 | BlockNode | B23 | 0x4c9168 | — |
| block_24 | BlockNode | B24 | 0x4c9170 | — |
| block_25 | BlockNode | B25 | 0x4c9178 | — |
| block_26 | BlockNode | B26 | 0x4c9180 | — |
| block_27 | BlockNode | B27 | 0x4c9188 | — |
| block_28 | BlockNode | B28 | 0x4c924c | — |
| block_29 | BlockNode | B29 | 0x4c9254 | — |
| block_30 | BlockNode | B30 | 0x4c925c | — |
| block_31 | BlockNode | B31 | 0x4c9270 | — |
| block_32 | BlockNode | B32 | 0x4c927c | — |
| block_33 | BlockNode | B33 | 0x4c9290 | — |
| block_34 | BlockNode | B34 | 0x4c92a4 | — |
| block_35 | BlockNode | B35 | 0x4c92b8 | — |
| block_36 | BlockNode | B36 | 0x4c92c4 | — |
| block_37 | BlockNode | B37 | 0x4c92d4 | — |
| block_38 | BlockNode | B38 | 0x4c92d8 | — |
| block_39 | BlockNode | B39 | 0x4c9304 | — |
| block_40 | BlockNode | B40 | 0x4c931c | — |
| block_41 | BlockNode | B41 | 0x4c9310 | — |
| block_42 | BlockNode | B42 | 0x4c9324 | — |
| block_43 | BlockNode | B43 | 0x4c9328 | — |
| block_44 | BlockNode | B44 | 0x4c9370 | — |
| block_45 | BlockNode | B45 | 0x4c9364 | — |
| block_46 | BlockNode | B46 | 0x4c9374 | — |
| block_47 | BlockNode | B47 | 0x4c9384 | — |
| block_48 | BlockNode | B48 | 0x4c9390 | — |
| block_49 | BlockNode | B49 | 0x4c93a0 | — |
| block_50 | BlockNode | B50 | 0x4c93c0 | — |
| block_51 | BlockNode | B51 | 0x4c93c8 | — |
| block_52 | BlockNode | B52 | 0x4c93d4 | — |
| block_53 | BlockNode | B53 | 0x4c93e8 | — |
| stmt_0 | StmtNode | load | 0x4c90a4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c90a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c90a8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x100002db, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c90a8 | 3 |
| expr_7 | ExprNode | (unique, 0x100002db, 4) (register, 0x4018, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c90b8 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x12, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4c90b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x4c90ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c90c4 | 6 |
| expr_13 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c90c4 | 7 |
| expr_15 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c90c4 | 8 |
| expr_17 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c90cc | 9 |
| expr_19 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x1fe80, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c90d0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4c90d0 | 11 |
| expr_23 | ExprNode | None (ram, 0x4c9194, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x4c90dc | 12 |
| expr_25 | ExprNode | None (ram, 0x324570, 8), (const, 0x44, 2), (const, 0x3f400000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c90dc | 13 |
| expr_27 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x43, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c90dc | 14 |
| expr_29 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x43, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c90dc | 15 |
| expr_31 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c90dc | 16 |
| expr_33 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c90dc | 17 |
| expr_35 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x43, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c90dc | 18 |
| expr_37 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c90dc | 19 |
| expr_39 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x43, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c90dc | 20 |
| expr_41 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c90dc | 21 |
| expr_43 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x43, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c90e0 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c90e4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 2) (const, 0xef, 2) | — | — |
| stmt_48 | StmtNode | call | 0x4c90e8 | 24 |
| expr_49 | ExprNode | None (ram, 0x324570, 8), (register, 0x4000, 2), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c90e8 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c90e8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c90e8 | 27 |
| expr_55 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c90e8 | 28 |
| expr_57 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (ram, 0xa81280, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c90e8 | 29 |
| expr_59 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x4b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c90e8 | 30 |
| expr_61 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (ram, 0xa81284, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c90e8 | 31 |
| expr_63 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c90e8 | 32 |
| expr_65 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (ram, 0xa81288, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c90e8 | 33 |
| expr_67 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x4b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c90e8 | 34 |
| expr_69 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (ram, 0xa8128c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c90e8 | 35 |
| expr_71 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c90e8 | 36 |
| expr_73 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (ram, 0xa81290, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c90e8 | 37 |
| expr_75 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x4b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c90e8 | 38 |
| expr_77 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (ram, 0xa81294, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c90e8 | 39 |
| expr_79 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x4b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c90e8 | 40 |
| expr_81 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (ram, 0xa81298, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c90e8 | 41 |
| expr_83 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x4b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c90e8 | 42 |
| expr_85 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (ram, 0xa81f41, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c90e8 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x4b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c90e8 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c90ec | 45 |
| expr_91 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2)... | — | — |
| stmt_92 | StmtNode | assignment | 0x4c90ec | 46 |
| expr_93 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4)... | — | — |
| stmt_94 | StmtNode | assignment | 0x4c90ec | 47 |
| expr_95 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4)... | — | — |
| stmt_96 | StmtNode | assignment | 0x4c90ec | 48 |
| expr_97 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4)... | — | — |
| stmt_98 | StmtNode | assignment | 0x4c90ec | 49 |
| expr_99 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4)... | — | — |
| stmt_100 | StmtNode | assignment | 0x4c90ec | 50 |
| expr_101 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4)... | — | — |
| stmt_102 | StmtNode | assignment | 0x4c90ec | 51 |
| expr_103 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4)... | — | — |
| stmt_104 | StmtNode | assignment | 0x4c90ec | 52 |
| expr_105 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1)... | — | — |
| stmt_106 | StmtNode | assignment | 0x4c90ec | 53 |
| expr_107 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)... | — | — |
| stmt_108 | StmtNode | assignment | 0x4c90f8 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x4, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x4c90fc | 55 |
| expr_111 | ExprNode | None (ram, 0x4c9108, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c9100 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x1, 2) | — | — |
| stmt_114 | StmtNode | branch | 0x4c9104 | 57 |
| expr_115 | ExprNode | None (ram, 0x4c9328, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c9110 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4c9118 | 59 |
| expr_119 | ExprNode | None (ram, 0x4c9140, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c911c | 60 |
| expr_121 | ExprNode | (unique, 0x59b00, 4) (ram, 0xa81284, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c9120 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x39, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x4c9124 | 62 |
| expr_125 | ExprNode | None (ram, 0x4c9140, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c9128 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (ram, 0xa81284, 4), (const, 0x39, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x4c912c | 64 |
| expr_129 | ExprNode | None (ram, 0x4c9228, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c9130 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (ram, 0xa81284, 4), (const, 0x38, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x4c9134 | 66 |
| expr_133 | ExprNode | None (ram, 0x4c9140, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c9138 | 67 |
| expr_135 | ExprNode | (register, 0x105, 1) (const, 0xf, 4), (register, 0x4008, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x4c913c | 68 |
| expr_137 | ExprNode | None (ram, 0x4c924c, 1), (register, 0x105, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c9140 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x33, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4c9144 | 70 |
| expr_141 | ExprNode | None (ram, 0x4c924c, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c9148 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (ram, 0xa81284, 4), (register, 0x4008, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4c914c | 72 |
| expr_145 | ExprNode | None (ram, 0x4c924c, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c9150 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x34, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x4c9154 | 74 |
| expr_149 | ExprNode | None (ram, 0x4c9160, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c9158 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (ram, 0xa81284, 4), (const, 0x1c, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x4c915c | 76 |
| expr_153 | ExprNode | None (ram, 0x4c924c, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c9160 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x31, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x4c9164 | 78 |
| expr_157 | ExprNode | None (ram, 0x4c9170, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c9168 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (ram, 0xa81284, 4), (const, 0x32, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x4c916c | 80 |
| expr_161 | ExprNode | None (ram, 0x4c924c, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c9170 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x32, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x4c9174 | 82 |
| expr_165 | ExprNode | None (ram, 0x4c9180, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c9178 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (ram, 0xa81284, 4), (const, 0x31, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x4c917c | 84 |
| expr_169 | ExprNode | None (ram, 0x4c924c, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c9180 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x25, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x4c9184 | 86 |
| expr_173 | ExprNode | None (ram, 0x4c9328, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c9188 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (ram, 0xa81284, 4), (const, 0x12, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4c918c | 88 |
| expr_177 | ExprNode | None (ram, 0x4c924c, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c919c | 89 |
| expr_179 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x20040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c91a0 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x4c91a0 | 91 |
| expr_183 | ExprNode | None (ram, 0x4c91b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c91a4 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c91a8 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 2) (const, 0x44, 2) | — | — |
| stmt_188 | StmtNode | branch | 0x4c91ac | 94 |
| expr_189 | ExprNode | None (ram, 0x4c90e8, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c91b0 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x4c91b4 | 96 |
| expr_193 | ExprNode | None (ram, 0x4c90ec, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | call | 0x4c91c0 | 97 |
| expr_195 | ExprNode | None (ram, 0x32a100, 8), (const, 0x44, 2), (const, 0x40a00000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c91c0 | 98 |
| expr_197 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x2e7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c91c0 | 99 |
| expr_199 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x2e7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c91c0 | 100 |
| expr_201 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x2e7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c91c0 | 101 |
| expr_203 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x2e7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c91c0 | 102 |
| expr_205 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x2e7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c91c0 | 103 |
| expr_207 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x2e7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c91c0 | 104 |
| expr_209 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x2e7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c91c0 | 105 |
| expr_211 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x2e7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c91c0 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x2e7, 4) | — | — |
| stmt_214 | StmtNode | call | 0x4c91cc | 107 |
| expr_215 | ExprNode | None (ram, 0x324570, 8), (const, 0xf0, 2), (const, 0x3f800000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c91cc | 108 |
| expr_217 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x2f1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c91cc | 109 |
| expr_219 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x2f1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c91cc | 110 |
| expr_221 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x2f1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c91cc | 111 |
| expr_223 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x2f1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c91cc | 112 |
| expr_225 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x2f1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c91cc | 113 |
| expr_227 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x2f1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c91cc | 114 |
| expr_229 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x2f1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c91cc | 115 |
| expr_231 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x2f1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c91cc | 116 |
| expr_233 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x2f1, 4) | — | — |
| stmt_234 | StmtNode | call | 0x4c91d4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c91d4 | 118 |
| expr_237 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x2f4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c91d4 | 119 |
| expr_239 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x2f4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c91d4 | 120 |
| expr_241 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x2f4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c91d4 | 121 |
| expr_243 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x2f4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c91d4 | 122 |
| expr_245 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x2f4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c91d4 | 123 |
| expr_247 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x2f4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c91d4 | 124 |
| expr_249 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x2f4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c91d4 | 125 |
| expr_251 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x2f4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c91d4 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x2f4, 4) | — | — |
| stmt_254 | StmtNode | load | 0x4c91d8 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c91d8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c91d8 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018a, 8), (const, 0x540, 8) | — | — |
| stmt_260 | StmtNode | load | 0x4c91e8 | 130 |
| expr_261 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c91e8 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c91e8 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c91f8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000172, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c91f8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000172, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_270 | StmtNode | assignment | 0x4c91f8 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000272, 8), (const, 0x10, 8) | — | — |
| stmt_272 | StmtNode | call | 0x4c91fc | 136 |
| expr_273 | ExprNode | (register, 0x4000, 1) (ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_274 | StmtNode | assignment | 0x4c91fc | 137 |
| expr_275 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x309, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c91fc | 138 |
| expr_277 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x309, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c91fc | 139 |
| expr_279 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x309, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c91fc | 140 |
| expr_281 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x309, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c91fc | 141 |
| expr_283 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x309, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c91fc | 142 |
| expr_285 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x309, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c91fc | 143 |
| expr_287 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x309, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c91fc | 144 |
| expr_289 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x309, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c91fc | 145 |
| expr_291 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x309, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x4c9200 | 146 |
| expr_293 | ExprNode | None (ram, 0x4c90ec, 1), (register, 0x4000, 1) | — | — |
| stmt_294 | StmtNode | call | 0x4c9210 | 147 |
| expr_295 | ExprNode | None (ram, 0x324570, 8), (const, 0xa3, 2), (const, 0x3f800000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c9210 | 148 |
| expr_297 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x319, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c9210 | 149 |
| expr_299 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x319, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c9210 | 150 |
| expr_301 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x319, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c9210 | 151 |
| expr_303 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x319, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c9210 | 152 |
| expr_305 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x319, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c9210 | 153 |
| expr_307 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x319, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c9210 | 154 |
| expr_309 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x319, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c9210 | 155 |
| expr_311 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x319, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c9210 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x319, 4) | — | — |
| stmt_314 | StmtNode | call | 0x4c9220 | 157 |
| expr_315 | ExprNode | None (ram, 0x32b080, 8), (const, 0x0, 1), (const, 0x150, 4), (const, 0x3f8000... | — | — |
| stmt_316 | StmtNode | assignment | 0x4c9220 | 158 |
| expr_317 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x321, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c9220 | 159 |
| expr_319 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x321, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c9220 | 160 |
| expr_321 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x321, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c9220 | 161 |
| expr_323 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x321, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c9220 | 162 |
| expr_325 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x321, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c9220 | 163 |
| expr_327 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x321, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c9220 | 164 |
| expr_329 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x321, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4c9220 | 165 |
| expr_331 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x321, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c9220 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x321, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x4c9224 | 167 |
| expr_335 | ExprNode | None (ram, 0x4c90ec, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c922c | 168 |
| expr_337 | ExprNode | (unique, 0x1d00, 1) (const, 0x34, 4), (register, 0x4008, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x4c922c | 169 |
| expr_339 | ExprNode | None (ram, 0x4c9140, 1), (unique, 0x1d00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c9230 | 170 |
| expr_341 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c9238 | 171 |
| expr_343 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c9238 | 172 |
| expr_345 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c9244 | 173 |
| expr_347 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x183fffffffffff, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c9248 | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x4c9248 | 175 |
| expr_351 | ExprNode | None (ram, 0x4c9140, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c924c | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x4, 2) | — | — |
| stmt_354 | StmtNode | branch | 0x4c9250 | 177 |
| expr_355 | ExprNode | None (ram, 0x4c925c, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c9254 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x1, 2) | — | — |
| stmt_358 | StmtNode | branch | 0x4c9258 | 179 |
| expr_359 | ExprNode | None (ram, 0x4c9304, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c9268 | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (ram, 0xa81288, 4), (const, 0xffffffff, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x4c926c | 181 |
| expr_363 | ExprNode | None (ram, 0x4c92b8, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | load | 0x4c9270 | 182 |
| expr_365 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c9270 | 183 |
| expr_367 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4c9270 | 184 |
| expr_369 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4c9270 | 185 |
| expr_371 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000028b, 8), (const, 0x32, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c9274 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (ram, 0xa81288, 4), (register, 0x4040, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c9274 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_376 | StmtNode | branch | 0x4c9278 | 188 |
| expr_377 | ExprNode | None (ram, 0x4c92b8, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c9288 | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (ram, 0xa8128c, 4), (register, 0x4040, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x4c928c | 190 |
| expr_381 | ExprNode | None (ram, 0x4c92b8, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c929c | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (ram, 0xa81290, 4), (register, 0x4040, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c929c | 192 |
| expr_385 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_386 | StmtNode | branch | 0x4c92a0 | 193 |
| expr_387 | ExprNode | None (ram, 0x4c92b8, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c92b0 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (ram, 0xa81294, 4), (register, 0x4040, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x4c92b4 | 195 |
| expr_391 | ExprNode | None (ram, 0x4c9304, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | load | 0x4c92b8 | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c92b8 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c92bc | 198 |
| expr_397 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x100002df, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4c92bc | 199 |
| expr_399 | ExprNode | (unique, 0x100002df, 4) (unique, 0x48f00, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x4c92c0 | 200 |
| expr_401 | ExprNode | None (ram, 0x4c931c, 1), (register, 0x105, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x4c92d0 | 201 |
| expr_403 | ExprNode | (unique, 0x31500, 1) (ram, 0xa81f41, 1), (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x4c92d0 | 202 |
| expr_405 | ExprNode | None (ram, 0x4c92d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x4c92d4 | 203 |
| expr_407 | ExprNode | None (ram, 0x4c9304, 1), (register, 0x4010, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c92f4 | 204 |
| expr_409 | ExprNode | (unique, 0x78c00, 4) (ram, 0xa81298, 4), (const, 0xffffffff, 4) | — | — |
| stmt_410 | StmtNode | call | 0x4c9300 | 205 |
| expr_411 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000015a, 8), (const, 0x2b, 4), (const, 0... | — | — |
| stmt_412 | StmtNode | assignment | 0x4c9300 | 206 |
| expr_413 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x28f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c9300 | 207 |
| expr_415 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x28f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c9300 | 208 |
| expr_417 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x28f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c9300 | 209 |
| expr_419 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x28f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c9300 | 210 |
| expr_421 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x28f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4c9300 | 211 |
| expr_423 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x28f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4c9300 | 212 |
| expr_425 | ExprNode | (ram, 0xa81298, 4) (unique, 0x78c00, 4), (const, 0x28f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c9300 | 213 |
| expr_427 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x28f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c9300 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x28f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4c9300 | 215 |
| expr_431 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_432 | StmtNode | load | 0x4c9304 | 216 |
| expr_433 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c9304 | 217 |
| expr_435 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2)... | — | — |
| stmt_436 | StmtNode | assignment | 0x4c9304 | 218 |
| expr_437 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4)... | — | — |
| stmt_438 | StmtNode | assignment | 0x4c9304 | 219 |
| expr_439 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4)... | — | — |
| stmt_440 | StmtNode | assignment | 0x4c9304 | 220 |
| expr_441 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4)... | — | — |
| stmt_442 | StmtNode | assignment | 0x4c9304 | 221 |
| expr_443 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4)... | — | — |
| stmt_444 | StmtNode | assignment | 0x4c9304 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c90a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4c90a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 2 | 0x4c90a8 | (register, 0x40a0, 8) = int_zext((unique, 0x100002db, 4)) | (register, 0x40a0, 8) | (unique, 0x100002db, 4) | inferred |
| 3 | 0x4c90a8 | (unique, 0x100002db, 4) = cast((register, 0x4018, 4)) | (unique, 0x100002db, 4) | (register, 0x4018, 4) | inferred |
| 4 | 0x4c90b8 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x12, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 5 | 0x4c90b8 | if ((unique, 0x1d00, 1)) goto (ram, 0x4c90ec, 1) |  | (ram, 0x4c90ec, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x4c90c4 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 7 | 0x4c90c4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 8 | 0x4c90c4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 9 | 0x4c90cc | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x1fe80, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x1fe80, 4) | inferred |
| 10 | 0x4c90d0 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 11 | 0x4c90d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4c9194, 1) |  | (ram, 0x4c9194, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x4c90dc | (ram, 0x324570, 8)((const, 0x44, 2), (const, 0x3f400000, 4)) |  | (ram, 0x324570, 8), (const, 0x44, 2), (const, 0x3f400000, 4) | inferred |
| 13 | 0x4c90dc | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x43, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x43, 4) | inferred |
| 14 | 0x4c90dc | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x43, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x43, 4) | inferred |
| 15 | 0x4c90dc | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x43, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x43, 4) | inferred |
| 16 | 0x4c90dc | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x43, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x43, 4) | inferred |
| 17 | 0x4c90dc | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x43, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x43, 4) | inferred |
| 18 | 0x4c90dc | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x43, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x43, 4) | inferred |
| 19 | 0x4c90dc | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x43, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x43, 4) | inferred |
| 20 | 0x4c90dc | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x43, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x43, 4) | inferred |
| 21 | 0x4c90dc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x43, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x43, 4) | inferred |
| 22 | 0x4c90e0 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 23 | 0x4c90e4 | (register, 0x4000, 2) = copy((const, 0xef, 2)) | (register, 0x4000, 2) | (const, 0xef, 2) | inferred |
| 24 | 0x4c90e8 | (ram, 0x324570, 8)((register, 0x4000, 2), (register, 0x5000, 4)) |  | (ram, 0x324570, 8), (register, 0x4000, 2), (register, 0x5000, 4) | inferred |
| 25 | 0x4c90e8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x4c90e8 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 27 | 0x4c90e8 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x4b, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x4b, 4) | inferred |
| 28 | 0x4c90e8 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2) | inferred |
| 29 | 0x4c90e8 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x4b, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x4b, 4) | inferred |
| 30 | 0x4c90e8 | (ram, 0xa81284, 4) = phi((ram, 0xa81284, 4), (ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (ram, 0xa81284, 4) | inferred |
| 31 | 0x4c90e8 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x4b, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x4b, 4) | inferred |
| 32 | 0x4c90e8 | (ram, 0xa81288, 4) = phi((ram, 0xa81288, 4), (ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (ram, 0xa81288, 4) | inferred |
| 33 | 0x4c90e8 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x4b, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x4b, 4) | inferred |
| 34 | 0x4c90e8 | (ram, 0xa8128c, 4) = phi((ram, 0xa8128c, 4), (ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (ram, 0xa8128c, 4) | inferred |
| 35 | 0x4c90e8 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x4b, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x4b, 4) | inferred |
| 36 | 0x4c90e8 | (ram, 0xa81290, 4) = phi((ram, 0xa81290, 4), (ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (ram, 0xa81290, 4) | inferred |
| 37 | 0x4c90e8 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x4b, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x4b, 4) | inferred |
| 38 | 0x4c90e8 | (ram, 0xa81294, 4) = phi((ram, 0xa81294, 4), (ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (ram, 0xa81294, 4) | inferred |
| 39 | 0x4c90e8 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x4b, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x4b, 4) | inferred |
| 40 | 0x4c90e8 | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4) | inferred |
| 41 | 0x4c90e8 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x4b, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x4b, 4) | inferred |
| 42 | 0x4c90e8 | (ram, 0xa81f41, 1) = phi((ram, 0xa81f41, 1), (ram, 0xa81f41, 1)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (ram, 0xa81f41, 1) | inferred |
| 43 | 0x4c90e8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x4b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x4b, 4) | inferred |
| 44 | 0x4c90e8 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 45 | 0x4c90ec | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0... | inferred |
| 46 | 0x4c90ec | (ram, 0xa81284, 4) = phi((ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0... | inferred |
| 47 | 0x4c90ec | (ram, 0xa81288, 4) = phi((ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0... | inferred |
| 48 | 0x4c90ec | (ram, 0xa8128c, 4) = phi((ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0... | inferred |
| 49 | 0x4c90ec | (ram, 0xa81290, 4) = phi((ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0... | inferred |
| 50 | 0x4c90ec | (ram, 0xa81294, 4) = phi((ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0... | inferred |
| 51 | 0x4c90ec | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0... | inferred |
| 52 | 0x4c90ec | (ram, 0xa81f41, 1) = phi((ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0... | inferred |
| 53 | 0x4c90ec | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 54 | 0x4c90f8 | (register, 0x108, 1) = int_notequal((ram, 0xa81280, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x4, 2) | inferred |
| 55 | 0x4c90fc | if ((register, 0x108, 1)) goto (ram, 0x4c9108, 1) |  | (ram, 0x4c9108, 1), (register, 0x108, 1) | inferred |
| 56 | 0x4c9100 | (register, 0x108, 1) = int_notequal((ram, 0xa81280, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x1, 2) | inferred |
| 57 | 0x4c9104 | if ((register, 0x108, 1)) goto (ram, 0x4c9328, 1) |  | (ram, 0x4c9328, 1), (register, 0x108, 1) | inferred |
| 58 | 0x4c9110 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 59 | 0x4c9118 | if ((register, 0x108, 1)) goto (ram, 0x4c9140, 1) |  | (ram, 0x4c9140, 1), (register, 0x108, 1) | inferred |
| 60 | 0x4c911c | (unique, 0x59b00, 4) = int_or((ram, 0xa81284, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (ram, 0xa81284, 4), (const, 0x1, 4) | inferred |
| 61 | 0x4c9120 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x39, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x39, 4) | inferred |
| 62 | 0x4c9124 | if ((register, 0x108, 1)) goto (ram, 0x4c9140, 1) |  | (ram, 0x4c9140, 1), (register, 0x108, 1) | inferred |
| 63 | 0x4c9128 | (register, 0x108, 1) = int_equal((ram, 0xa81284, 4), (const, 0x39, 4)) | (register, 0x108, 1) | (ram, 0xa81284, 4), (const, 0x39, 4) | inferred |
| 64 | 0x4c912c | if ((register, 0x108, 1)) goto (ram, 0x4c9228, 1) |  | (ram, 0x4c9228, 1), (register, 0x108, 1) | inferred |
| 65 | 0x4c9130 | (register, 0x108, 1) = int_notequal((ram, 0xa81284, 4), (const, 0x38, 4)) | (register, 0x108, 1) | (ram, 0xa81284, 4), (const, 0x38, 4) | inferred |
| 66 | 0x4c9134 | if ((register, 0x108, 1)) goto (ram, 0x4c9140, 1) |  | (ram, 0x4c9140, 1), (register, 0x108, 1) | inferred |
| 67 | 0x4c9138 | (register, 0x105, 1) = int_less((const, 0xf, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (const, 0xf, 4), (register, 0x4008, 4) | inferred |
| 68 | 0x4c913c | if ((register, 0x105, 1)) goto (ram, 0x4c924c, 1) |  | (ram, 0x4c924c, 1), (register, 0x105, 1) | inferred |
| 69 | 0x4c9140 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x33, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x33, 4) | inferred |
| 70 | 0x4c9144 | if ((register, 0x108, 1)) goto (ram, 0x4c924c, 1) |  | (ram, 0x4c924c, 1), (register, 0x108, 1) | inferred |
| 71 | 0x4c9148 | (register, 0x108, 1) = int_notequal((ram, 0xa81284, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (ram, 0xa81284, 4), (register, 0x4008, 4) | inferred |
| 72 | 0x4c914c | if ((register, 0x108, 1)) goto (ram, 0x4c924c, 1) |  | (ram, 0x4c924c, 1), (register, 0x108, 1) | inferred |
| 73 | 0x4c9150 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x34, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x34, 4) | inferred |
| 74 | 0x4c9154 | if ((register, 0x108, 1)) goto (ram, 0x4c9160, 1) |  | (ram, 0x4c9160, 1), (register, 0x108, 1) | inferred |
| 75 | 0x4c9158 | (register, 0x108, 1) = int_notequal((ram, 0xa81284, 4), (const, 0x1c, 4)) | (register, 0x108, 1) | (ram, 0xa81284, 4), (const, 0x1c, 4) | inferred |
| 76 | 0x4c915c | if ((register, 0x108, 1)) goto (ram, 0x4c924c, 1) |  | (ram, 0x4c924c, 1), (register, 0x108, 1) | inferred |
| 77 | 0x4c9160 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x31, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x31, 4) | inferred |
| 78 | 0x4c9164 | if ((register, 0x108, 1)) goto (ram, 0x4c9170, 1) |  | (ram, 0x4c9170, 1), (register, 0x108, 1) | inferred |
| 79 | 0x4c9168 | (register, 0x108, 1) = int_notequal((ram, 0xa81284, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (ram, 0xa81284, 4), (const, 0x32, 4) | inferred |
| 80 | 0x4c916c | if ((register, 0x108, 1)) goto (ram, 0x4c924c, 1) |  | (ram, 0x4c924c, 1), (register, 0x108, 1) | inferred |
| 81 | 0x4c9170 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x32, 4) | inferred |
| 82 | 0x4c9174 | if ((register, 0x108, 1)) goto (ram, 0x4c9180, 1) |  | (ram, 0x4c9180, 1), (register, 0x108, 1) | inferred |
| 83 | 0x4c9178 | (register, 0x108, 1) = int_notequal((ram, 0xa81284, 4), (const, 0x31, 4)) | (register, 0x108, 1) | (ram, 0xa81284, 4), (const, 0x31, 4) | inferred |
| 84 | 0x4c917c | if ((register, 0x108, 1)) goto (ram, 0x4c924c, 1) |  | (ram, 0x4c924c, 1), (register, 0x108, 1) | inferred |
| 85 | 0x4c9180 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x25, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x25, 4) | inferred |
| 86 | 0x4c9184 | if ((register, 0x108, 1)) goto (ram, 0x4c9328, 1) |  | (ram, 0x4c9328, 1), (register, 0x108, 1) | inferred |
| 87 | 0x4c9188 | (register, 0x108, 1) = int_notequal((ram, 0xa81284, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (ram, 0xa81284, 4), (const, 0x12, 4) | inferred |
| 88 | 0x4c918c | if ((register, 0x108, 1)) goto (ram, 0x4c924c, 1) |  | (ram, 0x4c924c, 1), (register, 0x108, 1) | inferred |
| 89 | 0x4c919c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x20040, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x20040, 4) | inferred |
| 90 | 0x4c91a0 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 91 | 0x4c91a0 | if ((unique, 0x31500, 1)) goto (ram, 0x4c91b0, 1) |  | (ram, 0x4c91b0, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x4c91a4 | (register, 0x5000, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (const, 0x3fc00000, 4) | inferred |
| 93 | 0x4c91a8 | (register, 0x4000, 2) = copy((const, 0x44, 2)) | (register, 0x4000, 2) | (const, 0x44, 2) | inferred |
| 94 | 0x4c91ac | branch((ram, 0x4c90e8, 1)) |  | (ram, 0x4c90e8, 1) | inferred |
| 95 | 0x4c91b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 96 | 0x4c91b4 | if ((register, 0x108, 1)) goto (ram, 0x4c90ec, 1) |  | (ram, 0x4c90ec, 1), (register, 0x108, 1) | inferred |
| 97 | 0x4c91c0 | (ram, 0x32a100, 8)((const, 0x44, 2), (const, 0x40a00000, 4)) |  | (ram, 0x32a100, 8), (const, 0x44, 2), (const, 0x40a00000, 4) | inferred |
| 98 | 0x4c91c0 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x2e7, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x2e7, 4) | inferred |
| 99 | 0x4c91c0 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x2e7, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x2e7, 4) | inferred |
| 100 | 0x4c91c0 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x2e7, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x2e7, 4) | inferred |
| 101 | 0x4c91c0 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x2e7, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x2e7, 4) | inferred |
| 102 | 0x4c91c0 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x2e7, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x2e7, 4) | inferred |
| 103 | 0x4c91c0 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x2e7, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x2e7, 4) | inferred |
| 104 | 0x4c91c0 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x2e7, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x2e7, 4) | inferred |
| 105 | 0x4c91c0 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x2e7, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x2e7, 4) | inferred |
| 106 | 0x4c91c0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x2e7, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x2e7, 4) | inferred |
| 107 | 0x4c91cc | (ram, 0x324570, 8)((const, 0xf0, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xf0, 2), (const, 0x3f800000, 4) | inferred |
| 108 | 0x4c91cc | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x2f1, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x2f1, 4) | inferred |
| 109 | 0x4c91cc | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x2f1, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x2f1, 4) | inferred |
| 110 | 0x4c91cc | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x2f1, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x2f1, 4) | inferred |
| 111 | 0x4c91cc | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x2f1, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x2f1, 4) | inferred |
| 112 | 0x4c91cc | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x2f1, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x2f1, 4) | inferred |
| 113 | 0x4c91cc | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x2f1, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x2f1, 4) | inferred |
| 114 | 0x4c91cc | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x2f1, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x2f1, 4) | inferred |
| 115 | 0x4c91cc | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x2f1, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x2f1, 4) | inferred |
| 116 | 0x4c91cc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x2f1, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x2f1, 4) | inferred |
| 117 | 0x4c91d4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 118 | 0x4c91d4 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x2f4, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x2f4, 4) | inferred |
| 119 | 0x4c91d4 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x2f4, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x2f4, 4) | inferred |
| 120 | 0x4c91d4 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x2f4, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x2f4, 4) | inferred |
| 121 | 0x4c91d4 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x2f4, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x2f4, 4) | inferred |
| 122 | 0x4c91d4 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x2f4, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x2f4, 4) | inferred |
| 123 | 0x4c91d4 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x2f4, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x2f4, 4) | inferred |
| 124 | 0x4c91d4 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x2f4, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x2f4, 4) | inferred |
| 125 | 0x4c91d4 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x2f4, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x2f4, 4) | inferred |
| 126 | 0x4c91d4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x2f4, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x2f4, 4) | inferred |
| 127 | 0x4c91d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x4c91d8 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4c91d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018a, 8), (const, 0x540, 8) | inferred |
| 130 | 0x4c91e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x4c91e8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 132 | 0x4c91e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 133 | 0x4c91f8 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 134 | 0x4c91f8 | (unique, 0x10000272, 8) = ptradd((unique, 0x10000172, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000172, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 135 | 0x4c91f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000272, 8), (const, 0x10, 8) | inferred |
| 136 | 0x4c91fc | (register, 0x4000, 1) = (ram, 0x31d530, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31d530, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x4c91fc | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x309, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x309, 4) | inferred |
| 138 | 0x4c91fc | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x309, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x309, 4) | inferred |
| 139 | 0x4c91fc | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x309, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x309, 4) | inferred |
| 140 | 0x4c91fc | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x309, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x309, 4) | inferred |
| 141 | 0x4c91fc | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x309, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x309, 4) | inferred |
| 142 | 0x4c91fc | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x309, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x309, 4) | inferred |
| 143 | 0x4c91fc | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x309, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x309, 4) | inferred |
| 144 | 0x4c91fc | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x309, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x309, 4) | inferred |
| 145 | 0x4c91fc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x309, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x309, 4) | inferred |
| 146 | 0x4c9200 | if ((register, 0x4000, 1)) goto (ram, 0x4c90ec, 1) |  | (ram, 0x4c90ec, 1), (register, 0x4000, 1) | inferred |
| 147 | 0x4c9210 | (ram, 0x324570, 8)((const, 0xa3, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xa3, 2), (const, 0x3f800000, 4) | inferred |
| 148 | 0x4c9210 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x319, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x319, 4) | inferred |
| 149 | 0x4c9210 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x319, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x319, 4) | inferred |
| 150 | 0x4c9210 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x319, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x319, 4) | inferred |
| 151 | 0x4c9210 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x319, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x319, 4) | inferred |
| 152 | 0x4c9210 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x319, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x319, 4) | inferred |
| 153 | 0x4c9210 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x319, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x319, 4) | inferred |
| 154 | 0x4c9210 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x319, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x319, 4) | inferred |
| 155 | 0x4c9210 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x319, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x319, 4) | inferred |
| 156 | 0x4c9210 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x319, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x319, 4) | inferred |
| 157 | 0x4c9220 | (ram, 0x32b080, 8)((const, 0x0, 1), (const, 0x150, 4), (const, 0x3f800000, 4)) |  | (ram, 0x32b080, 8), (const, 0x0, 1), (const, 0x150, 4), (const, 0x3... | inferred |
| 158 | 0x4c9220 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x321, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x321, 4) | inferred |
| 159 | 0x4c9220 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x321, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x321, 4) | inferred |
| 160 | 0x4c9220 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x321, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x321, 4) | inferred |
| 161 | 0x4c9220 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x321, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x321, 4) | inferred |
| 162 | 0x4c9220 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x321, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x321, 4) | inferred |
| 163 | 0x4c9220 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x321, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x321, 4) | inferred |
| 164 | 0x4c9220 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x321, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x321, 4) | inferred |
| 165 | 0x4c9220 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x321, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x321, 4) | inferred |
| 166 | 0x4c9220 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x321, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x321, 4) | inferred |
| 167 | 0x4c9224 | branch((ram, 0x4c90ec, 1)) |  | (ram, 0x4c90ec, 1) | inferred |
| 168 | 0x4c922c | (unique, 0x1d00, 1) = int_less((const, 0x34, 4), (register, 0x4008, 4)) | (unique, 0x1d00, 1) | (const, 0x34, 4), (register, 0x4008, 4) | inferred |
| 169 | 0x4c922c | if ((unique, 0x1d00, 1)) goto (ram, 0x4c9140, 1) |  | (ram, 0x4c9140, 1), (unique, 0x1d00, 1) | inferred |
| 170 | 0x4c9230 | (register, 0x4050, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 171 | 0x4c9238 | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 172 | 0x4c9238 | (register, 0x4050, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 173 | 0x4c9244 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x183fffffffffff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x183fffffffffff, 8) | inferred |
| 174 | 0x4c9248 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4c9248 | if ((unique, 0x31600, 1)) goto (ram, 0x4c9140, 1) |  | (ram, 0x4c9140, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x4c924c | (register, 0x108, 1) = int_equal((ram, 0xa81280, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x4, 2) | inferred |
| 177 | 0x4c9250 | if ((register, 0x108, 1)) goto (ram, 0x4c925c, 1) |  | (ram, 0x4c925c, 1), (register, 0x108, 1) | inferred |
| 178 | 0x4c9254 | (register, 0x108, 1) = int_equal((ram, 0xa81280, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x1, 2) | inferred |
| 179 | 0x4c9258 | if ((register, 0x108, 1)) goto (ram, 0x4c9304, 1) |  | (ram, 0x4c9304, 1), (register, 0x108, 1) | inferred |
| 180 | 0x4c9268 | (register, 0x108, 1) = int_notequal((ram, 0xa81288, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xa81288, 4), (const, 0xffffffff, 4) | inferred |
| 181 | 0x4c926c | if ((register, 0x108, 1)) goto (ram, 0x4c92b8, 1) |  | (ram, 0x4c92b8, 1), (register, 0x108, 1) | inferred |
| 182 | 0x4c9270 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 183 | 0x4c9270 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4c9270 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4c9270 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000028b, 8), (const, 0x32, 8) | inferred |
| 186 | 0x4c9274 | (register, 0x108, 1) = int_notequal((ram, 0xa81288, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xa81288, 4), (register, 0x4040, 4) | inferred |
| 187 | 0x4c9274 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 188 | 0x4c9278 | if ((register, 0x108, 1)) goto (ram, 0x4c92b8, 1) |  | (ram, 0x4c92b8, 1), (register, 0x108, 1) | inferred |
| 189 | 0x4c9288 | (register, 0x108, 1) = int_notequal((ram, 0xa8128c, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xa8128c, 4), (register, 0x4040, 4) | inferred |
| 190 | 0x4c928c | if ((register, 0x108, 1)) goto (ram, 0x4c92b8, 1) |  | (ram, 0x4c92b8, 1), (register, 0x108, 1) | inferred |
| 191 | 0x4c929c | (register, 0x108, 1) = int_notequal((ram, 0xa81290, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xa81290, 4), (register, 0x4040, 4) | inferred |
| 192 | 0x4c929c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 193 | 0x4c92a0 | if ((register, 0x108, 1)) goto (ram, 0x4c92b8, 1) |  | (ram, 0x4c92b8, 1), (register, 0x108, 1) | inferred |
| 194 | 0x4c92b0 | (register, 0x108, 1) = int_notequal((ram, 0xa81294, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xa81294, 4), (register, 0x4040, 4) | inferred |
| 195 | 0x4c92b4 | if ((register, 0x108, 1)) goto (ram, 0x4c9304, 1) |  | (ram, 0x4c9304, 1), (register, 0x108, 1) | inferred |
| 196 | 0x4c92b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x4c92b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 198 | 0x4c92bc | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x100002df, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x100002df, 4) | inferred |
| 199 | 0x4c92bc | (unique, 0x100002df, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002df, 4) | (unique, 0x48f00, 4) | inferred |
| 200 | 0x4c92c0 | if ((register, 0x105, 1)) goto (ram, 0x4c931c, 1) |  | (ram, 0x4c931c, 1), (register, 0x105, 1) | inferred |
| 201 | 0x4c92d0 | (unique, 0x31500, 1) = int_equal((ram, 0xa81f41, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa81f41, 1), (const, 0x0, 1) | inferred |
| 202 | 0x4c92d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4c92d8, 1) |  | (ram, 0x4c92d8, 1), (unique, 0x31500, 1) | inferred |
| 203 | 0x4c92d4 | if ((register, 0x4010, 1)) goto (ram, 0x4c9304, 1) |  | (ram, 0x4c9304, 1), (register, 0x4010, 1) | inferred |
| 204 | 0x4c92f4 | (unique, 0x78c00, 4) = (ram, 0xa81298, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xa81298, 4), (const, 0xffffffff, 4) | exact |
| 205 | 0x4c9300 | (ram, 0x31f390, 8)((unique, 0x1000015a, 8), (const, 0x2b, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000015a, 8), (const, 0x2b, 4), (con... | inferred |
| 206 | 0x4c9300 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x28f, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x28f, 4) | inferred |
| 207 | 0x4c9300 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x28f, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x28f, 4) | inferred |
| 208 | 0x4c9300 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x28f, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x28f, 4) | inferred |
| 209 | 0x4c9300 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x28f, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x28f, 4) | inferred |
| 210 | 0x4c9300 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x28f, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x28f, 4) | inferred |
| 211 | 0x4c9300 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x28f, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x28f, 4) | inferred |
| 212 | 0x4c9300 | (ram, 0xa81298, 4) = indirect((unique, 0x78c00, 4), (const, 0x28f, 4)) | (ram, 0xa81298, 4) | (unique, 0x78c00, 4), (const, 0x28f, 4) | inferred |
| 213 | 0x4c9300 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x28f, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x28f, 4) | inferred |
| 214 | 0x4c9300 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x28f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x28f, 4) | inferred |
| 215 | 0x4c9300 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 216 | 0x4c9304 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x4c9304 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0... | inferred |
| 218 | 0x4c9304 | (ram, 0xa81284, 4) = phi((ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0... | inferred |
| 219 | 0x4c9304 | (ram, 0xa81288, 4) = phi((ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0... | inferred |
| 220 | 0x4c9304 | (ram, 0xa8128c, 4) = phi((ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0... | inferred |
| 221 | 0x4c9304 | (ram, 0xa81290, 4) = phi((ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0... | inferred |
| 222 | 0x4c9304 | (ram, 0xa81294, 4) = phi((ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0... | inferred |
| 223 | 0x4c9304 | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0... | inferred |
| 224 | 0x4c9304 | (ram, 0xa81f41, 1) = phi((ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0... | inferred |
| 225 | 0x4c9304 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 226 | 0x4c9304 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 227 | 0x4c9308 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 228 | 0x4c930c | if ((register, 0x108, 1)) goto (ram, 0x4c931c, 1) |  | (ram, 0x4c931c, 1), (register, 0x108, 1) | inferred |
| 229 | 0x4c9314 | (register, 0x4000, 2) = copy((const, 0xce, 2)) | (register, 0x4000, 2) | (const, 0xce, 2) | inferred |
| 230 | 0x4c9318 | branch((ram, 0x4c9324, 1)) |  | (ram, 0x4c9324, 1) | inferred |
| 231 | 0x4c931c | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2) | inferred |
| 232 | 0x4c931c | (ram, 0xa81284, 4) = phi((ram, 0xa81284, 4), (ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (ram, 0xa81284, 4) | inferred |
| 233 | 0x4c931c | (ram, 0xa81288, 4) = phi((ram, 0xa81288, 4), (ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (ram, 0xa81288, 4) | inferred |
| 234 | 0x4c931c | (ram, 0xa8128c, 4) = phi((ram, 0xa8128c, 4), (ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (ram, 0xa8128c, 4) | inferred |
| 235 | 0x4c931c | (ram, 0xa81290, 4) = phi((ram, 0xa81290, 4), (ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (ram, 0xa81290, 4) | inferred |
| 236 | 0x4c931c | (ram, 0xa81294, 4) = phi((ram, 0xa81294, 4), (ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (ram, 0xa81294, 4) | inferred |
| 237 | 0x4c931c | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4) | inferred |
| 238 | 0x4c931c | (ram, 0xa81f41, 1) = phi((ram, 0xa81f41, 1), (ram, 0xa81f41, 1)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (ram, 0xa81f41, 1) | inferred |
| 239 | 0x4c931c | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 240 | 0x4c9320 | (register, 0x4000, 2) = copy((const, 0xcd, 2)) | (register, 0x4000, 2) | (const, 0xcd, 2) | inferred |
| 241 | 0x4c9324 | (ram, 0x324570, 8)((register, 0x4000, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (register, 0x4000, 2), (const, 0x3f800000, 4) | inferred |
| 242 | 0x4c9324 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 243 | 0x4c9324 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x2a7, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x2a7, 4) | inferred |
| 244 | 0x4c9324 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2) | inferred |
| 245 | 0x4c9324 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x2a7, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x2a7, 4) | inferred |
| 246 | 0x4c9324 | (ram, 0xa81284, 4) = phi((ram, 0xa81284, 4), (ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (ram, 0xa81284, 4) | inferred |
| 247 | 0x4c9324 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x2a7, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x2a7, 4) | inferred |
| 248 | 0x4c9324 | (ram, 0xa81288, 4) = phi((ram, 0xa81288, 4), (ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (ram, 0xa81288, 4) | inferred |
| 249 | 0x4c9324 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x2a7, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x2a7, 4) | inferred |
| 250 | 0x4c9324 | (ram, 0xa8128c, 4) = phi((ram, 0xa8128c, 4), (ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (ram, 0xa8128c, 4) | inferred |
| 251 | 0x4c9324 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x2a7, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x2a7, 4) | inferred |
| 252 | 0x4c9324 | (ram, 0xa81290, 4) = phi((ram, 0xa81290, 4), (ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (ram, 0xa81290, 4) | inferred |
| 253 | 0x4c9324 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x2a7, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x2a7, 4) | inferred |
| 254 | 0x4c9324 | (ram, 0xa81294, 4) = phi((ram, 0xa81294, 4), (ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (ram, 0xa81294, 4) | inferred |
| 255 | 0x4c9324 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x2a7, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x2a7, 4) | inferred |
| 256 | 0x4c9324 | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4) | inferred |
| 257 | 0x4c9324 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x2a7, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x2a7, 4) | inferred |
| 258 | 0x4c9324 | (ram, 0xa81f41, 1) = phi((ram, 0xa81f41, 1), (ram, 0xa81f41, 1)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (ram, 0xa81f41, 1) | inferred |
| 259 | 0x4c9324 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x2a7, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x2a7, 4) | inferred |
| 260 | 0x4c9324 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 261 | 0x4c9328 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0... | inferred |
| 262 | 0x4c9328 | (ram, 0xa81284, 4) = phi((ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0... | inferred |
| 263 | 0x4c9328 | (ram, 0xa81288, 4) = phi((ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0... | inferred |
| 264 | 0x4c9328 | (ram, 0xa8128c, 4) = phi((ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0... | inferred |
| 265 | 0x4c9328 | (ram, 0xa81290, 4) = phi((ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0... | inferred |
| 266 | 0x4c9328 | (ram, 0xa81294, 4) = phi((ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0... | inferred |
| 267 | 0x4c9328 | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0... | inferred |
| 268 | 0x4c9328 | (ram, 0xa81f41, 1) = phi((ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0... | inferred |
| 269 | 0x4c9328 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0... | inferred |
| 270 | 0x4c932c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 271 | 0x4c932c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 272 | 0x4c932c | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4c932c | (unique, 0x1000029b, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 274 | 0x4c932c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000029b, 8), (const, 0x32, 8) | inferred |
| 275 | 0x4c933c | (unique, 0xab00, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 276 | 0x4c933c | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xa812c0, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xa812c0, 8) | inferred |
| 277 | 0x4c9340 | (unique, 0x67500, 8) = int_left((register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x67500, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 278 | 0x4c9340 | (unique, 0x67600, 8) = int_zext((unique, 0x1000010f, 4)) | (unique, 0x67600, 8) | (unique, 0x1000010f, 4) | inferred |
| 279 | 0x4c9340 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 280 | 0x4c9340 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffe00000000, 8) | inferred |
| 281 | 0x4c9340 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 282 | 0x4c9340 | (unique, 0x1000010f, 4) = int_right((unique, 0x100002e3, 4), (const, 0x1f, 8)) | (unique, 0x1000010f, 4) | (unique, 0x100002e3, 4), (const, 0x1f, 8) | inferred |
| 283 | 0x4c9340 | (unique, 0x100002e3, 4) = cast((register, 0x4018, 4)) | (unique, 0x100002e3, 4) | (register, 0x4018, 4) | inferred |
| 284 | 0x4c9344 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 285 | 0x4c9344 | (unique, 0x100001fa, 8) = ptradd((unique, 0x10000152, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x100001fa, 8) | (unique, 0x10000152, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 286 | 0x4c9344 | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 287 | 0x4c9344 | (unique, 0x100002ef, 8) = (unique, 0x100002e7, 8) + (register, 0x4048, 8) | (unique, 0x100002ef, 8) | (unique, 0x100002e7, 8), (register, 0x4048, 8) | exact |
| 288 | 0x4c9344 | (unique, 0x100002e7, 8) = cast((unique, 0x10000202, 8)) | (unique, 0x100002e7, 8) | (unique, 0x10000202, 8) | inferred |
| 289 | 0x4c9344 | (unique, 0xe300, 8) = cast((unique, 0x100002ef, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ef, 8) | inferred |
| 290 | 0x4c9348 | (unique, 0x22f00, 2) = (unique, 0x4a900, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a900, 2), (const, 0x1, 2) | exact |
| 291 | 0x4c934c | *((unique, 0xe300, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 2) | exact |
| 292 | 0x4c934c | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x154, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x154, 4) | inferred |
| 293 | 0x4c934c | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x154, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x154, 4) | inferred |
| 294 | 0x4c934c | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x154, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x154, 4) | inferred |
| 295 | 0x4c934c | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x154, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x154, 4) | inferred |
| 296 | 0x4c934c | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x154, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x154, 4) | inferred |
| 297 | 0x4c934c | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x154, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x154, 4) | inferred |
| 298 | 0x4c934c | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x154, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x154, 4) | inferred |
| 299 | 0x4c934c | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x154, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x154, 4) | inferred |
| 300 | 0x4c934c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x154, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x154, 4) | inferred |
| 301 | 0x4c934c | (unique, 0x10000212, 8) = ptradd((unique, 0x10000152, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000152, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 302 | 0x4c934c | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4c934c | (unique, 0x100002ff, 8) = (unique, 0x100002f7, 8) + (register, 0x4048, 8) | (unique, 0x100002ff, 8) | (unique, 0x100002f7, 8), (register, 0x4048, 8) | exact |
| 304 | 0x4c934c | (unique, 0x100002f7, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0x100002f7, 8) | (unique, 0x1000021a, 8) | inferred |
| 305 | 0x4c934c | (unique, 0xe300, 8) = cast((unique, 0x100002ff, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ff, 8) | inferred |
| 306 | 0x4c9350 | (ram, 0x324570, 8)((const, 0x79, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0x79, 2), (const, 0x3f800000, 4) | inferred |
| 307 | 0x4c9350 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x156, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x156, 4) | inferred |
| 308 | 0x4c9350 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x156, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x156, 4) | inferred |
| 309 | 0x4c9350 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x156, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x156, 4) | inferred |
| 310 | 0x4c9350 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x156, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x156, 4) | inferred |
| 311 | 0x4c9350 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x156, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x156, 4) | inferred |
| 312 | 0x4c9350 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x156, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x156, 4) | inferred |
| 313 | 0x4c9350 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x156, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x156, 4) | inferred |
| 314 | 0x4c9350 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x156, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x156, 4) | inferred |
| 315 | 0x4c9350 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x156, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x156, 4) | inferred |
| 316 | 0x4c9358 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 317 | 0x4c9358 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 318 | 0x4c9358 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022a, 8), (const, 0x5, 8) | inferred |
| 319 | 0x4c9360 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000129, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000129, 1), (const, 0x0, 1) | inferred |
| 320 | 0x4c9360 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c9370, 1) |  | (ram, 0x4c9370, 1), (unique, 0x30c00, 1) | inferred |
| 321 | 0x4c9360 | (unique, 0x10000128, 1) = int_right((unique, 0x10000307, 1), (const, 0x2, 4)) | (unique, 0x10000128, 1) | (unique, 0x10000307, 1), (const, 0x2, 4) | inferred |
| 322 | 0x4c9360 | (unique, 0x10000129, 1) = int_and((unique, 0x10000128, 1), (const, 0x1, 1)) | (unique, 0x10000129, 1) | (unique, 0x10000128, 1), (const, 0x1, 1) | inferred |
| 323 | 0x4c9360 | (unique, 0x10000307, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000307, 1) | (unique, 0x4a100, 1) | inferred |
| 324 | 0x4c9364 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x4c9364 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 326 | 0x4c9364 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 327 | 0x4c9368 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5e10, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xcd5e10, 8) | inferred |
| 328 | 0x4c9368 | (unique, 0x24100, 8) = ptradd((unique, 0x10000162, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000162, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 329 | 0x4c936c | branch((ram, 0x4c9374, 1)) |  | (ram, 0x4c9374, 1) | inferred |
| 330 | 0x4c9370 | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5e10, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xcd5e10, 8) | inferred |
| 331 | 0x4c9370 | (unique, 0x23700, 8) = ptradd((unique, 0x1000016a, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016a, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 332 | 0x4c9374 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 333 | 0x4c9374 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 334 | 0x4c9378 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 335 | 0x4c937c | *((register, 0x4040, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x22f00, 4) | exact |
| 336 | 0x4c937c | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x179, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x179, 4) | inferred |
| 337 | 0x4c937c | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x179, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x179, 4) | inferred |
| 338 | 0x4c937c | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x179, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x179, 4) | inferred |
| 339 | 0x4c937c | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x179, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x179, 4) | inferred |
| 340 | 0x4c937c | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x179, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x179, 4) | inferred |
| 341 | 0x4c937c | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x179, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x179, 4) | inferred |
| 342 | 0x4c937c | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x179, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x179, 4) | inferred |
| 343 | 0x4c937c | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x179, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x179, 4) | inferred |
| 344 | 0x4c937c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x179, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x179, 4) | inferred |
| 345 | 0x4c9380 | if ((register, 0x4010, 1)) goto (ram, 0x4c9390, 1) |  | (ram, 0x4c9390, 1), (register, 0x4010, 1) | inferred |
| 346 | 0x4c938c | (ram, 0x324570, 8)((const, 0x82, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0x82, 2), (const, 0x3f800000, 4) | inferred |
| 347 | 0x4c938c | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x186, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x186, 4) | inferred |
| 348 | 0x4c938c | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x186, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x186, 4) | inferred |
| 349 | 0x4c938c | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x186, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x186, 4) | inferred |
| 350 | 0x4c938c | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x186, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x186, 4) | inferred |
| 351 | 0x4c938c | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x186, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x186, 4) | inferred |
| 352 | 0x4c938c | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x186, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x186, 4) | inferred |
| 353 | 0x4c938c | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x186, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x186, 4) | inferred |
| 354 | 0x4c938c | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x186, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x186, 4) | inferred |
| 355 | 0x4c938c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x186, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x186, 4) | inferred |
| 356 | 0x4c9390 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2) | inferred |
| 357 | 0x4c9390 | (ram, 0xa81284, 4) = phi((ram, 0xa81284, 4), (ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (ram, 0xa81284, 4) | inferred |
| 358 | 0x4c9390 | (ram, 0xa81288, 4) = phi((ram, 0xa81288, 4), (ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (ram, 0xa81288, 4) | inferred |
| 359 | 0x4c9390 | (ram, 0xa8128c, 4) = phi((ram, 0xa8128c, 4), (ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (ram, 0xa8128c, 4) | inferred |
| 360 | 0x4c9390 | (ram, 0xa81290, 4) = phi((ram, 0xa81290, 4), (ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (ram, 0xa81290, 4) | inferred |
| 361 | 0x4c9390 | (ram, 0xa81294, 4) = phi((ram, 0xa81294, 4), (ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (ram, 0xa81294, 4) | inferred |
| 362 | 0x4c9390 | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4) | inferred |
| 363 | 0x4c9390 | (ram, 0xa81f41, 1) = phi((ram, 0xa81f41, 1), (ram, 0xa81f41, 1)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (ram, 0xa81f41, 1) | inferred |
| 364 | 0x4c9390 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 365 | 0x4c9398 | (ram, 0x324570, 8)((const, 0xb0, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xb0, 2), (const, 0x3f800000, 4) | inferred |
| 366 | 0x4c9398 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x18e, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x18e, 4) | inferred |
| 367 | 0x4c9398 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x18e, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x18e, 4) | inferred |
| 368 | 0x4c9398 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x18e, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x18e, 4) | inferred |
| 369 | 0x4c9398 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x18e, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x18e, 4) | inferred |
| 370 | 0x4c9398 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x18e, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x18e, 4) | inferred |
| 371 | 0x4c9398 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x18e, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x18e, 4) | inferred |
| 372 | 0x4c9398 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x18e, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x18e, 4) | inferred |
| 373 | 0x4c9398 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x18e, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x18e, 4) | inferred |
| 374 | 0x4c9398 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x18e, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x18e, 4) | inferred |
| 375 | 0x4c939c | (unique, 0x31300, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 376 | 0x4c939c | if ((unique, 0x31300, 1)) goto (ram, 0x4c93c8, 1) |  | (ram, 0x4c93c8, 1), (unique, 0x31300, 1) | inferred |
| 377 | 0x4c93b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 378 | 0x4c93b8 | (unique, 0x10000252, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 379 | 0x4c93b8 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x584, 8)) | (unique, 0x100002b3, 8) | (unique, 0x10000252, 8), (const, 0x584, 8) | inferred |
| 380 | 0x4c93b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b3, 8), (const, 0x1, 8) | inferred |
| 381 | 0x4c93bc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000012b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012b, 1), (const, 0x0, 1) | inferred |
| 382 | 0x4c93bc | if ((unique, 0x30c00, 1)) goto (ram, 0x4c93c8, 1) |  | (ram, 0x4c93c8, 1), (unique, 0x30c00, 1) | inferred |
| 383 | 0x4c93bc | (unique, 0x1000012b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000012b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 384 | 0x4c93c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 385 | 0x4c93c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 386 | 0x4c93c4 | (ram, 0x31fab0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x31fab0, 8), (unique, 0x48f00, 4) | inferred |
| 387 | 0x4c93c4 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x1a8, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x1a8, 4) | inferred |
| 388 | 0x4c93c4 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x1a8, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x1a8, 4) | inferred |
| 389 | 0x4c93c4 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x1a8, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x1a8, 4) | inferred |
| 390 | 0x4c93c4 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x1a8, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x1a8, 4) | inferred |
| 391 | 0x4c93c4 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x1a8, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x1a8, 4) | inferred |
| 392 | 0x4c93c4 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x1a8, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x1a8, 4) | inferred |
| 393 | 0x4c93c4 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x1a8, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x1a8, 4) | inferred |
| 394 | 0x4c93c4 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x1a8, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x1a8, 4) | inferred |
| 395 | 0x4c93c4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1a8, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1a8, 4) | inferred |
| 396 | 0x4c93c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 397 | 0x4c93c8 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2) | inferred |
| 398 | 0x4c93c8 | (ram, 0xa81284, 4) = phi((ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (ram, 0xa81284, 4), (ram, 0xa81284, 4) | inferred |
| 399 | 0x4c93c8 | (ram, 0xa81288, 4) = phi((ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (ram, 0xa81288, 4), (ram, 0xa81288, 4) | inferred |
| 400 | 0x4c93c8 | (ram, 0xa8128c, 4) = phi((ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (ram, 0xa8128c, 4), (ram, 0xa8128c, 4) | inferred |
| 401 | 0x4c93c8 | (ram, 0xa81290, 4) = phi((ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (ram, 0xa81290, 4), (ram, 0xa81290, 4) | inferred |
| 402 | 0x4c93c8 | (ram, 0xa81294, 4) = phi((ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (ram, 0xa81294, 4), (ram, 0xa81294, 4) | inferred |
| 403 | 0x4c93c8 | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4) | inferred |
| 404 | 0x4c93c8 | (ram, 0xa81f41, 1) = phi((ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (ram, 0xa81f41, 1), (ram, 0xa81f41, 1) | inferred |
| 405 | 0x4c93c8 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 406 | 0x4c93c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 407 | 0x4c93d0 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x11, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x11, 4) | inferred |
| 408 | 0x4c93d0 | if ((unique, 0x2400, 1)) goto (ram, 0x4c93e8, 1) |  | (ram, 0x4c93e8, 1), (unique, 0x2400, 1) | inferred |
| 409 | 0x4c93e4 | (ram, 0x3251f0, 8)() |  | (ram, 0x3251f0, 8) | inferred |
| 410 | 0x4c93e4 | return  |  | (const, 0x0, 8) | inferred |
| 411 | 0x4c93e4 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x1d0, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x1d0, 4) | inferred |
| 412 | 0x4c93e4 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 413 | 0x4c93e4 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x1d0, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x1d0, 4) | inferred |
| 414 | 0x4c93e4 | (ram, 0xa81284, 4) = copy((ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4) | inferred |
| 415 | 0x4c93e4 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x1d0, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x1d0, 4) | inferred |
| 416 | 0x4c93e4 | (ram, 0xa81288, 4) = copy((ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4) | inferred |
| 417 | 0x4c93e4 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x1d0, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x1d0, 4) | inferred |
| 418 | 0x4c93e4 | (ram, 0xa8128c, 4) = copy((ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4) | inferred |
| 419 | 0x4c93e4 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x1d0, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x1d0, 4) | inferred |
| 420 | 0x4c93e4 | (ram, 0xa81290, 4) = copy((ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4) | inferred |
| 421 | 0x4c93e4 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x1d0, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x1d0, 4) | inferred |
| 422 | 0x4c93e4 | (ram, 0xa81294, 4) = copy((ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4) | inferred |
| 423 | 0x4c93e4 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x1d0, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x1d0, 4) | inferred |
| 424 | 0x4c93e4 | (ram, 0xa81298, 4) = copy((ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4) | inferred |
| 425 | 0x4c93e4 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x1d0, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x1d0, 4) | inferred |
| 426 | 0x4c93e4 | (ram, 0xa81f41, 1) = copy((ram, 0xa81f41, 1)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1) | inferred |
| 427 | 0x4c93e4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x1d0, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x1d0, 4) | inferred |
| 428 | 0x4c93e4 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 429 | 0x4c93f8 | return  |  | (const, 0x0, 8) | inferred |
| 430 | 0x4c93f8 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 431 | 0x4c93f8 | (ram, 0xa81284, 4) = copy((ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4) | inferred |
| 432 | 0x4c93f8 | (ram, 0xa81288, 4) = copy((ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4) | inferred |
| 433 | 0x4c93f8 | (ram, 0xa8128c, 4) = copy((ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4) | inferred |
| 434 | 0x4c93f8 | (ram, 0xa81290, 4) = copy((ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4) | inferred |
| 435 | 0x4c93f8 | (ram, 0xa81294, 4) = copy((ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4) | inferred |
| 436 | 0x4c93f8 | (ram, 0xa81298, 4) = copy((ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4) | inferred |
| 437 | 0x4c93f8 | (ram, 0xa81f41, 1) = copy((ram, 0xa81f41, 1)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1) | inferred |
| 438 | 0x4c93f8 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x4c908c\n0x4c90b8"]
    BB1["Block 1\n0x4c90bc\n0x4c90d0"]
    BB2["Block 2\n0x4c9194\n0x4c91a0"]
    BB3["Block 3\n0x4c91b0\n0x4c91b4"]
    BB4["Block 4\n0x4c91b8\n0x4c9200"]
    BB5["Block 5\n0x4c9204\n0x4c9224"]
    BB6["Block 6\n0x4c91a4\n0x4c91ac"]
    BB7["Block 7\n0x4c90d4\n0x4c90e4"]
    BB8["Block 8\n0x4c90e8\n0x4c90e8"]
    BB9["Block 9\n0x4c90ec\n0x4c90fc"]
    BB10["Block 10\n0x4c9100\n0x4c9104"]
    BB11["Block 11\n0x4c9108\n0x4c9118"]
    BB12["Block 12\n0x4c911c\n0x4c9124"]
    BB13["Block 13\n0x4c9128\n0x4c912c"]
    BB14["Block 14\n0x4c9228\n0x4c922c"]
    BB15["Block 15\n0x4c9230\n0x4c9248"]
    BB16["Block 16\n0x4c9130\n0x4c9134"]
    BB17["Block 17\n0x4c9138\n0x4c913c"]
    BB18["Block 18\n0x4c9140\n0x4c9144"]
    BB19["Block 19\n0x4c9148\n0x4c914c"]
    BB20["Block 20\n0x4c9150\n0x4c9154"]
    BB21["Block 21\n0x4c9158\n0x4c915c"]
    BB22["Block 22\n0x4c9160\n0x4c9164"]
    BB23["Block 23\n0x4c9168\n0x4c916c"]
    BB24["Block 24\n0x4c9170\n0x4c9174"]
    BB25["Block 25\n0x4c9178\n0x4c917c"]
    BB26["Block 26\n0x4c9180\n0x4c9184"]
    BB27["Block 27\n0x4c9188\n0x4c918c"]
    BB28["Block 28\n0x4c924c\n0x4c9250"]
    BB29["Block 29\n0x4c9254\n0x4c9258"]
    BB30["Block 30\n0x4c925c\n0x4c926c"]
    BB31["Block 31\n0x4c9270\n0x4c9278"]
    BB32["Block 32\n0x4c927c\n0x4c928c"]
    BB33["Block 33\n0x4c9290\n0x4c92a0"]
    BB34["Block 34\n0x4c92a4\n0x4c92b4"]
    BB35["Block 35\n0x4c92b8\n0x4c92c0"]
    BB36["Block 36\n0x4c92c4\n0x4c92d0"]
    BB37["Block 37\n0x4c92d4\n0x4c92d4"]
    BB38["Block 38\n0x4c92d8\n0x4c9300"]
    BB39["Block 39\n0x4c9304\n0x4c930c"]
    BB40["Block 40\n0x4c931c\n0x4c9320"]
    BB41["Block 41\n0x4c9310\n0x4c9318"]
    BB42["Block 42\n0x4c9324\n0x4c9324"]
    BB43["Block 43\n0x4c9328\n0x4c9360"]
    BB44["Block 44\n0x4c9370\n0x4c9370"]
    BB45["Block 45\n0x4c9364\n0x4c936c"]
    BB46["Block 46\n0x4c9374\n0x4c9380"]
    BB47["Block 47\n0x4c9384\n0x4c938c"]
    BB48["Block 48\n0x4c9390\n0x4c939c"]
    BB49["Block 49\n0x4c93a0\n0x4c93bc"]
    BB50["Block 50\n0x4c93c0\n0x4c93c4"]
    BB51["Block 51\n0x4c93c8\n0x4c93d0"]
    BB52["Block 52\n0x4c93d4\n0x4c93e4"]
    BB53["Block 53\n0x4c93e8\n0x4c93f8"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB43
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB43
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB43
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c908c | 0x4c90b8 | 0 | 2 |
| 1 | 0x4c90bc | 0x4c90d0 | 1 | 2 |
| 2 | 0x4c9194 | 0x4c91a0 | 1 | 2 |
| 3 | 0x4c91b0 | 0x4c91b4 | 1 | 2 |
| 4 | 0x4c91b8 | 0x4c9200 | 1 | 2 |
| 5 | 0x4c9204 | 0x4c9224 | 1 | 1 |
| 6 | 0x4c91a4 | 0x4c91ac | 1 | 1 |
| 7 | 0x4c90d4 | 0x4c90e4 | 1 | 1 |
| 8 | 0x4c90e8 | 0x4c90e8 | 2 | 1 |
| 9 | 0x4c90ec | 0x4c90fc | 5 | 2 |
| 10 | 0x4c9100 | 0x4c9104 | 1 | 2 |
| 11 | 0x4c9108 | 0x4c9118 | 2 | 2 |
| 12 | 0x4c911c | 0x4c9124 | 1 | 2 |
| 13 | 0x4c9128 | 0x4c912c | 1 | 2 |
| 14 | 0x4c9228 | 0x4c922c | 1 | 2 |
| 15 | 0x4c9230 | 0x4c9248 | 1 | 2 |
| 16 | 0x4c9130 | 0x4c9134 | 1 | 2 |
| 17 | 0x4c9138 | 0x4c913c | 1 | 2 |
| 18 | 0x4c9140 | 0x4c9144 | 6 | 2 |
| 19 | 0x4c9148 | 0x4c914c | 1 | 2 |
| 20 | 0x4c9150 | 0x4c9154 | 1 | 2 |
| 21 | 0x4c9158 | 0x4c915c | 1 | 2 |
| 22 | 0x4c9160 | 0x4c9164 | 2 | 2 |
| 23 | 0x4c9168 | 0x4c916c | 1 | 2 |
| 24 | 0x4c9170 | 0x4c9174 | 2 | 2 |
| 25 | 0x4c9178 | 0x4c917c | 1 | 2 |
| 26 | 0x4c9180 | 0x4c9184 | 2 | 2 |
| 27 | 0x4c9188 | 0x4c918c | 1 | 2 |
| 28 | 0x4c924c | 0x4c9250 | 8 | 2 |
| 29 | 0x4c9254 | 0x4c9258 | 1 | 2 |
| 30 | 0x4c925c | 0x4c926c | 2 | 2 |
| 31 | 0x4c9270 | 0x4c9278 | 1 | 2 |
| 32 | 0x4c927c | 0x4c928c | 1 | 2 |
| 33 | 0x4c9290 | 0x4c92a0 | 1 | 2 |
| 34 | 0x4c92a4 | 0x4c92b4 | 1 | 2 |
| 35 | 0x4c92b8 | 0x4c92c0 | 5 | 2 |
| 36 | 0x4c92c4 | 0x4c92d0 | 1 | 2 |
| 37 | 0x4c92d4 | 0x4c92d4 | 1 | 2 |
| 38 | 0x4c92d8 | 0x4c9300 | 2 | 1 |
| 39 | 0x4c9304 | 0x4c930c | 4 | 2 |
| 40 | 0x4c931c | 0x4c9320 | 2 | 1 |
| 41 | 0x4c9310 | 0x4c9318 | 1 | 1 |
| 42 | 0x4c9324 | 0x4c9324 | 2 | 1 |
| 43 | 0x4c9328 | 0x4c9360 | 4 | 2 |
| 44 | 0x4c9370 | 0x4c9370 | 1 | 1 |
| 45 | 0x4c9364 | 0x4c936c | 1 | 1 |
| 46 | 0x4c9374 | 0x4c9380 | 2 | 2 |
| 47 | 0x4c9384 | 0x4c938c | 1 | 1 |
| 48 | 0x4c9390 | 0x4c939c | 2 | 2 |
| 49 | 0x4c93a0 | 0x4c93bc | 1 | 2 |
| 50 | 0x4c93c0 | 0x4c93c4 | 1 | 1 |
| 51 | 0x4c93c8 | 0x4c93d0 | 3 | 2 |
| 52 | 0x4c93d4 | 0x4c93e4 | 1 | 0 |
| 53 | 0x4c93e8 | 0x4c93f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x4c908c\n0x4c90bb"]
    BB1["Block 1\n0x4c90bc\n0x4c90d3"]
    BB2["Block 2\n0x4c90d4\n0x4c90e7"]
    BB3["Block 3\n0x4c90e8\n0x4c90eb"]
    BB4["Block 4\n0x4c90ec\n0x4c90ff"]
    BB5["Block 5\n0x4c9100\n0x4c9107"]
    BB6["Block 6\n0x4c9108\n0x4c911b"]
    BB7["Block 7\n0x4c911c\n0x4c9127"]
    BB8["Block 8\n0x4c9128\n0x4c912f"]
    BB9["Block 9\n0x4c9130\n0x4c9137"]
    BB10["Block 10\n0x4c9138\n0x4c913f"]
    BB11["Block 11\n0x4c9140\n0x4c9147"]
    BB12["Block 12\n0x4c9148\n0x4c914f"]
    BB13["Block 13\n0x4c9150\n0x4c9157"]
    BB14["Block 14\n0x4c9158\n0x4c915f"]
    BB15["Block 15\n0x4c9160\n0x4c9167"]
    BB16["Block 16\n0x4c9168\n0x4c916f"]
    BB17["Block 17\n0x4c9170\n0x4c9177"]
    BB18["Block 18\n0x4c9178\n0x4c917f"]
    BB19["Block 19\n0x4c9180\n0x4c9187"]
    BB20["Block 20\n0x4c9188\n0x4c918f"]
    BB21["Block 21\n0x4c9190\n0x4c9193"]
    BB22["Block 22\n0x4c9194\n0x4c91a3"]
    BB23["Block 23\n0x4c91a4\n0x4c91af"]
    BB24["Block 24\n0x4c91b0\n0x4c91b7"]
    BB25["Block 25\n0x4c91b8\n0x4c9203"]
    BB26["Block 26\n0x4c9204\n0x4c9227"]
    BB27["Block 27\n0x4c9228\n0x4c922f"]
    BB28["Block 28\n0x4c9230\n0x4c924b"]
    BB29["Block 29\n0x4c924c\n0x4c9253"]
    BB30["Block 30\n0x4c9254\n0x4c925b"]
    BB31["Block 31\n0x4c925c\n0x4c926f"]
    BB32["Block 32\n0x4c9270\n0x4c927b"]
    BB33["Block 33\n0x4c927c\n0x4c928f"]
    BB34["Block 34\n0x4c9290\n0x4c92a3"]
    BB35["Block 35\n0x4c92a4\n0x4c92b7"]
    BB36["Block 36\n0x4c92b8\n0x4c92c3"]
    BB37["Block 37\n0x4c92c4\n0x4c92d3"]
    BB38["Block 38\n0x4c92d4\n0x4c92d7"]
    BB39["Block 39\n0x4c92d8\n0x4c9303"]
    BB40["Block 40\n0x4c9304\n0x4c930f"]
    BB41["Block 41\n0x4c9310\n0x4c931b"]
    BB42["Block 42\n0x4c931c\n0x4c9323"]
    BB43["Block 43\n0x4c9324\n0x4c9327"]
    BB44["Block 44\n0x4c9328\n0x4c9363"]
    BB45["Block 45\n0x4c9364\n0x4c936f"]
    BB46["Block 46\n0x4c9370\n0x4c9373"]
    BB47["Block 47\n0x4c9374\n0x4c9383"]
    BB48["Block 48\n0x4c9384\n0x4c938f"]
    BB49["Block 49\n0x4c9390\n0x4c939f"]
    BB50["Block 50\n0x4c93a0\n0x4c93bf"]
    BB51["Block 51\n0x4c93c0\n0x4c93c7"]
    BB52["Block 52\n0x4c93c8\n0x4c93d3"]
    BB53["Block 53\n0x4c93d4\n0x4c93e7"]
    BB54["Block 54\n0x4c93e8\n0x4c93fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB44
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB27
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB29
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB29
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB29
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB44
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB44
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB3
    BB24 -->|"CONDITIONAL JUMP"| BB4
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB4
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB4
    BB27 -->|"CONDITIONAL JUMP"| BB11
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB11
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB40
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c908c | 0x4c90bb | 12 |
| 1 | 0x4c90bc | 0x4c90d3 | 6 |
| 2 | 0x4c90d4 | 0x4c90e7 | 5 |
| 3 | 0x4c90e8 | 0x4c90eb | 1 |
| 4 | 0x4c90ec | 0x4c90ff | 5 |
| 5 | 0x4c9100 | 0x4c9107 | 2 |
| 6 | 0x4c9108 | 0x4c911b | 5 |
| 7 | 0x4c911c | 0x4c9127 | 3 |
| 8 | 0x4c9128 | 0x4c912f | 2 |
| 9 | 0x4c9130 | 0x4c9137 | 2 |
| 10 | 0x4c9138 | 0x4c913f | 2 |
| 11 | 0x4c9140 | 0x4c9147 | 2 |
| 12 | 0x4c9148 | 0x4c914f | 2 |
| 13 | 0x4c9150 | 0x4c9157 | 2 |
| 14 | 0x4c9158 | 0x4c915f | 2 |
| 15 | 0x4c9160 | 0x4c9167 | 2 |
| 16 | 0x4c9168 | 0x4c916f | 2 |
| 17 | 0x4c9170 | 0x4c9177 | 2 |
| 18 | 0x4c9178 | 0x4c917f | 2 |
| 19 | 0x4c9180 | 0x4c9187 | 2 |
| 20 | 0x4c9188 | 0x4c918f | 2 |
| 21 | 0x4c9190 | 0x4c9193 | 1 |
| 22 | 0x4c9194 | 0x4c91a3 | 4 |
| 23 | 0x4c91a4 | 0x4c91af | 3 |
| 24 | 0x4c91b0 | 0x4c91b7 | 2 |
| 25 | 0x4c91b8 | 0x4c9203 | 19 |
| 26 | 0x4c9204 | 0x4c9227 | 9 |
| 27 | 0x4c9228 | 0x4c922f | 2 |
| 28 | 0x4c9230 | 0x4c924b | 7 |
| 29 | 0x4c924c | 0x4c9253 | 2 |
| 30 | 0x4c9254 | 0x4c925b | 2 |
| 31 | 0x4c925c | 0x4c926f | 5 |
| 32 | 0x4c9270 | 0x4c927b | 3 |
| 33 | 0x4c927c | 0x4c928f | 5 |
| 34 | 0x4c9290 | 0x4c92a3 | 5 |
| 35 | 0x4c92a4 | 0x4c92b7 | 5 |
| 36 | 0x4c92b8 | 0x4c92c3 | 3 |
| 37 | 0x4c92c4 | 0x4c92d3 | 4 |
| 38 | 0x4c92d4 | 0x4c92d7 | 1 |
| 39 | 0x4c92d8 | 0x4c9303 | 11 |
| 40 | 0x4c9304 | 0x4c930f | 3 |
| 41 | 0x4c9310 | 0x4c931b | 3 |
| 42 | 0x4c931c | 0x4c9323 | 2 |
| 43 | 0x4c9324 | 0x4c9327 | 1 |
| 44 | 0x4c9328 | 0x4c9363 | 15 |
| 45 | 0x4c9364 | 0x4c936f | 3 |
| 46 | 0x4c9370 | 0x4c9373 | 1 |
| 47 | 0x4c9374 | 0x4c9383 | 4 |
| 48 | 0x4c9384 | 0x4c938f | 3 |
| 49 | 0x4c9390 | 0x4c939f | 4 |
| 50 | 0x4c93a0 | 0x4c93bf | 8 |
| 51 | 0x4c93c0 | 0x4c93c7 | 2 |
| 52 | 0x4c93c8 | 0x4c93d3 | 3 |
| 53 | 0x4c93d4 | 0x4c93e7 | 5 |
| 54 | 0x4c93e8 | 0x4c93fb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 1 | 7 |
| 1 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 11 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 11 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 30 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 28 | 39 |
| 28 | 40 |
| 39 | 41 |
| 28 | 42 |
| 9 | 43 |
| 43 | 44 |
| 43 | 45 |
| 43 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 51 | 52 |
| 51 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WeaponUsed | eWeaponType |
| parameter | pKilledPed | CPed * |
| parameter | PlayerNo | typedef Int32 sdword |
| parameter | bHeadShot | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x32a100, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31d530, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x32b080, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x31fab0, 8) |
| call_arg | callee: (ram, 0x3251f0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterKillByPlayer["RegisterKillByPlayer"]
    RegisterKillByPlayer_caller["RegisterKillByPlayer"]
    RegisterKillByPlayer_caller --> RegisterKillByPlayer
    IncrementStat_callee["IncrementStat"]
    RegisterKillByPlayer -->|"call"| IncrementStat_callee
    IncrementStat_callee["IncrementStat"]
    RegisterKillByPlayer -->|"call"| IncrementStat_callee
    DecrementStat_callee["DecrementStat"]
    RegisterKillByPlayer -->|"call"| DecrementStat_callee
    IncrementStat_callee["IncrementStat"]
    RegisterKillByPlayer -->|"call"| IncrementStat_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RegisterKillByPlayer -->|"call"| FindPlayerPed_callee
    IsMember_callee["IsMember"]
    RegisterKillByPlayer -->|"call"| IsMember_callee
    IncrementStat_callee["IncrementStat"]
    RegisterKillByPlayer -->|"call"| IncrementStat_callee
    DisplayScriptStatUpdateMessage_callee["DisplayScriptStatUpdateMessage"]
    RegisterKillByPlayer -->|"call"| DisplayScriptStatUpdateMessage_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    RegisterKillByPlayer -->|"call"| ReportFrontendAudioEvent_callee
    IncrementStat_callee["IncrementStat"]
    RegisterKillByPlayer -->|"call"| IncrementStat_callee
    IncrementStat_callee["IncrementStat"]
    RegisterKillByPlayer -->|"call"| IncrementStat_callee
    IncrementStat_callee["IncrementStat"]
    RegisterKillByPlayer -->|"call"| IncrementStat_callee
    IncrementStat_callee["IncrementStat"]
    RegisterKillByPlayer -->|"call"| IncrementStat_callee
    AddKillToProvocation_callee["AddKillToProvocation"]
    RegisterKillByPlayer -->|"call"| AddKillToProvocation_callee
    PlayerKilledADealer_callee["PlayerKilledADealer"]
    RegisterKillByPlayer -->|"call"| PlayerKilledADealer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterKillByPlayer` | `CDarkel` | `0x31ed90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IncrementStat` | `CStats` | `0x324570` | `0x4c90dc` | No | Yes | IncrementStat |
| `IncrementStat` | `CStats` | `0x324570` | `0x4c90e8` | No | Yes | IncrementStat |
| `DecrementStat` | `CStats` | `0x32a100` | `0x4c91c0` | No | Yes | DecrementStat |
| `IncrementStat` | `CStats` | `0x324570` | `0x4c91cc` | No | Yes | IncrementStat |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c91d4` | No | Yes | FindPlayerPed |
| `IsMember` | `CPedGroupMembership` | `0x31d530` | `0x4c91fc` | No | Yes | IsMember |
| `IncrementStat` | `CStats` | `0x324570` | `0x4c9210` | No | Yes | IncrementStat |
| `DisplayScriptStatUpdateMessage` | `CStats` | `0x32b080` | `0x4c9220` | No | Yes | DisplayScriptStatUpdateMessage |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4c9300` | No | Yes | ReportFrontendAudioEvent |
| `IncrementStat` | `CStats` | `0x324570` | `0x4c9324` | No | Yes | IncrementStat |
| `IncrementStat` | `CStats` | `0x324570` | `0x4c9350` | No | Yes | IncrementStat |
| `IncrementStat` | `CStats` | `0x324570` | `0x4c938c` | No | Yes | IncrementStat |
| `IncrementStat` | `CStats` | `0x324570` | `0x4c9398` | No | Yes | IncrementStat |
| `AddKillToProvocation` | `CGangWars` | `0x31fab0` | `0x4c93c4` | No | Yes | AddKillToProvocation |
| `PlayerKilledADealer` | `CPopCycle` | `0x3251f0` | `0x4c93e4` | No | Yes | PlayerKilledADealer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940778` | — | — | DATA | No | Yes |
| `0x31ed9c` | CDarkel::RegisterKillByPlayer | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871b38` | — | — | INDIRECTION | No | Yes |
| `0x8b4b40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CDarkel::RegisterKillByPlayer | CDarkel | WRITE | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

