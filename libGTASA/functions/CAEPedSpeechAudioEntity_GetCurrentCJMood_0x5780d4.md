# Function: `GetCurrentCJMood`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetCurrentCJMood`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5780d4` |
| **Signature** | `Int16 GetCurrentCJMood(void)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 194 |
| **Body Range** | `0x5780d4` .. `0x5783db` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1244
DWARF DIE: 8c4cb6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5780d4
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Int16 GetCurrentCJMood(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: CountMembersExcludingLeader @ 0x32a760 | CPedGroupMembership
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: IsCJDressedInForGangSpeech @ 0x5783dc | CAEPedSpeechAudioEntity
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: short | short
 * TYPE: eWantedLevel | eWantedLevel
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:1244
   DWARF DIE: 8c4cb6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int16 CAEPedSpeechAudioEntity::GetCurrentCJMood(void)

{
  eWantedLevel eVar1;
  short sVar2;
  int iVar3;
  uint32 uVar4;
  Bool8 BVar5;
  ushort uVar6;
  int iVar7;
  CPlayerPed *pCVar8;
  CPlayerPed *pCVar9;
  CPed *pCVar10;
  ushort uVar11;
  Int16 IVar12;
  ushort uVar13;
  ushort uVar14;
  float fVar15;
  float fVar16;
  
                    /* Unresolved local var: UInt32 nCurrentTime@[???]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: Bool8 bWellDressed@[???]
                       Unresolved local var: Bool8 bGangBanging@[???]
                       Unresolved local var: Int16 i@[???]
                       Unresolved local var: Bool8 bFat@[???]
                       Unresolved local var: Int16 nBaseMood@[???]
                       Unresolved local var: Int16 nMood@[???]
                       Unresolved local var: Int16 nNumGangMembers@[???] */
  uVar4 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  pCVar8 = FindPlayerPed(-1);
  if (pCVar8 == (CPlayerPed *)0x0) {
    return 5;
  }
  fVar15 = CStats::GetStatValue(0x42);
  if ((fVar15 < 650.0) || (fVar15 = CStats::GetStatValue(0xe), fVar15 < 10000.0)) {
    uVar14 = 0;
  }
  else {
    uVar14 = 1;
  }
  pCVar9 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
  iVar7 = CPedGroupMembership::CountMembersExcludingLeader
                    (&CPedGroups::ms_groups[((pCVar9->super_CPed).m_pPlayerData)->m_PlayerGroup].
                      m_membership);
  if (iVar7 * 0x10000 < 0x10001) {
    if (iVar7 * 0x10000 == 0x10000) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CPedGroupMembership * pMembership@[???] */
      pCVar9 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
      iVar7 = 0;
      uVar13 = 0;
      iVar3 = ((pCVar9->super_CPed).m_pPlayerData)->m_PlayerGroup;
      do {
                    /* Begin: lexical_block_3_2
                       Unresolved local var: CPed * pMember@[???] */
        pCVar10 = CPedGroupMembership::GetMember(&CPedGroups::ms_groups[iVar3].m_membership,iVar7);
        if ((pCVar10 != (CPed *)0x0) &&
           ((pCVar10->m_nPedType == 8 ||
            ((((sVar2 = (pCVar10->m_PedSpeechAudioEntity).m_VoiceID, sVar2 == 0x25 ||
               (sVar2 == 0x20)) || (sVar2 == 0x1a)) &&
             ((pCVar10->m_PedSpeechAudioEntity).m_PedType == 3)))))) {
          uVar13 = 1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 8);
    }
    else {
      uVar13 = 0;
    }
  }
  else {
    uVar13 = 1;
  }
  BVar5 = IsCJDressedInForGangSpeech();
  if (BVar5 != '\0') {
    uVar13 = 1;
  }
  fVar15 = CStats::GetStatValue(0x15);
  if (fVar15 < 600.0) {
LAB_00578268:
    uVar11 = 0;
  }
  else {
    fVar15 = CStats::GetStatValue(0x17);
    fVar16 = CStats::GetStatValue(0x15);
    if (fVar16 + -200.0 <= fVar15) goto LAB_00578268;
    uVar11 = 1;
  }
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  eVar1 = ((pCVar8->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel;
  if ((int)eVar1 < 4) {
    if ((int)eVar1 < 2) {
      if (CTheScripts::LastMissionPassedTime != 0xffffffff) {
        if (CTheScripts::LastMissionPassedTime <= uVar4) {
          IVar12 = 9;
          if (CTheScripts::LastMissionPassedTime + 180000 <= uVar4) {
            IVar12 = 5;
          }
          goto LAB_005782dc;
        }
        CTheScripts::LastMissionPassedTime = uVar4;
      }
      IVar12 = 5;
    }
    else {
      IVar12 = 1;
    }
  }
  else {
    IVar12 = 7;
  }
LAB_005782dc:
  if (uVar4 < s_nCJMoodOverrideTime) {
    if (s_nCJBasicMood != -1) {
      IVar12 = s_nCJBasicMood;
    }
    if (s_nCJGangBanging != -1) {
      uVar13 = s_nCJGangBanging;
    }
    if (s_nCJFat != -1) {
      uVar11 = s_nCJFat;
    }
    if (s_nCJWellDressed != -1) {
      uVar14 = s_nCJWellDressed;
    }
  }
  uVar6 = 5;
  switch(IVar12) {
  case 1:
    uVar6 = (ushort)((uVar13 & 0xff) == 0);
    break;
  case 5:
    if ((uVar13 & 0xff) == 0) {
      if ((uVar11 & 0xff) == 0) {
        uVar6 = 5;
        if ((uVar14 & 0xff) != 0) {
          uVar6 = 2;
        }
      }
      else {
        uVar6 = 3;
      }
    }
    else {
      uVar6 = 4;
    }
    break;
  case 7:
    uVar6 = 6;
    goto LAB_0057839c;
  case 9:
    uVar6 = 8;
LAB_0057839c:
    if ((uVar13 & 0xff) == 0) {
      uVar6 = uVar6 + 1;
    }
  }
  return uVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5780d4` | **COPY** | `(unique, 0x100001b7, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x5780fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x5780fc` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5780fc` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5780fc` | **INDIRECT** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5780fc` | **INDIRECT** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5780fc` | **INDIRECT** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5780fc` | **INDIRECT** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5780fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x578104` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x578104` | **CBRANCH** | `` | `(ram, 0x578140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x57810c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x42, 2)` | Direct function call |
| 12 | `0x57810c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x57810c` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x57810c` | **INDIRECT** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x57810c` | **INDIRECT** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x57810c` | **INDIRECT** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x57810c` | **INDIRECT** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x57810c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x578118` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x44228000, 4)` | Floating-point less-than |
| 20 | `0x57811c` | **CBRANCH** | `` | `(ram, 0x578138, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x578124` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xe, 2)` | Direct function call |
| 22 | `0x578124` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x578124` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x578124` | **INDIRECT** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x578124` | **INDIRECT** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x578124` | **INDIRECT** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x578124` | **INDIRECT** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x578124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x578130` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x461c4000, 4)` | Floating-point less-than |
| 30 | `0x578134` | **CBRANCH** | `` | `(ram, 0x578148, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x578138` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 32 | `0x578138` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x578138` | **MULTIEQUAL** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (ram, 0xcab980, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x578138` | **MULTIEQUAL** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (ram, 0xcab984, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x578138` | **MULTIEQUAL** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (ram, 0xcab986, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x578138` | **MULTIEQUAL** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (ram, 0xcab988, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x578138` | **MULTIEQUAL** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (ram, 0xcab98a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x578138` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x57813c` | **BRANCH** | `` | `(ram, 0x57814c, 1)` | Unconditional jump to target address |
| 40 | `0x578148` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 41 | `0x57814c` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(register, 0x40b0, 2), (register, 0x40b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x57814c` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x57814c` | **MULTIEQUAL** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (ram, 0xcab980, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x57814c` | **MULTIEQUAL** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (ram, 0xcab984, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x57814c` | **MULTIEQUAL** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (ram, 0xcab986, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x57814c` | **MULTIEQUAL** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (ram, 0xcab988, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x57814c` | **MULTIEQUAL** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (ram, 0xcab98a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x57814c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x578150` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 50 | `0x578150` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x578150` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x578150` | **INDIRECT** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x578150` | **INDIRECT** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x578150` | **INDIRECT** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x578150` | **INDIRECT** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x578150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x578154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x578154` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x578154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e2, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x578160` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x578160` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x578160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x578170` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x578170` | **PTRADD** | `(unique, 0x10000162, 8)` | `(unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x578170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000162, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x578174` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 67 | `0x578174` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x578174` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x578174` | **INDIRECT** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x578174` | **INDIRECT** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x578174` | **INDIRECT** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x578174` | **INDIRECT** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x578174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x578178` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0x10000, 4)` | Integer multiplication |
| 75 | `0x57817c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4fd00, 4), (const, 0x10000, 4)` | Integer equality comparison (==) |
| 76 | `0x578180` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4fd00, 4), (const, 0x10001, 4)` | Signed integer less-than (<) |
| 77 | `0x578180` | **CBRANCH** | `` | `(ram, 0x57818c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x578184` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 79 | `0x578188` | **BRANCH** | `` | `(ram, 0x578214, 1)` | Unconditional jump to target address |
| 80 | `0x57818c` | **CBRANCH** | `` | `(ram, 0x578210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x578194` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 82 | `0x578194` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x578194` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x578194` | **INDIRECT** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x578194` | **INDIRECT** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x578194` | **INDIRECT** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x578194` | **INDIRECT** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x578194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x578198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x578198` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x578198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5781a0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x5781a4` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 94 | `0x5781a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x5781a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x5781a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5781b4` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5781b4` | **PTRADD** | `(unique, 0x10000172, 8)` | `(unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x5781b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000172, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5781b8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5781b8` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5781b8` | **MULTIEQUAL** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (ram, 0xcab980, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5781b8` | **MULTIEQUAL** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (ram, 0xcab984, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5781b8` | **MULTIEQUAL** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (ram, 0xcab986, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5781b8` | **MULTIEQUAL** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (ram, 0xcab988, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5781b8` | **MULTIEQUAL** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (ram, 0xcab98a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5781b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5781b8` | **MULTIEQUAL** | `(register, 0x40c0, 2)` | `(register, 0x40c0, 2), (register, 0x40c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5781c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40a0, 4)` | Direct function call |
| 110 | `0x5781c0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5781c0` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5781c0` | **INDIRECT** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5781c0` | **INDIRECT** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5781c0` | **INDIRECT** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5781c0` | **INDIRECT** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5781c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5781c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x5781c4` | **CBRANCH** | `` | `(ram, 0x578200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5781c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x5781c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5781cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 122 | `0x5781d0` | **CBRANCH** | `` | `(ram, 0x5781fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x5781d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 124 | `0x5781d4` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5781d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012a, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5781d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| 127 | `0x5781dc` | **CBRANCH** | `` | `(ram, 0x5781f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x5781e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Integer equality comparison (==) |
| 129 | `0x5781e4` | **CBRANCH** | `` | `(ram, 0x5781f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5781e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1a, 2)` | Integer equality comparison (==) |
| 131 | `0x5781ec` | **CBRANCH** | `` | `(ram, 0x578200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5781f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 133 | `0x5781f0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5781f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013a, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5781f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 136 | `0x5781f8` | **CBRANCH** | `` | `(ram, 0x578200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5781fc` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 138 | `0x578200` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 139 | `0x578200` | **MULTIEQUAL** | `(register, 0x40c0, 2)` | `(register, 0x40c0, 2), (register, 0x40c0, 2), (register, 0x40c0, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x578204` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 141 | `0x578208` | **CBRANCH** | `` | `(ram, 0x5781b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x578210` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 143 | `0x578214` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5783dc, 8)` | Direct function call |
| 144 | `0x578214` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x578214` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x578214` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x578214` | **MULTIEQUAL** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (ram, 0xcab980, 4), (ram, 0xcab980, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x578214` | **INDIRECT** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x578214` | **MULTIEQUAL** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (ram, 0xcab984, 2), (ram, 0xcab984, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x578214` | **INDIRECT** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x578214` | **MULTIEQUAL** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (ram, 0xcab986, 2), (ram, 0xcab986, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x578214` | **INDIRECT** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x578214` | **MULTIEQUAL** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (ram, 0xcab988, 2), (ram, 0xcab988, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x578214` | **INDIRECT** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x578214` | **MULTIEQUAL** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (ram, 0xcab98a, 2), (ram, 0xcab98a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x578214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x578214` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x578214` | **MULTIEQUAL** | `(register, 0x40c0, 2)` | `(register, 0x40c0, 2), (register, 0x40c0, 2), (register, 0x40c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x578218` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 160 | `0x578220` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x578220` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x40c0, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x578220` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 163 | `0x578224` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 164 | `0x578224` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x578224` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x578224` | **INDIRECT** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x578224` | **INDIRECT** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x578224` | **INDIRECT** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x578224` | **INDIRECT** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x578224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x578230` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x44160000, 4)` | Floating-point less-than |
| 172 | `0x578234` | **CBRANCH** | `` | `(ram, 0x578268, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 173 | `0x57823c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 174 | `0x57823c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x57823c` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x57823c` | **INDIRECT** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x57823c` | **INDIRECT** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x57823c` | **INDIRECT** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x57823c` | **INDIRECT** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x57823c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x578248` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 182 | `0x578248` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x578248` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x578248` | **INDIRECT** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x578248` | **INDIRECT** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x578248` | **INDIRECT** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x578248` | **INDIRECT** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x578248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x578254` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3480000, 4)` | Floating-point addition |
| 190 | `0x578258` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 191 | `0x57825c` | **CBRANCH** | `` | `(ram, 0x578268, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 192 | `0x578260` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 193 | `0x578264` | **BRANCH** | `` | `(ram, 0x57826c, 1)` | Unconditional jump to target address |
| 194 | `0x578268` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 195 | `0x578268` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x578268` | **MULTIEQUAL** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (ram, 0xcab980, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x578268` | **MULTIEQUAL** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (ram, 0xcab984, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x578268` | **MULTIEQUAL** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (ram, 0xcab986, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x578268` | **MULTIEQUAL** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (ram, 0xcab988, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x578268` | **MULTIEQUAL** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (ram, 0xcab98a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x578268` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x57826c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x57826c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x57826c` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x57826c` | **MULTIEQUAL** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (ram, 0xcab980, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x57826c` | **MULTIEQUAL** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (ram, 0xcab984, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x57826c` | **MULTIEQUAL** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (ram, 0xcab986, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x57826c` | **MULTIEQUAL** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (ram, 0xcab988, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x57826c` | **MULTIEQUAL** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (ram, 0xcab98a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x57826c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x57826c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x57826c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x578270` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 214 | `0x578270` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x578274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x578274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x57827c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100001cd, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 218 | `0x57827c` | **CBRANCH** | `` | `(ram, 0x578288, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x57827c` | **CAST** | `(unique, 0x100001cd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 220 | `0x578280` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 221 | `0x578284` | **BRANCH** | `` | `(ram, 0x5782dc, 1)` | Unconditional jump to target address |
| 222 | `0x57828c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100001d1, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 223 | `0x57828c` | **CBRANCH** | `` | `(ram, 0x578298, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 224 | `0x57828c` | **CAST** | `(unique, 0x100001d1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 225 | `0x578290` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 226 | `0x578294` | **BRANCH** | `` | `(ram, 0x5782dc, 1)` | Unconditional jump to target address |
| 227 | `0x5782a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaf83fc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 228 | `0x5782a8` | **CBRANCH** | `` | `(ram, 0x5782b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 229 | `0x5782ac` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xaf83fc, 4), (unique, 0x100001b7, 4)` | Unsigned integer less-than-or-equal (<=) |
| 230 | `0x5782b0` | **CBRANCH** | `` | `(ram, 0x5782c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 231 | `0x5782b4` | **COPY** | `(ram, 0xaf83fc, 4)` | `(unique, 0x100001b7, 4)` | Direct copy/assignment of a value |
| 232 | `0x5782b8` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 233 | `0x5782b8` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5782bc` | **BRANCH** | `` | `(ram, 0x5782dc, 1)` | Unconditional jump to target address |
| 235 | `0x5782c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xaf83fc, 4), (const, 0x2bf20, 4)` | Integer addition |
| 236 | `0x5782d0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x100001b7, 4)` | Unsigned integer less-than-or-equal (<=) |
| 237 | `0x5782d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5782d8` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 239 | `0x5782d8` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 240 | `0x5782dc` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (register, 0x4048, 2), (register, 0x4048, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5782dc` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5782ec` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x100001b7, 4), (ram, 0xcab980, 4)` | Unsigned integer less-than (<) |
| 243 | `0x5782ec` | **CBRANCH** | `` | `(ram, 0x578344, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 244 | `0x5782ec` | **COPY** | `(unique, 0x100001c3, 2)` | `(register, 0x40b0, 2)` | Direct copy/assignment of a value |
| 245 | `0x578310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab984, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 246 | `0x578314` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x578314` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100001bb, 2), (unique, 0x100001bd, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x578314` | **COPY** | `(unique, 0x100001bb, 2)` | `(register, 0x4048, 2)` | Direct copy/assignment of a value |
| 249 | `0x578314` | **COPY** | `(unique, 0x100001bd, 2)` | `(ram, 0xcab984, 2)` | Direct copy/assignment of a value |
| 250 | `0x578328` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab986, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 251 | `0x578330` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x578330` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100001c9, 2), (unique, 0x100001cb, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x578330` | **COPY** | `(unique, 0x100001c9, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 254 | `0x578330` | **COPY** | `(unique, 0x100001cb, 2)` | `(ram, 0xcab986, 2)` | Direct copy/assignment of a value |
| 255 | `0x578334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab988, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 256 | `0x578338` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x578338` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100001bf, 2), (unique, 0x100001c1, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x578338` | **COPY** | `(unique, 0x100001bf, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 259 | `0x578338` | **COPY** | `(unique, 0x100001c1, 2)` | `(ram, 0xcab988, 2)` | Direct copy/assignment of a value |
| 260 | `0x57833c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab98a, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 261 | `0x578340` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x578340` | **COPY** | `(unique, 0x100001c5, 2)` | `(register, 0x40b0, 2)` | Direct copy/assignment of a value |
| 263 | `0x578340` | **COPY** | `(unique, 0x100001c7, 2)` | `(ram, 0xcab98a, 2)` | Direct copy/assignment of a value |
| 264 | `0x578344` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x578344` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x578344` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(unique, 0x100001c3, 2), (unique, 0x100001c5, 2), (unique, 0x100001c7...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x578344` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(unique, 0x3c500, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x578350` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 269 | `0x578368` | **BRANCHIND** | `` | `(register, 0x4048, 2)` | Indirect (computed) branch; target from register/memory |
| 270 | `0x57836c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 271 | `0x57836c` | **INT_AND** | `(unique, 0x7e200, 2)` | `(register, 0x40a0, 2), (const, 0xff, 2)` | Bitwise AND |
| 272 | `0x578370` | **INT_ZEXT** | `(register, 0x4000, 2)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 273 | `0x578374` | **BRANCH** | `` | `(ram, 0x5783a0, 1)` | Unconditional jump to target address |
| 274 | `0x578378` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x40a0, 2), (const, 0xff, 2)` | Bitwise AND |
| 275 | `0x57837c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 276 | `0x57837c` | **CBRANCH** | `` | `(ram, 0x5783b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 277 | `0x578380` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 278 | `0x578384` | **BRANCH** | `` | `(ram, 0x5783a0, 1)` | Unconditional jump to target address |
| 279 | `0x57838c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 280 | `0x578390` | **BRANCH** | `` | `(ram, 0x57839c, 1)` | Unconditional jump to target address |
| 281 | `0x578394` | **INT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x7e200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 282 | `0x578394` | **INT_AND** | `(unique, 0x7e200, 2)` | `(register, 0x40a0, 2), (const, 0xff, 2)` | Bitwise AND |
| 283 | `0x578398` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 284 | `0x57839c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 285 | `0x57839c` | **INT_ADD** | `(unique, 0x34700, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 286 | `0x57839c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5783a0` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5783b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 289 | `0x5783b4` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 290 | `0x5783b4` | **COPY** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4)` | Direct copy/assignment of a value |
| 291 | `0x5783b4` | **COPY** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4)` | Direct copy/assignment of a value |
| 292 | `0x5783b4` | **COPY** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2)` | Direct copy/assignment of a value |
| 293 | `0x5783b4` | **COPY** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2)` | Direct copy/assignment of a value |
| 294 | `0x5783b4` | **COPY** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2)` | Direct copy/assignment of a value |
| 295 | `0x5783b4` | **COPY** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2)` | Direct copy/assignment of a value |
| 296 | `0x5783b4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 297 | `0x5783b4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 298 | `0x5783b4` | **COPY** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4)` | Direct copy/assignment of a value |
| 299 | `0x5783b4` | **COPY** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4)` | Direct copy/assignment of a value |
| 300 | `0x5783b4` | **COPY** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2)` | Direct copy/assignment of a value |
| 301 | `0x5783b4` | **COPY** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2)` | Direct copy/assignment of a value |
| 302 | `0x5783b4` | **COPY** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2)` | Direct copy/assignment of a value |
| 303 | `0x5783b4` | **COPY** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2)` | Direct copy/assignment of a value |
| 304 | `0x5783b4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 305 | `0x5783b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 306 | `0x5783b8` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4040, 2), (const, 0xff, 2)` | Bitwise AND |
| 307 | `0x5783bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 308 | `0x5783bc` | **CBRANCH** | `` | `(ram, 0x5783c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 309 | `0x5783c0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 310 | `0x5783c4` | **BRANCH** | `` | `(ram, 0x5783a0, 1)` | Unconditional jump to target address |
| 311 | `0x5783c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 312 | `0x5783c8` | **INT_AND** | `(unique, 0x7e200, 2)` | `(register, 0x40b0, 2), (const, 0xff, 2)` | Bitwise AND |
| 313 | `0x5783d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x5783d4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 315 | `0x5783d4` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CAST | Type cast without changing bit representation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (unique, 0x34700, 2) | ? | — | 1938 | 1946 | 8 |
| uVar6 | (register, 0x4000, 2) | ? | — | 1105 | 1938 | 833 |
| uVar6 | (register, 0x4000, 2) | ? | — | 1931 | 1938 | 7 |
| uVar6 | (register, 0x4000, 2) | ? | — | 1934 | 1938 | 4 |
| uVar6 | (register, 0x4000, 2) | ? | — | 1935 | 1938 | 3 |
| uVar6 | (register, 0x4000, 2) | ? | — | 677 | 1938 | 1261 |
| uVar6 | (register, 0x4040, 2) | ? | — | 1938 | 1947 | 9 |
| uVar6 | (register, 0x4040, 2) | ? | — | 1938 | 1952 | 14 |
| uVar6 | (register, 0x4040, 2) | ? | — | 1947 | 1949 | 2 |
| uVar6 | (register, 0x4040, 2) | ? | — | 1947 | 1948 | 1 |
| uVar6 | (register, 0x4048, 2) | ? | — | 1938 | 1953 | 15 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 596 | 1645 | 1049 |
| iVar7 | (register, 0x4000, 4) | ? | — | 120 | 121 | 1 |
| iVar7 | (register, 0x40a0, 4) | ? | — | 523 | 1645 | 1122 |
| iVar7 | (register, 0x40a0, 4) | ? | — | 1644 | 1645 | 1 |
| uVar4 | (unique, 0x100001b7, 4) | ? | — | 254 | 2159 | 1905 |
| BVar5 | (register, 0x4000, 1) | ? | — | 140 | 143 | 3 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 541 | 570 | 29 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 509 | 510 | 1 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 219 | 2170 | 1951 |
| fVar16 | (register, 0x5000, 4) | ? | — | 185 | 193 | 8 |
| uVar14 | (unique, 0x100001c3, 2) | ? | — | 1924 | 2164 | 240 |
| uVar14 | (unique, 0x100001c5, 2) | ? | — | 1924 | 2165 | 241 |
| uVar14 | (unique, 0x100001c7, 2) | ? | — | 1924 | 2166 | 242 |
| uVar14 | (register, 0x40b0, 2) | ? | — | 1924 | 1925 | 1 |
| uVar14 | (register, 0x40b0, 2) | ? | — | 1926 | 2165 | 239 |
| uVar14 | (register, 0x40b0, 2) | ? | — | 1926 | 1928 | 2 |
| uVar14 | (register, 0x40b0, 2) | ? | — | 1926 | 1927 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 47 | 1627 | 1580 |
| fVar15 | (register, 0x5000, 4) | ? | — | 73 | 1632 | 1559 |
| fVar15 | (register, 0x5000, 4) | ? | — | 155 | 1665 | 1510 |
| fVar15 | (register, 0x5000, 4) | ? | — | 179 | 1671 | 1492 |
| IVar12 | (unique, 0x3b200, 2) | ? | — | 1899 | 1900 | 1 |
| IVar12 | (unique, 0x100001bb, 2) | ? | — | 1899 | 2160 | 261 |
| IVar12 | (unique, 0x100001bd, 2) | ? | — | 1899 | 2161 | 262 |
| IVar12 | (register, 0x4048, 2) | ? | — | 388 | 1900 | 1512 |
| IVar12 | (register, 0x4048, 2) | ? | — | 1900 | 2160 | 260 |
| IVar12 | (register, 0x4048, 2) | ? | — | 1901 | 1907 | 6 |
| IVar12 | (register, 0x4048, 2) | ? | — | 1901 | 1906 | 5 |
| IVar12 | (register, 0x4048, 2) | ? | — | 1901 | 1905 | 4 |
| IVar12 | (register, 0x4048, 2) | ? | — | 1901 | 1904 | 3 |
| IVar12 | (register, 0x4058, 2) | ? | — | 1901 | 1903 | 2 |
| uVar13 | (unique, 0x3b200, 2) | ? | — | 2092 | 2093 | 1 |
| uVar13 | (unique, 0x3c500, 2) | ? | — | 2093 | 2167 | 74 |
| uVar13 | (unique, 0x3c500, 2) | ? | — | 2097 | 2098 | 1 |
| uVar13 | (unique, 0x100001c9, 2) | ? | — | 2092 | 2167 | 75 |
| uVar13 | (unique, 0x100001cb, 2) | ? | — | 2092 | 2168 | 76 |
| uVar13 | (register, 0x40a0, 2) | ? | — | 2093 | 2096 | 3 |
| uVar13 | (register, 0x40c0, 2) | ? | — | 2097 | 2099 | 2 |
| uVar13 | (register, 0x40c0, 2) | ? | — | 2099 | 2105 | 6 |
| uVar13 | (register, 0x40c0, 2) | ? | — | 2099 | 2100 | 1 |
| uVar13 | (register, 0x40c0, 2) | ? | — | 2099 | 2103 | 4 |
| uVar13 | (register, 0x40c0, 2) | ? | — | 2101 | 2103 | 2 |
| uVar13 | (register, 0x40c0, 2) | ? | — | 2101 | 2102 | 1 |
| uVar13 | (register, 0x40c0, 2) | ? | — | 2103 | 2104 | 1 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 523 | 2122 | 1599 |
| uVar11 | (unique, 0x3b200, 2) | ? | — | 1913 | 1914 | 1 |
| uVar11 | (unique, 0x100001bf, 2) | ? | — | 1913 | 2162 | 249 |
| uVar11 | (unique, 0x100001c1, 2) | ? | — | 1913 | 2163 | 250 |
| uVar11 | (register, 0x4040, 2) | ? | — | 1914 | 1915 | 1 |
| uVar11 | (register, 0x4040, 2) | ? | — | 1914 | 2162 | 248 |
| uVar11 | (register, 0x4040, 2) | ? | — | 1916 | 1918 | 2 |
| uVar11 | (register, 0x4040, 2) | ? | — | 1916 | 1917 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 41 | 2124 | 2083 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 100 | 2111 | 2011 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 500 | 2115 | 1615 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar6 | ushort | (register, 0x4000, 2) |
| uVar6 | ushort | (register, 0x4000, 2) |
| uVar6 | ushort | (register, 0x4000, 2) |
| uVar6 | ushort | (register, 0x4000, 2) |
| uVar6 | ushort | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4000, 2) | 0x5783a0 | COPY@0x5783b4 |
| uVar6 | (register, 0x4040, 2) | 0x57839c | INT_ADD@0x57839c, MULTIEQUAL@0x5783a0 |
| iVar7 | (register, 0x40a0, 4) | 0x5781b8 | CALL@0x5781c0, INT_ADD@0x578200 |
| uVar14 | (register, 0x40b0, 2) | 0x578344 | INT_AND@0x5783c8 |
| uVar14 | (register, 0x40b0, 2) | 0x57814c | COPY@0x5782ec, COPY@0x578340 |
| IVar12 | (unique, 0x3b200, 2) | 0x578314 | MULTIEQUAL@0x578344, MULTIEQUAL@0x578344 |
| IVar12 | (register, 0x4048, 2) | 0x578344 | BRANCHIND@0x578368 |
| IVar12 | (register, 0x4048, 2) | 0x5782dc | COPY@0x578314, MULTIEQUAL@0x578344 |
| uVar13 | (unique, 0x3b200, 2) | 0x578330 | MULTIEQUAL@0x578344, MULTIEQUAL@0x578344 |
| uVar13 | (unique, 0x3c500, 2) | 0x578220 | COPY@0x578330, MULTIEQUAL@0x578344 |
| uVar13 | (register, 0x40a0, 2) | 0x578344 | INT_AND@0x578394, INT_AND@0x578378, INT_AND@0x57836c |
| uVar13 | (register, 0x40c0, 2) | 0x578214 | MULTIEQUAL@0x578220 |
| uVar13 | (register, 0x40c0, 2) | 0x578200 | MULTIEQUAL@0x5781b8, MULTIEQUAL@0x578214 |
| uVar13 | (register, 0x40c0, 2) | 0x5781b8 | MULTIEQUAL@0x578200, MULTIEQUAL@0x578200, MULTIEQUAL@0x578200 |
| uVar11 | (unique, 0x3b200, 2) | 0x578338 | MULTIEQUAL@0x578344, MULTIEQUAL@0x578344 |
| uVar11 | (register, 0x4040, 2) | 0x578344 | INT_AND@0x5783b8 |
| uVar11 | (register, 0x4040, 2) | 0x57826c | COPY@0x578338, MULTIEQUAL@0x578344 |

### SSA Def-Use Graph

Nodes: 66 | Edges: 157

## Decompiler AST

Nodes: 690 | Edges: 689

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5780d4 | — |
| block_1 | BlockNode | B1 | 0x578140 | — |
| block_2 | BlockNode | B2 | 0x578108 | — |
| block_3 | BlockNode | B3 | 0x578120 | — |
| block_4 | BlockNode | B4 | 0x578138 | — |
| block_5 | BlockNode | B5 | 0x578148 | — |
| block_6 | BlockNode | B6 | 0x57814c | — |
| block_7 | BlockNode | B7 | 0x57818c | — |
| block_8 | BlockNode | B8 | 0x578210 | — |
| block_9 | BlockNode | B9 | 0x578190 | — |
| block_10 | BlockNode | B10 | 0x5781b8 | — |
| block_11 | BlockNode | B11 | 0x5781c8 | — |
| block_12 | BlockNode | B12 | 0x5781d4 | — |
| block_13 | BlockNode | B13 | 0x5781e0 | — |
| block_14 | BlockNode | B14 | 0x5781e8 | — |
| block_15 | BlockNode | B15 | 0x5781f0 | — |
| block_16 | BlockNode | B16 | 0x5781fc | — |
| block_17 | BlockNode | B17 | 0x578200 | — |
| block_18 | BlockNode | B18 | 0x578184 | — |
| block_19 | BlockNode | B19 | 0x578214 | — |
| block_20 | BlockNode | B20 | 0x578220 | — |
| block_21 | BlockNode | B21 | 0x578220 | — |
| block_22 | BlockNode | B22 | 0x578238 | — |
| block_23 | BlockNode | B23 | 0x578268 | — |
| block_24 | BlockNode | B24 | 0x578260 | — |
| block_25 | BlockNode | B25 | 0x57826c | — |
| block_26 | BlockNode | B26 | 0x578288 | — |
| block_27 | BlockNode | B27 | 0x578298 | — |
| block_28 | BlockNode | B28 | 0x5782ac | — |
| block_29 | BlockNode | B29 | 0x5782c0 | — |
| block_30 | BlockNode | B30 | 0x5782d8 | — |
| block_31 | BlockNode | B31 | 0x5782b4 | — |
| block_32 | BlockNode | B32 | 0x5782b8 | — |
| block_33 | BlockNode | B33 | 0x578290 | — |
| block_34 | BlockNode | B34 | 0x578280 | — |
| block_35 | BlockNode | B35 | 0x5782dc | — |
| block_36 | BlockNode | B36 | 0x5782f0 | — |
| block_37 | BlockNode | B37 | 0x578314 | — |
| block_38 | BlockNode | B38 | 0x578314 | — |
| block_39 | BlockNode | B39 | 0x578330 | — |
| block_40 | BlockNode | B40 | 0x578330 | — |
| block_41 | BlockNode | B41 | 0x578338 | — |
| block_42 | BlockNode | B42 | 0x578338 | — |
| block_43 | BlockNode | B43 | 0x578340 | — |
| block_44 | BlockNode | B44 | 0x578344 | — |
| block_45 | BlockNode | B45 | 0x578394 | — |
| block_46 | BlockNode | B46 | 0x578388 | — |
| block_47 | BlockNode | B47 | 0x57839c | — |
| block_48 | BlockNode | B48 | 0x57839c | — |
| block_49 | BlockNode | B49 | 0x578378 | — |
| block_50 | BlockNode | B50 | 0x5783b8 | — |
| block_51 | BlockNode | B51 | 0x5783c8 | — |
| block_52 | BlockNode | B52 | 0x5783d4 | — |
| block_53 | BlockNode | B53 | 0x5783c0 | — |
| block_54 | BlockNode | B54 | 0x578380 | — |
| block_55 | BlockNode | B55 | 0x57836c | — |
| block_56 | BlockNode | B56 | 0x5783a0 | — |
| stmt_0 | StmtNode | assignment | 0x5780d4 | 0 |
| expr_1 | ExprNode | (unique, 0x100001b7, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | call | 0x5780fc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5780fc | 2 |
| expr_5 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (const, 0x29, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5780fc | 3 |
| expr_7 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5780fc | 4 |
| expr_9 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5780fc | 5 |
| expr_11 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5780fc | 6 |
| expr_13 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5780fc | 7 |
| expr_15 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5780fc | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x578104 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x578104 | 10 |
| expr_21 | ExprNode | None (ram, 0x578140, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x57810c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x42, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x57810c | 12 |
| expr_25 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x57810c | 13 |
| expr_27 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x57810c | 14 |
| expr_29 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x57810c | 15 |
| expr_31 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57810c | 16 |
| expr_33 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x57810c | 17 |
| expr_35 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x57810c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x578118 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x44228000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x57811c | 20 |
| expr_41 | ExprNode | None (ram, 0x578138, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | call | 0x578124 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xe, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x578124 | 22 |
| expr_45 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (const, 0x49, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x578124 | 23 |
| expr_47 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x578124 | 24 |
| expr_49 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x578124 | 25 |
| expr_51 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x578124 | 26 |
| expr_53 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x578124 | 27 |
| expr_55 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x578124 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x578130 | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x461c4000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x578134 | 30 |
| expr_61 | ExprNode | None (ram, 0x578148, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x578138 | 31 |
| expr_63 | ExprNode | (register, 0x40b0, 2) (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x578138 | 32 |
| expr_65 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x578138 | 33 |
| expr_67 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (ram, 0xcab980, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x578138 | 34 |
| expr_69 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (ram, 0xcab984, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x578138 | 35 |
| expr_71 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (ram, 0xcab986, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x578138 | 36 |
| expr_73 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (ram, 0xcab988, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x578138 | 37 |
| expr_75 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (ram, 0xcab98a, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x578138 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x57813c | 39 |
| expr_79 | ExprNode | None (ram, 0x57814c, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x578148 | 40 |
| expr_81 | ExprNode | (register, 0x40b0, 2) (const, 0x1, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x57814c | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 2) (register, 0x40b0, 2), (register, 0x40b0, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x57814c | 42 |
| expr_85 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x57814c | 43 |
| expr_87 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (ram, 0xcab980, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x57814c | 44 |
| expr_89 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (ram, 0xcab984, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x57814c | 45 |
| expr_91 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (ram, 0xcab986, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x57814c | 46 |
| expr_93 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (ram, 0xcab988, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x57814c | 47 |
| expr_95 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (ram, 0xcab98a, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x57814c | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_98 | StmtNode | call | 0x578150 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x578150 | 50 |
| expr_101 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (const, 0x64, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x578150 | 51 |
| expr_103 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (const, 0x64, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x578150 | 52 |
| expr_105 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (const, 0x64, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x578150 | 53 |
| expr_107 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (const, 0x64, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x578150 | 54 |
| expr_109 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (const, 0x64, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x578150 | 55 |
| expr_111 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (const, 0x64, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x578150 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_114 | StmtNode | load | 0x578154 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x578154 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x578154 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e2, 8), (const, 0x540, 8) | — | — |
| stmt_120 | StmtNode | load | 0x578160 | 60 |
| expr_121 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x578160 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x578160 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x578170 | 63 |
| expr_127 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x578170 | 64 |
| expr_129 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000c2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_130 | StmtNode | assignment | 0x578170 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000162, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | call | 0x578174 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x32a760, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x578174 | 67 |
| expr_135 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (const, 0x78, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x578174 | 68 |
| expr_137 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (const, 0x78, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x578174 | 69 |
| expr_139 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (const, 0x78, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x578174 | 70 |
| expr_141 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (const, 0x78, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x578174 | 71 |
| expr_143 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (const, 0x78, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x578174 | 72 |
| expr_145 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (const, 0x78, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x578174 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x578178 | 74 |
| expr_149 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4000, 4), (const, 0x10000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x57817c | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x4fd00, 4), (const, 0x10000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x578180 | 76 |
| expr_153 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4fd00, 4), (const, 0x10001, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x578180 | 77 |
| expr_155 | ExprNode | None (ram, 0x57818c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x578184 | 78 |
| expr_157 | ExprNode | (register, 0x40c0, 2) (const, 0x1, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x578188 | 79 |
| expr_159 | ExprNode | None (ram, 0x578214, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x57818c | 80 |
| expr_161 | ExprNode | None (ram, 0x578210, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | call | 0x578194 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x578194 | 82 |
| expr_165 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (const, 0x1f4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x578194 | 83 |
| expr_167 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (const, 0x1f4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x578194 | 84 |
| expr_169 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (const, 0x1f4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x578194 | 85 |
| expr_171 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (const, 0x1f4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x578194 | 86 |
| expr_173 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (const, 0x1f4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x578194 | 87 |
| expr_175 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (const, 0x1f4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x578194 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f4, 4) | — | — |
| stmt_178 | StmtNode | load | 0x578198 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x578198 | 90 |
| expr_181 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x578198 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8), (const, 0x540, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5781a0 | 92 |
| expr_185 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5781a4 | 93 |
| expr_187 | ExprNode | (register, 0x40c0, 2) (const, 0x0, 2) | — | — |
| stmt_188 | StmtNode | load | 0x5781a8 | 94 |
| expr_189 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5781a8 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5781a8 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5781b4 | 97 |
| expr_195 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5781b4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000d2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x5781b4 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000172, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5781b8 | 100 |
| expr_201 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5781b8 | 101 |
| expr_203 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5781b8 | 102 |
| expr_205 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (ram, 0xcab980, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5781b8 | 103 |
| expr_207 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (ram, 0xcab984, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x5781b8 | 104 |
| expr_209 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (ram, 0xcab986, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x5781b8 | 105 |
| expr_211 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (ram, 0xcab988, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x5781b8 | 106 |
| expr_213 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (ram, 0xcab98a, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x5781b8 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5781b8 | 108 |
| expr_217 | ExprNode | (register, 0x40c0, 2) (register, 0x40c0, 2), (register, 0x40c0, 2) | — | — |
| stmt_218 | StmtNode | call | 0x5781c0 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x5781c0 | 110 |
| expr_221 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (const, 0x20b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5781c0 | 111 |
| expr_223 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (const, 0x20b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5781c0 | 112 |
| expr_225 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (const, 0x20b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5781c0 | 113 |
| expr_227 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (const, 0x20b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5781c0 | 114 |
| expr_229 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (const, 0x20b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5781c0 | 115 |
| expr_231 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (const, 0x20b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5781c0 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5781c4 | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x5781c4 | 118 |
| expr_237 | ExprNode | None (ram, 0x578200, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | load | 0x5781c8 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5781c8 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5781cc | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x5781d0 | 122 |
| expr_245 | ExprNode | None (ram, 0x5781fc, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | load | 0x5781d4 | 123 |
| expr_247 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5781d4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5781d4 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012a, 8), (const, 0xbc, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5781d8 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x25, 2) | — | — |
| stmt_254 | StmtNode | branch | 0x5781dc | 127 |
| expr_255 | ExprNode | None (ram, 0x5781f0, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5781e0 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x20, 2) | — | — |
| stmt_258 | StmtNode | branch | 0x5781e4 | 129 |
| expr_259 | ExprNode | None (ram, 0x5781f0, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5781e8 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1a, 2) | — | — |
| stmt_262 | StmtNode | branch | 0x5781ec | 131 |
| expr_263 | ExprNode | None (ram, 0x578200, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | load | 0x5781f0 | 132 |
| expr_265 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5781f0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5781f0 | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013a, 8), (const, 0xba, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5781f4 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x3, 2) | — | — |
| stmt_272 | StmtNode | branch | 0x5781f8 | 136 |
| expr_273 | ExprNode | None (ram, 0x578200, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5781fc | 137 |
| expr_275 | ExprNode | (register, 0x40c0, 2) (const, 0x1, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x578200 | 138 |
| expr_277 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x578200 | 139 |
| expr_279 | ExprNode | (register, 0x40c0, 2) (register, 0x40c0, 2), (register, 0x40c0, 2), (register... | — | — |
| stmt_280 | StmtNode | assignment | 0x578204 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x578208 | 141 |
| expr_283 | ExprNode | None (ram, 0x5781b8, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x578210 | 142 |
| expr_285 | ExprNode | (register, 0x40c0, 2) (const, 0x0, 2) | — | — |
| stmt_286 | StmtNode | call | 0x578214 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 1) (ram, 0x5783dc, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x578214 | 144 |
| expr_289 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (const, 0x8c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x578214 | 145 |
| expr_291 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x578214 | 146 |
| expr_293 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (const, 0x8c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x578214 | 147 |
| expr_295 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (ram, 0xcab980, 4), (ram, 0xcab980, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x578214 | 148 |
| expr_297 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (const, 0x8c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x578214 | 149 |
| expr_299 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (ram, 0xcab984, 2), (ram, 0xcab984, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x578214 | 150 |
| expr_301 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (const, 0x8c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x578214 | 151 |
| expr_303 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (ram, 0xcab986, 2), (ram, 0xcab986, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x578214 | 152 |
| expr_305 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (const, 0x8c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x578214 | 153 |
| expr_307 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (ram, 0xcab988, 2), (ram, 0xcab988, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x578214 | 154 |
| expr_309 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (const, 0x8c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x578214 | 155 |
| expr_311 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (ram, 0xcab98a, 2), (ram, 0xcab98a, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x578214 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x578214 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x578214 | 158 |
| expr_317 | ExprNode | (register, 0x40c0, 2) (register, 0x40c0, 2), (register, 0x40c0, 2), (register... | — | — |
| stmt_318 | StmtNode | assignment | 0x578218 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x578220 | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x578220 | 161 |
| expr_323 | ExprNode | (unique, 0x3c500, 2) (register, 0x40c0, 2), (unique, 0x3c500, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x578220 | 162 |
| expr_325 | ExprNode | (unique, 0x3c500, 2) (const, 0x1, 2) | — | — |
| stmt_326 | StmtNode | call | 0x578224 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x578224 | 164 |
| expr_329 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (const, 0x9b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x578224 | 165 |
| expr_331 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (const, 0x9b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x578224 | 166 |
| expr_333 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (const, 0x9b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x578224 | 167 |
| expr_335 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (const, 0x9b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x578224 | 168 |
| expr_337 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (const, 0x9b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x578224 | 169 |
| expr_339 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (const, 0x9b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x578224 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x578230 | 171 |
| expr_343 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x44160000, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x578234 | 172 |
| expr_345 | ExprNode | None (ram, 0x578268, 1), (register, 0x100, 1) | — | — |
| stmt_346 | StmtNode | call | 0x57823c | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x57823c | 174 |
| expr_349 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (const, 0xb3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x57823c | 175 |
| expr_351 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (const, 0xb3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x57823c | 176 |
| expr_353 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (const, 0xb3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x57823c | 177 |
| expr_355 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (const, 0xb3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x57823c | 178 |
| expr_357 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (const, 0xb3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x57823c | 179 |
| expr_359 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (const, 0xb3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x57823c | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_362 | StmtNode | call | 0x578248 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x578248 | 182 |
| expr_365 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (const, 0xb9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x578248 | 183 |
| expr_367 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (const, 0xb9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x578248 | 184 |
| expr_369 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (const, 0xb9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x578248 | 185 |
| expr_371 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (const, 0xb9, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x578248 | 186 |
| expr_373 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (const, 0xb9, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x578248 | 187 |
| expr_375 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (const, 0xb9, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x578248 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb9, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x578254 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc3480000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x578258 | 190 |
| expr_381 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x57825c | 191 |
| expr_383 | ExprNode | None (ram, 0x578268, 1), (register, 0x100, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x578260 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_386 | StmtNode | branch | 0x578264 | 193 |
| expr_387 | ExprNode | None (ram, 0x57826c, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x578268 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x578268 | 195 |
| expr_391 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x578268 | 196 |
| expr_393 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (ram, 0xcab980, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x578268 | 197 |
| expr_395 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (ram, 0xcab984, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x578268 | 198 |
| expr_397 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (ram, 0xcab986, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x578268 | 199 |
| expr_399 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (ram, 0xcab988, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x578268 | 200 |
| expr_401 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (ram, 0xcab98a, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x578268 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_404 | StmtNode | load | 0x57826c | 202 |
| expr_405 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x57826c | 203 |
| expr_407 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x57826c | 204 |
| expr_409 | ExprNode | (ram, 0xaf83fc, 4) (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x57826c | 205 |
| expr_411 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (ram, 0xcab980, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x57826c | 206 |
| expr_413 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (ram, 0xcab984, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x57826c | 207 |
| expr_415 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (ram, 0xcab986, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x57826c | 208 |
| expr_417 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (ram, 0xcab988, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x57826c | 209 |
| expr_419 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (ram, 0xcab98a, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x57826c | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x57826c | 211 |
| expr_423 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x57826c | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8), (const, 0x540, 8) | — | — |
| stmt_426 | StmtNode | load | 0x578270 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x578270 | 214 |
| expr_429 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | load | 0x578274 | 215 |
| expr_431 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x578274 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x57827c | 217 |
| expr_435 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100001cd, 4), (const, 0x4, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x57827c | 218 |
| expr_437 | ExprNode | None (ram, 0x578288, 1), (unique, 0x2b00, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x57827c | 219 |
| expr_439 | ExprNode | (unique, 0x100001cd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x578280 | 220 |
| expr_441 | ExprNode | (register, 0x4048, 2) (const, 0x7, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5780d4 | (unique, 0x100001b7, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001b7, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x5780fc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x5780fc | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0x29, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0x29, 4) | inferred |
| 3 | 0x5780fc | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0x29, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0x29, 4) | inferred |
| 4 | 0x5780fc | (ram, 0xcab984, 2) = indirect((ram, 0xcab984, 2), (const, 0x29, 4)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (const, 0x29, 4) | inferred |
| 5 | 0x5780fc | (ram, 0xcab986, 2) = indirect((ram, 0xcab986, 2), (const, 0x29, 4)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (const, 0x29, 4) | inferred |
| 6 | 0x5780fc | (ram, 0xcab988, 2) = indirect((ram, 0xcab988, 2), (const, 0x29, 4)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (const, 0x29, 4) | inferred |
| 7 | 0x5780fc | (ram, 0xcab98a, 2) = indirect((ram, 0xcab98a, 2), (const, 0x29, 4)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (const, 0x29, 4) | inferred |
| 8 | 0x5780fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 9 | 0x578104 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x578104 | if ((unique, 0x31600, 1)) goto (ram, 0x578140, 1) |  | (ram, 0x578140, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x57810c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x42, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x42, 2) | inferred |
| 12 | 0x57810c | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0x2f, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0x2f, 4) | inferred |
| 13 | 0x57810c | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0x2f, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0x2f, 4) | inferred |
| 14 | 0x57810c | (ram, 0xcab984, 2) = indirect((ram, 0xcab984, 2), (const, 0x2f, 4)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (const, 0x2f, 4) | inferred |
| 15 | 0x57810c | (ram, 0xcab986, 2) = indirect((ram, 0xcab986, 2), (const, 0x2f, 4)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (const, 0x2f, 4) | inferred |
| 16 | 0x57810c | (ram, 0xcab988, 2) = indirect((ram, 0xcab988, 2), (const, 0x2f, 4)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (const, 0x2f, 4) | inferred |
| 17 | 0x57810c | (ram, 0xcab98a, 2) = indirect((ram, 0xcab98a, 2), (const, 0x2f, 4)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (const, 0x2f, 4) | inferred |
| 18 | 0x57810c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 19 | 0x578118 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x44228000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x44228000, 4) | inferred |
| 20 | 0x57811c | if ((register, 0x100, 1)) goto (ram, 0x578138, 1) |  | (ram, 0x578138, 1), (register, 0x100, 1) | inferred |
| 21 | 0x578124 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xe, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xe, 2) | inferred |
| 22 | 0x578124 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0x49, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0x49, 4) | inferred |
| 23 | 0x578124 | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0x49, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0x49, 4) | inferred |
| 24 | 0x578124 | (ram, 0xcab984, 2) = indirect((ram, 0xcab984, 2), (const, 0x49, 4)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (const, 0x49, 4) | inferred |
| 25 | 0x578124 | (ram, 0xcab986, 2) = indirect((ram, 0xcab986, 2), (const, 0x49, 4)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (const, 0x49, 4) | inferred |
| 26 | 0x578124 | (ram, 0xcab988, 2) = indirect((ram, 0xcab988, 2), (const, 0x49, 4)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (const, 0x49, 4) | inferred |
| 27 | 0x578124 | (ram, 0xcab98a, 2) = indirect((ram, 0xcab98a, 2), (const, 0x49, 4)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (const, 0x49, 4) | inferred |
| 28 | 0x578124 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 29 | 0x578130 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x461c4000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x461c4000, 4) | inferred |
| 30 | 0x578134 | if ((register, 0x100, 1)) goto (ram, 0x578148, 1) |  | (ram, 0x578148, 1), (register, 0x100, 1) | inferred |
| 31 | 0x578138 | (register, 0x40b0, 2) = copy((const, 0x0, 2)) | (register, 0x40b0, 2) | (const, 0x0, 2) | inferred |
| 32 | 0x578138 | (ram, 0xaf83fc, 4) = phi((ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4) | inferred |
| 33 | 0x578138 | (ram, 0xcab980, 4) = phi((ram, 0xcab980, 4), (ram, 0xcab980, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (ram, 0xcab980, 4) | inferred |
| 34 | 0x578138 | (ram, 0xcab984, 2) = phi((ram, 0xcab984, 2), (ram, 0xcab984, 2)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (ram, 0xcab984, 2) | inferred |
| 35 | 0x578138 | (ram, 0xcab986, 2) = phi((ram, 0xcab986, 2), (ram, 0xcab986, 2)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (ram, 0xcab986, 2) | inferred |
| 36 | 0x578138 | (ram, 0xcab988, 2) = phi((ram, 0xcab988, 2), (ram, 0xcab988, 2)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (ram, 0xcab988, 2) | inferred |
| 37 | 0x578138 | (ram, 0xcab98a, 2) = phi((ram, 0xcab98a, 2), (ram, 0xcab98a, 2)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (ram, 0xcab98a, 2) | inferred |
| 38 | 0x578138 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 39 | 0x57813c | branch((ram, 0x57814c, 1)) |  | (ram, 0x57814c, 1) | inferred |
| 40 | 0x578148 | (register, 0x40b0, 2) = copy((const, 0x1, 2)) | (register, 0x40b0, 2) | (const, 0x1, 2) | inferred |
| 41 | 0x57814c | (register, 0x40b0, 2) = phi((register, 0x40b0, 2), (register, 0x40b0, 2)) | (register, 0x40b0, 2) | (register, 0x40b0, 2), (register, 0x40b0, 2) | inferred |
| 42 | 0x57814c | (ram, 0xaf83fc, 4) = phi((ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4) | inferred |
| 43 | 0x57814c | (ram, 0xcab980, 4) = phi((ram, 0xcab980, 4), (ram, 0xcab980, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (ram, 0xcab980, 4) | inferred |
| 44 | 0x57814c | (ram, 0xcab984, 2) = phi((ram, 0xcab984, 2), (ram, 0xcab984, 2)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (ram, 0xcab984, 2) | inferred |
| 45 | 0x57814c | (ram, 0xcab986, 2) = phi((ram, 0xcab986, 2), (ram, 0xcab986, 2)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (ram, 0xcab986, 2) | inferred |
| 46 | 0x57814c | (ram, 0xcab988, 2) = phi((ram, 0xcab988, 2), (ram, 0xcab988, 2)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (ram, 0xcab988, 2) | inferred |
| 47 | 0x57814c | (ram, 0xcab98a, 2) = phi((ram, 0xcab98a, 2), (ram, 0xcab98a, 2)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (ram, 0xcab98a, 2) | inferred |
| 48 | 0x57814c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 49 | 0x578150 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 50 | 0x578150 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0x64, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0x64, 4) | inferred |
| 51 | 0x578150 | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0x64, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0x64, 4) | inferred |
| 52 | 0x578150 | (ram, 0xcab984, 2) = indirect((ram, 0xcab984, 2), (const, 0x64, 4)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (const, 0x64, 4) | inferred |
| 53 | 0x578150 | (ram, 0xcab986, 2) = indirect((ram, 0xcab986, 2), (const, 0x64, 4)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (const, 0x64, 4) | inferred |
| 54 | 0x578150 | (ram, 0xcab988, 2) = indirect((ram, 0xcab988, 2), (const, 0x64, 4)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (const, 0x64, 4) | inferred |
| 55 | 0x578150 | (ram, 0xcab98a, 2) = indirect((ram, 0xcab98a, 2), (const, 0x64, 4)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (const, 0x64, 4) | inferred |
| 56 | 0x578150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 57 | 0x578154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x578154 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x578154 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e2, 8), (const, 0x540, 8) | inferred |
| 60 | 0x578160 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x578160 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 62 | 0x578160 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 63 | 0x578170 | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 64 | 0x578170 | (unique, 0x10000162, 8) = ptradd((unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 65 | 0x578170 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000162, 8), (const, 0x10, 8) | inferred |
| 66 | 0x578174 | (register, 0x4000, 4) = (ram, 0x32a760, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a760, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x578174 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0x78, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0x78, 4) | inferred |
| 68 | 0x578174 | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0x78, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0x78, 4) | inferred |
| 69 | 0x578174 | (ram, 0xcab984, 2) = indirect((ram, 0xcab984, 2), (const, 0x78, 4)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (const, 0x78, 4) | inferred |
| 70 | 0x578174 | (ram, 0xcab986, 2) = indirect((ram, 0xcab986, 2), (const, 0x78, 4)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (const, 0x78, 4) | inferred |
| 71 | 0x578174 | (ram, 0xcab988, 2) = indirect((ram, 0xcab988, 2), (const, 0x78, 4)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (const, 0x78, 4) | inferred |
| 72 | 0x578174 | (ram, 0xcab98a, 2) = indirect((ram, 0xcab98a, 2), (const, 0x78, 4)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (const, 0x78, 4) | inferred |
| 73 | 0x578174 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 74 | 0x578178 | (unique, 0x4fd00, 4) = int_mult((register, 0x4000, 4), (const, 0x10000, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0x10000, 4) | inferred |
| 75 | 0x57817c | (register, 0x108, 1) = int_equal((unique, 0x4fd00, 4), (const, 0x10000, 4)) | (register, 0x108, 1) | (unique, 0x4fd00, 4), (const, 0x10000, 4) | inferred |
| 76 | 0x578180 | (unique, 0x2b00, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x10001, 4)) | (unique, 0x2b00, 1) | (unique, 0x4fd00, 4), (const, 0x10001, 4) | inferred |
| 77 | 0x578180 | if ((unique, 0x2b00, 1)) goto (ram, 0x57818c, 1) |  | (ram, 0x57818c, 1), (unique, 0x2b00, 1) | inferred |
| 78 | 0x578184 | (register, 0x40c0, 2) = copy((const, 0x1, 2)) | (register, 0x40c0, 2) | (const, 0x1, 2) | inferred |
| 79 | 0x578188 | branch((ram, 0x578214, 1)) |  | (ram, 0x578214, 1) | inferred |
| 80 | 0x57818c | if ((register, 0x108, 1)) goto (ram, 0x578210, 1) |  | (ram, 0x578210, 1), (register, 0x108, 1) | inferred |
| 81 | 0x578194 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 82 | 0x578194 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0x1f4, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0x1f4, 4) | inferred |
| 83 | 0x578194 | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0x1f4, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0x1f4, 4) | inferred |
| 84 | 0x578194 | (ram, 0xcab984, 2) = indirect((ram, 0xcab984, 2), (const, 0x1f4, 4)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (const, 0x1f4, 4) | inferred |
| 85 | 0x578194 | (ram, 0xcab986, 2) = indirect((ram, 0xcab986, 2), (const, 0x1f4, 4)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (const, 0x1f4, 4) | inferred |
| 86 | 0x578194 | (ram, 0xcab988, 2) = indirect((ram, 0xcab988, 2), (const, 0x1f4, 4)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (const, 0x1f4, 4) | inferred |
| 87 | 0x578194 | (ram, 0xcab98a, 2) = indirect((ram, 0xcab98a, 2), (const, 0x1f4, 4)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (const, 0x1f4, 4) | inferred |
| 88 | 0x578194 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | inferred |
| 89 | 0x578198 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x578198 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x578198 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8), (const, 0x540, 8) | inferred |
| 92 | 0x5781a0 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x5781a4 | (register, 0x40c0, 2) = copy((const, 0x0, 2)) | (register, 0x40c0, 2) | (const, 0x0, 2) | inferred |
| 94 | 0x5781a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x5781a8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 96 | 0x5781a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 97 | 0x5781b4 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 98 | 0x5781b4 | (unique, 0x10000172, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000172, 8) | (unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 99 | 0x5781b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000172, 8), (const, 0x10, 8) | inferred |
| 100 | 0x5781b8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 101 | 0x5781b8 | (ram, 0xaf83fc, 4) = phi((ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4) | inferred |
| 102 | 0x5781b8 | (ram, 0xcab980, 4) = phi((ram, 0xcab980, 4), (ram, 0xcab980, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (ram, 0xcab980, 4) | inferred |
| 103 | 0x5781b8 | (ram, 0xcab984, 2) = phi((ram, 0xcab984, 2), (ram, 0xcab984, 2)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (ram, 0xcab984, 2) | inferred |
| 104 | 0x5781b8 | (ram, 0xcab986, 2) = phi((ram, 0xcab986, 2), (ram, 0xcab986, 2)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (ram, 0xcab986, 2) | inferred |
| 105 | 0x5781b8 | (ram, 0xcab988, 2) = phi((ram, 0xcab988, 2), (ram, 0xcab988, 2)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (ram, 0xcab988, 2) | inferred |
| 106 | 0x5781b8 | (ram, 0xcab98a, 2) = phi((ram, 0xcab98a, 2), (ram, 0xcab98a, 2)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (ram, 0xcab98a, 2) | inferred |
| 107 | 0x5781b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 108 | 0x5781b8 | (register, 0x40c0, 2) = phi((register, 0x40c0, 2), (register, 0x40c0, 2)) | (register, 0x40c0, 2) | (register, 0x40c0, 2), (register, 0x40c0, 2) | inferred |
| 109 | 0x5781c0 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40a0, 4) | inferred |
| 110 | 0x5781c0 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0x20b, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0x20b, 4) | inferred |
| 111 | 0x5781c0 | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0x20b, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0x20b, 4) | inferred |
| 112 | 0x5781c0 | (ram, 0xcab984, 2) = indirect((ram, 0xcab984, 2), (const, 0x20b, 4)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (const, 0x20b, 4) | inferred |
| 113 | 0x5781c0 | (ram, 0xcab986, 2) = indirect((ram, 0xcab986, 2), (const, 0x20b, 4)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (const, 0x20b, 4) | inferred |
| 114 | 0x5781c0 | (ram, 0xcab988, 2) = indirect((ram, 0xcab988, 2), (const, 0x20b, 4)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (const, 0x20b, 4) | inferred |
| 115 | 0x5781c0 | (ram, 0xcab98a, 2) = indirect((ram, 0xcab98a, 2), (const, 0x20b, 4)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (const, 0x20b, 4) | inferred |
| 116 | 0x5781c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20b, 4) | inferred |
| 117 | 0x5781c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5781c4 | if ((unique, 0x31600, 1)) goto (ram, 0x578200, 1) |  | (ram, 0x578200, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x5781c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x5781c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 121 | 0x5781cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 122 | 0x5781d0 | if ((register, 0x108, 1)) goto (ram, 0x5781fc, 1) |  | (ram, 0x5781fc, 1), (register, 0x108, 1) | inferred |
| 123 | 0x5781d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 124 | 0x5781d4 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 125 | 0x5781d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012a, 8), (const, 0xbc, 8) | inferred |
| 126 | 0x5781d8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x25, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x25, 2) | inferred |
| 127 | 0x5781dc | if ((register, 0x108, 1)) goto (ram, 0x5781f0, 1) |  | (ram, 0x5781f0, 1), (register, 0x108, 1) | inferred |
| 128 | 0x5781e0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x20, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 129 | 0x5781e4 | if ((register, 0x108, 1)) goto (ram, 0x5781f0, 1) |  | (ram, 0x5781f0, 1), (register, 0x108, 1) | inferred |
| 130 | 0x5781e8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1a, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1a, 2) | inferred |
| 131 | 0x5781ec | if ((register, 0x108, 1)) goto (ram, 0x578200, 1) |  | (ram, 0x578200, 1), (register, 0x108, 1) | inferred |
| 132 | 0x5781f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 133 | 0x5781f0 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 134 | 0x5781f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013a, 8), (const, 0xba, 8) | inferred |
| 135 | 0x5781f4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x3, 2) | inferred |
| 136 | 0x5781f8 | if ((register, 0x108, 1)) goto (ram, 0x578200, 1) |  | (ram, 0x578200, 1), (register, 0x108, 1) | inferred |
| 137 | 0x5781fc | (register, 0x40c0, 2) = copy((const, 0x1, 2)) | (register, 0x40c0, 2) | (const, 0x1, 2) | inferred |
| 138 | 0x578200 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 139 | 0x578200 | (register, 0x40c0, 2) = phi((register, 0x40c0, 2), (register, 0x40c0, 2), (register, 0x40c0, 2), (register, 0x40c0, 2)) | (register, 0x40c0, 2) | (register, 0x40c0, 2), (register, 0x40c0, 2), (register, 0x40c0, 2)... | inferred |
| 140 | 0x578204 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 141 | 0x578208 | if ((register, 0x108, 1)) goto (ram, 0x5781b8, 1) |  | (ram, 0x5781b8, 1), (register, 0x108, 1) | inferred |
| 142 | 0x578210 | (register, 0x40c0, 2) = copy((const, 0x0, 2)) | (register, 0x40c0, 2) | (const, 0x0, 2) | inferred |
| 143 | 0x578214 | (register, 0x4000, 1) = (ram, 0x5783dc, 8)() | (register, 0x4000, 1) | (ram, 0x5783dc, 8) | inferred |
| 144 | 0x578214 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0x8c, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0x8c, 4) | inferred |
| 145 | 0x578214 | (ram, 0xaf83fc, 4) = phi((ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4) | inferred |
| 146 | 0x578214 | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0x8c, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0x8c, 4) | inferred |
| 147 | 0x578214 | (ram, 0xcab980, 4) = phi((ram, 0xcab980, 4), (ram, 0xcab980, 4), (ram, 0xcab980, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (ram, 0xcab980, 4), (ram, 0xcab980, 4) | inferred |
| 148 | 0x578214 | (ram, 0xcab984, 2) = indirect((ram, 0xcab984, 2), (const, 0x8c, 4)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (const, 0x8c, 4) | inferred |
| 149 | 0x578214 | (ram, 0xcab984, 2) = phi((ram, 0xcab984, 2), (ram, 0xcab984, 2), (ram, 0xcab984, 2)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (ram, 0xcab984, 2), (ram, 0xcab984, 2) | inferred |
| 150 | 0x578214 | (ram, 0xcab986, 2) = indirect((ram, 0xcab986, 2), (const, 0x8c, 4)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (const, 0x8c, 4) | inferred |
| 151 | 0x578214 | (ram, 0xcab986, 2) = phi((ram, 0xcab986, 2), (ram, 0xcab986, 2), (ram, 0xcab986, 2)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (ram, 0xcab986, 2), (ram, 0xcab986, 2) | inferred |
| 152 | 0x578214 | (ram, 0xcab988, 2) = indirect((ram, 0xcab988, 2), (const, 0x8c, 4)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (const, 0x8c, 4) | inferred |
| 153 | 0x578214 | (ram, 0xcab988, 2) = phi((ram, 0xcab988, 2), (ram, 0xcab988, 2), (ram, 0xcab988, 2)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (ram, 0xcab988, 2), (ram, 0xcab988, 2) | inferred |
| 154 | 0x578214 | (ram, 0xcab98a, 2) = indirect((ram, 0xcab98a, 2), (const, 0x8c, 4)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (const, 0x8c, 4) | inferred |
| 155 | 0x578214 | (ram, 0xcab98a, 2) = phi((ram, 0xcab98a, 2), (ram, 0xcab98a, 2), (ram, 0xcab98a, 2)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (ram, 0xcab98a, 2), (ram, 0xcab98a, 2) | inferred |
| 156 | 0x578214 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 157 | 0x578214 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 158 | 0x578214 | (register, 0x40c0, 2) = phi((register, 0x40c0, 2), (register, 0x40c0, 2), (register, 0x40c0, 2)) | (register, 0x40c0, 2) | (register, 0x40c0, 2), (register, 0x40c0, 2), (register, 0x40c0, 2) | inferred |
| 159 | 0x578218 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 160 | 0x578220 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 161 | 0x578220 | (unique, 0x3c500, 2) = phi((register, 0x40c0, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (register, 0x40c0, 2), (unique, 0x3c500, 2) | inferred |
| 162 | 0x578220 | (unique, 0x3c500, 2) = copy((const, 0x1, 2)) | (unique, 0x3c500, 2) | (const, 0x1, 2) | inferred |
| 163 | 0x578224 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 164 | 0x578224 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0x9b, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0x9b, 4) | inferred |
| 165 | 0x578224 | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0x9b, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0x9b, 4) | inferred |
| 166 | 0x578224 | (ram, 0xcab984, 2) = indirect((ram, 0xcab984, 2), (const, 0x9b, 4)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (const, 0x9b, 4) | inferred |
| 167 | 0x578224 | (ram, 0xcab986, 2) = indirect((ram, 0xcab986, 2), (const, 0x9b, 4)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (const, 0x9b, 4) | inferred |
| 168 | 0x578224 | (ram, 0xcab988, 2) = indirect((ram, 0xcab988, 2), (const, 0x9b, 4)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (const, 0x9b, 4) | inferred |
| 169 | 0x578224 | (ram, 0xcab98a, 2) = indirect((ram, 0xcab98a, 2), (const, 0x9b, 4)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (const, 0x9b, 4) | inferred |
| 170 | 0x578224 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 171 | 0x578230 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x44160000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x44160000, 4) | inferred |
| 172 | 0x578234 | if ((register, 0x100, 1)) goto (ram, 0x578268, 1) |  | (ram, 0x578268, 1), (register, 0x100, 1) | inferred |
| 173 | 0x57823c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 174 | 0x57823c | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0xb3, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0xb3, 4) | inferred |
| 175 | 0x57823c | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0xb3, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0xb3, 4) | inferred |
| 176 | 0x57823c | (ram, 0xcab984, 2) = indirect((ram, 0xcab984, 2), (const, 0xb3, 4)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (const, 0xb3, 4) | inferred |
| 177 | 0x57823c | (ram, 0xcab986, 2) = indirect((ram, 0xcab986, 2), (const, 0xb3, 4)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (const, 0xb3, 4) | inferred |
| 178 | 0x57823c | (ram, 0xcab988, 2) = indirect((ram, 0xcab988, 2), (const, 0xb3, 4)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (const, 0xb3, 4) | inferred |
| 179 | 0x57823c | (ram, 0xcab98a, 2) = indirect((ram, 0xcab98a, 2), (const, 0xb3, 4)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (const, 0xb3, 4) | inferred |
| 180 | 0x57823c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 181 | 0x578248 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 182 | 0x578248 | (ram, 0xaf83fc, 4) = indirect((ram, 0xaf83fc, 4), (const, 0xb9, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (const, 0xb9, 4) | inferred |
| 183 | 0x578248 | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0xb9, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0xb9, 4) | inferred |
| 184 | 0x578248 | (ram, 0xcab984, 2) = indirect((ram, 0xcab984, 2), (const, 0xb9, 4)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (const, 0xb9, 4) | inferred |
| 185 | 0x578248 | (ram, 0xcab986, 2) = indirect((ram, 0xcab986, 2), (const, 0xb9, 4)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (const, 0xb9, 4) | inferred |
| 186 | 0x578248 | (ram, 0xcab988, 2) = indirect((ram, 0xcab988, 2), (const, 0xb9, 4)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (const, 0xb9, 4) | inferred |
| 187 | 0x578248 | (ram, 0xcab98a, 2) = indirect((ram, 0xcab98a, 2), (const, 0xb9, 4)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (const, 0xb9, 4) | inferred |
| 188 | 0x578248 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 189 | 0x578254 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc3480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc3480000, 4) | inferred |
| 190 | 0x578258 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x57825c | if ((register, 0x100, 1)) goto (ram, 0x578268, 1) |  | (ram, 0x578268, 1), (register, 0x100, 1) | inferred |
| 192 | 0x578260 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 193 | 0x578264 | branch((ram, 0x57826c, 1)) |  | (ram, 0x57826c, 1) | inferred |
| 194 | 0x578268 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 195 | 0x578268 | (ram, 0xaf83fc, 4) = phi((ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4) | inferred |
| 196 | 0x578268 | (ram, 0xcab980, 4) = phi((ram, 0xcab980, 4), (ram, 0xcab980, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (ram, 0xcab980, 4) | inferred |
| 197 | 0x578268 | (ram, 0xcab984, 2) = phi((ram, 0xcab984, 2), (ram, 0xcab984, 2)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (ram, 0xcab984, 2) | inferred |
| 198 | 0x578268 | (ram, 0xcab986, 2) = phi((ram, 0xcab986, 2), (ram, 0xcab986, 2)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (ram, 0xcab986, 2) | inferred |
| 199 | 0x578268 | (ram, 0xcab988, 2) = phi((ram, 0xcab988, 2), (ram, 0xcab988, 2)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (ram, 0xcab988, 2) | inferred |
| 200 | 0x578268 | (ram, 0xcab98a, 2) = phi((ram, 0xcab98a, 2), (ram, 0xcab98a, 2)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (ram, 0xcab98a, 2) | inferred |
| 201 | 0x578268 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 202 | 0x57826c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x57826c | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2) | inferred |
| 204 | 0x57826c | (ram, 0xaf83fc, 4) = phi((ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4) | inferred |
| 205 | 0x57826c | (ram, 0xcab980, 4) = phi((ram, 0xcab980, 4), (ram, 0xcab980, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (ram, 0xcab980, 4) | inferred |
| 206 | 0x57826c | (ram, 0xcab984, 2) = phi((ram, 0xcab984, 2), (ram, 0xcab984, 2)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (ram, 0xcab984, 2) | inferred |
| 207 | 0x57826c | (ram, 0xcab986, 2) = phi((ram, 0xcab986, 2), (ram, 0xcab986, 2)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (ram, 0xcab986, 2) | inferred |
| 208 | 0x57826c | (ram, 0xcab988, 2) = phi((ram, 0xcab988, 2), (ram, 0xcab988, 2)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (ram, 0xcab988, 2) | inferred |
| 209 | 0x57826c | (ram, 0xcab98a, 2) = phi((ram, 0xcab98a, 2), (ram, 0xcab98a, 2)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (ram, 0xcab98a, 2) | inferred |
| 210 | 0x57826c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 211 | 0x57826c | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x57826c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8), (const, 0x540, 8) | inferred |
| 213 | 0x578270 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 214 | 0x578270 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 215 | 0x578274 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x578274 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 217 | 0x57827c | (unique, 0x2b00, 1) = int_sless((unique, 0x100001cd, 4), (const, 0x4, 4)) | (unique, 0x2b00, 1) | (unique, 0x100001cd, 4), (const, 0x4, 4) | inferred |
| 218 | 0x57827c | if ((unique, 0x2b00, 1)) goto (ram, 0x578288, 1) |  | (ram, 0x578288, 1), (unique, 0x2b00, 1) | inferred |
| 219 | 0x57827c | (unique, 0x100001cd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001cd, 4) | (unique, 0x48f00, 4) | inferred |
| 220 | 0x578280 | (register, 0x4048, 2) = copy((const, 0x7, 2)) | (register, 0x4048, 2) | (const, 0x7, 2) | inferred |
| 221 | 0x578284 | branch((ram, 0x5782dc, 1)) |  | (ram, 0x5782dc, 1) | inferred |
| 222 | 0x57828c | (unique, 0x2b00, 1) = int_sless((unique, 0x100001d1, 4), (const, 0x2, 4)) | (unique, 0x2b00, 1) | (unique, 0x100001d1, 4), (const, 0x2, 4) | inferred |
| 223 | 0x57828c | if ((unique, 0x2b00, 1)) goto (ram, 0x578298, 1) |  | (ram, 0x578298, 1), (unique, 0x2b00, 1) | inferred |
| 224 | 0x57828c | (unique, 0x100001d1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001d1, 4) | (unique, 0x48f00, 4) | inferred |
| 225 | 0x578290 | (register, 0x4048, 2) = copy((const, 0x1, 2)) | (register, 0x4048, 2) | (const, 0x1, 2) | inferred |
| 226 | 0x578294 | branch((ram, 0x5782dc, 1)) |  | (ram, 0x5782dc, 1) | inferred |
| 227 | 0x5782a4 | (register, 0x108, 1) = int_notequal((ram, 0xaf83fc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xaf83fc, 4), (const, 0xffffffff, 4) | inferred |
| 228 | 0x5782a8 | if ((register, 0x108, 1)) goto (ram, 0x5782b8, 1) |  | (ram, 0x5782b8, 1), (register, 0x108, 1) | inferred |
| 229 | 0x5782ac | (register, 0x105, 1) = int_lessequal((ram, 0xaf83fc, 4), (unique, 0x100001b7, 4)) | (register, 0x105, 1) | (ram, 0xaf83fc, 4), (unique, 0x100001b7, 4) | inferred |
| 230 | 0x5782b0 | if ((register, 0x105, 1)) goto (ram, 0x5782c0, 1) |  | (ram, 0x5782c0, 1), (register, 0x105, 1) | inferred |
| 231 | 0x5782b4 | (ram, 0xaf83fc, 4) = copy((unique, 0x100001b7, 4)) | (ram, 0xaf83fc, 4) | (unique, 0x100001b7, 4) | inferred |
| 232 | 0x5782b8 | (register, 0x4048, 2) = copy((const, 0x5, 2)) | (register, 0x4048, 2) | (const, 0x5, 2) | inferred |
| 233 | 0x5782b8 | (ram, 0xaf83fc, 4) = phi((ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4) | inferred |
| 234 | 0x5782bc | branch((ram, 0x5782dc, 1)) |  | (ram, 0x5782dc, 1) | inferred |
| 235 | 0x5782c8 | (unique, 0x23d00, 4) = (ram, 0xaf83fc, 4) + (const, 0x2bf20, 4) | (unique, 0x23d00, 4) | (ram, 0xaf83fc, 4), (const, 0x2bf20, 4) | exact |
| 236 | 0x5782d0 | (register, 0x105, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100001b7, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (unique, 0x100001b7, 4) | inferred |
| 237 | 0x5782d8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 238 | 0x5782d8 | (register, 0x4058, 2) = copy((const, 0x5, 2)) | (register, 0x4058, 2) | (const, 0x5, 2) | inferred |
| 239 | 0x5782d8 | (register, 0x4048, 2) = copy((const, 0x9, 2)) | (register, 0x4048, 2) | (const, 0x9, 2) | inferred |
| 240 | 0x5782dc | (register, 0x4048, 2) = phi((register, 0x4048, 2), (register, 0x4048, 2), (register, 0x4048, 2), (register, 0x4048, 2), (register, 0x4058, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (register, 0x4048, 2), (register, 0x4048, 2)... | inferred |
| 241 | 0x5782dc | (ram, 0xaf83fc, 4) = phi((ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0... | inferred |
| 242 | 0x5782ec | (unique, 0x2000, 1) = int_less((unique, 0x100001b7, 4), (ram, 0xcab980, 4)) | (unique, 0x2000, 1) | (unique, 0x100001b7, 4), (ram, 0xcab980, 4) | inferred |
| 243 | 0x5782ec | if ((unique, 0x2000, 1)) goto (ram, 0x578344, 1) |  | (ram, 0x578344, 1), (unique, 0x2000, 1) | inferred |
| 244 | 0x5782ec | (unique, 0x100001c3, 2) = copy((register, 0x40b0, 2)) | (unique, 0x100001c3, 2) | (register, 0x40b0, 2) | inferred |
| 245 | 0x578310 | (register, 0x108, 1) = int_notequal((ram, 0xcab984, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xcab984, 2), (const, 0xffff, 2) | inferred |
| 246 | 0x578314 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 247 | 0x578314 | (unique, 0x3b200, 2) = phi((unique, 0x100001bb, 2), (unique, 0x100001bd, 2)) | (unique, 0x3b200, 2) | (unique, 0x100001bb, 2), (unique, 0x100001bd, 2) | inferred |
| 248 | 0x578314 | (unique, 0x100001bb, 2) = copy((register, 0x4048, 2)) | (unique, 0x100001bb, 2) | (register, 0x4048, 2) | inferred |
| 249 | 0x578314 | (unique, 0x100001bd, 2) = copy((ram, 0xcab984, 2)) | (unique, 0x100001bd, 2) | (ram, 0xcab984, 2) | inferred |
| 250 | 0x578328 | (register, 0x108, 1) = int_notequal((ram, 0xcab986, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xcab986, 2), (const, 0xffff, 2) | inferred |
| 251 | 0x578330 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 252 | 0x578330 | (unique, 0x3b200, 2) = phi((unique, 0x100001c9, 2), (unique, 0x100001cb, 2)) | (unique, 0x3b200, 2) | (unique, 0x100001c9, 2), (unique, 0x100001cb, 2) | inferred |
| 253 | 0x578330 | (unique, 0x100001c9, 2) = copy((unique, 0x3c500, 2)) | (unique, 0x100001c9, 2) | (unique, 0x3c500, 2) | inferred |
| 254 | 0x578330 | (unique, 0x100001cb, 2) = copy((ram, 0xcab986, 2)) | (unique, 0x100001cb, 2) | (ram, 0xcab986, 2) | inferred |
| 255 | 0x578334 | (register, 0x108, 1) = int_notequal((ram, 0xcab988, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xcab988, 2), (const, 0xffff, 2) | inferred |
| 256 | 0x578338 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 257 | 0x578338 | (unique, 0x3b200, 2) = phi((unique, 0x100001bf, 2), (unique, 0x100001c1, 2)) | (unique, 0x3b200, 2) | (unique, 0x100001bf, 2), (unique, 0x100001c1, 2) | inferred |
| 258 | 0x578338 | (unique, 0x100001bf, 2) = copy((register, 0x4040, 2)) | (unique, 0x100001bf, 2) | (register, 0x4040, 2) | inferred |
| 259 | 0x578338 | (unique, 0x100001c1, 2) = copy((ram, 0xcab988, 2)) | (unique, 0x100001c1, 2) | (ram, 0xcab988, 2) | inferred |
| 260 | 0x57833c | (register, 0x108, 1) = int_notequal((ram, 0xcab98a, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xcab98a, 2), (const, 0xffff, 2) | inferred |
| 261 | 0x578340 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 262 | 0x578340 | (unique, 0x100001c5, 2) = copy((register, 0x40b0, 2)) | (unique, 0x100001c5, 2) | (register, 0x40b0, 2) | inferred |
| 263 | 0x578340 | (unique, 0x100001c7, 2) = copy((ram, 0xcab98a, 2)) | (unique, 0x100001c7, 2) | (ram, 0xcab98a, 2) | inferred |
| 264 | 0x578344 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2) | inferred |
| 265 | 0x578344 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2) | inferred |
| 266 | 0x578344 | (register, 0x40b0, 2) = phi((unique, 0x100001c3, 2), (unique, 0x100001c5, 2), (unique, 0x100001c7, 2)) | (register, 0x40b0, 2) | (unique, 0x100001c3, 2), (unique, 0x100001c5, 2), (unique, 0x100001... | inferred |
| 267 | 0x578344 | (register, 0x40a0, 2) = phi((unique, 0x3c500, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2)) | (register, 0x40a0, 2) | (unique, 0x3c500, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2) | inferred |
| 268 | 0x578350 | (register, 0x4000, 2) = copy((const, 0x5, 2)) | (register, 0x4000, 2) | (const, 0x5, 2) | inferred |
| 269 | 0x578368 | goto *((register, 0x4048, 2)) |  | (register, 0x4048, 2) | inferred |
| 270 | 0x57836c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x7e200, 2), (const, 0x0, 2) | inferred |
| 271 | 0x57836c | (unique, 0x7e200, 2) = int_and((register, 0x40a0, 2), (const, 0xff, 2)) | (unique, 0x7e200, 2) | (register, 0x40a0, 2), (const, 0xff, 2) | inferred |
| 272 | 0x578370 | (register, 0x4000, 2) = int_zext((register, 0x108, 1)) | (register, 0x4000, 2) | (register, 0x108, 1) | inferred |
| 273 | 0x578374 | branch((ram, 0x5783a0, 1)) |  | (ram, 0x5783a0, 1) | inferred |
| 274 | 0x578378 | (unique, 0x24300, 2) = int_and((register, 0x40a0, 2), (const, 0xff, 2)) | (unique, 0x24300, 2) | (register, 0x40a0, 2), (const, 0xff, 2) | inferred |
| 275 | 0x57837c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x24300, 2), (const, 0x0, 2) | inferred |
| 276 | 0x57837c | if ((unique, 0x31500, 1)) goto (ram, 0x5783b8, 1) |  | (ram, 0x5783b8, 1), (unique, 0x31500, 1) | inferred |
| 277 | 0x578380 | (register, 0x4000, 2) = copy((const, 0x4, 2)) | (register, 0x4000, 2) | (const, 0x4, 2) | inferred |
| 278 | 0x578384 | branch((ram, 0x5783a0, 1)) |  | (ram, 0x5783a0, 1) | inferred |
| 279 | 0x57838c | (register, 0x4040, 2) = copy((const, 0x6, 2)) | (register, 0x4040, 2) | (const, 0x6, 2) | inferred |
| 280 | 0x578390 | branch((ram, 0x57839c, 1)) |  | (ram, 0x57839c, 1) | inferred |
| 281 | 0x578394 | (register, 0x101, 1) = int_equal((unique, 0x7e200, 2), (const, 0x0, 2)) | (register, 0x101, 1) | (unique, 0x7e200, 2), (const, 0x0, 2) | inferred |
| 282 | 0x578394 | (unique, 0x7e200, 2) = int_and((register, 0x40a0, 2), (const, 0xff, 2)) | (unique, 0x7e200, 2) | (register, 0x40a0, 2), (const, 0xff, 2) | inferred |
| 283 | 0x578398 | (register, 0x4040, 2) = copy((const, 0x8, 2)) | (register, 0x4040, 2) | (const, 0x8, 2) | inferred |
| 284 | 0x57839c | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 285 | 0x57839c | (unique, 0x34700, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x34700, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 286 | 0x57839c | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2) | inferred |
| 287 | 0x5783a0 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4040, 2), (unique, 0x34700, 2), (register, 0x4048, 2), (register, 0x4040, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2)... | inferred |
| 288 | 0x5783b4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 289 | 0x5783b4 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 290 | 0x5783b4 | (ram, 0xaf83fc, 4) = copy((ram, 0xaf83fc, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4) | inferred |
| 291 | 0x5783b4 | (ram, 0xcab980, 4) = copy((ram, 0xcab980, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4) | inferred |
| 292 | 0x5783b4 | (ram, 0xcab984, 2) = copy((ram, 0xcab984, 2)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2) | inferred |
| 293 | 0x5783b4 | (ram, 0xcab986, 2) = copy((ram, 0xcab986, 2)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2) | inferred |
| 294 | 0x5783b4 | (ram, 0xcab988, 2) = copy((ram, 0xcab988, 2)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2) | inferred |
| 295 | 0x5783b4 | (ram, 0xcab98a, 2) = copy((ram, 0xcab98a, 2)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2) | inferred |
| 296 | 0x5783b4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 297 | 0x5783b4 | (register, 0x4000, 2) = copy((const, 0x5, 2)) | (register, 0x4000, 2) | (const, 0x5, 2) | inferred |
| 298 | 0x5783b4 | (ram, 0xaf83fc, 4) = copy((ram, 0xaf83fc, 4)) | (ram, 0xaf83fc, 4) | (ram, 0xaf83fc, 4) | inferred |
| 299 | 0x5783b4 | (ram, 0xcab980, 4) = copy((ram, 0xcab980, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4) | inferred |
| 300 | 0x5783b4 | (ram, 0xcab984, 2) = copy((ram, 0xcab984, 2)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2) | inferred |
| 301 | 0x5783b4 | (ram, 0xcab986, 2) = copy((ram, 0xcab986, 2)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2) | inferred |
| 302 | 0x5783b4 | (ram, 0xcab988, 2) = copy((ram, 0xcab988, 2)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2) | inferred |
| 303 | 0x5783b4 | (ram, 0xcab98a, 2) = copy((ram, 0xcab98a, 2)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2) | inferred |
| 304 | 0x5783b4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 305 | 0x5783b4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 306 | 0x5783b8 | (unique, 0x24300, 2) = int_and((register, 0x4040, 2), (const, 0xff, 2)) | (unique, 0x24300, 2) | (register, 0x4040, 2), (const, 0xff, 2) | inferred |
| 307 | 0x5783bc | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x24300, 2), (const, 0x0, 2) | inferred |
| 308 | 0x5783bc | if ((unique, 0x31500, 1)) goto (ram, 0x5783c8, 1) |  | (ram, 0x5783c8, 1), (unique, 0x31500, 1) | inferred |
| 309 | 0x5783c0 | (register, 0x4000, 2) = copy((const, 0x3, 2)) | (register, 0x4000, 2) | (const, 0x3, 2) | inferred |
| 310 | 0x5783c4 | branch((ram, 0x5783a0, 1)) |  | (ram, 0x5783a0, 1) | inferred |
| 311 | 0x5783c8 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x7e200, 2), (const, 0x0, 2) | inferred |
| 312 | 0x5783c8 | (unique, 0x7e200, 2) = int_and((register, 0x40b0, 2), (const, 0xff, 2)) | (unique, 0x7e200, 2) | (register, 0x40b0, 2), (const, 0xff, 2) | inferred |
| 313 | 0x5783d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 314 | 0x5783d4 | (register, 0x4040, 2) = copy((const, 0x2, 2)) | (register, 0x4040, 2) | (const, 0x2, 2) | inferred |
| 315 | 0x5783d4 | (register, 0x4048, 2) = copy((const, 0x5, 2)) | (register, 0x4048, 2) | (const, 0x5, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x5780d4\n0x578104"]
    BB1["Block 1\n0x578140\n0x5783b4"]
    BB2["Block 2\n0x578108\n0x57811c"]
    BB3["Block 3\n0x578120\n0x578134"]
    BB4["Block 4\n0x578138\n0x57813c"]
    BB5["Block 5\n0x578148\n0x578148"]
    BB6["Block 6\n0x57814c\n0x578180"]
    BB7["Block 7\n0x57818c\n0x57818c"]
    BB8["Block 8\n0x578210\n0x578210"]
    BB9["Block 9\n0x578190\n0x5781b4"]
    BB10["Block 10\n0x5781b8\n0x5781c4"]
    BB11["Block 11\n0x5781c8\n0x5781d0"]
    BB12["Block 12\n0x5781d4\n0x5781dc"]
    BB13["Block 13\n0x5781e0\n0x5781e4"]
    BB14["Block 14\n0x5781e8\n0x5781ec"]
    BB15["Block 15\n0x5781f0\n0x5781f8"]
    BB16["Block 16\n0x5781fc\n0x5781fc"]
    BB17["Block 17\n0x578200\n0x578208"]
    BB18["Block 18\n0x578184\n0x578188"]
    BB19["Block 19\n0x578214\n0x578220"]
    BB20["Block 20\n0x578220\n0x578220"]
    BB21["Block 21\n0x578220\n0x578234"]
    BB22["Block 22\n0x578238\n0x57825c"]
    BB23["Block 23\n0x578268\n0x578268"]
    BB24["Block 24\n0x578260\n0x578264"]
    BB25["Block 25\n0x57826c\n0x57827c"]
    BB26["Block 26\n0x578288\n0x57828c"]
    BB27["Block 27\n0x578298\n0x5782a8"]
    BB28["Block 28\n0x5782ac\n0x5782b0"]
    BB29["Block 29\n0x5782c0\n0x5782d8"]
    BB30["Block 30\n0x5782d8\n0x5782d8"]
    BB31["Block 31\n0x5782b4\n0x5782b4"]
    BB32["Block 32\n0x5782b8\n0x5782bc"]
    BB33["Block 33\n0x578290\n0x578294"]
    BB34["Block 34\n0x578280\n0x578284"]
    BB35["Block 35\n0x5782dc\n0x5782ec"]
    BB36["Block 36\n0x5782f0\n0x578314"]
    BB37["Block 37\n0x578314\n0x578314"]
    BB38["Block 38\n0x578314\n0x578330"]
    BB39["Block 39\n0x578330\n0x578330"]
    BB40["Block 40\n0x578330\n0x578338"]
    BB41["Block 41\n0x578338\n0x578338"]
    BB42["Block 42\n0x578338\n0x578340"]
    BB43["Block 43\n0x578340\n0x578340"]
    BB44["Block 44\n0x578344\n0x578368"]
    BB45["Block 45\n0x578394\n0x578398"]
    BB46["Block 46\n0x578388\n0x578390"]
    BB47["Block 47\n0x57839c\n0x57839c"]
    BB48["Block 48\n0x57839c\n0x57839c"]
    BB49["Block 49\n0x578378\n0x57837c"]
    BB50["Block 50\n0x5783b8\n0x5783bc"]
    BB51["Block 51\n0x5783c8\n0x5783d4"]
    BB52["Block 52\n0x5783d4\n0x5783d4"]
    BB53["Block 53\n0x5783c0\n0x5783c4"]
    BB54["Block 54\n0x578380\n0x578384"]
    BB55["Block 55\n0x57836c\n0x578374"]
    BB56["Block 56\n0x5783a0\n0x5783b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB19
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB10
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"switch case"| BB55
    BB44 -->|"switch case"| BB56
    BB44 -->|"switch case"| BB49
    BB44 -->|"switch case"| BB46
    BB44 -->|"switch case"| BB45
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"branch false"| BB56
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB56
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB56
    BB53 -->|"fallthrough"| BB56
    BB54 -->|"fallthrough"| BB56
    BB55 -->|"fallthrough"| BB56
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5780d4 | 0x578104 | 0 | 2 |
| 1 | 0x578140 | 0x5783b4 | 1 | 0 |
| 2 | 0x578108 | 0x57811c | 1 | 2 |
| 3 | 0x578120 | 0x578134 | 1 | 2 |
| 4 | 0x578138 | 0x57813c | 2 | 1 |
| 5 | 0x578148 | 0x578148 | 1 | 1 |
| 6 | 0x57814c | 0x578180 | 2 | 2 |
| 7 | 0x57818c | 0x57818c | 1 | 2 |
| 8 | 0x578210 | 0x578210 | 1 | 1 |
| 9 | 0x578190 | 0x5781b4 | 1 | 1 |
| 10 | 0x5781b8 | 0x5781c4 | 2 | 2 |
| 11 | 0x5781c8 | 0x5781d0 | 1 | 2 |
| 12 | 0x5781d4 | 0x5781dc | 1 | 2 |
| 13 | 0x5781e0 | 0x5781e4 | 1 | 2 |
| 14 | 0x5781e8 | 0x5781ec | 1 | 2 |
| 15 | 0x5781f0 | 0x5781f8 | 3 | 2 |
| 16 | 0x5781fc | 0x5781fc | 2 | 1 |
| 17 | 0x578200 | 0x578208 | 4 | 2 |
| 18 | 0x578184 | 0x578188 | 1 | 1 |
| 19 | 0x578214 | 0x578220 | 3 | 2 |
| 20 | 0x578220 | 0x578220 | 1 | 1 |
| 21 | 0x578220 | 0x578234 | 2 | 2 |
| 22 | 0x578238 | 0x57825c | 1 | 2 |
| 23 | 0x578268 | 0x578268 | 2 | 1 |
| 24 | 0x578260 | 0x578264 | 1 | 1 |
| 25 | 0x57826c | 0x57827c | 2 | 2 |
| 26 | 0x578288 | 0x57828c | 1 | 2 |
| 27 | 0x578298 | 0x5782a8 | 1 | 2 |
| 28 | 0x5782ac | 0x5782b0 | 1 | 2 |
| 29 | 0x5782c0 | 0x5782d8 | 1 | 2 |
| 30 | 0x5782d8 | 0x5782d8 | 1 | 1 |
| 31 | 0x5782b4 | 0x5782b4 | 1 | 1 |
| 32 | 0x5782b8 | 0x5782bc | 2 | 1 |
| 33 | 0x578290 | 0x578294 | 1 | 1 |
| 34 | 0x578280 | 0x578284 | 1 | 1 |
| 35 | 0x5782dc | 0x5782ec | 5 | 2 |
| 36 | 0x5782f0 | 0x578314 | 1 | 2 |
| 37 | 0x578314 | 0x578314 | 1 | 1 |
| 38 | 0x578314 | 0x578330 | 2 | 2 |
| 39 | 0x578330 | 0x578330 | 1 | 1 |
| 40 | 0x578330 | 0x578338 | 2 | 2 |
| 41 | 0x578338 | 0x578338 | 1 | 1 |
| 42 | 0x578338 | 0x578340 | 2 | 2 |
| 43 | 0x578340 | 0x578340 | 1 | 1 |
| 44 | 0x578344 | 0x578368 | 3 | 5 |
| 45 | 0x578394 | 0x578398 | 1 | 1 |
| 46 | 0x578388 | 0x578390 | 1 | 1 |
| 47 | 0x57839c | 0x57839c | 2 | 2 |
| 48 | 0x57839c | 0x57839c | 1 | 1 |
| 49 | 0x578378 | 0x57837c | 1 | 2 |
| 50 | 0x5783b8 | 0x5783bc | 1 | 2 |
| 51 | 0x5783c8 | 0x5783d4 | 1 | 2 |
| 52 | 0x5783d4 | 0x5783d4 | 1 | 1 |
| 53 | 0x5783c0 | 0x5783c4 | 1 | 1 |
| 54 | 0x578380 | 0x578384 | 1 | 1 |
| 55 | 0x57836c | 0x578374 | 1 | 1 |
| 56 | 0x5783a0 | 0x5783b4 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x5780d4\n0x578107"]
    BB1["Block 1\n0x578108\n0x57811f"]
    BB2["Block 2\n0x578120\n0x578137"]
    BB3["Block 3\n0x578138\n0x57813f"]
    BB4["Block 4\n0x578140\n0x578147"]
    BB5["Block 5\n0x578148\n0x57814b"]
    BB6["Block 6\n0x57814c\n0x578183"]
    BB7["Block 7\n0x578184\n0x57818b"]
    BB8["Block 8\n0x57818c\n0x57818f"]
    BB9["Block 9\n0x578190\n0x5781b7"]
    BB10["Block 10\n0x5781b8\n0x5781c7"]
    BB11["Block 11\n0x5781c8\n0x5781d3"]
    BB12["Block 12\n0x5781d4\n0x5781df"]
    BB13["Block 13\n0x5781e0\n0x5781e7"]
    BB14["Block 14\n0x5781e8\n0x5781ef"]
    BB15["Block 15\n0x5781f0\n0x5781fb"]
    BB16["Block 16\n0x5781fc\n0x5781ff"]
    BB17["Block 17\n0x578200\n0x57820b"]
    BB18["Block 18\n0x57820c\n0x57820f"]
    BB19["Block 19\n0x578210\n0x578213"]
    BB20["Block 20\n0x578214\n0x578237"]
    BB21["Block 21\n0x578238\n0x57825f"]
    BB22["Block 22\n0x578260\n0x578267"]
    BB23["Block 23\n0x578268\n0x57826b"]
    BB24["Block 24\n0x57826c\n0x57827f"]
    BB25["Block 25\n0x578280\n0x578287"]
    BB26["Block 26\n0x578288\n0x57828f"]
    BB27["Block 27\n0x578290\n0x578297"]
    BB28["Block 28\n0x578298\n0x5782ab"]
    BB29["Block 29\n0x5782ac\n0x5782b3"]
    BB30["Block 30\n0x5782b4\n0x5782b7"]
    BB31["Block 31\n0x5782b8\n0x5782bf"]
    BB32["Block 32\n0x5782c0\n0x5782db"]
    BB33["Block 33\n0x5782dc\n0x5782ef"]
    BB34["Block 34\n0x5782f0\n0x578343"]
    BB35["Block 35\n0x578344\n0x578357"]
    BB36["Block 36\n0x578358\n0x578367"]
    BB37["Block 37\n0x578368\n0x57836b"]
    BB38["Block 38\n0x57836c\n0x578377"]
    BB39["Block 39\n0x578378\n0x57837f"]
    BB40["Block 40\n0x578380\n0x578387"]
    BB41["Block 41\n0x578388\n0x578393"]
    BB42["Block 42\n0x578394\n0x57839b"]
    BB43["Block 43\n0x57839c\n0x57839f"]
    BB44["Block 44\n0x5783a0\n0x5783b7"]
    BB45["Block 45\n0x5783b8\n0x5783bf"]
    BB46["Block 46\n0x5783c0\n0x5783c7"]
    BB47["Block 47\n0x5783c8\n0x5783db"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB44
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB20
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB10
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB33
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB44
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"COMPUTED JUMP"| BB38
    BB37 -->|"COMPUTED JUMP"| BB44
    BB37 -->|"COMPUTED JUMP"| BB39
    BB37 -->|"COMPUTED JUMP"| BB41
    BB37 -->|"COMPUTED JUMP"| BB42
    BB38 -->|"UNCONDITIONAL JUMP"| BB44
    BB39 -->|"CONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB44
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB44
    BB47 -->|"UNCONDITIONAL JUMP"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5780d4 | 0x578107 | 13 |
| 1 | 0x578108 | 0x57811f | 6 |
| 2 | 0x578120 | 0x578137 | 6 |
| 3 | 0x578138 | 0x57813f | 2 |
| 4 | 0x578140 | 0x578147 | 2 |
| 5 | 0x578148 | 0x57814b | 1 |
| 6 | 0x57814c | 0x578183 | 14 |
| 7 | 0x578184 | 0x57818b | 2 |
| 8 | 0x57818c | 0x57818f | 1 |
| 9 | 0x578190 | 0x5781b7 | 10 |
| 10 | 0x5781b8 | 0x5781c7 | 4 |
| 11 | 0x5781c8 | 0x5781d3 | 3 |
| 12 | 0x5781d4 | 0x5781df | 3 |
| 13 | 0x5781e0 | 0x5781e7 | 2 |
| 14 | 0x5781e8 | 0x5781ef | 2 |
| 15 | 0x5781f0 | 0x5781fb | 3 |
| 16 | 0x5781fc | 0x5781ff | 1 |
| 17 | 0x578200 | 0x57820b | 3 |
| 18 | 0x57820c | 0x57820f | 1 |
| 19 | 0x578210 | 0x578213 | 1 |
| 20 | 0x578214 | 0x578237 | 9 |
| 21 | 0x578238 | 0x57825f | 10 |
| 22 | 0x578260 | 0x578267 | 2 |
| 23 | 0x578268 | 0x57826b | 1 |
| 24 | 0x57826c | 0x57827f | 5 |
| 25 | 0x578280 | 0x578287 | 2 |
| 26 | 0x578288 | 0x57828f | 2 |
| 27 | 0x578290 | 0x578297 | 2 |
| 28 | 0x578298 | 0x5782ab | 5 |
| 29 | 0x5782ac | 0x5782b3 | 2 |
| 30 | 0x5782b4 | 0x5782b7 | 1 |
| 31 | 0x5782b8 | 0x5782bf | 2 |
| 32 | 0x5782c0 | 0x5782db | 7 |
| 33 | 0x5782dc | 0x5782ef | 5 |
| 34 | 0x5782f0 | 0x578343 | 21 |
| 35 | 0x578344 | 0x578357 | 5 |
| 36 | 0x578358 | 0x578367 | 4 |
| 37 | 0x578368 | 0x57836b | 1 |
| 38 | 0x57836c | 0x578377 | 3 |
| 39 | 0x578378 | 0x57837f | 2 |
| 40 | 0x578380 | 0x578387 | 2 |
| 41 | 0x578388 | 0x578393 | 3 |
| 42 | 0x578394 | 0x57839b | 2 |
| 43 | 0x57839c | 0x57839f | 1 |
| 44 | 0x5783a0 | 0x5783b7 | 6 |
| 45 | 0x5783b8 | 0x5783bf | 2 |
| 46 | 0x5783c0 | 0x5783c7 | 2 |
| 47 | 0x5783c8 | 0x5783db | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 11 | 16 |
| 10 | 17 |
| 6 | 18 |
| 6 | 19 |
| 21 | 22 |
| 21 | 23 |
| 22 | 24 |
| 21 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 27 | 32 |
| 26 | 33 |
| 25 | 34 |
| 25 | 35 |
| 35 | 36 |
| 42 | 43 |
| 44 | 45 |
| 44 | 46 |
| 44 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 50 | 53 |
| 49 | 54 |
| 44 | 55 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 44 | — | 5 | 0..4 | 55, 56, 49, 46, 45 | out_edges=5 |
| indirect_branch | 1 | 0x578368 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32a760, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x5783dc, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentCJMood["GetCurrentCJMood"]
    GetSoundAndBankIDs_caller["GetSoundAndBankIDs"]
    GetSoundAndBankIDs_caller --> GetCurrentCJMood
    FindPlayerPed_callee["FindPlayerPed"]
    GetCurrentCJMood -->|"call"| FindPlayerPed_callee
    GetStatValue_callee["GetStatValue"]
    GetCurrentCJMood -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetCurrentCJMood -->|"call"| GetStatValue_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetCurrentCJMood -->|"call"| FindPlayerPed_callee
    CountMembersExcludingLeader_callee["CountMembersExcludingLeader"]
    GetCurrentCJMood -->|"call"| CountMembersExcludingLeader_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetCurrentCJMood -->|"call"| FindPlayerPed_callee
    GetMember_callee["GetMember"]
    GetCurrentCJMood -->|"call"| GetMember_callee
    IsCJDressedInForGangSpeech_callee["IsCJDressedInForGangSpeech"]
    GetCurrentCJMood -->|"call"| IsCJDressedInForGangSpeech_callee
    GetStatValue_callee["GetStatValue"]
    GetCurrentCJMood -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetCurrentCJMood -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    GetCurrentCJMood -->|"call"| GetStatValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSoundAndBankIDs` | `CAEPedSpeechAudioEntity` | `0x576284` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5780fc` | No | Yes | FindPlayerPed |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57810c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x578124` | No | Yes | GetStatValue |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x578150` | No | Yes | FindPlayerPed |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` | `0x578174` | No | Yes | CountMembersExcludingLeader |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x578194` | No | Yes | FindPlayerPed |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x5781c0` | No | Yes | GetMember |
| `IsCJDressedInForGangSpeech` | `CAEPedSpeechAudioEntity` | `0x5783dc` | `0x578214` | No | No |  |
| `GetStatValue` | `CStats` | `0x32a930` | `0x578224` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x57823c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x578248` | No | Yes | GetStatValue |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876860` | — | — | INDIRECTION | No | Yes |
| `0x8c7e80` | — | — | DATA | No | Yes |
| `0x576414` | CAEPedSpeechAudioEntity::GetSoundAndBankIDs | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEPedSpeechAudioEntity::GetCurrentCJMood | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
