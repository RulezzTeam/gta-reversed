# Function: `GivePlayerGoodiesWithPickUpMI`

> **Qualified Name:** `CPickups::GivePlayerGoodiesWithPickUpMI`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e7098` |
| **Signature** | `bool GivePlayerGoodiesWithPickUpMI(UInt16 MI, Int32 Player)` |
| **Return Type** | `bool` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 183 |
| **Body Range** | `0x4e7098` .. `0x4e7373` |

## Function Metadata

**Comment:**

pickups.cpp:3822
DWARF DIE: 5c2c9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e7098
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: bool GivePlayerGoodiesWithPickUpMI(UInt16 MI, Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSprintEnergy @ 0x326750 | CPlayerPed
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: UpdateStatsAddToHealth @ 0x3260a0 | CStats
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleJetPack @ 0x31c710 | CTaskSimpleJetPack
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * CALLEE: SetWantedLevel @ 0x32c4a0 | CPlayerPed
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: PickedUpOyster @ 0x4e9198 | CPickups
 * CALLEE: PickedUpHorseShoe @ 0x4e9274 | CPickups
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: ulong | ulong
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:3822
   DWARF DIE: 5c2c9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPickups::GivePlayerGoodiesWithPickUpMI(UInt16 MI,Int32 Player)

{
  ulong uVar1;
  CPlayerPed *pCVar2;
  CTaskSimpleJetPack *this;
  int NewLevel;
  tAudioEvent AudioEvent;
  ulong uVar3;
  CPlayerPedData *pCVar4;
  CPlayerPed *pCVar5;
  float fVar6;
  CEventScriptCommand CStack_58;
  
                    /* Unresolved local var: CPlayerPed * pPlayerPed@[???] */
  uVar3 = (ulong)Player;
  uVar1 = uVar3;
  if (Player < 1) {
    uVar1 = (ulong)CWorld::PlayerInFocus;
  }
  pCVar5 = CWorld::Players[uVar1].pPed;
  if (MI_PICKUP_ADRENALINE == MI) {
    pCVar4 = (pCVar5->super_CPed).m_pPlayerData;
    *(ushort *)&pCVar4->field_0x48 = *(ushort *)&pCVar4->field_0x48 | 2;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    ((pCVar5->super_CPed).m_pPlayerData)->m_AdrenalineEndTime =
         CTimer::m_snTimeInMilliseconds + 20000;
    CPlayerPed::ResetSprintEnergy(pCVar5);
    AudioEvent = 9;
  }
  else if (MI_PICKUP_BODYARMOUR == MI) {
    AudioEvent = 10;
    fVar6 = (float)NEON_ucvtf((uint)CWorld::Players[uVar3].MaxArmour);
    (pCVar5->super_CPed).m_nArmour = fVar6;
  }
  else {
    if (MI_PICKUP_INFO != MI) {
      if (MI_PICKUP_HEALTH == MI) {
        fVar6 = (float)NEON_ucvtf((uint)CWorld::Players[uVar3].MaxHealth);
        CStats::UpdateStatsAddToHealth((int)(fVar6 - (pCVar5->super_CPed).m_nHealth));
        AudioEvent = 8;
        fVar6 = (float)NEON_ucvtf((uint)CWorld::Players[uVar3].MaxHealth);
        (pCVar5->super_CPed).m_nHealth = fVar6;
        goto LAB_004e726c;
      }
      if (MI_PICKUP_BONUS != MI) {
        if (MI_PICKUP_BRIBE == MI) {
          pCVar5 = FindPlayerPed(0);
          pCVar2 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
          if ((int)((pCVar2->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 1) {
            NewLevel = 0;
          }
          else {
            pCVar2 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
            NewLevel = ((pCVar2->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel - WANTED_LEVEL1
            ;
          }
          CPlayerPed::SetWantedLevel(pCVar5,NewLevel);
          CStats::IncrementStat(0xb6,1.0);
          AudioEvent = 0xb;
          goto LAB_004e726c;
        }
        if (MI_PICKUP_KILLFRENZY != MI) {
          if (MI == 0x172) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CEventScriptCommand cEvent@[???] */
            this = CTask::operator_new(0x90);
            CTaskSimpleJetPack::CTaskSimpleJetPack(this,(CVector *)0x0,10.0,0,(CEntity *)0x0);
            CEventScriptCommand::CEventScriptCommand(&CStack_58,3,(CTask *)this,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
            CEventGroup::Add(&((pCVar5->super_CPed).m_pPedIntelligence)->m_eventGroup,
                             &CStack_58.super_CEvent,false);
            CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0xb,0.0,1.0);
            CEventScriptCommand::~CEventScriptCommand(&CStack_58);
            return true;
          }
          if (MI_OYSTER == MI) {
            PickedUpOyster();
            return true;
          }
          if (MI_HORSESHOE == MI) {
            PickedUpHorseShoe();
            return true;
          }
          return false;
        }
      }
    }
    AudioEvent = 0xb;
  }
LAB_004e726c:
  CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,AudioEvent,0.0,1.0);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e70b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4e70c0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4e70cc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3 | `0x4e70cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4e70cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002b3, 8), (unique, 0x100002bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4e70cc` | **COPY** | `(unique, 0x100002b3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 6 | `0x4e70cc` | **COPY** | `(unique, 0x100002bb, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 7 | `0x4e70e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x986224, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 8 | `0x4e70e4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000255, 8)` | Load value from memory address |
| 9 | `0x4e70e4` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e70e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000105, 8), (unique, 0x3b500, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4e70e4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e70e8` | **CBRANCH** | `` | `(ram, 0x4e7134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4e70ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x4e70ec` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4e70ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e70f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002e3, 8)` | Load value from memory address |
| 17 | `0x4e70f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4e70f8` | **CAST** | `(unique, 0x100002e3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 19 | `0x4e70fc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise OR |
| 20 | `0x4e7100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002eb, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 21 | `0x4e7100` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4e7100` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4e7100` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4e7100` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4e7100` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4e7100` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4e7100` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4e7100` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4e7100` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4e7100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4e7100` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4e7100` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4e7100` | **CAST** | `(unique, 0x100002eb, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 34 | `0x4e710c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4e710c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4e710c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000165, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4e7114` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e20, 4)` | Integer addition |
| 38 | `0x4e7118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 39 | `0x4e7118` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4e7118` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4e7118` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4e7118` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4e7118` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4e7118` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4e7118` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4e7118` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4e7118` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4e7118` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4e7118` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4e7118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4e711c` | **CALL** | `` | `(ram, 0x326750, 8), (register, 0x4098, 8)` | Direct function call |
| 52 | `0x4e711c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4e711c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4e711c` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4e711c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4e711c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4e711c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4e711c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4e711c` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4e711c` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4e711c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4e711c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4e712c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 64 | `0x4e7130` | **BRANCH** | `` | `(ram, 0x4e7268, 1)` | Unconditional jump to target address |
| 65 | `0x4e7140` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x986226, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 66 | `0x4e7144` | **CBRANCH** | `` | `(ram, 0x4e7170, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4e7150` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x4e7150` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4e7150` | **PTRADD** | `(unique, 0x10000225, 8)` | `(unique, 0x1000012d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4e7150` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000225, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4e715c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 72 | `0x4e7160` | **CALLOTHER** | `(unique, 0x100002c3, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x4e7160` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x4e7160` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| 75 | `0x4e7164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 76 | `0x4e7164` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4e7164` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4e7164` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4e7164` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4e7164` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4e7164` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4e7164` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4e7164` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4e7164` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4e7164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4e7164` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4e7164` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4e7164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000185, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4e716c` | **BRANCH** | `` | `(ram, 0x4e7268, 1)` | Unconditional jump to target address |
| 90 | `0x4e717c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x986228, 2), (register, 0x4000, 2)` | Integer inequality comparison (!=) |
| 91 | `0x4e7180` | **CBRANCH** | `` | `(ram, 0x4e7258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x4e7190` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x98622a, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 93 | `0x4e7194` | **CBRANCH** | `` | `(ram, 0x4e71d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4e71a0` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x4e71a0` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4e71a0` | **PTRADD** | `(unique, 0x10000235, 8)` | `(unique, 0x1000010d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4e71a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000235, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4e71a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x4e71a4` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4e71a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019d, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4e71a8` | **CALLOTHER** | `(unique, 0x100002c7, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 102 | `0x4e71a8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x4e71a8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| 104 | `0x4e71ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 105 | `0x4e71b0` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 106 | `0x4e71b4` | **CALL** | `` | `(ram, 0x3260a0, 8), (register, 0x4000, 4)` | Direct function call |
| 107 | `0x4e71b4` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4e71b4` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4e71b4` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4e71b4` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4e71b4` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4e71b4` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4e71b4` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4e71b4` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4e71b4` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4e71b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4e71b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4e71b8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x4e71b8` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4e71b8` | **PTRADD** | `(unique, 0x10000245, 8)` | `(unique, 0x1000011d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4e71b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000245, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4e71c4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 123 | `0x4e71c8` | **CALLOTHER** | `(unique, 0x100002cb, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 124 | `0x4e71c8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x4e71c8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| 126 | `0x4e71cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 127 | `0x4e71cc` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4e71cc` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4e71cc` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4e71cc` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4e71cc` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4e71cc` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4e71cc` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4e71cc` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4e71cc` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4e71cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4e71cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4e71cc` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4e71cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b5, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4e71d4` | **BRANCH** | `` | `(ram, 0x4e7268, 1)` | Unconditional jump to target address |
| 141 | `0x4e71e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x98622c, 2), (register, 0x4000, 2)` | Integer inequality comparison (!=) |
| 142 | `0x4e71e8` | **CBRANCH** | `` | `(ram, 0x4e7258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x4e71f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x98622e, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 144 | `0x4e71fc` | **CBRANCH** | `` | `(ram, 0x4e7244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4e7204` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 146 | `0x4e7204` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4e7204` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4e7204` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4e7204` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4e7204` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4e7204` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4e7204` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4e7204` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4e7204` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4e7204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4e7204` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4e7210` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 158 | `0x4e7210` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4e7210` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4e7210` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4e7210` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4e7210` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4e7210` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4e7210` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4e7210` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4e7210` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4e7210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4e7210` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4e7214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x4e7214` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4e7214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c5, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4e7218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 173 | `0x4e7218` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4e721c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x4e721c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4e7224` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100002cf, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 177 | `0x4e7224` | **CBRANCH** | `` | `(ram, 0x4e7300, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 178 | `0x4e7224` | **CAST** | `(unique, 0x100002cf, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 179 | `0x4e722c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 180 | `0x4e722c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4e722c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4e722c` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4e722c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4e722c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4e722c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4e722c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4e722c` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4e722c` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4e722c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4e722c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4e7230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x4e7230` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4e7230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001dd, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4e7234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 195 | `0x4e7234` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4e7238` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x4e7238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4e723c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 199 | `0x4e7240` | **BRANCH** | `` | `(ram, 0x4e7304, 1)` | Unconditional jump to target address |
| 200 | `0x4e7250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x986230, 2), (register, 0x4000, 2)` | Integer inequality comparison (!=) |
| 201 | `0x4e7254` | **CBRANCH** | `` | `(ram, 0x4e7288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x4e7264` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 203 | `0x4e726c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100000fd, 8), (register, 0x4008, 4), (...` | Direct function call |
| 204 | `0x4e726c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4e726c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4e726c` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4e726c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4e726c` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4e726c` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4e726c` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4e726c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4e726c` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4e726c` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4e726c` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4e726c` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4e726c` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4e726c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4e726c` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4e726c` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4e726c` | **MULTIEQUAL** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (ram, 0x986300, 2), (ram, 0x986300, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4e726c` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4e726c` | **MULTIEQUAL** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (ram, 0x986302, 2), (ram, 0x986302, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4e726c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4e726c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4e726c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4e726c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x4e726c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4e7274` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 229 | `0x4e7274` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 230 | `0x4e7274` | **COPY** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2)` | Direct copy/assignment of a value |
| 231 | `0x4e7274` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 232 | `0x4e7274` | **COPY** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2)` | Direct copy/assignment of a value |
| 233 | `0x4e7274` | **COPY** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2)` | Direct copy/assignment of a value |
| 234 | `0x4e7274` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 235 | `0x4e7274` | **COPY** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2)` | Direct copy/assignment of a value |
| 236 | `0x4e7274` | **COPY** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2)` | Direct copy/assignment of a value |
| 237 | `0x4e7274` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 238 | `0x4e7274` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 239 | `0x4e7284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 240 | `0x4e7284` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 241 | `0x4e7284` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 242 | `0x4e7284` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 243 | `0x4e7284` | **COPY** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2)` | Direct copy/assignment of a value |
| 244 | `0x4e7284` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 245 | `0x4e7284` | **COPY** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2)` | Direct copy/assignment of a value |
| 246 | `0x4e7284` | **COPY** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2)` | Direct copy/assignment of a value |
| 247 | `0x4e7284` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 248 | `0x4e7284` | **COPY** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2)` | Direct copy/assignment of a value |
| 249 | `0x4e7284` | **COPY** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2)` | Direct copy/assignment of a value |
| 250 | `0x4e7284` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 251 | `0x4e7284` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 252 | `0x4e7284` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 253 | `0x4e7284` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 254 | `0x4e7284` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 255 | `0x4e7284` | **COPY** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2)` | Direct copy/assignment of a value |
| 256 | `0x4e7284` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 257 | `0x4e7284` | **COPY** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2)` | Direct copy/assignment of a value |
| 258 | `0x4e7284` | **COPY** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2)` | Direct copy/assignment of a value |
| 259 | `0x4e7284` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 260 | `0x4e7284` | **COPY** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2)` | Direct copy/assignment of a value |
| 261 | `0x4e7284` | **COPY** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2)` | Direct copy/assignment of a value |
| 262 | `0x4e7284` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 263 | `0x4e7284` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 264 | `0x4e7284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 265 | `0x4e7284` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 266 | `0x4e7284` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 267 | `0x4e7284` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 268 | `0x4e7284` | **COPY** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2)` | Direct copy/assignment of a value |
| 269 | `0x4e7284` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 270 | `0x4e7284` | **COPY** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2)` | Direct copy/assignment of a value |
| 271 | `0x4e7284` | **COPY** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2)` | Direct copy/assignment of a value |
| 272 | `0x4e7284` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 273 | `0x4e7284` | **COPY** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2)` | Direct copy/assignment of a value |
| 274 | `0x4e7284` | **COPY** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2)` | Direct copy/assignment of a value |
| 275 | `0x4e7284` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 276 | `0x4e7284` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 277 | `0x4e7284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 278 | `0x4e7284` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 279 | `0x4e7284` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 280 | `0x4e7284` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 281 | `0x4e7284` | **COPY** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2)` | Direct copy/assignment of a value |
| 282 | `0x4e7284` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 283 | `0x4e7284` | **COPY** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2)` | Direct copy/assignment of a value |
| 284 | `0x4e7284` | **COPY** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2)` | Direct copy/assignment of a value |
| 285 | `0x4e7284` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 286 | `0x4e7284` | **COPY** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2)` | Direct copy/assignment of a value |
| 287 | `0x4e7284` | **COPY** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2)` | Direct copy/assignment of a value |
| 288 | `0x4e7284` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 289 | `0x4e7284` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 290 | `0x4e7284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 291 | `0x4e7284` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 292 | `0x4e7284` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 293 | `0x4e7284` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 294 | `0x4e7284` | **COPY** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2)` | Direct copy/assignment of a value |
| 295 | `0x4e7284` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 296 | `0x4e7284` | **COPY** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2)` | Direct copy/assignment of a value |
| 297 | `0x4e7284` | **COPY** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2)` | Direct copy/assignment of a value |
| 298 | `0x4e7284` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 299 | `0x4e7284` | **COPY** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2)` | Direct copy/assignment of a value |
| 300 | `0x4e7284` | **COPY** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2)` | Direct copy/assignment of a value |
| 301 | `0x4e7284` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 302 | `0x4e7284` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 303 | `0x4e7284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 304 | `0x4e728c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x172, 2)` | Integer equality comparison (==) |
| 305 | `0x4e7290` | **CBRANCH** | `` | `(ram, 0x4e7334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x4e7298` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x90, 8)` | Direct function call |
| 307 | `0x4e7298` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4e7298` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4e7298` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4e7298` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4e7298` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4e7298` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4e7298` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4e7298` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4e7298` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4e7298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4e7298` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4e72b0` | **CALL** | `` | `(ram, 0x31c710, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 319 | `0x4e72b0` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4e72b0` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4e72b0` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4e72b0` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4e72b0` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4e72b0` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4e72b0` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4e72b0` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4e72b0` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4e72b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4e72b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4e72b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4e72c4` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 332 | `0x4e72c4` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4e72c4` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4e72c4` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4e72c4` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4e72c4` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4e72c4` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4e72c4` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4e72c4` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4e72c4` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4e72c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4e72c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4e72c4` | **CAST** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 344 | `0x4e72c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 345 | `0x4e72c8` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x4e72c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fd, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4e72cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4e72d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x4e72d8` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100002db, 8), (c...` | Direct function call |
| 350 | `0x4e72d8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4e72d8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4e72d8` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4e72d8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4e72d8` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4e72d8` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4e72d8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4e72d8` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4e72d8` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4e72d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4e72d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4e72d8` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 362 | `0x4e72f0` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100000f5, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 363 | `0x4e72f0` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4e72f0` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4e72f0` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4e72f0` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4e72f0` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4e72f0` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4e72f0` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4e72f0` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4e72f0` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4e72f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4e72f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4e72f0` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4e72f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4e72f8` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 377 | `0x4e72f8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4e72f8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4e72f8` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4e72f8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4e72f8` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4e72f8` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4e72f8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4e72f8` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4e72f8` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4e72f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4e72f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4e7300` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 389 | `0x4e7304` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x78c00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x4e7304` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x4e7304` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4e7304` | **MULTIEQUAL** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (ram, 0x986228, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4e7304` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x4e7304` | **MULTIEQUAL** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (ram, 0x98622c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4e7304` | **MULTIEQUAL** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (ram, 0x98622e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4e7304` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4e7304` | **MULTIEQUAL** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (ram, 0x986300, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4e7304` | **MULTIEQUAL** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (ram, 0x986302, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4e7304` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4e7304` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4e7308` | **CALL** | `` | `(ram, 0x32c4a0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 402 | `0x4e7308` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4e7308` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4e7308` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4e7308` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4e7308` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4e7308` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4e7308` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4e7308` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4e7308` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4e7308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4e7308` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4e7318` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xb6, 2), (const, 0x3f800000, 4)` | Direct function call |
| 414 | `0x4e7318` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4e7318` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4e7318` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4e7318` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4e7318` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4e7318` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4e7318` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4e7318` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4e7318` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4e7318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4e7318` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4e7324` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 426 | `0x4e7330` | **BRANCH** | `` | `(ram, 0x4e726c, 1)` | Unconditional jump to target address |
| 427 | `0x4e7340` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x986300, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 428 | `0x4e7344` | **CBRANCH** | `` | `(ram, 0x4e7350, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 429 | `0x4e7348` | **CALL** | `` | `(ram, 0x4e9198, 8)` | Direct function call |
| 430 | `0x4e7348` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4e7348` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4e7348` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4e7348` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4e7348` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4e7348` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4e7348` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4e7348` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4e7348` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4e7348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4e7348` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4e735c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x986302, 2), (register, 0x4000, 2)` | Integer equality comparison (==) |
| 442 | `0x4e7360` | **CBRANCH** | `` | `(ram, 0x4e736c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 443 | `0x4e7364` | **CALL** | `` | `(ram, 0x4e9274, 8)` | Direct function call |
| 444 | `0x4e7364` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4e7364` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4e7364` | **INDIRECT** | `(ram, 0x986228, 2)` | `(ram, 0x986228, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4e7364` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4e7364` | **INDIRECT** | `(ram, 0x98622c, 2)` | `(ram, 0x98622c, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4e7364` | **INDIRECT** | `(ram, 0x98622e, 2)` | `(ram, 0x98622e, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4e7364` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4e7364` | **INDIRECT** | `(ram, 0x986300, 2)` | `(ram, 0x986300, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4e7364` | **INDIRECT** | `(ram, 0x986302, 2)` | `(ram, 0x986302, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4e7364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4e7364` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | ? | — | 325 | 364 | 39 |
| pCVar5 | (register, 0x4098, 8) | ? | — | 74 | 2036 | 1962 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 78 | 2016 | 1938 |
| MI | (register, 0x4000, 2) | ? | — | 65 | 551 | 486 |
| uVar3 | (register, 0x4040, 8) | ? | — | 26 | 2194 | 2168 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 125 | 1563 | 1438 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 1562 | 1563 | 1 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 1563 | 1584 | 21 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 1563 | 1585 | 22 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 1563 | 1586 | 23 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 1563 | 1587 | 24 |
| Player | (register, 0x4008, 4) | ? | — | 26 | 45 | 19 |
| fVar6 | (register, 0x5000, 4) | ? | — | 192 | 2196 | 2004 |
| fVar6 | (register, 0x5000, 4) | ? | — | 253 | 2197 | 1944 |
| fVar6 | (register, 0x5000, 4) | ? | — | 277 | 2198 | 1921 |
| NewLevel | (unique, 0x78c00, 4) | ? | — | 359 | 1553 | 1194 |
| NewLevel | (register, 0x4008, 4) | ? | — | 364 | 1553 | 1189 |
| NewLevel | (register, 0x4008, 4) | ? | — | 1553 | 1554 | 1 |
| this | (register, 0x4000, 8) | ? | — | 438 | 2200 | 1762 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 329 | 2029 | 1700 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 351 | 2032 | 1681 |
| uVar1 | (unique, 0x3b500, 8) | ? | — | 698 | 2012 | 1314 |
| uVar1 | (unique, 0x100002b3, 8) | ? | — | 698 | 2194 | 1496 |
| uVar1 | (unique, 0x100002bb, 8) | ? | — | 698 | 2195 | 1497 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef UInt16 word | 1 |
| Player | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | 0x4e726c | CALL@0x4e726c |
| NewLevel | (register, 0x4008, 4) | 0x4e7304 | CALL@0x4e7308 |
| uVar1 | (unique, 0x3b500, 8) | 0x4e70cc | PTRADD@0x4e70e4 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 67

## Decompiler AST

Nodes: 936 | Edges: 935

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e7098 | — |
| block_1 | BlockNode | B1 | 0x4e70cc | — |
| block_2 | BlockNode | B2 | 0x4e70cc | — |
| block_3 | BlockNode | B3 | 0x4e7134 | — |
| block_4 | BlockNode | B4 | 0x4e7148 | — |
| block_5 | BlockNode | B5 | 0x4e7170 | — |
| block_6 | BlockNode | B6 | 0x4e7184 | — |
| block_7 | BlockNode | B7 | 0x4e7198 | — |
| block_8 | BlockNode | B8 | 0x4e71d8 | — |
| block_9 | BlockNode | B9 | 0x4e71ec | — |
| block_10 | BlockNode | B10 | 0x4e7200 | — |
| block_11 | BlockNode | B11 | 0x4e7300 | — |
| block_12 | BlockNode | B12 | 0x4e7228 | — |
| block_13 | BlockNode | B13 | 0x4e7304 | — |
| block_14 | BlockNode | B14 | 0x4e7244 | — |
| block_15 | BlockNode | B15 | 0x4e7288 | — |
| block_16 | BlockNode | B16 | 0x4e7334 | — |
| block_17 | BlockNode | B17 | 0x4e7350 | — |
| block_18 | BlockNode | B18 | 0x4e7274 | — |
| block_19 | BlockNode | B19 | 0x4e7270 | — |
| block_20 | BlockNode | B20 | 0x4e7270 | — |
| block_21 | BlockNode | B21 | 0x4e7270 | — |
| block_22 | BlockNode | B22 | 0x4e7258 | — |
| block_23 | BlockNode | B23 | 0x4e70ec | — |
| block_24 | BlockNode | B24 | 0x4e726c | — |
| stmt_0 | StmtNode | assignment | 0x4e70b8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e70c0 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e70cc | 2 |
| expr_5 | ExprNode | (unique, 0x4100, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4e70cc | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e70cc | 4 |
| expr_9 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002b3, 8), (unique, 0x100002bb, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e70cc | 5 |
| expr_11 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e70cc | 6 |
| expr_13 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e70e0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (ram, 0x986224, 2), (register, 0x4000, 2) | — | — |
| stmt_16 | StmtNode | load | 0x4e70e4 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000255, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e70e4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000105, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e70e4 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000105, 8), (unique, 0x3b500, 8), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x4e70e4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000255, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4e70e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x4e7134, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4e70ec | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e70ec | 14 |
| expr_29 | ExprNode | (unique, 0x10000145, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e70ec | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8), (const, 0x540, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4e70f8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100002e3, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e70f8 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e70f8 | 18 |
| expr_37 | ExprNode | (unique, 0x100002e3, 8) (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e70fc | 19 |
| expr_39 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_40 | StmtNode | store | 0x4e7100 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002eb, 8), (unique, 0x59b00, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e7100 | 21 |
| expr_43 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x58, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e7100 | 22 |
| expr_45 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x58, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e7100 | 23 |
| expr_47 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (const, 0x58, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e7100 | 24 |
| expr_49 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x58, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e7100 | 25 |
| expr_51 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x58, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e7100 | 26 |
| expr_53 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (const, 0x58, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e7100 | 27 |
| expr_55 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x58, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e7100 | 28 |
| expr_57 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e7100 | 29 |
| expr_59 | ExprNode | (ram, 0x986302, 2) (ram, 0x986302, 2), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e7100 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e7100 | 31 |
| expr_63 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e7100 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e7100 | 33 |
| expr_67 | ExprNode | (unique, 0x100002eb, 8) (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4e710c | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e710c | 35 |
| expr_71 | ExprNode | (unique, 0x10000165, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e710c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000165, 8), (const, 0x540, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e7114 | 37 |
| expr_75 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x4e20, 4) | — | — |
| stmt_76 | StmtNode | store | 0x4e7118 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e7118 | 39 |
| expr_79 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x69, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e7118 | 40 |
| expr_81 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x69, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e7118 | 41 |
| expr_83 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e7118 | 42 |
| expr_85 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x69, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e7118 | 43 |
| expr_87 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x69, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e7118 | 44 |
| expr_89 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (const, 0x69, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e7118 | 45 |
| expr_91 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x69, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e7118 | 46 |
| expr_93 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x69, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e7118 | 47 |
| expr_95 | ExprNode | (ram, 0x986302, 2) (ram, 0x986302, 2), (const, 0x69, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e7118 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e7118 | 49 |
| expr_99 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x69, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e7118 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_102 | StmtNode | call | 0x4e711c | 51 |
| expr_103 | ExprNode | None (ram, 0x326750, 8), (register, 0x4098, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e711c | 52 |
| expr_105 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x6b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e711c | 53 |
| expr_107 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x6b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e711c | 54 |
| expr_109 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e711c | 55 |
| expr_111 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x6b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e711c | 56 |
| expr_113 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x6b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e711c | 57 |
| expr_115 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (const, 0x6b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e711c | 58 |
| expr_117 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x6b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e711c | 59 |
| expr_119 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e711c | 60 |
| expr_121 | ExprNode | (ram, 0x986302, 2) (ram, 0x986302, 2), (const, 0x6b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e711c | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e711c | 62 |
| expr_125 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e712c | 63 |
| expr_127 | ExprNode | (register, 0x4008, 4) (const, 0x9, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x4e7130 | 64 |
| expr_129 | ExprNode | None (ram, 0x4e7268, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e7140 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (ram, 0x986226, 2), (register, 0x4000, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x4e7144 | 66 |
| expr_133 | ExprNode | None (ram, 0x4e7170, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x4e7150 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e7150 | 68 |
| expr_137 | ExprNode | (unique, 0x1000012d, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e7150 | 69 |
| expr_139 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000012d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x4e7150 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000225, 8), (const, 0x18c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e715c | 71 |
| expr_143 | ExprNode | (register, 0x4008, 4) (const, 0xa, 4) | — | — |
| stmt_144 | StmtNode | call | 0x4e7160 | 72 |
| expr_145 | ExprNode | (unique, 0x100002c3, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e7160 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e7160 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (unique, 0x100002c3, 4) | — | — |
| stmt_150 | StmtNode | store | 0x4e7164 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e7164 | 76 |
| expr_153 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0xc0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e7164 | 77 |
| expr_155 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0xc0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e7164 | 78 |
| expr_157 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (const, 0xc0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e7164 | 79 |
| expr_159 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0xc0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e7164 | 80 |
| expr_161 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0xc0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e7164 | 81 |
| expr_163 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (const, 0xc0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e7164 | 82 |
| expr_165 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0xc0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e7164 | 83 |
| expr_167 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0xc0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e7164 | 84 |
| expr_169 | ExprNode | (ram, 0x986302, 2) (ram, 0x986302, 2), (const, 0xc0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e7164 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e7164 | 86 |
| expr_173 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e7164 | 87 |
| expr_175 | ExprNode | (unique, 0x10000185, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e7164 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000185, 8), (const, 0x6b4, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x4e716c | 89 |
| expr_179 | ExprNode | None (ram, 0x4e7268, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e717c | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (ram, 0x986228, 2), (register, 0x4000, 2) | — | — |
| stmt_182 | StmtNode | branch | 0x4e7180 | 91 |
| expr_183 | ExprNode | None (ram, 0x4e7258, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e7190 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (ram, 0x98622a, 2), (register, 0x4000, 2) | — | — |
| stmt_186 | StmtNode | branch | 0x4e7194 | 93 |
| expr_187 | ExprNode | None (ram, 0x4e71d8, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4e71a0 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e71a0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e71a0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000010d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x4e71a0 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000235, 8), (const, 0x18b, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4e71a4 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e71a4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e71a4 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019d, 8), (const, 0x6ac, 8) | — | — |
| stmt_202 | StmtNode | call | 0x4e71a8 | 101 |
| expr_203 | ExprNode | (unique, 0x100002c7, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e71a8 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e71a8 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (unique, 0x100002c7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e71ac | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e71b0 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | call | 0x4e71b4 | 106 |
| expr_213 | ExprNode | None (ram, 0x3260a0, 8), (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e71b4 | 107 |
| expr_215 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x105, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e71b4 | 108 |
| expr_217 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x105, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e71b4 | 109 |
| expr_219 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (const, 0x105, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e71b4 | 110 |
| expr_221 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x105, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e71b4 | 111 |
| expr_223 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x105, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e71b4 | 112 |
| expr_225 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (const, 0x105, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e71b4 | 113 |
| expr_227 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x105, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e71b4 | 114 |
| expr_229 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x105, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e71b4 | 115 |
| expr_231 | ExprNode | (ram, 0x986302, 2) (ram, 0x986302, 2), (const, 0x105, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e71b4 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x105, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e71b4 | 117 |
| expr_235 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x105, 4) | — | — |
| stmt_236 | StmtNode | load | 0x4e71b8 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e71b8 | 119 |
| expr_239 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e71b8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000011d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_242 | StmtNode | assignment | 0x4e71b8 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000245, 8), (const, 0x18b, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e71c4 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 4) (const, 0x8, 4) | — | — |
| stmt_246 | StmtNode | call | 0x4e71c8 | 123 |
| expr_247 | ExprNode | (unique, 0x100002cb, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e71c8 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e71c8 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (unique, 0x100002cb, 4) | — | — |
| stmt_252 | StmtNode | store | 0x4e71cc | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e71cc | 127 |
| expr_255 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x115, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e71cc | 128 |
| expr_257 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x115, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e71cc | 129 |
| expr_259 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (const, 0x115, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e71cc | 130 |
| expr_261 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x115, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e71cc | 131 |
| expr_263 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x115, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e71cc | 132 |
| expr_265 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (const, 0x115, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e71cc | 133 |
| expr_267 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x115, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e71cc | 134 |
| expr_269 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x115, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e71cc | 135 |
| expr_271 | ExprNode | (ram, 0x986302, 2) (ram, 0x986302, 2), (const, 0x115, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e71cc | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x115, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e71cc | 137 |
| expr_275 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x115, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e71cc | 138 |
| expr_277 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e71cc | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b5, 8), (const, 0x6ac, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x4e71d4 | 140 |
| expr_281 | ExprNode | None (ram, 0x4e7268, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e71e4 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (ram, 0x98622c, 2), (register, 0x4000, 2) | — | — |
| stmt_284 | StmtNode | branch | 0x4e71e8 | 142 |
| expr_285 | ExprNode | None (ram, 0x4e7258, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e71f8 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (ram, 0x98622e, 2), (register, 0x4000, 2) | — | — |
| stmt_288 | StmtNode | branch | 0x4e71fc | 144 |
| expr_289 | ExprNode | None (ram, 0x4e7244, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | call | 0x4e7204 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e7204 | 146 |
| expr_293 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x145, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e7204 | 147 |
| expr_295 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x145, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e7204 | 148 |
| expr_297 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (const, 0x145, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e7204 | 149 |
| expr_299 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x145, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e7204 | 150 |
| expr_301 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x145, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e7204 | 151 |
| expr_303 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (const, 0x145, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e7204 | 152 |
| expr_305 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x145, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e7204 | 153 |
| expr_307 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x145, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e7204 | 154 |
| expr_309 | ExprNode | (ram, 0x986302, 2) (ram, 0x986302, 2), (const, 0x145, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e7204 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x145, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e7204 | 156 |
| expr_313 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x145, 4) | — | — |
| stmt_314 | StmtNode | call | 0x4e7210 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e7210 | 158 |
| expr_317 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x149, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e7210 | 159 |
| expr_319 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x149, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e7210 | 160 |
| expr_321 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (const, 0x149, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e7210 | 161 |
| expr_323 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x149, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4e7210 | 162 |
| expr_325 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x149, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e7210 | 163 |
| expr_327 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (const, 0x149, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e7210 | 164 |
| expr_329 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x149, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e7210 | 165 |
| expr_331 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x149, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e7210 | 166 |
| expr_333 | ExprNode | (ram, 0x986302, 2) (ram, 0x986302, 2), (const, 0x149, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e7210 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x149, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e7210 | 168 |
| expr_337 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x149, 4) | — | — |
| stmt_338 | StmtNode | load | 0x4e7214 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e7214 | 170 |
| expr_341 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e7214 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c5, 8), (const, 0x540, 8) | — | — |
| stmt_344 | StmtNode | load | 0x4e7218 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e7218 | 173 |
| expr_347 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | load | 0x4e721c | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4e721c | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4e7224 | 176 |
| expr_353 | ExprNode | (unique, 0x2400, 1) (unique, 0x100002cf, 4), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x4e7224 | 177 |
| expr_355 | ExprNode | None (ram, 0x4e7300, 1), (unique, 0x2400, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4e7224 | 178 |
| expr_357 | ExprNode | (unique, 0x100002cf, 4) (unique, 0x48f00, 4) | — | — |
| stmt_358 | StmtNode | call | 0x4e722c | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4e722c | 180 |
| expr_361 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x15f, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e722c | 181 |
| expr_363 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x15f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4e722c | 182 |
| expr_365 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (const, 0x15f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4e722c | 183 |
| expr_367 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x15f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e722c | 184 |
| expr_369 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x15f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e722c | 185 |
| expr_371 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (const, 0x15f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4e722c | 186 |
| expr_373 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x15f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e722c | 187 |
| expr_375 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x15f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4e722c | 188 |
| expr_377 | ExprNode | (ram, 0x986302, 2) (ram, 0x986302, 2), (const, 0x15f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e722c | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e722c | 190 |
| expr_381 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x15f, 4) | — | — |
| stmt_382 | StmtNode | load | 0x4e7230 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4e7230 | 192 |
| expr_385 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e7230 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dd, 8), (const, 0x540, 8) | — | — |
| stmt_388 | StmtNode | load | 0x4e7234 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4e7234 | 195 |
| expr_391 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | load | 0x4e7238 | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4e7238 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e723c | 198 |
| expr_397 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x4e7240 | 199 |
| expr_399 | ExprNode | None (ram, 0x4e7304, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x4e7250 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (ram, 0x986230, 2), (register, 0x4000, 2) | — | — |
| stmt_402 | StmtNode | branch | 0x4e7254 | 201 |
| expr_403 | ExprNode | None (ram, 0x4e7288, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x4e7264 | 202 |
| expr_405 | ExprNode | (register, 0x4008, 4) (const, 0xb, 4) | — | — |
| stmt_406 | StmtNode | call | 0x4e726c | 203 |
| expr_407 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100000fd, 8), (register, 0x4008, 4), (con... | — | — |
| stmt_408 | StmtNode | assignment | 0x4e726c | 204 |
| expr_409 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_410 | StmtNode | assignment | 0x4e726c | 205 |
| expr_411 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x7d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e726c | 206 |
| expr_413 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)... | — | — |
| stmt_414 | StmtNode | assignment | 0x4e726c | 207 |
| expr_415 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x7d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4e726c | 208 |
| expr_417 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)... | — | — |
| stmt_418 | StmtNode | assignment | 0x4e726c | 209 |
| expr_419 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (const, 0x7d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4e726c | 210 |
| expr_421 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x986228, 2)... | — | — |
| stmt_422 | StmtNode | assignment | 0x4e726c | 211 |
| expr_423 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x7d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e726c | 212 |
| expr_425 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)... | — | — |
| stmt_426 | StmtNode | assignment | 0x4e726c | 213 |
| expr_427 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (const, 0x7d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4e726c | 214 |
| expr_429 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2)... | — | — |
| stmt_430 | StmtNode | assignment | 0x4e726c | 215 |
| expr_431 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (const, 0x7d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4e726c | 216 |
| expr_433 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2)... | — | — |
| stmt_434 | StmtNode | assignment | 0x4e726c | 217 |
| expr_435 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x7d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4e726c | 218 |
| expr_437 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2)... | — | — |
| stmt_438 | StmtNode | assignment | 0x4e726c | 219 |
| expr_439 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (const, 0x7d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4e726c | 220 |
| expr_441 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2), (ram, 0x986300, 2), (ram, 0x986300, 2)... | — | — |
| stmt_442 | StmtNode | assignment | 0x4e726c | 221 |
| expr_443 | ExprNode | (ram, 0x986302, 2) (ram, 0x986302, 2), (const, 0x7d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4e726c | 222 |
| expr_445 | ExprNode | (ram, 0x986302, 2) (ram, 0x986302, 2), (ram, 0x986302, 2), (ram, 0x986302, 2)... | — | — |
| stmt_446 | StmtNode | assignment | 0x4e726c | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4e726c | 224 |
| expr_449 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_450 | StmtNode | assignment | 0x4e726c | 225 |
| expr_451 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7d, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4e726c | 226 |
| expr_453 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_454 | StmtNode | assignment | 0x4e726c | 227 |
| expr_455 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4e7274 | 228 |
| expr_457 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x4e7274 | 229 |
| expr_459 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_460 | StmtNode | assignment | 0x4e7274 | 230 |
| expr_461 | ExprNode | (ram, 0x986228, 2) (ram, 0x986228, 2) | — | — |
| stmt_462 | StmtNode | assignment | 0x4e7274 | 231 |
| expr_463 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x4e7274 | 232 |
| expr_465 | ExprNode | (ram, 0x98622c, 2) (ram, 0x98622c, 2) | — | — |
| stmt_466 | StmtNode | assignment | 0x4e7274 | 233 |
| expr_467 | ExprNode | (ram, 0x98622e, 2) (ram, 0x98622e, 2) | — | — |
| stmt_468 | StmtNode | assignment | 0x4e7274 | 234 |
| expr_469 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_470 | StmtNode | assignment | 0x4e7274 | 235 |
| expr_471 | ExprNode | (ram, 0x986300, 2) (ram, 0x986300, 2) | — | — |
| stmt_472 | StmtNode | assignment | 0x4e7274 | 236 |
| expr_473 | ExprNode | (ram, 0x986302, 2) (ram, 0x986302, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e70b8 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x4e70c0 | (register, 0x4048, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 8) | (ram, 0xcdcae8, 1) | inferred |
| 2 | 0x4e70cc | (unique, 0x4100, 1) = int_sless((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x4100, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 3 | 0x4e70cc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 4 | 0x4e70cc | (unique, 0x3b500, 8) = phi((unique, 0x100002b3, 8), (unique, 0x100002bb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002b3, 8), (unique, 0x100002bb, 8) | inferred |
| 5 | 0x4e70cc | (unique, 0x100002b3, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002b3, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x4e70cc | (unique, 0x100002bb, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002bb, 8) | (register, 0x4048, 8) | inferred |
| 7 | 0x4e70e0 | (register, 0x108, 1) = int_equal((ram, 0x986224, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0x986224, 2), (register, 0x4000, 2) | inferred |
| 8 | 0x4e70e4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000255, 8) | exact |
| 9 | 0x4e70e4 | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 10 | 0x4e70e4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000105, 8), (unique, 0x3b500, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000105, 8), (unique, 0x3b500, 8), (const, 0x1d8, 8) | inferred |
| 11 | 0x4e70e4 | (unique, 0x10000255, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4e70e8 | if ((register, 0x108, 1)) goto (ram, 0x4e7134, 1) |  | (ram, 0x4e7134, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4e70ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x4e70ec | (unique, 0x10000145, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4e70ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8), (const, 0x540, 8) | inferred |
| 16 | 0x4e70f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002e3, 8) | exact |
| 17 | 0x4e70f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 18 | 0x4e70f8 | (unique, 0x100002e3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002e3, 8) | (unique, 0xbe00, 8) | inferred |
| 19 | 0x4e70fc | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 20 | 0x4e7100 | *((unique, 0x100002eb, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100002eb, 8), (unique, 0x59b00, 2) | exact |
| 21 | 0x4e7100 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x58, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x58, 4) | inferred |
| 22 | 0x4e7100 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x58, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x58, 4) | inferred |
| 23 | 0x4e7100 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x58, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x58, 4) | inferred |
| 24 | 0x4e7100 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x58, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x58, 4) | inferred |
| 25 | 0x4e7100 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x58, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x58, 4) | inferred |
| 26 | 0x4e7100 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x58, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x58, 4) | inferred |
| 27 | 0x4e7100 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x58, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x58, 4) | inferred |
| 28 | 0x4e7100 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x58, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x58, 4) | inferred |
| 29 | 0x4e7100 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x58, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x58, 4) | inferred |
| 30 | 0x4e7100 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 31 | 0x4e7100 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x58, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x58, 4) | inferred |
| 32 | 0x4e7100 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 33 | 0x4e7100 | (unique, 0x100002eb, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002eb, 8) | (unique, 0xbe00, 8) | inferred |
| 34 | 0x4e710c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4e710c | (unique, 0x10000165, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4e710c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000165, 8), (const, 0x540, 8) | inferred |
| 37 | 0x4e7114 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x4e20, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x4e20, 4) | exact |
| 38 | 0x4e7118 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 39 | 0x4e7118 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x69, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x69, 4) | inferred |
| 40 | 0x4e7118 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x69, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x69, 4) | inferred |
| 41 | 0x4e7118 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x69, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x69, 4) | inferred |
| 42 | 0x4e7118 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x69, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x69, 4) | inferred |
| 43 | 0x4e7118 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x69, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x69, 4) | inferred |
| 44 | 0x4e7118 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x69, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x69, 4) | inferred |
| 45 | 0x4e7118 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x69, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x69, 4) | inferred |
| 46 | 0x4e7118 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x69, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x69, 4) | inferred |
| 47 | 0x4e7118 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x69, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x69, 4) | inferred |
| 48 | 0x4e7118 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 49 | 0x4e7118 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x69, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x69, 4) | inferred |
| 50 | 0x4e7118 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 51 | 0x4e711c | (ram, 0x326750, 8)((register, 0x4098, 8)) |  | (ram, 0x326750, 8), (register, 0x4098, 8) | inferred |
| 52 | 0x4e711c | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x6b, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x6b, 4) | inferred |
| 53 | 0x4e711c | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x6b, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x6b, 4) | inferred |
| 54 | 0x4e711c | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x6b, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x6b, 4) | inferred |
| 55 | 0x4e711c | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x6b, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x6b, 4) | inferred |
| 56 | 0x4e711c | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x6b, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x6b, 4) | inferred |
| 57 | 0x4e711c | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x6b, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x6b, 4) | inferred |
| 58 | 0x4e711c | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x6b, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x6b, 4) | inferred |
| 59 | 0x4e711c | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x6b, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x6b, 4) | inferred |
| 60 | 0x4e711c | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x6b, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x6b, 4) | inferred |
| 61 | 0x4e711c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 62 | 0x4e711c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6b, 4) | inferred |
| 63 | 0x4e712c | (register, 0x4008, 4) = copy((const, 0x9, 4)) | (register, 0x4008, 4) | (const, 0x9, 4) | inferred |
| 64 | 0x4e7130 | branch((ram, 0x4e7268, 1)) |  | (ram, 0x4e7268, 1) | inferred |
| 65 | 0x4e7140 | (register, 0x108, 1) = int_equal((ram, 0x986226, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0x986226, 2), (register, 0x4000, 2) | inferred |
| 66 | 0x4e7144 | if ((register, 0x108, 1)) goto (ram, 0x4e7170, 1) |  | (ram, 0x4e7170, 1), (register, 0x108, 1) | inferred |
| 67 | 0x4e7150 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x4e7150 | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 69 | 0x4e7150 | (unique, 0x10000225, 8) = ptradd((unique, 0x1000012d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000225, 8) | (unique, 0x1000012d, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 70 | 0x4e7150 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x18c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000225, 8), (const, 0x18c, 8) | inferred |
| 71 | 0x4e715c | (register, 0x4008, 4) = copy((const, 0xa, 4)) | (register, 0x4008, 4) | (const, 0xa, 4) | inferred |
| 72 | 0x4e7160 | (unique, 0x100002c3, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100002c3, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x4e7160 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 74 | 0x4e7160 | (register, 0x5000, 4) = cast((unique, 0x100002c3, 4)) | (register, 0x5000, 4) | (unique, 0x100002c3, 4) | inferred |
| 75 | 0x4e7164 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 76 | 0x4e7164 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0xc0, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0xc0, 4) | inferred |
| 77 | 0x4e7164 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0xc0, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0xc0, 4) | inferred |
| 78 | 0x4e7164 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0xc0, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0xc0, 4) | inferred |
| 79 | 0x4e7164 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0xc0, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0xc0, 4) | inferred |
| 80 | 0x4e7164 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0xc0, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0xc0, 4) | inferred |
| 81 | 0x4e7164 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0xc0, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0xc0, 4) | inferred |
| 82 | 0x4e7164 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0xc0, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0xc0, 4) | inferred |
| 83 | 0x4e7164 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0xc0, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0xc0, 4) | inferred |
| 84 | 0x4e7164 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0xc0, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0xc0, 4) | inferred |
| 85 | 0x4e7164 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 86 | 0x4e7164 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc0, 4) | inferred |
| 87 | 0x4e7164 | (unique, 0x10000185, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4e7164 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000185, 8), (const, 0x6b4, 8) | inferred |
| 89 | 0x4e716c | branch((ram, 0x4e7268, 1)) |  | (ram, 0x4e7268, 1) | inferred |
| 90 | 0x4e717c | (register, 0x108, 1) = int_notequal((ram, 0x986228, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0x986228, 2), (register, 0x4000, 2) | inferred |
| 91 | 0x4e7180 | if ((register, 0x108, 1)) goto (ram, 0x4e7258, 1) |  | (ram, 0x4e7258, 1), (register, 0x108, 1) | inferred |
| 92 | 0x4e7190 | (register, 0x108, 1) = int_equal((ram, 0x98622a, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0x98622a, 2), (register, 0x4000, 2) | inferred |
| 93 | 0x4e7194 | if ((register, 0x108, 1)) goto (ram, 0x4e71d8, 1) |  | (ram, 0x4e71d8, 1), (register, 0x108, 1) | inferred |
| 94 | 0x4e71a0 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x4e71a0 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 96 | 0x4e71a0 | (unique, 0x10000235, 8) = ptradd((unique, 0x1000010d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000010d, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 97 | 0x4e71a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x18b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000235, 8), (const, 0x18b, 8) | inferred |
| 98 | 0x4e71a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x4e71a4 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4e71a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019d, 8), (const, 0x6ac, 8) | inferred |
| 101 | 0x4e71a8 | (unique, 0x100002c7, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100002c7, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x4e71a8 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 103 | 0x4e71a8 | (register, 0x5000, 4) = cast((unique, 0x100002c7, 4)) | (register, 0x5000, 4) | (unique, 0x100002c7, 4) | inferred |
| 104 | 0x4e71ac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x4e71b0 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 106 | 0x4e71b4 | (ram, 0x3260a0, 8)((register, 0x4000, 4)) |  | (ram, 0x3260a0, 8), (register, 0x4000, 4) | inferred |
| 107 | 0x4e71b4 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x105, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x105, 4) | inferred |
| 108 | 0x4e71b4 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x105, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x105, 4) | inferred |
| 109 | 0x4e71b4 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x105, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x105, 4) | inferred |
| 110 | 0x4e71b4 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x105, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x105, 4) | inferred |
| 111 | 0x4e71b4 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x105, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x105, 4) | inferred |
| 112 | 0x4e71b4 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x105, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x105, 4) | inferred |
| 113 | 0x4e71b4 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x105, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x105, 4) | inferred |
| 114 | 0x4e71b4 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x105, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x105, 4) | inferred |
| 115 | 0x4e71b4 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x105, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x105, 4) | inferred |
| 116 | 0x4e71b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 117 | 0x4e71b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x105, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x105, 4) | inferred |
| 118 | 0x4e71b8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x4e71b8 | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 120 | 0x4e71b8 | (unique, 0x10000245, 8) = ptradd((unique, 0x1000011d, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000011d, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 121 | 0x4e71b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x18b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000245, 8), (const, 0x18b, 8) | inferred |
| 122 | 0x4e71c4 | (register, 0x4008, 4) = copy((const, 0x8, 4)) | (register, 0x4008, 4) | (const, 0x8, 4) | inferred |
| 123 | 0x4e71c8 | (unique, 0x100002cb, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100002cb, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x4e71c8 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 125 | 0x4e71c8 | (register, 0x5000, 4) = cast((unique, 0x100002cb, 4)) | (register, 0x5000, 4) | (unique, 0x100002cb, 4) | inferred |
| 126 | 0x4e71cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 127 | 0x4e71cc | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x115, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x115, 4) | inferred |
| 128 | 0x4e71cc | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x115, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x115, 4) | inferred |
| 129 | 0x4e71cc | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x115, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x115, 4) | inferred |
| 130 | 0x4e71cc | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x115, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x115, 4) | inferred |
| 131 | 0x4e71cc | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x115, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x115, 4) | inferred |
| 132 | 0x4e71cc | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x115, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x115, 4) | inferred |
| 133 | 0x4e71cc | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x115, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x115, 4) | inferred |
| 134 | 0x4e71cc | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x115, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x115, 4) | inferred |
| 135 | 0x4e71cc | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x115, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x115, 4) | inferred |
| 136 | 0x4e71cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x115, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x115, 4) | inferred |
| 137 | 0x4e71cc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x115, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x115, 4) | inferred |
| 138 | 0x4e71cc | (unique, 0x100001b5, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4e71cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b5, 8), (const, 0x6ac, 8) | inferred |
| 140 | 0x4e71d4 | branch((ram, 0x4e7268, 1)) |  | (ram, 0x4e7268, 1) | inferred |
| 141 | 0x4e71e4 | (register, 0x108, 1) = int_notequal((ram, 0x98622c, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0x98622c, 2), (register, 0x4000, 2) | inferred |
| 142 | 0x4e71e8 | if ((register, 0x108, 1)) goto (ram, 0x4e7258, 1) |  | (ram, 0x4e7258, 1), (register, 0x108, 1) | inferred |
| 143 | 0x4e71f8 | (register, 0x108, 1) = int_equal((ram, 0x98622e, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0x98622e, 2), (register, 0x4000, 2) | inferred |
| 144 | 0x4e71fc | if ((register, 0x108, 1)) goto (ram, 0x4e7244, 1) |  | (ram, 0x4e7244, 1), (register, 0x108, 1) | inferred |
| 145 | 0x4e7204 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 146 | 0x4e7204 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x145, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x145, 4) | inferred |
| 147 | 0x4e7204 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x145, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x145, 4) | inferred |
| 148 | 0x4e7204 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x145, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x145, 4) | inferred |
| 149 | 0x4e7204 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x145, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x145, 4) | inferred |
| 150 | 0x4e7204 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x145, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x145, 4) | inferred |
| 151 | 0x4e7204 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x145, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x145, 4) | inferred |
| 152 | 0x4e7204 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x145, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x145, 4) | inferred |
| 153 | 0x4e7204 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x145, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x145, 4) | inferred |
| 154 | 0x4e7204 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x145, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x145, 4) | inferred |
| 155 | 0x4e7204 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 156 | 0x4e7204 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x145, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x145, 4) | inferred |
| 157 | 0x4e7210 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 158 | 0x4e7210 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x149, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x149, 4) | inferred |
| 159 | 0x4e7210 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x149, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x149, 4) | inferred |
| 160 | 0x4e7210 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x149, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x149, 4) | inferred |
| 161 | 0x4e7210 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x149, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x149, 4) | inferred |
| 162 | 0x4e7210 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x149, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x149, 4) | inferred |
| 163 | 0x4e7210 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x149, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x149, 4) | inferred |
| 164 | 0x4e7210 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x149, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x149, 4) | inferred |
| 165 | 0x4e7210 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x149, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x149, 4) | inferred |
| 166 | 0x4e7210 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x149, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x149, 4) | inferred |
| 167 | 0x4e7210 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x149, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x149, 4) | inferred |
| 168 | 0x4e7210 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x149, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x149, 4) | inferred |
| 169 | 0x4e7214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x4e7214 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4e7214 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c5, 8), (const, 0x540, 8) | inferred |
| 172 | 0x4e7218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 173 | 0x4e7218 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4e721c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x4e721c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 176 | 0x4e7224 | (unique, 0x2400, 1) = int_sless((unique, 0x100002cf, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x100002cf, 4), (const, 0x1, 4) | inferred |
| 177 | 0x4e7224 | if ((unique, 0x2400, 1)) goto (ram, 0x4e7300, 1) |  | (ram, 0x4e7300, 1), (unique, 0x2400, 1) | inferred |
| 178 | 0x4e7224 | (unique, 0x100002cf, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002cf, 4) | (unique, 0x48f00, 4) | inferred |
| 179 | 0x4e722c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 180 | 0x4e722c | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x15f, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x15f, 4) | inferred |
| 181 | 0x4e722c | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x15f, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x15f, 4) | inferred |
| 182 | 0x4e722c | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x15f, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x15f, 4) | inferred |
| 183 | 0x4e722c | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x15f, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x15f, 4) | inferred |
| 184 | 0x4e722c | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x15f, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x15f, 4) | inferred |
| 185 | 0x4e722c | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x15f, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x15f, 4) | inferred |
| 186 | 0x4e722c | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x15f, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x15f, 4) | inferred |
| 187 | 0x4e722c | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x15f, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x15f, 4) | inferred |
| 188 | 0x4e722c | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x15f, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x15f, 4) | inferred |
| 189 | 0x4e722c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15f, 4) | inferred |
| 190 | 0x4e722c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x15f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x15f, 4) | inferred |
| 191 | 0x4e7230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x4e7230 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4e7230 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dd, 8), (const, 0x540, 8) | inferred |
| 194 | 0x4e7234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 195 | 0x4e7234 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4e7238 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x4e7238 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 198 | 0x4e723c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 199 | 0x4e7240 | branch((ram, 0x4e7304, 1)) |  | (ram, 0x4e7304, 1) | inferred |
| 200 | 0x4e7250 | (register, 0x108, 1) = int_notequal((ram, 0x986230, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0x986230, 2), (register, 0x4000, 2) | inferred |
| 201 | 0x4e7254 | if ((register, 0x108, 1)) goto (ram, 0x4e7288, 1) |  | (ram, 0x4e7288, 1), (register, 0x108, 1) | inferred |
| 202 | 0x4e7264 | (register, 0x4008, 4) = copy((const, 0xb, 4)) | (register, 0x4008, 4) | (const, 0xb, 4) | inferred |
| 203 | 0x4e726c | (ram, 0x31f390, 8)((unique, 0x100000fd, 8), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100000fd, 8), (register, 0x4008, 4),... | inferred |
| 204 | 0x4e726c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 205 | 0x4e726c | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x7d, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x7d, 4) | inferred |
| 206 | 0x4e726c | (ram, 0x986224, 2) = phi((ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0... | inferred |
| 207 | 0x4e726c | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x7d, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x7d, 4) | inferred |
| 208 | 0x4e726c | (ram, 0x986226, 2) = phi((ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0... | inferred |
| 209 | 0x4e726c | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x7d, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x7d, 4) | inferred |
| 210 | 0x4e726c | (ram, 0x986228, 2) = phi((ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x986228, 2)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0x986228, 2), (ram, 0... | inferred |
| 211 | 0x4e726c | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x7d, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x7d, 4) | inferred |
| 212 | 0x4e726c | (ram, 0x98622a, 2) = phi((ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0... | inferred |
| 213 | 0x4e726c | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x7d, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x7d, 4) | inferred |
| 214 | 0x4e726c | (ram, 0x98622c, 2) = phi((ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0x98622c, 2), (ram, 0... | inferred |
| 215 | 0x4e726c | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x7d, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x7d, 4) | inferred |
| 216 | 0x4e726c | (ram, 0x98622e, 2) = phi((ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0x98622e, 2), (ram, 0... | inferred |
| 217 | 0x4e726c | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x7d, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x7d, 4) | inferred |
| 218 | 0x4e726c | (ram, 0x986230, 2) = phi((ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0... | inferred |
| 219 | 0x4e726c | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x7d, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x7d, 4) | inferred |
| 220 | 0x4e726c | (ram, 0x986300, 2) = phi((ram, 0x986300, 2), (ram, 0x986300, 2), (ram, 0x986300, 2), (ram, 0x986300, 2), (ram, 0x986300, 2)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (ram, 0x986300, 2), (ram, 0x986300, 2), (ram, 0... | inferred |
| 221 | 0x4e726c | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x7d, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x7d, 4) | inferred |
| 222 | 0x4e726c | (ram, 0x986302, 2) = phi((ram, 0x986302, 2), (ram, 0x986302, 2), (ram, 0x986302, 2), (ram, 0x986302, 2), (ram, 0x986302, 2)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (ram, 0x986302, 2), (ram, 0x986302, 2), (ram, 0... | inferred |
| 223 | 0x4e726c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 224 | 0x4e726c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 225 | 0x4e726c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7d, 4) | inferred |
| 226 | 0x4e726c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 227 | 0x4e726c | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 228 | 0x4e7274 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 229 | 0x4e7274 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 230 | 0x4e7274 | (ram, 0x986228, 2) = copy((ram, 0x986228, 2)) | (ram, 0x986228, 2) | (ram, 0x986228, 2) | inferred |
| 231 | 0x4e7274 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 232 | 0x4e7274 | (ram, 0x98622c, 2) = copy((ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2) | inferred |
| 233 | 0x4e7274 | (ram, 0x98622e, 2) = copy((ram, 0x98622e, 2)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2) | inferred |
| 234 | 0x4e7274 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 235 | 0x4e7274 | (ram, 0x986300, 2) = copy((ram, 0x986300, 2)) | (ram, 0x986300, 2) | (ram, 0x986300, 2) | inferred |
| 236 | 0x4e7274 | (ram, 0x986302, 2) = copy((ram, 0x986302, 2)) | (ram, 0x986302, 2) | (ram, 0x986302, 2) | inferred |
| 237 | 0x4e7274 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 238 | 0x4e7274 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 239 | 0x4e7284 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 240 | 0x4e7284 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 241 | 0x4e7284 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 242 | 0x4e7284 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 243 | 0x4e7284 | (ram, 0x986228, 2) = copy((ram, 0x986228, 2)) | (ram, 0x986228, 2) | (ram, 0x986228, 2) | inferred |
| 244 | 0x4e7284 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 245 | 0x4e7284 | (ram, 0x98622c, 2) = copy((ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2) | inferred |
| 246 | 0x4e7284 | (ram, 0x98622e, 2) = copy((ram, 0x98622e, 2)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2) | inferred |
| 247 | 0x4e7284 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 248 | 0x4e7284 | (ram, 0x986300, 2) = copy((ram, 0x986300, 2)) | (ram, 0x986300, 2) | (ram, 0x986300, 2) | inferred |
| 249 | 0x4e7284 | (ram, 0x986302, 2) = copy((ram, 0x986302, 2)) | (ram, 0x986302, 2) | (ram, 0x986302, 2) | inferred |
| 250 | 0x4e7284 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 251 | 0x4e7284 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 252 | 0x4e7284 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 253 | 0x4e7284 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 254 | 0x4e7284 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 255 | 0x4e7284 | (ram, 0x986228, 2) = copy((ram, 0x986228, 2)) | (ram, 0x986228, 2) | (ram, 0x986228, 2) | inferred |
| 256 | 0x4e7284 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 257 | 0x4e7284 | (ram, 0x98622c, 2) = copy((ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2) | inferred |
| 258 | 0x4e7284 | (ram, 0x98622e, 2) = copy((ram, 0x98622e, 2)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2) | inferred |
| 259 | 0x4e7284 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 260 | 0x4e7284 | (ram, 0x986300, 2) = copy((ram, 0x986300, 2)) | (ram, 0x986300, 2) | (ram, 0x986300, 2) | inferred |
| 261 | 0x4e7284 | (ram, 0x986302, 2) = copy((ram, 0x986302, 2)) | (ram, 0x986302, 2) | (ram, 0x986302, 2) | inferred |
| 262 | 0x4e7284 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 263 | 0x4e7284 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 264 | 0x4e7284 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 265 | 0x4e7284 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 266 | 0x4e7284 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 267 | 0x4e7284 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 268 | 0x4e7284 | (ram, 0x986228, 2) = copy((ram, 0x986228, 2)) | (ram, 0x986228, 2) | (ram, 0x986228, 2) | inferred |
| 269 | 0x4e7284 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 270 | 0x4e7284 | (ram, 0x98622c, 2) = copy((ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2) | inferred |
| 271 | 0x4e7284 | (ram, 0x98622e, 2) = copy((ram, 0x98622e, 2)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2) | inferred |
| 272 | 0x4e7284 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 273 | 0x4e7284 | (ram, 0x986300, 2) = copy((ram, 0x986300, 2)) | (ram, 0x986300, 2) | (ram, 0x986300, 2) | inferred |
| 274 | 0x4e7284 | (ram, 0x986302, 2) = copy((ram, 0x986302, 2)) | (ram, 0x986302, 2) | (ram, 0x986302, 2) | inferred |
| 275 | 0x4e7284 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 276 | 0x4e7284 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 277 | 0x4e7284 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 278 | 0x4e7284 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 279 | 0x4e7284 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 280 | 0x4e7284 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 281 | 0x4e7284 | (ram, 0x986228, 2) = copy((ram, 0x986228, 2)) | (ram, 0x986228, 2) | (ram, 0x986228, 2) | inferred |
| 282 | 0x4e7284 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 283 | 0x4e7284 | (ram, 0x98622c, 2) = copy((ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2) | inferred |
| 284 | 0x4e7284 | (ram, 0x98622e, 2) = copy((ram, 0x98622e, 2)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2) | inferred |
| 285 | 0x4e7284 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 286 | 0x4e7284 | (ram, 0x986300, 2) = copy((ram, 0x986300, 2)) | (ram, 0x986300, 2) | (ram, 0x986300, 2) | inferred |
| 287 | 0x4e7284 | (ram, 0x986302, 2) = copy((ram, 0x986302, 2)) | (ram, 0x986302, 2) | (ram, 0x986302, 2) | inferred |
| 288 | 0x4e7284 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 289 | 0x4e7284 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 290 | 0x4e7284 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 291 | 0x4e7284 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 292 | 0x4e7284 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 293 | 0x4e7284 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 294 | 0x4e7284 | (ram, 0x986228, 2) = copy((ram, 0x986228, 2)) | (ram, 0x986228, 2) | (ram, 0x986228, 2) | inferred |
| 295 | 0x4e7284 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 296 | 0x4e7284 | (ram, 0x98622c, 2) = copy((ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2) | inferred |
| 297 | 0x4e7284 | (ram, 0x98622e, 2) = copy((ram, 0x98622e, 2)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2) | inferred |
| 298 | 0x4e7284 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 299 | 0x4e7284 | (ram, 0x986300, 2) = copy((ram, 0x986300, 2)) | (ram, 0x986300, 2) | (ram, 0x986300, 2) | inferred |
| 300 | 0x4e7284 | (ram, 0x986302, 2) = copy((ram, 0x986302, 2)) | (ram, 0x986302, 2) | (ram, 0x986302, 2) | inferred |
| 301 | 0x4e7284 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 302 | 0x4e7284 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 303 | 0x4e7284 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 304 | 0x4e728c | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x172, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x172, 2) | inferred |
| 305 | 0x4e7290 | if ((register, 0x108, 1)) goto (ram, 0x4e7334, 1) |  | (ram, 0x4e7334, 1), (register, 0x108, 1) | inferred |
| 306 | 0x4e7298 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x90, 8) | inferred |
| 307 | 0x4e7298 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x1b6, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x1b6, 4) | inferred |
| 308 | 0x4e7298 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x1b6, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x1b6, 4) | inferred |
| 309 | 0x4e7298 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x1b6, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x1b6, 4) | inferred |
| 310 | 0x4e7298 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x1b6, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x1b6, 4) | inferred |
| 311 | 0x4e7298 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x1b6, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x1b6, 4) | inferred |
| 312 | 0x4e7298 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x1b6, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x1b6, 4) | inferred |
| 313 | 0x4e7298 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x1b6, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x1b6, 4) | inferred |
| 314 | 0x4e7298 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x1b6, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x1b6, 4) | inferred |
| 315 | 0x4e7298 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x1b6, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x1b6, 4) | inferred |
| 316 | 0x4e7298 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b6, 4) | inferred |
| 317 | 0x4e7298 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b6, 4) | inferred |
| 318 | 0x4e72b0 | (ram, 0x31c710, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x41200000, 4), (const, 0x0, 4), (const, 0x0, 8)) |  | (ram, 0x31c710, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 319 | 0x4e72b0 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x1c2, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x1c2, 4) | inferred |
| 320 | 0x4e72b0 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x1c2, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x1c2, 4) | inferred |
| 321 | 0x4e72b0 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x1c2, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x1c2, 4) | inferred |
| 322 | 0x4e72b0 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x1c2, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x1c2, 4) | inferred |
| 323 | 0x4e72b0 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x1c2, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x1c2, 4) | inferred |
| 324 | 0x4e72b0 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x1c2, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x1c2, 4) | inferred |
| 325 | 0x4e72b0 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x1c2, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x1c2, 4) | inferred |
| 326 | 0x4e72b0 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x1c2, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x1c2, 4) | inferred |
| 327 | 0x4e72b0 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x1c2, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x1c2, 4) | inferred |
| 328 | 0x4e72b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c2, 4) | inferred |
| 329 | 0x4e72b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c2, 4) | inferred |
| 330 | 0x4e72b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 331 | 0x4e72c4 | (ram, 0x319b90, 8)((unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x100002d3, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique,... | inferred |
| 332 | 0x4e72c4 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x1d1, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x1d1, 4) | inferred |
| 333 | 0x4e72c4 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x1d1, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x1d1, 4) | inferred |
| 334 | 0x4e72c4 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x1d1, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x1d1, 4) | inferred |
| 335 | 0x4e72c4 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x1d1, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x1d1, 4) | inferred |
| 336 | 0x4e72c4 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x1d1, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x1d1, 4) | inferred |
| 337 | 0x4e72c4 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x1d1, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x1d1, 4) | inferred |
| 338 | 0x4e72c4 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x1d1, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x1d1, 4) | inferred |
| 339 | 0x4e72c4 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x1d1, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x1d1, 4) | inferred |
| 340 | 0x4e72c4 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x1d1, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x1d1, 4) | inferred |
| 341 | 0x4e72c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d1, 4) | inferred |
| 342 | 0x4e72c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d1, 4) | inferred |
| 343 | 0x4e72c4 | (unique, 0x100002d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8) | inferred |
| 344 | 0x4e72c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 345 | 0x4e72c8 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 346 | 0x4e72c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fd, 8), (const, 0x538, 8) | inferred |
| 347 | 0x4e72cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 348 | 0x4e72d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 349 | 0x4e72d8 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100002db, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100002db, 8), ... | inferred |
| 350 | 0x4e72d8 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x1e5, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x1e5, 4) | inferred |
| 351 | 0x4e72d8 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x1e5, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x1e5, 4) | inferred |
| 352 | 0x4e72d8 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x1e5, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x1e5, 4) | inferred |
| 353 | 0x4e72d8 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x1e5, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x1e5, 4) | inferred |
| 354 | 0x4e72d8 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x1e5, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x1e5, 4) | inferred |
| 355 | 0x4e72d8 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x1e5, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x1e5, 4) | inferred |
| 356 | 0x4e72d8 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x1e5, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x1e5, 4) | inferred |
| 357 | 0x4e72d8 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x1e5, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x1e5, 4) | inferred |
| 358 | 0x4e72d8 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x1e5, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x1e5, 4) | inferred |
| 359 | 0x4e72d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e5, 4) | inferred |
| 360 | 0x4e72d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e5, 4) | inferred |
| 361 | 0x4e72d8 | (unique, 0x100002db, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002db, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 362 | 0x4e72f0 | (ram, 0x31f390, 8)((unique, 0x100000f5, 8), (const, 0xb, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100000f5, 8), (const, 0xb, 4), (cons... | inferred |
| 363 | 0x4e72f0 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x1f6, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x1f6, 4) | inferred |
| 364 | 0x4e72f0 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x1f6, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x1f6, 4) | inferred |
| 365 | 0x4e72f0 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x1f6, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x1f6, 4) | inferred |
| 366 | 0x4e72f0 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x1f6, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x1f6, 4) | inferred |
| 367 | 0x4e72f0 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x1f6, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x1f6, 4) | inferred |
| 368 | 0x4e72f0 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x1f6, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x1f6, 4) | inferred |
| 369 | 0x4e72f0 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x1f6, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x1f6, 4) | inferred |
| 370 | 0x4e72f0 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x1f6, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x1f6, 4) | inferred |
| 371 | 0x4e72f0 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x1f6, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x1f6, 4) | inferred |
| 372 | 0x4e72f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f6, 4) | inferred |
| 373 | 0x4e72f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f6, 4) | inferred |
| 374 | 0x4e72f0 | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 375 | 0x4e72f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 376 | 0x4e72f8 | (ram, 0x32bae0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bae0, 8), (unique, 0x23700, 8) | inferred |
| 377 | 0x4e72f8 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x1ff, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x1ff, 4) | inferred |
| 378 | 0x4e72f8 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x1ff, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x1ff, 4) | inferred |
| 379 | 0x4e72f8 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x1ff, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x1ff, 4) | inferred |
| 380 | 0x4e72f8 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x1ff, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x1ff, 4) | inferred |
| 381 | 0x4e72f8 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x1ff, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x1ff, 4) | inferred |
| 382 | 0x4e72f8 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x1ff, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x1ff, 4) | inferred |
| 383 | 0x4e72f8 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x1ff, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x1ff, 4) | inferred |
| 384 | 0x4e72f8 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x1ff, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x1ff, 4) | inferred |
| 385 | 0x4e72f8 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x1ff, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x1ff, 4) | inferred |
| 386 | 0x4e72f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ff, 4) | inferred |
| 387 | 0x4e72f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1ff, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1ff, 4) | inferred |
| 388 | 0x4e7300 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 389 | 0x4e7304 | (register, 0x4008, 4) = phi((unique, 0x78c00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x78c00, 4), (register, 0x4008, 4) | inferred |
| 390 | 0x4e7304 | (ram, 0x986224, 2) = phi((ram, 0x986224, 2), (ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (ram, 0x986224, 2) | inferred |
| 391 | 0x4e7304 | (ram, 0x986226, 2) = phi((ram, 0x986226, 2), (ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (ram, 0x986226, 2) | inferred |
| 392 | 0x4e7304 | (ram, 0x986228, 2) = phi((ram, 0x986228, 2), (ram, 0x986228, 2)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (ram, 0x986228, 2) | inferred |
| 393 | 0x4e7304 | (ram, 0x98622a, 2) = phi((ram, 0x98622a, 2), (ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (ram, 0x98622a, 2) | inferred |
| 394 | 0x4e7304 | (ram, 0x98622c, 2) = phi((ram, 0x98622c, 2), (ram, 0x98622c, 2)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (ram, 0x98622c, 2) | inferred |
| 395 | 0x4e7304 | (ram, 0x98622e, 2) = phi((ram, 0x98622e, 2), (ram, 0x98622e, 2)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (ram, 0x98622e, 2) | inferred |
| 396 | 0x4e7304 | (ram, 0x986230, 2) = phi((ram, 0x986230, 2), (ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (ram, 0x986230, 2) | inferred |
| 397 | 0x4e7304 | (ram, 0x986300, 2) = phi((ram, 0x986300, 2), (ram, 0x986300, 2)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (ram, 0x986300, 2) | inferred |
| 398 | 0x4e7304 | (ram, 0x986302, 2) = phi((ram, 0x986302, 2), (ram, 0x986302, 2)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (ram, 0x986302, 2) | inferred |
| 399 | 0x4e7304 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 400 | 0x4e7304 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 401 | 0x4e7308 | (ram, 0x32c4a0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x32c4a0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 402 | 0x4e7308 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x16c, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x16c, 4) | inferred |
| 403 | 0x4e7308 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x16c, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x16c, 4) | inferred |
| 404 | 0x4e7308 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x16c, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x16c, 4) | inferred |
| 405 | 0x4e7308 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x16c, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x16c, 4) | inferred |
| 406 | 0x4e7308 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x16c, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x16c, 4) | inferred |
| 407 | 0x4e7308 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x16c, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x16c, 4) | inferred |
| 408 | 0x4e7308 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x16c, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x16c, 4) | inferred |
| 409 | 0x4e7308 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x16c, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x16c, 4) | inferred |
| 410 | 0x4e7308 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x16c, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x16c, 4) | inferred |
| 411 | 0x4e7308 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16c, 4) | inferred |
| 412 | 0x4e7308 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x16c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x16c, 4) | inferred |
| 413 | 0x4e7318 | (ram, 0x324570, 8)((const, 0xb6, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0xb6, 2), (const, 0x3f800000, 4) | inferred |
| 414 | 0x4e7318 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x177, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x177, 4) | inferred |
| 415 | 0x4e7318 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x177, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x177, 4) | inferred |
| 416 | 0x4e7318 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x177, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x177, 4) | inferred |
| 417 | 0x4e7318 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x177, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x177, 4) | inferred |
| 418 | 0x4e7318 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x177, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x177, 4) | inferred |
| 419 | 0x4e7318 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x177, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x177, 4) | inferred |
| 420 | 0x4e7318 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x177, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x177, 4) | inferred |
| 421 | 0x4e7318 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x177, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x177, 4) | inferred |
| 422 | 0x4e7318 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x177, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x177, 4) | inferred |
| 423 | 0x4e7318 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 424 | 0x4e7318 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x177, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x177, 4) | inferred |
| 425 | 0x4e7324 | (register, 0x4008, 4) = copy((const, 0xb, 4)) | (register, 0x4008, 4) | (const, 0xb, 4) | inferred |
| 426 | 0x4e7330 | branch((ram, 0x4e726c, 1)) |  | (ram, 0x4e726c, 1) | inferred |
| 427 | 0x4e7340 | (register, 0x108, 1) = int_equal((ram, 0x986300, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0x986300, 2), (register, 0x4000, 2) | inferred |
| 428 | 0x4e7344 | if ((register, 0x108, 1)) goto (ram, 0x4e7350, 1) |  | (ram, 0x4e7350, 1), (register, 0x108, 1) | inferred |
| 429 | 0x4e7348 | (ram, 0x4e9198, 8)() |  | (ram, 0x4e9198, 8) | inferred |
| 430 | 0x4e7348 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x217, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x217, 4) | inferred |
| 431 | 0x4e7348 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x217, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x217, 4) | inferred |
| 432 | 0x4e7348 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x217, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x217, 4) | inferred |
| 433 | 0x4e7348 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x217, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x217, 4) | inferred |
| 434 | 0x4e7348 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x217, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x217, 4) | inferred |
| 435 | 0x4e7348 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x217, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x217, 4) | inferred |
| 436 | 0x4e7348 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x217, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x217, 4) | inferred |
| 437 | 0x4e7348 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x217, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x217, 4) | inferred |
| 438 | 0x4e7348 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x217, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x217, 4) | inferred |
| 439 | 0x4e7348 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x217, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x217, 4) | inferred |
| 440 | 0x4e7348 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x217, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x217, 4) | inferred |
| 441 | 0x4e735c | (register, 0x108, 1) = int_equal((ram, 0x986302, 2), (register, 0x4000, 2)) | (register, 0x108, 1) | (ram, 0x986302, 2), (register, 0x4000, 2) | inferred |
| 442 | 0x4e7360 | if ((register, 0x108, 1)) goto (ram, 0x4e736c, 1) |  | (ram, 0x4e736c, 1), (register, 0x108, 1) | inferred |
| 443 | 0x4e7364 | (ram, 0x4e9274, 8)() |  | (ram, 0x4e9274, 8) | inferred |
| 444 | 0x4e7364 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x22f, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x22f, 4) | inferred |
| 445 | 0x4e7364 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x22f, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x22f, 4) | inferred |
| 446 | 0x4e7364 | (ram, 0x986228, 2) = indirect((ram, 0x986228, 2), (const, 0x22f, 4)) | (ram, 0x986228, 2) | (ram, 0x986228, 2), (const, 0x22f, 4) | inferred |
| 447 | 0x4e7364 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x22f, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x22f, 4) | inferred |
| 448 | 0x4e7364 | (ram, 0x98622c, 2) = indirect((ram, 0x98622c, 2), (const, 0x22f, 4)) | (ram, 0x98622c, 2) | (ram, 0x98622c, 2), (const, 0x22f, 4) | inferred |
| 449 | 0x4e7364 | (ram, 0x98622e, 2) = indirect((ram, 0x98622e, 2), (const, 0x22f, 4)) | (ram, 0x98622e, 2) | (ram, 0x98622e, 2), (const, 0x22f, 4) | inferred |
| 450 | 0x4e7364 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x22f, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x22f, 4) | inferred |
| 451 | 0x4e7364 | (ram, 0x986300, 2) = indirect((ram, 0x986300, 2), (const, 0x22f, 4)) | (ram, 0x986300, 2) | (ram, 0x986300, 2), (const, 0x22f, 4) | inferred |
| 452 | 0x4e7364 | (ram, 0x986302, 2) = indirect((ram, 0x986302, 2), (const, 0x22f, 4)) | (ram, 0x986302, 2) | (ram, 0x986302, 2), (const, 0x22f, 4) | inferred |
| 453 | 0x4e7364 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22f, 4) | inferred |
| 454 | 0x4e7364 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x22f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x22f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4e7098\n0x4e70cc"]
    BB1["Block 1\n0x4e70cc\n0x4e70cc"]
    BB2["Block 2\n0x4e70cc\n0x4e70e8"]
    BB3["Block 3\n0x4e7134\n0x4e7144"]
    BB4["Block 4\n0x4e7148\n0x4e716c"]
    BB5["Block 5\n0x4e7170\n0x4e7180"]
    BB6["Block 6\n0x4e7184\n0x4e7194"]
    BB7["Block 7\n0x4e7198\n0x4e71d4"]
    BB8["Block 8\n0x4e71d8\n0x4e71e8"]
    BB9["Block 9\n0x4e71ec\n0x4e71fc"]
    BB10["Block 10\n0x4e7200\n0x4e7224"]
    BB11["Block 11\n0x4e7300\n0x4e7300"]
    BB12["Block 12\n0x4e7228\n0x4e7240"]
    BB13["Block 13\n0x4e7304\n0x4e7330"]
    BB14["Block 14\n0x4e7244\n0x4e7254"]
    BB15["Block 15\n0x4e7288\n0x4e7290"]
    BB16["Block 16\n0x4e7334\n0x4e7344"]
    BB17["Block 17\n0x4e7350\n0x4e7360"]
    BB18["Block 18\n0x4e7274\n0x4e7370"]
    BB19["Block 19\n0x4e7270\n0x4e7368"]
    BB20["Block 20\n0x4e7270\n0x4e734c"]
    BB21["Block 21\n0x4e7270\n0x4e72fc"]
    BB22["Block 22\n0x4e7258\n0x4e7264"]
    BB23["Block 23\n0x4e70ec\n0x4e7130"]
    BB24["Block 24\n0x4e726c\n0x4e7284"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB23
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB24
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB24
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB24
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e7098 | 0x4e70cc | 0 | 2 |
| 1 | 0x4e70cc | 0x4e70cc | 1 | 1 |
| 2 | 0x4e70cc | 0x4e70e8 | 2 | 2 |
| 3 | 0x4e7134 | 0x4e7144 | 1 | 2 |
| 4 | 0x4e7148 | 0x4e716c | 1 | 1 |
| 5 | 0x4e7170 | 0x4e7180 | 1 | 2 |
| 6 | 0x4e7184 | 0x4e7194 | 1 | 2 |
| 7 | 0x4e7198 | 0x4e71d4 | 1 | 1 |
| 8 | 0x4e71d8 | 0x4e71e8 | 1 | 2 |
| 9 | 0x4e71ec | 0x4e71fc | 1 | 2 |
| 10 | 0x4e7200 | 0x4e7224 | 1 | 2 |
| 11 | 0x4e7300 | 0x4e7300 | 1 | 1 |
| 12 | 0x4e7228 | 0x4e7240 | 1 | 1 |
| 13 | 0x4e7304 | 0x4e7330 | 2 | 1 |
| 14 | 0x4e7244 | 0x4e7254 | 1 | 2 |
| 15 | 0x4e7288 | 0x4e7290 | 1 | 2 |
| 16 | 0x4e7334 | 0x4e7344 | 1 | 2 |
| 17 | 0x4e7350 | 0x4e7360 | 1 | 2 |
| 18 | 0x4e7274 | 0x4e7370 | 1 | 0 |
| 19 | 0x4e7270 | 0x4e7368 | 1 | 0 |
| 20 | 0x4e7270 | 0x4e734c | 1 | 0 |
| 21 | 0x4e7270 | 0x4e72fc | 1 | 0 |
| 22 | 0x4e7258 | 0x4e7264 | 3 | 1 |
| 23 | 0x4e70ec | 0x4e7130 | 1 | 1 |
| 24 | 0x4e726c | 0x4e7284 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4e7098\n0x4e70eb"]
    BB1["Block 1\n0x4e70ec\n0x4e7133"]
    BB2["Block 2\n0x4e7134\n0x4e7147"]
    BB3["Block 3\n0x4e7148\n0x4e716f"]
    BB4["Block 4\n0x4e7170\n0x4e7183"]
    BB5["Block 5\n0x4e7184\n0x4e7197"]
    BB6["Block 6\n0x4e7198\n0x4e71d7"]
    BB7["Block 7\n0x4e71d8\n0x4e71eb"]
    BB8["Block 8\n0x4e71ec\n0x4e71ff"]
    BB9["Block 9\n0x4e7200\n0x4e7227"]
    BB10["Block 10\n0x4e7228\n0x4e7243"]
    BB11["Block 11\n0x4e7244\n0x4e7257"]
    BB12["Block 12\n0x4e7258\n0x4e7267"]
    BB13["Block 13\n0x4e7268\n0x4e726b"]
    BB14["Block 14\n0x4e726c\n0x4e726f"]
    BB15["Block 15\n0x4e7270\n0x4e7273"]
    BB16["Block 16\n0x4e7274\n0x4e7287"]
    BB17["Block 17\n0x4e7288\n0x4e7293"]
    BB18["Block 18\n0x4e7294\n0x4e72ff"]
    BB19["Block 19\n0x4e7300\n0x4e7303"]
    BB20["Block 20\n0x4e7304\n0x4e7333"]
    BB21["Block 21\n0x4e7334\n0x4e7347"]
    BB22["Block 22\n0x4e7348\n0x4e734f"]
    BB23["Block 23\n0x4e7350\n0x4e7363"]
    BB24["Block 24\n0x4e7364\n0x4e736b"]
    BB25["Block 25\n0x4e736c\n0x4e7373"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB13
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB20
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB14
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB15
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB15
    BB25 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e7098 | 0x4e70eb | 21 |
| 1 | 0x4e70ec | 0x4e7133 | 18 |
| 2 | 0x4e7134 | 0x4e7147 | 5 |
| 3 | 0x4e7148 | 0x4e716f | 10 |
| 4 | 0x4e7170 | 0x4e7183 | 5 |
| 5 | 0x4e7184 | 0x4e7197 | 5 |
| 6 | 0x4e7198 | 0x4e71d7 | 16 |
| 7 | 0x4e71d8 | 0x4e71eb | 5 |
| 8 | 0x4e71ec | 0x4e71ff | 5 |
| 9 | 0x4e7200 | 0x4e7227 | 10 |
| 10 | 0x4e7228 | 0x4e7243 | 7 |
| 11 | 0x4e7244 | 0x4e7257 | 5 |
| 12 | 0x4e7258 | 0x4e7267 | 4 |
| 13 | 0x4e7268 | 0x4e726b | 1 |
| 14 | 0x4e726c | 0x4e726f | 1 |
| 15 | 0x4e7270 | 0x4e7273 | 1 |
| 16 | 0x4e7274 | 0x4e7287 | 5 |
| 17 | 0x4e7288 | 0x4e7293 | 3 |
| 18 | 0x4e7294 | 0x4e72ff | 27 |
| 19 | 0x4e7300 | 0x4e7303 | 1 |
| 20 | 0x4e7304 | 0x4e7333 | 12 |
| 21 | 0x4e7334 | 0x4e7347 | 5 |
| 22 | 0x4e7348 | 0x4e734f | 2 |
| 23 | 0x4e7350 | 0x4e7363 | 5 |
| 24 | 0x4e7364 | 0x4e736b | 2 |
| 25 | 0x4e736c | 0x4e7373 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 9 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 21 |
| 5 | 22 |
| 2 | 23 |
| 2 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef UInt16 word |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002eb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326750, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x3260a0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c710, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x32bae0, 8) |
| call_arg | callee: (ram, 0x32c4a0, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x4e9198, 8) |
| call_arg | callee: (ram, 0x4e9274, 8) |

## Call Graph

```mermaid
flowchart LR
    GivePlayerGoodiesWithPickUpMI["GivePlayerGoodiesWithPickUpMI"]
    Update_caller["Update"]
    Update_caller --> GivePlayerGoodiesWithPickUpMI
    GivePlayerGoodiesWithPickUpMI_caller["GivePlayerGoodiesWithPickUpMI"]
    GivePlayerGoodiesWithPickUpMI_caller --> GivePlayerGoodiesWithPickUpMI
    ResetSprintEnergy_callee["ResetSprintEnergy"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| ResetSprintEnergy_callee
    None_callee[""]
    GivePlayerGoodiesWithPickUpMI -->|"call"| None_callee
    None_callee[""]
    GivePlayerGoodiesWithPickUpMI -->|"call"| None_callee
    UpdateStatsAddToHealth_callee["UpdateStatsAddToHealth"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| UpdateStatsAddToHealth_callee
    None_callee[""]
    GivePlayerGoodiesWithPickUpMI -->|"call"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| FindPlayerPed_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| ReportFrontendAudioEvent_callee
    operator_new_callee["operator_new"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| operator_new_callee
    CTaskSimpleJetPack_callee["CTaskSimpleJetPack"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| CTaskSimpleJetPack_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| Add_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| ReportFrontendAudioEvent_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| _CEventScriptCommand_callee
    SetWantedLevel_callee["SetWantedLevel"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| SetWantedLevel_callee
    IncrementStat_callee["IncrementStat"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| IncrementStat_callee
    PickedUpOyster_callee["PickedUpOyster"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| PickedUpOyster_callee
    PickedUpHorseShoe_callee["PickedUpHorseShoe"]
    GivePlayerGoodiesWithPickUpMI -->|"call"| PickedUpHorseShoe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPickup` | `0x4e4ab4` |
| `GivePlayerGoodiesWithPickUpMI` | `CPickups` | `0x3275e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSprintEnergy` | `CPlayerPed` | `0x326750` | `0x4e711c` | No | Yes | ResetSprintEnergy |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4e7160` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4e71a8` | No | No |  |
| `UpdateStatsAddToHealth` | `CStats` | `0x3260a0` | `0x4e71b4` | No | Yes | UpdateStatsAddToHealth |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4e71c8` | No | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4e7204` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4e7210` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4e722c` | No | Yes | FindPlayerPed |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4e726c` | No | Yes | ReportFrontendAudioEvent |
| `operator_new` | `CTask` | `0x32c460` | `0x4e7298` | No | Yes | operator_new |
| `CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x31c710` | `0x4e72b0` | No | Yes | CTaskSimpleJetPack |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x4e72c4` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x4e72d8` | No | Yes | Add |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4e72f0` | No | Yes | ReportFrontendAudioEvent |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x4e72f8` | No | Yes | ~CEventScriptCommand |
| `SetWantedLevel` | `CPlayerPed` | `0x32c4a0` | `0x4e7308` | No | Yes | SetWantedLevel |
| `IncrementStat` | `CStats` | `0x324570` | `0x4e7318` | No | Yes | IncrementStat |
| `PickedUpOyster` | `CPickups` | `0x4e9198` | `0x4e7348` | No | No |  |
| `PickedUpHorseShoe` | `CPickups` | `0x4e9274` | `0x4e7364` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ba0` | — | — | DATA | No | Yes |
| `0x3275ec` | CPickups::GivePlayerGoodiesWithPickUpMI | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x8725f0` | — | — | INDIRECTION | No | Yes |
| `0x8b78b0` | — | — | DATA | No | Yes |
| `0x4e5810` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5890` | CPickup::Update | CPickup | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

