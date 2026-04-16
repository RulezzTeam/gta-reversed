# Function: `StartFrenzy`

> **Qualified Name:** `CDarkel::StartFrenzy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9824` |
| **Signature** | `void StartFrenzy(eWeaponType ArgWeaponType, Int32 ArgTimeLimit, UInt16 NumKillsRequired, Int32 ArgModelToKill, GxtChar * pArgStartMessage, Int32 Arg2ndModelToKill, Int32 Arg3rdModelToKill, Int32 Arg4thModelToKill, bool ArgStandardSoundAndMessages, bool bArgNeedHeadShot)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 242 |
| **Body Range** | `0x4c9824` .. `0x4c9beb` |

## Function Metadata

**Comment:**

darkel.cpp:696
DWARF DIE: 539192
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c9824
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void StartFrenzy(eWeaponType ArgWeaponType, Int32 ArgTimeLimit, UInt16 NumKillsRequired, Int32 ArgModelToKill, GxtChar * pArgStartMessage, Int32 Arg2ndModelToKill, Int32 Arg3rdModelToKill, Int32 Arg4thModelToKill, bool ArgStandardSoundAndMessages, bool bArgNeedHeadShot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearSkip @ 0x3216c0 | CGameLogic
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: DoWeaponStuffAtStartOf2PlayerGame @ 0x324590 | CGameLogic
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RemoveWeaponAnims @ 0x31cd90 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: MakeChangesForNewWeapon @ 0x32aa80 | CPlayerPed
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: SetCurrentWeapon @ 0x32ea80 | CPed
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: GxtChar * | GxtChar
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* darkel.cpp:696
   DWARF DIE: 539192
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CDarkel::StartFrenzy
               (eWeaponType ArgWeaponType,Int32 ArgTimeLimit,UInt16 NumKillsRequired,
               Int32 ArgModelToKill,GxtChar *pArgStartMessage,Int32 Arg2ndModelToKill,
               Int32 Arg3rdModelToKill,Int32 Arg4thModelToKill,bool ArgStandardSoundAndMessages,
               bool bArgNeedHeadShot)

{
  eWeaponType WeaponType;
  int iVar1;
  char cVar2;
  short sVar3;
  bool bVar4;
  GxtChar *pGVar5;
  CPlayerPed *pCVar6;
  CWeaponInfo *pCVar7;
  CVehicle *pCVar8;
  CPlayerPed *pCVar9;
  int32 iVar10;
  
                    /* Unresolved local var: eWeaponType RealWeaponType@[???] */
  CGameLogic::ClearSkip(false);
  WeaponType = WEAPONTYPE_MICRO_UZI;
  if (ArgWeaponType != WEAPONTYPE_UZI_DRIVEBY) {
    WeaponType = ArgWeaponType;
  }
  bVar4 = CGameLogic::IsCoopGameGoingOn();
  if (bVar4) {
    Status = 4;
    CGameLogic::DoWeaponStuffAtStartOf2PlayerGame(false);
  }
  else {
    Status = 1;
  }
  KillsNeeded = (Int32)NumKillsRequired;
  CDarkel::WeaponType = ArgWeaponType;
  ModelToKill = ArgModelToKill;
  ModelToKill2 = Arg2ndModelToKill;
  ModelToKill3 = Arg3rdModelToKill;
  ModelToKill4 = Arg4thModelToKill;
  pStartMessage = pArgStartMessage;
  pGVar5 = CText::Get(&TheText,"PAGE_00");
  bProperKillFrenzy = pGVar5 == pArgStartMessage;
  if (bProperKillFrenzy) {
    pStartMessage = (GxtChar *)0x0;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  bStandardSoundAndMessages = ArgStandardSoundAndMessages;
  bNeedHeadShot = bArgNeedHeadShot;
  PreviousTime = ArgTimeLimit / 1000;
  TimeOfFrenzyStart = CTimer::m_snTimeInMilliseconds;
  TimeLimit = ArgTimeLimit;
  if ((int)WeaponType < 0x2f) {
    pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    InterruptedWeaponTypeSelected =
         (pCVar6->super_CPed).m_WeaponSlots[(pCVar6->super_CPed).m_nCurrentWeapon].m_eWeaponType;
    pCVar6 = FindPlayerPed(-1);
    CPed::RemoveWeaponAnims(&pCVar6->super_CPed,InterruptedWeaponTypeSelected,-1000.0);
    pCVar6 = FindPlayerPed(-1);
    pCVar7 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    InterruptedWeaponType = (pCVar6->super_CPed).m_WeaponSlots[pCVar7->m_nWeaponSlot].m_eWeaponType;
    pCVar6 = FindPlayerPed(-1);
    pCVar7 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
    AmmoInterruptedWeapon = (pCVar6->super_CPed).m_WeaponSlots[pCVar7->m_nWeaponSlot].m_nAmmoTotal;
    if (InterruptedWeaponType != WEAPONTYPE_UNARMED) {
      pCVar7 = CWeaponInfo::GetWeaponInfo(InterruptedWeaponType,'\x01');
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      CBaseModelInfo::AddRef(CModelInfo::ms_modelInfoPtrs[pCVar7->m_modelId]);
    }
                    /* Begin: lexical_block_5
                       Unresolved local var: Int32 Player@[???] */
    pCVar6 = FindPlayerPed(0);
    if (pCVar6 != (CPlayerPed *)0x0) {
      pCVar6 = FindPlayerPed(0);
      CPed::GiveWeapon(&pCVar6->super_CPed,WeaponType,30000,true);
      pCVar6 = FindPlayerPed(0);
      CPed::SetCurrentWeapon(&pCVar6->super_CPed,WeaponType);
      pCVar6 = FindPlayerPed(0);
      CPlayerPed::MakeChangesForNewWeapon(pCVar6,WeaponType);
    }
    pCVar6 = FindPlayerPed(1);
    if (pCVar6 != (CPlayerPed *)0x0) {
      pCVar6 = FindPlayerPed(1);
      CPed::GiveWeapon(&pCVar6->super_CPed,WeaponType,30000,true);
      pCVar6 = FindPlayerPed(1);
      CPed::SetCurrentWeapon(&pCVar6->super_CPed,WeaponType);
      pCVar6 = FindPlayerPed(1);
      CPlayerPed::MakeChangesForNewWeapon(pCVar6,WeaponType);
    }
    pCVar8 = FindPlayerVehicle(-1,false);
    if (pCVar8 != (CVehicle *)0x0) {
      pCVar6 = FindPlayerPed(-1);
      pCVar9 = FindPlayerPed(-1);
      CPed::SetCurrentWeapon
                (&pCVar6->super_CPed,(int)((pCVar9->super_CPed).m_pPlayerData)->m_nChosenWeapon);
      pCVar6 = FindPlayerPed(-1);
      iVar1 = (pCVar6->super_CPed).m_WeaponSlots[(pCVar6->super_CPed).m_nCurrentWeapon].m_nAmmoTotal
      ;
      pCVar6 = FindPlayerPed(-1);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      pCVar7 = CWeaponInfo::GetWeaponInfo
                         ((pCVar6->super_CPed).m_WeaponSlots[(pCVar6->super_CPed).m_nCurrentWeapon].
                          m_eWeaponType,'\x01');
      sVar3 = pCVar7->m_nAmmo;
      pCVar6 = FindPlayerPed(-1);
      cVar2 = (pCVar6->super_CPed).m_nCurrentWeapon;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      if (iVar1 < sVar3) {
        iVar10 = (pCVar6->super_CPed).m_WeaponSlots[cVar2].m_nAmmoTotal;
      }
      else {
        pCVar7 = CWeaponInfo::GetWeaponInfo
                           ((pCVar6->super_CPed).m_WeaponSlots[cVar2].m_eWeaponType,'\x01');
        iVar10 = (int32)pCVar7->m_nAmmo;
      }
      pCVar6 = FindPlayerPed(-1);
      (pCVar6->super_CPed).m_WeaponSlots[(pCVar6->super_CPed).m_nCurrentWeapon].m_nAmmoInClip =
           iVar10;
      pCVar6 = FindPlayerPed(-1);
      CPlayerPed::ClearWeaponTarget(pCVar6);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c987c` | **CALL** | `` | `(ram, 0x3216c0, 8), (const, 0x0, 1)` | Direct function call |
| 1 | `0x4c987c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4c987c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4c987c` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4c987c` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4c987c` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c987c` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c987c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c987c` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4c987c` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c987c` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c987c` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4c987c` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4c987c` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c987c` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c987c` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c987c` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4c987c` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4c987c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c9880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x34, 4)` | Integer inequality comparison (!=) |
| 20 | `0x4c9884` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 21 | `0x4c9888` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4c9888` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000487, 4), (unique, 0x1000048b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4c9888` | **COPY** | `(unique, 0x10000487, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 24 | `0x4c9888` | **COPY** | `(unique, 0x1000048b, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 25 | `0x4c988c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 26 | `0x4c988c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c988c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c988c` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c988c` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c988c` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c988c` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c988c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4c988c` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c988c` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4c988c` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c988c` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4c988c` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4c988c` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c988c` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c988c` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4c988c` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c988c` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c988c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4c9898` | **CBRANCH** | `` | `(ram, 0x4c98b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4c98a4` | **COPY** | `(ram, 0xa81280, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 46 | `0x4c98a8` | **CALL** | `` | `(ram, 0x324590, 8), (const, 0x0, 1)` | Direct function call |
| 47 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4c98a8` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4c98a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c98ac` | **BRANCH** | `` | `(ram, 0x4c98b8, 1)` | Unconditional jump to target address |
| 66 | `0x4c98b4` | **COPY** | `(ram, 0xa81280, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 67 | `0x4c98b8` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4c98b8` | **MULTIEQUAL** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (ram, 0xa8129c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4c98b8` | **MULTIEQUAL** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (ram, 0xa812a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4c98b8` | **MULTIEQUAL** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (ram, 0xa812a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4c98b8` | **MULTIEQUAL** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (ram, 0xa812a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4c98b8` | **MULTIEQUAL** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (ram, 0xa812ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4c98b8` | **MULTIEQUAL** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (ram, 0xa812b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4c98b8` | **MULTIEQUAL** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (ram, 0xa81f40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4c98b8` | **MULTIEQUAL** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (ram, 0xa81f41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4c98b8` | **MULTIEQUAL** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (ram, 0xa81f42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4c98b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4c98f8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 79 | `0x4c9920` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100001a7, 8), (unique, 0x10000197, 8)` | Direct function call |
| 80 | `0x4c9920` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4c9920` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(unique, 0x1000048f, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4c9920` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(unique, 0x10000493, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4c9920` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(unique, 0x10000497, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4c9920` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(unique, 0x1000049b, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4c9920` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(unique, 0x1000049f, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4c9920` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(register, 0x4048, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4c9920` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4c9920` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4c9920` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4c9920` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4c9920` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4c9920` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4c9920` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(unique, 0x100004ab, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4c9920` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4c9920` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4c9920` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4c9920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4c9920` | **COPY** | `(unique, 0x10000197, 8)` | `(const, 0x84028f, 8)` | Direct copy/assignment of a value |
| 99 | `0x4c9920` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4c9920` | **COPY** | `(unique, 0x1000048f, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 101 | `0x4c9920` | **COPY** | `(unique, 0x10000493, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 102 | `0x4c9920` | **COPY** | `(unique, 0x10000497, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 103 | `0x4c9920` | **COPY** | `(unique, 0x1000049b, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 104 | `0x4c9920` | **COPY** | `(unique, 0x1000049f, 4)` | `(register, 0x4038, 4)` | Direct copy/assignment of a value |
| 105 | `0x4c9920` | **COPY** | `(unique, 0x100004ab, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 106 | `0x4c9924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4020, 8)` | Integer equality comparison (==) |
| 107 | `0x4c9928` | **CBRANCH** | `` | `(ram, 0x4c9934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4c9938` | **COPY** | `(ram, 0xa812b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x4c993c` | **MULTIEQUAL** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (ram, 0xa812b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4c9960` | **COPY** | `(ram, 0xa81f40, 1)` | `(stack, 0x0, 1)` | Direct copy/assignment of a value |
| 111 | `0x4c9974` | **COPY** | `(ram, 0xa81f41, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| 112 | `0x4c99a4` | **INT_SDIV** | `(unique, 0x10000187, 4)` | `(register, 0x4008, 4), (const, 0x3e8, 4)` | Signed integer division |
| 113 | `0x4c99a8` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 114 | `0x4c99b0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100004b3, 4), (const, 0x2f, 4)` | Signed integer less-than (<) |
| 115 | `0x4c99b0` | **CBRANCH** | `` | `(ram, 0x4c9b80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4c99b0` | **COPY** | `(unique, 0x100004a7, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 117 | `0x4c99b0` | **CAST** | `(unique, 0x100004b3, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 118 | `0x4c99b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 119 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(unique, 0x100004a7, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(unique, 0x10000187, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4c99b8` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(register, 0x108, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4c99b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4c99bc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x4c99bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 139 | `0x4c99bc` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4c99bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001af, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4c99c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000467, 8)` | Load value from memory address |
| 142 | `0x4c99c8` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4c99c8` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x100001c7, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4c99c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000327, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4c99c8` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4c99d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 147 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(unique, 0x48f00, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4c99d8` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4c99d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4c99e8` | **CALL** | `` | `(ram, 0x31cd90, 8), (unique, 0x100004b7, 8), (ram, 0xa812a8, 4), (con...` | Direct function call |
| 166 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4c99e8` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4c99e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4c99e8` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x4c99f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 186 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4c99f0` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4c99f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4c9a00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x3b200, 4), (const, 0x1, 1)` | Direct function call |
| 205 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4c9a00` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4c9a00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4c9a04` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x4c9a04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 225 | `0x4c9a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4c9a14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046f, 8)` | Load value from memory address |
| 227 | `0x4c9a14` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4c9a14` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x100001e7, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4c9a14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000033f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x4c9a14` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4c9a20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 232 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(unique, 0x48f00, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4c9a20` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4c9a20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4c9a30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x3b200, 4), (const, 0x1, 1)` | Direct function call |
| 251 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4c9a30` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4c9a30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4c9a34` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x4c9a34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 271 | `0x4c9a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4c9a44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x4c9a44` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4c9a44` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x10000207, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4c9a44` | **PTRADD** | `(unique, 0x10000417, 8)` | `(unique, 0x10000357, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x4c9a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000417, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4c9a50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa812ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 278 | `0x4c9a50` | **CBRANCH** | `` | `(ram, 0x4c9a70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 279 | `0x4c9a58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (ram, 0xa812ac, 4), (const, 0x1, 1)` | Direct function call |
| 280 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(unique, 0x48f00, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4c9a58` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4c9a58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4c9a60` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 299 | `0x4c9a60` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 300 | `0x4c9a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4c9a68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 302 | `0x4c9a68` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4c9a68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000019f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x4c9a6c` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x4000, 8)` | Direct function call |
| 305 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4c9a6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (ram, 0xa8129c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (ram, 0xa812a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (ram, 0xa812a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (ram, 0xa812a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (ram, 0xa812ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa812b0, 4)` | `(unique, 0x48f00, 4), (ram, 0xa812b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (ram, 0xa812b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (ram, 0xa81f40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (ram, 0xa81f41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (ram, 0xa81f42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4c9a70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4c9a74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 342 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4c9a74` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4c9a74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4c9a78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 361 | `0x4c9a78` | **CBRANCH** | `` | `(ram, 0x4c9ab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 362 | `0x4c9a80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 363 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4c9a80` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4c9a80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4c9a90` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100004bf, 8), (unique, 0x3b200, 4), (c...` | Direct function call |
| 382 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4c9a90` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4c9a90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4c9a90` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 401 | `0x4c9a98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 402 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4c9a98` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4c9a98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4c9aa0` | **CALL** | `` | `(ram, 0x320d90, 8), (unique, 0x100004c7, 8), (unique, 0x3b200, 4)` | Direct function call |
| 421 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4c9aa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4c9aa0` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 440 | `0x4c9aa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 441 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4c9aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4c9ab0` | **CALL** | `` | `(ram, 0x32aa80, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 460 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4c9ab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (ram, 0xa8129c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (ram, 0xa812a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (ram, 0xa812a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (ram, 0xa812a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (ram, 0xa812ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (ram, 0xa812b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (ram, 0xa812b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (ram, 0xa81f40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (ram, 0xa81f41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (ram, 0xa81f42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x4c9ab4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x4c9ab8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 497 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4c9ab8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4c9abc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 516 | `0x4c9abc` | **CBRANCH** | `` | `(ram, 0x4c9af8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 517 | `0x4c9ac4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 518 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4c9ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4c9ad4` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100004cf, 8), (unique, 0x3b200, 4), (c...` | Direct function call |
| 537 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4c9ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4c9ad4` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 556 | `0x4c9adc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 557 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4c9adc` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4c9adc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4c9ae4` | **CALL** | `` | `(ram, 0x320d90, 8), (unique, 0x100004d7, 8), (unique, 0x3b200, 4)` | Direct function call |
| 576 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4c9ae4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4c9ae4` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 595 | `0x4c9aec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 596 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4c9aec` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4c9aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4c9af4` | **CALL** | `` | `(ram, 0x32aa80, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 615 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4c9af4` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4c9af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (ram, 0xa8129c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (ram, 0xa812a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (ram, 0xa812a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (ram, 0xa812a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (ram, 0xa812ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (ram, 0xa812b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (ram, 0xa812b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (ram, 0xa81f40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (ram, 0xa81f41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (ram, 0xa81f42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x4c9af8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4c9b00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 652 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4c9b00` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4c9b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4c9b04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 671 | `0x4c9b04` | **CBRANCH** | `` | `(ram, 0x4c9b80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 672 | `0x4c9b0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 673 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4c9b0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4c9b18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 692 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4c9b18` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4c9b18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4c9b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 711 | `0x4c9b1c` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x4c9b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000227, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x4c9b24` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 714 | `0x4c9b24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x4c9b28` | **CALL** | `` | `(ram, 0x32ea80, 8), (unique, 0x100004df, 8), (register, 0x4008, 4)` | Direct function call |
| 716 | `0x4c9b28` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 717 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4c9b28` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4c9b28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4c9b28` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 736 | `0x4c9b30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 737 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4c9b30` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4c9b30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4c9b34` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 756 | `0x4c9b34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 757 | `0x4c9b34` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x4c9b34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023f, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x4c9b3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 760 | `0x4c9b3c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x4c9b3c` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x10000257, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x4c9b3c` | **PTRADD** | `(unique, 0x10000427, 8)` | `(unique, 0x1000037f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x4c9b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000427, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x4c9b44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 765 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4c9b44` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4c9b44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4c9b48` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 784 | `0x4c9b48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 785 | `0x4c9b48` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x4c9b48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000267, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x4c9b54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000477, 8)` | Load value from memory address |
| 788 | `0x4c9b54` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x4c9b54` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x1000027f, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x4c9b54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000039f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 791 | `0x4c9b54` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x4c9b58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 793 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4c9b58` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4c9b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4c9b5c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 812 | `0x4c9b5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x4c9b64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 814 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4c9b64` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4c9b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4c9b68` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 833 | `0x4c9b68` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x4c9b68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 835 | `0x4c9b68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 836 | `0x4c9b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000297, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x4c9b6c` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 838 | `0x4c9b74` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 839 | `0x4c9b74` | **CBRANCH** | `` | `(ram, 0x4c9ba0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 840 | `0x4c9b78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 841 | `0x4c9b78` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x4c9b78` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x100002c7, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x4c9b78` | **PTRADD** | `(unique, 0x1000043f, 8)` | `(unique, 0x100003bf, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x4c9b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x4c9b7c` | **BRANCH** | `` | `(ram, 0x4c9bb0, 1)` | Unconditional jump to target address |
| 846 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa8129c, 4)` | `(unique, 0x100004a7, 4), (ram, 0xa8129c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa812a0, 4)` | `(unique, 0x10000187, 4), (ram, 0xa812a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (ram, 0xa812a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (ram, 0xa812a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (ram, 0xa812ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (ram, 0xa812b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (ram, 0xa812b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (ram, 0xa81f40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (ram, 0xa81f41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xa81f42, 1)` | `(register, 0x108, 1), (ram, 0xa81f42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x4c9b80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x4c9b9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 865 | `0x4c9b9c` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 866 | `0x4c9b9c` | **COPY** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4)` | Direct copy/assignment of a value |
| 867 | `0x4c9b9c` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 868 | `0x4c9b9c` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 869 | `0x4c9b9c` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 870 | `0x4c9b9c` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |
| 871 | `0x4c9b9c` | **COPY** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4)` | Direct copy/assignment of a value |
| 872 | `0x4c9b9c` | **COPY** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4)` | Direct copy/assignment of a value |
| 873 | `0x4c9b9c` | **COPY** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4)` | Direct copy/assignment of a value |
| 874 | `0x4c9b9c` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4)` | Direct copy/assignment of a value |
| 875 | `0x4c9b9c` | **COPY** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4)` | Direct copy/assignment of a value |
| 876 | `0x4c9b9c` | **COPY** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4)` | Direct copy/assignment of a value |
| 877 | `0x4c9b9c` | **COPY** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4)` | Direct copy/assignment of a value |
| 878 | `0x4c9b9c` | **COPY** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8)` | Direct copy/assignment of a value |
| 879 | `0x4c9b9c` | **COPY** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1)` | Direct copy/assignment of a value |
| 880 | `0x4c9b9c` | **COPY** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1)` | Direct copy/assignment of a value |
| 881 | `0x4c9b9c` | **COPY** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1)` | Direct copy/assignment of a value |
| 882 | `0x4c9b9c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 883 | `0x4c9ba0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8)` | Load value from memory address |
| 884 | `0x4c9ba0` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x4c9ba0` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x100002d7, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x4c9ba0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003d7, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 887 | `0x4c9ba0` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x4c9ba8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 889 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4c9ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4c9bac` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 908 | `0x4c9bac` | **INT_SEXT** | `(register, 0x4098, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 909 | `0x4c9bac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x4c9bb0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x48f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (ram, 0xa81284, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (ram, 0xa81288, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (ram, 0xa8128c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (ram, 0xa81290, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (ram, 0xa81294, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (ram, 0xa8129c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (ram, 0xa812a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (ram, 0xa812a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (ram, 0xa812a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (ram, 0xa812ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (ram, 0xa812b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (ram, 0xa812b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (ram, 0xa81f40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (ram, 0xa81f41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (ram, 0xa81f42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x4c9bb0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x4c9bb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 930 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x4c9bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x4c9bb8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 949 | `0x4c9bb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 950 | `0x4c9bb8` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x4c9bb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ef, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x4c9bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4098, 4)` | Store value to memory address |
| 953 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4c9bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4c9bc4` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x4c9bc4` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x10000307, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x4c9bc4` | **PTRADD** | `(unique, 0x10000457, 8)` | `(unique, 0x100003f7, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 974 | `0x4c9bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000457, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x4c9bc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 976 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4c9bc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4c9be8` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 995 | `0x4c9be8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 996 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4c9be8` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 998 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4c9be8` | **COPY** | `(ram, 0xa81284, 4)` | `(ram, 0xa81284, 4)` | Direct copy/assignment of a value |
| 1000 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4c9be8` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 1002 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4c9be8` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 1004 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4c9be8` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 1006 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4c9be8` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |
| 1008 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4c9be8` | **COPY** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4)` | Direct copy/assignment of a value |
| 1010 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4c9be8` | **COPY** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4)` | Direct copy/assignment of a value |
| 1012 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4c9be8` | **COPY** | `(ram, 0xa812a0, 4)` | `(ram, 0xa812a0, 4)` | Direct copy/assignment of a value |
| 1014 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4c9be8` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4)` | Direct copy/assignment of a value |
| 1016 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4c9be8` | **COPY** | `(ram, 0xa812a8, 4)` | `(ram, 0xa812a8, 4)` | Direct copy/assignment of a value |
| 1018 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4c9be8` | **COPY** | `(ram, 0xa812ac, 4)` | `(ram, 0xa812ac, 4)` | Direct copy/assignment of a value |
| 1020 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4c9be8` | **COPY** | `(ram, 0xa812b0, 4)` | `(ram, 0xa812b0, 4)` | Direct copy/assignment of a value |
| 1022 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4c9be8` | **COPY** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8)` | Direct copy/assignment of a value |
| 1024 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4c9be8` | **COPY** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1)` | Direct copy/assignment of a value |
| 1026 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x4c9be8` | **COPY** | `(ram, 0xa81f41, 1)` | `(ram, 0xa81f41, 1)` | Direct copy/assignment of a value |
| 1028 | `0x4c9be8` | **INDIRECT** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4c9be8` | **COPY** | `(ram, 0xa81f42, 1)` | `(ram, 0xa81f42, 1)` | Direct copy/assignment of a value |
| 1030 | `0x4c9be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4c9be8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SDIV | Signed integer division |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WeaponType | (unique, 0x3b200, 4) | ? | — | 283 | 3870 | 3587 |
| WeaponType | (unique, 0x10000487, 4) | ? | — | 736 | 3860 | 3124 |
| WeaponType | (unique, 0x1000048b, 4) | ? | — | 736 | 3861 | 3125 |
| ArgTimeLimit | (register, 0x4008, 4) | ? | — | 2214 | 3868 | 1654 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 418 | 3782 | 3364 |
| ArgWeaponType | (register, 0x4000, 4) | ? | — | 73 | 3862 | 3789 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 493 | 2212 | 1719 |
| iVar10 | (register, 0x4098, 4) | ? | — | 512 | 2212 | 1700 |
| iVar10 | (register, 0x4098, 4) | ? | — | 568 | 2212 | 1644 |
| ArgModelToKill | (register, 0x4018, 4) | ? | — | 3863 | 3863 | 0 |
| NumKillsRequired | (register, 0x4010, 2) | ? | — | 1613 | 1613 | 0 |
| Arg2ndModelToKill | (register, 0x4028, 4) | ? | — | 3864 | 3864 | 0 |
| pArgStartMessage | (register, 0x4020, 8) | ? | — | 158 | 3869 | 3711 |
| Arg4thModelToKill | (register, 0x4038, 4) | ? | — | 3866 | 3866 | 0 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 465 | 1904 | 1439 |
| Arg3rdModelToKill | (register, 0x4030, 4) | ? | — | 3865 | 3865 | 0 |
| bVar4 | (register, 0x4000, 1) | ? | — | 86 | 94 | 8 |
| bArgNeedHeadShot | (stack, 0x8, 1) | ? | — | 203 | 203 | 0 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 442 | 490 | 48 |
| ArgStandardSoundAndMessages | (stack, 0x0, 1) | ? | — | 192 | 192 | 0 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 471 | 3803 | 3332 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 283 | 3772 | 3489 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 310 | 3776 | 3466 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 337 | 3780 | 3443 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 463 | 3795 | 3332 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 565 | 3808 | 3243 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 409 | 410 | 1 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 153 | 158 | 5 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 241 | 3770 | 3529 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 263 | 3871 | 3608 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 278 | 3774 | 3496 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 305 | 3778 | 3473 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 354 | 355 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 360 | 3872 | 3512 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 369 | 3873 | 3504 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 376 | 379 | 3 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 382 | 383 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 387 | 3874 | 3487 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 395 | 3875 | 3480 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 401 | 404 | 3 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 414 | 3876 | 3462 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 429 | 3788 | 3359 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 446 | 3793 | 3347 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 469 | 3806 | 3337 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 498 | 3812 | 3314 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 514 | 558 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArgTimeLimit | typedef Int32 sdword | 1 |
| ArgWeaponType | eWeaponType | 1 |
| ArgModelToKill | typedef Int32 sdword | 1 |
| NumKillsRequired | typedef UInt16 word | 1 |
| Arg2ndModelToKill | typedef Int32 sdword | 1 |
| pArgStartMessage | GxtChar * | 1 |
| Arg4thModelToKill | typedef Int32 sdword | 1 |
| Arg3rdModelToKill | typedef Int32 sdword | 1 |
| bArgNeedHeadShot | bool | 1 |
| ArgStandardSoundAndMessages | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WeaponType | (unique, 0x3b200, 4) | 0x4c9888 | CAST@0x4c99b0, CALL@0x4c9a00, CALL@0x4c9a30, CALL@0x4c9a90, CALL@0x4c9aa0, CALL@0x4c9ab... |
| iVar10 | (register, 0x4098, 4) | 0x4c9bb0 | STORE@0x4c9bc4 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 101

## Decompiler AST

Nodes: 2085 | Edges: 2084

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c9824 | — |
| block_1 | BlockNode | B1 | 0x4c9888 | — |
| block_2 | BlockNode | B2 | 0x4c9888 | — |
| block_3 | BlockNode | B3 | 0x4c98b0 | — |
| block_4 | BlockNode | B4 | 0x4c989c | — |
| block_5 | BlockNode | B5 | 0x4c98b8 | — |
| block_6 | BlockNode | B6 | 0x4c9934 | — |
| block_7 | BlockNode | B7 | 0x4c993c | — |
| block_8 | BlockNode | B8 | 0x4c99b4 | — |
| block_9 | BlockNode | B9 | 0x4c9a54 | — |
| block_10 | BlockNode | B10 | 0x4c9a70 | — |
| block_11 | BlockNode | B11 | 0x4c9a7c | — |
| block_12 | BlockNode | B12 | 0x4c9ab4 | — |
| block_13 | BlockNode | B13 | 0x4c9ac0 | — |
| block_14 | BlockNode | B14 | 0x4c9af8 | — |
| block_15 | BlockNode | B15 | 0x4c9b08 | — |
| block_16 | BlockNode | B16 | 0x4c9ba0 | — |
| block_17 | BlockNode | B17 | 0x4c9b78 | — |
| block_18 | BlockNode | B18 | 0x4c9bb0 | — |
| block_19 | BlockNode | B19 | 0x4c9b80 | — |
| stmt_0 | StmtNode | call | 0x4c987c | 0 |
| expr_1 | ExprNode | None (ram, 0x3216c0, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c987c | 1 |
| expr_3 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x43, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c987c | 2 |
| expr_5 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x43, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c987c | 3 |
| expr_7 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x43, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c987c | 4 |
| expr_9 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x43, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c987c | 5 |
| expr_11 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x43, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c987c | 6 |
| expr_13 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x43, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c987c | 7 |
| expr_15 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x43, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c987c | 8 |
| expr_17 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x43, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c987c | 9 |
| expr_19 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (const, 0x43, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c987c | 10 |
| expr_21 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c987c | 11 |
| expr_23 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x43, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c987c | 12 |
| expr_25 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x43, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c987c | 13 |
| expr_27 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x43, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c987c | 14 |
| expr_29 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0x43, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c987c | 15 |
| expr_31 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c987c | 16 |
| expr_33 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c987c | 17 |
| expr_35 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (const, 0x43, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c987c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c9880 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c9884 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (const, 0x1c, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4c9888 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c9888 | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000487, 4), (unique, 0x1000048b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c9888 | 23 |
| expr_47 | ExprNode | (unique, 0x10000487, 4) (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c9888 | 24 |
| expr_49 | ExprNode | (unique, 0x1000048b, 4) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x4c988c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c988c | 26 |
| expr_53 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c988c | 27 |
| expr_55 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x56, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c988c | 28 |
| expr_57 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x56, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c988c | 29 |
| expr_59 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x56, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c988c | 30 |
| expr_61 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x56, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c988c | 31 |
| expr_63 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c988c | 32 |
| expr_65 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c988c | 33 |
| expr_67 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c988c | 34 |
| expr_69 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c988c | 35 |
| expr_71 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c988c | 36 |
| expr_73 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c988c | 37 |
| expr_75 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c988c | 38 |
| expr_77 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c988c | 39 |
| expr_79 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c988c | 40 |
| expr_81 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x56, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c988c | 41 |
| expr_83 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x56, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c988c | 42 |
| expr_85 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (const, 0x56, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c988c | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4c9898 | 44 |
| expr_89 | ExprNode | None (ram, 0x4c98b0, 1), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c98a4 | 45 |
| expr_91 | ExprNode | (ram, 0xa81280, 2) (const, 0x4, 2) | — | — |
| stmt_92 | StmtNode | call | 0x4c98a8 | 46 |
| expr_93 | ExprNode | None (ram, 0x324590, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c98a8 | 47 |
| expr_95 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x66, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c98a8 | 48 |
| expr_97 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x66, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c98a8 | 49 |
| expr_99 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x66, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c98a8 | 50 |
| expr_101 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x66, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c98a8 | 51 |
| expr_103 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x66, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c98a8 | 52 |
| expr_105 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x66, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c98a8 | 53 |
| expr_107 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x66, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c98a8 | 54 |
| expr_109 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x66, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c98a8 | 55 |
| expr_111 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (const, 0x66, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c98a8 | 56 |
| expr_113 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x66, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c98a8 | 57 |
| expr_115 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x66, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c98a8 | 58 |
| expr_117 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x66, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c98a8 | 59 |
| expr_119 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x66, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c98a8 | 60 |
| expr_121 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0x66, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c98a8 | 61 |
| expr_123 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x66, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c98a8 | 62 |
| expr_125 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x66, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c98a8 | 63 |
| expr_127 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (const, 0x66, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c98a8 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4c98ac | 65 |
| expr_131 | ExprNode | None (ram, 0x4c98b8, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c98b4 | 66 |
| expr_133 | ExprNode | (ram, 0xa81280, 2) (const, 0x1, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c98b8 | 67 |
| expr_135 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (ram, 0xa81280, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c98b8 | 68 |
| expr_137 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (ram, 0xa8129c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c98b8 | 69 |
| expr_139 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (ram, 0xa812a0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c98b8 | 70 |
| expr_141 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (ram, 0xa812a4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c98b8 | 71 |
| expr_143 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (ram, 0xa812a8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c98b8 | 72 |
| expr_145 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (ram, 0xa812ac, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c98b8 | 73 |
| expr_147 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (ram, 0xa812b0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c98b8 | 74 |
| expr_149 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (ram, 0xa81f40, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c98b8 | 75 |
| expr_151 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (ram, 0xa81f41, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c98b8 | 76 |
| expr_153 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (ram, 0xa81f42, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c98b8 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c98f8 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 4) (register, 0x4010, 2) | — | — |
| stmt_158 | StmtNode | call | 0x4c9920 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100001a7, 8), (unique, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x4c9920 | 80 |
| expr_161 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x99, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c9920 | 81 |
| expr_163 | ExprNode | (ram, 0xa81284, 4) (unique, 0x1000048f, 4), (const, 0x99, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c9920 | 82 |
| expr_165 | ExprNode | (ram, 0xa81288, 4) (unique, 0x10000493, 4), (const, 0x99, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c9920 | 83 |
| expr_167 | ExprNode | (ram, 0xa8128c, 4) (unique, 0x10000497, 4), (const, 0x99, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c9920 | 84 |
| expr_169 | ExprNode | (ram, 0xa81290, 4) (unique, 0x1000049b, 4), (const, 0x99, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c9920 | 85 |
| expr_171 | ExprNode | (ram, 0xa81294, 4) (unique, 0x1000049f, 4), (const, 0x99, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c9920 | 86 |
| expr_173 | ExprNode | (ram, 0xa81298, 4) (register, 0x4048, 4), (const, 0x99, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c9920 | 87 |
| expr_175 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x99, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c9920 | 88 |
| expr_177 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (const, 0x99, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c9920 | 89 |
| expr_179 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x99, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c9920 | 90 |
| expr_181 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x99, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c9920 | 91 |
| expr_183 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x99, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c9920 | 92 |
| expr_185 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x99, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c9920 | 93 |
| expr_187 | ExprNode | (ram, 0xa812b8, 8) (unique, 0x100004ab, 8), (const, 0x99, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c9920 | 94 |
| expr_189 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x99, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c9920 | 95 |
| expr_191 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x99, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c9920 | 96 |
| expr_193 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (const, 0x99, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c9920 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c9920 | 98 |
| expr_197 | ExprNode | (unique, 0x10000197, 8) (const, 0x84028f, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c9920 | 99 |
| expr_199 | ExprNode | (unique, 0x100001a7, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c9920 | 100 |
| expr_201 | ExprNode | (unique, 0x1000048f, 4) (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c9920 | 101 |
| expr_203 | ExprNode | (unique, 0x10000493, 4) (register, 0x4018, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c9920 | 102 |
| expr_205 | ExprNode | (unique, 0x10000497, 4) (register, 0x4028, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c9920 | 103 |
| expr_207 | ExprNode | (unique, 0x1000049b, 4) (register, 0x4030, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c9920 | 104 |
| expr_209 | ExprNode | (unique, 0x1000049f, 4) (register, 0x4038, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c9920 | 105 |
| expr_211 | ExprNode | (unique, 0x100004ab, 8) (register, 0x4020, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c9924 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4020, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x4c9928 | 107 |
| expr_215 | ExprNode | None (ram, 0x4c9934, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c9938 | 108 |
| expr_217 | ExprNode | (ram, 0xa812b8, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4c993c | 109 |
| expr_219 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (ram, 0xa812b8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c9960 | 110 |
| expr_221 | ExprNode | (ram, 0xa81f40, 1) (stack, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c9974 | 111 |
| expr_223 | ExprNode | (ram, 0xa81f41, 1) (stack, 0x8, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c99a4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000187, 4) (register, 0x4008, 4), (const, 0x3e8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c99a8 | 113 |
| expr_227 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c99b0 | 114 |
| expr_229 | ExprNode | (unique, 0x2800, 1) (unique, 0x100004b3, 4), (const, 0x2f, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x4c99b0 | 115 |
| expr_231 | ExprNode | None (ram, 0x4c9b80, 1), (unique, 0x2800, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c99b0 | 116 |
| expr_233 | ExprNode | (unique, 0x100004a7, 4) (register, 0x4008, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c99b0 | 117 |
| expr_235 | ExprNode | (unique, 0x100004b3, 4) (unique, 0x3b200, 4) | — | — |
| stmt_236 | StmtNode | call | 0x4c99b8 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c99b8 | 119 |
| expr_239 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0xf1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c99b8 | 120 |
| expr_241 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0xf1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c99b8 | 121 |
| expr_243 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0xf1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c99b8 | 122 |
| expr_245 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0xf1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c99b8 | 123 |
| expr_247 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0xf1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c99b8 | 124 |
| expr_249 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0xf1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c99b8 | 125 |
| expr_251 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0xf1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c99b8 | 126 |
| expr_253 | ExprNode | (ram, 0xa8129c, 4) (unique, 0x100004a7, 4), (const, 0xf1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c99b8 | 127 |
| expr_255 | ExprNode | (ram, 0xa812a0, 4) (unique, 0x10000187, 4), (const, 0xf1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c99b8 | 128 |
| expr_257 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0xf1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c99b8 | 129 |
| expr_259 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0xf1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c99b8 | 130 |
| expr_261 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0xf1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4c99b8 | 131 |
| expr_263 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0xf1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c99b8 | 132 |
| expr_265 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0xf1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c99b8 | 133 |
| expr_267 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0xf1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c99b8 | 134 |
| expr_269 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0xf1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c99b8 | 135 |
| expr_271 | ExprNode | (ram, 0xa81f42, 1) (register, 0x108, 1), (const, 0xf1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c99b8 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_274 | StmtNode | load | 0x4c99bc | 137 |
| expr_275 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c99bc | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c99bc | 139 |
| expr_279 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c99bc | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001af, 8), (const, 0x8dc, 8) | — | — |
| stmt_282 | StmtNode | load | 0x4c99c8 | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000467, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c99c8 | 142 |
| expr_285 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c99c8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100001c7, 8), (const, 0x730, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c99c8 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000327, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x4c99c8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000467, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | call | 0x4c99d8 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c99d8 | 147 |
| expr_295 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x107, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c99d8 | 148 |
| expr_297 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x107, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c99d8 | 149 |
| expr_299 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x107, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c99d8 | 150 |
| expr_301 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x107, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c99d8 | 151 |
| expr_303 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x107, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c99d8 | 152 |
| expr_305 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x107, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c99d8 | 153 |
| expr_307 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x107, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c99d8 | 154 |
| expr_309 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x107, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c99d8 | 155 |
| expr_311 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (const, 0x107, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c99d8 | 156 |
| expr_313 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x107, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c99d8 | 157 |
| expr_315 | ExprNode | (ram, 0xa812a8, 4) (unique, 0x48f00, 4), (const, 0x107, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c99d8 | 158 |
| expr_317 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x107, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c99d8 | 159 |
| expr_319 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x107, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c99d8 | 160 |
| expr_321 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0x107, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c99d8 | 161 |
| expr_323 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x107, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c99d8 | 162 |
| expr_325 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x107, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c99d8 | 163 |
| expr_327 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (const, 0x107, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4c99d8 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x107, 4) | — | — |
| stmt_330 | StmtNode | call | 0x4c99e8 | 165 |
| expr_331 | ExprNode | None (ram, 0x31cd90, 8), (unique, 0x100004b7, 8), (ram, 0xa812a8, 4), (const,... | — | — |
| stmt_332 | StmtNode | assignment | 0x4c99e8 | 166 |
| expr_333 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x113, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c99e8 | 167 |
| expr_335 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x113, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c99e8 | 168 |
| expr_337 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x113, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c99e8 | 169 |
| expr_339 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x113, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c99e8 | 170 |
| expr_341 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x113, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c99e8 | 171 |
| expr_343 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x113, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c99e8 | 172 |
| expr_345 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x113, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c99e8 | 173 |
| expr_347 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x113, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c99e8 | 174 |
| expr_349 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (const, 0x113, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c99e8 | 175 |
| expr_351 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x113, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c99e8 | 176 |
| expr_353 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x113, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c99e8 | 177 |
| expr_355 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x113, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c99e8 | 178 |
| expr_357 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x113, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c99e8 | 179 |
| expr_359 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0x113, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c99e8 | 180 |
| expr_361 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x113, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c99e8 | 181 |
| expr_363 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x113, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c99e8 | 182 |
| expr_365 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (const, 0x113, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c99e8 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x113, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4c99e8 | 184 |
| expr_369 | ExprNode | (unique, 0x100004b7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | call | 0x4c99f0 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4c99f0 | 186 |
| expr_373 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x116, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c99f0 | 187 |
| expr_375 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x116, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c99f0 | 188 |
| expr_377 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x116, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c99f0 | 189 |
| expr_379 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x116, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c99f0 | 190 |
| expr_381 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x116, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c99f0 | 191 |
| expr_383 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x116, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c99f0 | 192 |
| expr_385 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x116, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c99f0 | 193 |
| expr_387 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x116, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c99f0 | 194 |
| expr_389 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (const, 0x116, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c99f0 | 195 |
| expr_391 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x116, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4c99f0 | 196 |
| expr_393 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x116, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c99f0 | 197 |
| expr_395 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x116, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c99f0 | 198 |
| expr_397 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x116, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4c99f0 | 199 |
| expr_399 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0x116, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4c99f0 | 200 |
| expr_401 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x116, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4c99f0 | 201 |
| expr_403 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x116, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4c99f0 | 202 |
| expr_405 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (const, 0x116, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4c99f0 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x116, 4) | — | — |
| stmt_408 | StmtNode | call | 0x4c9a00 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x3b200, 4), (const, 0x1, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x4c9a00 | 205 |
| expr_411 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x11b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4c9a00 | 206 |
| expr_413 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x11b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4c9a00 | 207 |
| expr_415 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x11b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c9a00 | 208 |
| expr_417 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x11b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c9a00 | 209 |
| expr_419 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x11b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c9a00 | 210 |
| expr_421 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x11b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4c9a00 | 211 |
| expr_423 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x11b, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4c9a00 | 212 |
| expr_425 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x11b, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c9a00 | 213 |
| expr_427 | ExprNode | (ram, 0xa812a0, 4) (ram, 0xa812a0, 4), (const, 0x11b, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c9a00 | 214 |
| expr_429 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x11b, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4c9a00 | 215 |
| expr_431 | ExprNode | (ram, 0xa812a8, 4) (ram, 0xa812a8, 4), (const, 0x11b, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4c9a00 | 216 |
| expr_433 | ExprNode | (ram, 0xa812ac, 4) (ram, 0xa812ac, 4), (const, 0x11b, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c9a00 | 217 |
| expr_435 | ExprNode | (ram, 0xa812b0, 4) (ram, 0xa812b0, 4), (const, 0x11b, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c9a00 | 218 |
| expr_437 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0x11b, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c9a00 | 219 |
| expr_439 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x11b, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4c9a00 | 220 |
| expr_441 | ExprNode | (ram, 0xa81f41, 1) (ram, 0xa81f41, 1), (const, 0x11b, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c9a00 | 221 |
| expr_443 | ExprNode | (ram, 0xa81f42, 1) (ram, 0xa81f42, 1), (const, 0x11b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4c9a00 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11b, 4) | — | — |
| stmt_446 | StmtNode | load | 0x4c9a04 | 223 |
| expr_447 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4c9a04 | 224 |
| expr_449 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4c9a04 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_452 | StmtNode | load | 0x4c9a14 | 226 |
| expr_453 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000046f, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4c9a14 | 227 |
| expr_455 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4c9a14 | 228 |
| expr_457 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x100001e7, 8), (const, 0x730, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4c9a14 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_460 | StmtNode | assignment | 0x4c9a14 | 230 |
| expr_461 | ExprNode | (unique, 0x1000046f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | call | 0x4c9a20 | 231 |
| expr_463 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4c9a20 | 232 |
| expr_465 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x131, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4c9a20 | 233 |
| expr_467 | ExprNode | (ram, 0xa81284, 4) (ram, 0xa81284, 4), (const, 0x131, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4c9a20 | 234 |
| expr_469 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4), (const, 0x131, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4c9a20 | 235 |
| expr_471 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4), (const, 0x131, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4c9a20 | 236 |
| expr_473 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4), (const, 0x131, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4c9a20 | 237 |
| expr_475 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4), (const, 0x131, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4c9a20 | 238 |
| expr_477 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x131, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4c9a20 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c987c | (ram, 0x3216c0, 8)((const, 0x0, 1)) |  | (ram, 0x3216c0, 8), (const, 0x0, 1) | inferred |
| 1 | 0x4c987c | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x43, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x43, 4) | inferred |
| 2 | 0x4c987c | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x43, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x43, 4) | inferred |
| 3 | 0x4c987c | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x43, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x43, 4) | inferred |
| 4 | 0x4c987c | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x43, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x43, 4) | inferred |
| 5 | 0x4c987c | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x43, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x43, 4) | inferred |
| 6 | 0x4c987c | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x43, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x43, 4) | inferred |
| 7 | 0x4c987c | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x43, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x43, 4) | inferred |
| 8 | 0x4c987c | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x43, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x43, 4) | inferred |
| 9 | 0x4c987c | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x43, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x43, 4) | inferred |
| 10 | 0x4c987c | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x43, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x43, 4) | inferred |
| 11 | 0x4c987c | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x43, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x43, 4) | inferred |
| 12 | 0x4c987c | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x43, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x43, 4) | inferred |
| 13 | 0x4c987c | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x43, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x43, 4) | inferred |
| 14 | 0x4c987c | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x43, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x43, 4) | inferred |
| 15 | 0x4c987c | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x43, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x43, 4) | inferred |
| 16 | 0x4c987c | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x43, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x43, 4) | inferred |
| 17 | 0x4c987c | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x43, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x43, 4) | inferred |
| 18 | 0x4c987c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 19 | 0x4c9880 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x34, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x34, 4) | inferred |
| 20 | 0x4c9884 | (register, 0x4040, 4) = copy((const, 0x1c, 4)) | (register, 0x4040, 4) | (const, 0x1c, 4) | inferred |
| 21 | 0x4c9888 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4c9888 | (unique, 0x3b200, 4) = phi((unique, 0x10000487, 4), (unique, 0x1000048b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000487, 4), (unique, 0x1000048b, 4) | inferred |
| 23 | 0x4c9888 | (unique, 0x10000487, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000487, 4) | (register, 0x4040, 4) | inferred |
| 24 | 0x4c9888 | (unique, 0x1000048b, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000048b, 4) | (register, 0x4000, 4) | inferred |
| 25 | 0x4c988c | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 26 | 0x4c988c | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x56, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x56, 4) | inferred |
| 27 | 0x4c988c | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x56, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x56, 4) | inferred |
| 28 | 0x4c988c | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x56, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x56, 4) | inferred |
| 29 | 0x4c988c | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x56, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x56, 4) | inferred |
| 30 | 0x4c988c | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x56, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x56, 4) | inferred |
| 31 | 0x4c988c | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x56, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x56, 4) | inferred |
| 32 | 0x4c988c | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x56, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x56, 4) | inferred |
| 33 | 0x4c988c | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x56, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x56, 4) | inferred |
| 34 | 0x4c988c | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x56, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x56, 4) | inferred |
| 35 | 0x4c988c | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x56, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x56, 4) | inferred |
| 36 | 0x4c988c | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x56, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x56, 4) | inferred |
| 37 | 0x4c988c | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x56, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x56, 4) | inferred |
| 38 | 0x4c988c | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x56, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x56, 4) | inferred |
| 39 | 0x4c988c | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x56, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x56, 4) | inferred |
| 40 | 0x4c988c | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x56, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x56, 4) | inferred |
| 41 | 0x4c988c | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x56, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x56, 4) | inferred |
| 42 | 0x4c988c | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x56, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x56, 4) | inferred |
| 43 | 0x4c988c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 44 | 0x4c9898 | if ((register, 0x4000, 1)) goto (ram, 0x4c98b0, 1) |  | (ram, 0x4c98b0, 1), (register, 0x4000, 1) | inferred |
| 45 | 0x4c98a4 | (ram, 0xa81280, 2) = copy((const, 0x4, 2)) | (ram, 0xa81280, 2) | (const, 0x4, 2) | inferred |
| 46 | 0x4c98a8 | (ram, 0x324590, 8)((const, 0x0, 1)) |  | (ram, 0x324590, 8), (const, 0x0, 1) | inferred |
| 47 | 0x4c98a8 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x66, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x66, 4) | inferred |
| 48 | 0x4c98a8 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x66, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x66, 4) | inferred |
| 49 | 0x4c98a8 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x66, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x66, 4) | inferred |
| 50 | 0x4c98a8 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x66, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x66, 4) | inferred |
| 51 | 0x4c98a8 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x66, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x66, 4) | inferred |
| 52 | 0x4c98a8 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x66, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x66, 4) | inferred |
| 53 | 0x4c98a8 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x66, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x66, 4) | inferred |
| 54 | 0x4c98a8 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x66, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x66, 4) | inferred |
| 55 | 0x4c98a8 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x66, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x66, 4) | inferred |
| 56 | 0x4c98a8 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x66, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x66, 4) | inferred |
| 57 | 0x4c98a8 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x66, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x66, 4) | inferred |
| 58 | 0x4c98a8 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x66, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x66, 4) | inferred |
| 59 | 0x4c98a8 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x66, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x66, 4) | inferred |
| 60 | 0x4c98a8 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x66, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x66, 4) | inferred |
| 61 | 0x4c98a8 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x66, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x66, 4) | inferred |
| 62 | 0x4c98a8 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x66, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x66, 4) | inferred |
| 63 | 0x4c98a8 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x66, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x66, 4) | inferred |
| 64 | 0x4c98a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 65 | 0x4c98ac | branch((ram, 0x4c98b8, 1)) |  | (ram, 0x4c98b8, 1) | inferred |
| 66 | 0x4c98b4 | (ram, 0xa81280, 2) = copy((const, 0x1, 2)) | (ram, 0xa81280, 2) | (const, 0x1, 2) | inferred |
| 67 | 0x4c98b8 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2) | inferred |
| 68 | 0x4c98b8 | (ram, 0xa8129c, 4) = phi((ram, 0xa8129c, 4), (ram, 0xa8129c, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (ram, 0xa8129c, 4) | inferred |
| 69 | 0x4c98b8 | (ram, 0xa812a0, 4) = phi((ram, 0xa812a0, 4), (ram, 0xa812a0, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (ram, 0xa812a0, 4) | inferred |
| 70 | 0x4c98b8 | (ram, 0xa812a4, 4) = phi((ram, 0xa812a4, 4), (ram, 0xa812a4, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (ram, 0xa812a4, 4) | inferred |
| 71 | 0x4c98b8 | (ram, 0xa812a8, 4) = phi((ram, 0xa812a8, 4), (ram, 0xa812a8, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (ram, 0xa812a8, 4) | inferred |
| 72 | 0x4c98b8 | (ram, 0xa812ac, 4) = phi((ram, 0xa812ac, 4), (ram, 0xa812ac, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (ram, 0xa812ac, 4) | inferred |
| 73 | 0x4c98b8 | (ram, 0xa812b0, 4) = phi((ram, 0xa812b0, 4), (ram, 0xa812b0, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (ram, 0xa812b0, 4) | inferred |
| 74 | 0x4c98b8 | (ram, 0xa81f40, 1) = phi((ram, 0xa81f40, 1), (ram, 0xa81f40, 1)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (ram, 0xa81f40, 1) | inferred |
| 75 | 0x4c98b8 | (ram, 0xa81f41, 1) = phi((ram, 0xa81f41, 1), (ram, 0xa81f41, 1)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (ram, 0xa81f41, 1) | inferred |
| 76 | 0x4c98b8 | (ram, 0xa81f42, 1) = phi((ram, 0xa81f42, 1), (ram, 0xa81f42, 1)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (ram, 0xa81f42, 1) | inferred |
| 77 | 0x4c98b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 78 | 0x4c98f8 | (register, 0x4048, 4) = int_zext((register, 0x4010, 2)) | (register, 0x4048, 4) | (register, 0x4010, 2) | inferred |
| 79 | 0x4c9920 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100001a7, 8), (unique, 0x10000197, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100001a7, 8), (unique, 0x10000197, 8) | inferred |
| 80 | 0x4c9920 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x99, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x99, 4) | inferred |
| 81 | 0x4c9920 | (ram, 0xa81284, 4) = indirect((unique, 0x1000048f, 4), (const, 0x99, 4)) | (ram, 0xa81284, 4) | (unique, 0x1000048f, 4), (const, 0x99, 4) | inferred |
| 82 | 0x4c9920 | (ram, 0xa81288, 4) = indirect((unique, 0x10000493, 4), (const, 0x99, 4)) | (ram, 0xa81288, 4) | (unique, 0x10000493, 4), (const, 0x99, 4) | inferred |
| 83 | 0x4c9920 | (ram, 0xa8128c, 4) = indirect((unique, 0x10000497, 4), (const, 0x99, 4)) | (ram, 0xa8128c, 4) | (unique, 0x10000497, 4), (const, 0x99, 4) | inferred |
| 84 | 0x4c9920 | (ram, 0xa81290, 4) = indirect((unique, 0x1000049b, 4), (const, 0x99, 4)) | (ram, 0xa81290, 4) | (unique, 0x1000049b, 4), (const, 0x99, 4) | inferred |
| 85 | 0x4c9920 | (ram, 0xa81294, 4) = indirect((unique, 0x1000049f, 4), (const, 0x99, 4)) | (ram, 0xa81294, 4) | (unique, 0x1000049f, 4), (const, 0x99, 4) | inferred |
| 86 | 0x4c9920 | (ram, 0xa81298, 4) = indirect((register, 0x4048, 4), (const, 0x99, 4)) | (ram, 0xa81298, 4) | (register, 0x4048, 4), (const, 0x99, 4) | inferred |
| 87 | 0x4c9920 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x99, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x99, 4) | inferred |
| 88 | 0x4c9920 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x99, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x99, 4) | inferred |
| 89 | 0x4c9920 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x99, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x99, 4) | inferred |
| 90 | 0x4c9920 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x99, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x99, 4) | inferred |
| 91 | 0x4c9920 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x99, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x99, 4) | inferred |
| 92 | 0x4c9920 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x99, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x99, 4) | inferred |
| 93 | 0x4c9920 | (ram, 0xa812b8, 8) = indirect((unique, 0x100004ab, 8), (const, 0x99, 4)) | (ram, 0xa812b8, 8) | (unique, 0x100004ab, 8), (const, 0x99, 4) | inferred |
| 94 | 0x4c9920 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x99, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x99, 4) | inferred |
| 95 | 0x4c9920 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x99, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x99, 4) | inferred |
| 96 | 0x4c9920 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x99, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x99, 4) | inferred |
| 97 | 0x4c9920 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 98 | 0x4c9920 | (unique, 0x10000197, 8) = copy((const, 0x84028f, 8)) | (unique, 0x10000197, 8) | (const, 0x84028f, 8) | inferred |
| 99 | 0x4c9920 | (unique, 0x100001a7, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100001a7, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 100 | 0x4c9920 | (unique, 0x1000048f, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000048f, 4) | (register, 0x4000, 4) | inferred |
| 101 | 0x4c9920 | (unique, 0x10000493, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000493, 4) | (register, 0x4018, 4) | inferred |
| 102 | 0x4c9920 | (unique, 0x10000497, 4) = copy((register, 0x4028, 4)) | (unique, 0x10000497, 4) | (register, 0x4028, 4) | inferred |
| 103 | 0x4c9920 | (unique, 0x1000049b, 4) = copy((register, 0x4030, 4)) | (unique, 0x1000049b, 4) | (register, 0x4030, 4) | inferred |
| 104 | 0x4c9920 | (unique, 0x1000049f, 4) = copy((register, 0x4038, 4)) | (unique, 0x1000049f, 4) | (register, 0x4038, 4) | inferred |
| 105 | 0x4c9920 | (unique, 0x100004ab, 8) = copy((register, 0x4020, 8)) | (unique, 0x100004ab, 8) | (register, 0x4020, 8) | inferred |
| 106 | 0x4c9924 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4020, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4020, 8) | inferred |
| 107 | 0x4c9928 | if ((register, 0x108, 1)) goto (ram, 0x4c9934, 1) |  | (ram, 0x4c9934, 1), (register, 0x108, 1) | inferred |
| 108 | 0x4c9938 | (ram, 0xa812b8, 8) = copy((const, 0x0, 8)) | (ram, 0xa812b8, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x4c993c | (ram, 0xa812b8, 8) = phi((ram, 0xa812b8, 8), (ram, 0xa812b8, 8)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (ram, 0xa812b8, 8) | inferred |
| 110 | 0x4c9960 | (ram, 0xa81f40, 1) = copy((stack, 0x0, 1)) | (ram, 0xa81f40, 1) | (stack, 0x0, 1) | inferred |
| 111 | 0x4c9974 | (ram, 0xa81f41, 1) = copy((stack, 0x8, 1)) | (ram, 0xa81f41, 1) | (stack, 0x8, 1) | inferred |
| 112 | 0x4c99a4 | (unique, 0x10000187, 4) = int_sdiv((register, 0x4008, 4), (const, 0x3e8, 4)) | (unique, 0x10000187, 4) | (register, 0x4008, 4), (const, 0x3e8, 4) | inferred |
| 113 | 0x4c99a8 | (ram, 0xa812a4, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xa812a4, 4) | (ram, 0xcdc558, 4) | inferred |
| 114 | 0x4c99b0 | (unique, 0x2800, 1) = int_sless((unique, 0x100004b3, 4), (const, 0x2f, 4)) | (unique, 0x2800, 1) | (unique, 0x100004b3, 4), (const, 0x2f, 4) | inferred |
| 115 | 0x4c99b0 | if ((unique, 0x2800, 1)) goto (ram, 0x4c9b80, 1) |  | (ram, 0x4c9b80, 1), (unique, 0x2800, 1) | inferred |
| 116 | 0x4c99b0 | (unique, 0x100004a7, 4) = copy((register, 0x4008, 4)) | (unique, 0x100004a7, 4) | (register, 0x4008, 4) | inferred |
| 117 | 0x4c99b0 | (unique, 0x100004b3, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100004b3, 4) | (unique, 0x3b200, 4) | inferred |
| 118 | 0x4c99b8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 119 | 0x4c99b8 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0xf1, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0xf1, 4) | inferred |
| 120 | 0x4c99b8 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0xf1, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0xf1, 4) | inferred |
| 121 | 0x4c99b8 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0xf1, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0xf1, 4) | inferred |
| 122 | 0x4c99b8 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0xf1, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0xf1, 4) | inferred |
| 123 | 0x4c99b8 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0xf1, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0xf1, 4) | inferred |
| 124 | 0x4c99b8 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0xf1, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0xf1, 4) | inferred |
| 125 | 0x4c99b8 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0xf1, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0xf1, 4) | inferred |
| 126 | 0x4c99b8 | (ram, 0xa8129c, 4) = indirect((unique, 0x100004a7, 4), (const, 0xf1, 4)) | (ram, 0xa8129c, 4) | (unique, 0x100004a7, 4), (const, 0xf1, 4) | inferred |
| 127 | 0x4c99b8 | (ram, 0xa812a0, 4) = indirect((unique, 0x10000187, 4), (const, 0xf1, 4)) | (ram, 0xa812a0, 4) | (unique, 0x10000187, 4), (const, 0xf1, 4) | inferred |
| 128 | 0x4c99b8 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0xf1, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0xf1, 4) | inferred |
| 129 | 0x4c99b8 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0xf1, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0xf1, 4) | inferred |
| 130 | 0x4c99b8 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0xf1, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0xf1, 4) | inferred |
| 131 | 0x4c99b8 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0xf1, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0xf1, 4) | inferred |
| 132 | 0x4c99b8 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0xf1, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0xf1, 4) | inferred |
| 133 | 0x4c99b8 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0xf1, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0xf1, 4) | inferred |
| 134 | 0x4c99b8 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0xf1, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0xf1, 4) | inferred |
| 135 | 0x4c99b8 | (ram, 0xa81f42, 1) = indirect((register, 0x108, 1), (const, 0xf1, 4)) | (ram, 0xa81f42, 1) | (register, 0x108, 1), (const, 0xf1, 4) | inferred |
| 136 | 0x4c99b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 137 | 0x4c99bc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x4c99bc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 139 | 0x4c99bc | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4c99bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001af, 8), (const, 0x8dc, 8) | inferred |
| 141 | 0x4c99c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000467, 8) | exact |
| 142 | 0x4c99c8 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x4c99c8 | (unique, 0x10000327, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x730, 8)) | (unique, 0x10000327, 8) | (unique, 0x100001c7, 8), (const, 0x730, 8) | inferred |
| 144 | 0x4c99c8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000327, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000327, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 145 | 0x4c99c8 | (unique, 0x10000467, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4c99d8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 147 | 0x4c99d8 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x107, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x107, 4) | inferred |
| 148 | 0x4c99d8 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x107, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x107, 4) | inferred |
| 149 | 0x4c99d8 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x107, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x107, 4) | inferred |
| 150 | 0x4c99d8 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x107, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x107, 4) | inferred |
| 151 | 0x4c99d8 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x107, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x107, 4) | inferred |
| 152 | 0x4c99d8 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x107, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x107, 4) | inferred |
| 153 | 0x4c99d8 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x107, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x107, 4) | inferred |
| 154 | 0x4c99d8 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x107, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x107, 4) | inferred |
| 155 | 0x4c99d8 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x107, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x107, 4) | inferred |
| 156 | 0x4c99d8 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x107, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x107, 4) | inferred |
| 157 | 0x4c99d8 | (ram, 0xa812a8, 4) = indirect((unique, 0x48f00, 4), (const, 0x107, 4)) | (ram, 0xa812a8, 4) | (unique, 0x48f00, 4), (const, 0x107, 4) | inferred |
| 158 | 0x4c99d8 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x107, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x107, 4) | inferred |
| 159 | 0x4c99d8 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x107, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x107, 4) | inferred |
| 160 | 0x4c99d8 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x107, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x107, 4) | inferred |
| 161 | 0x4c99d8 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x107, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x107, 4) | inferred |
| 162 | 0x4c99d8 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x107, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x107, 4) | inferred |
| 163 | 0x4c99d8 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x107, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x107, 4) | inferred |
| 164 | 0x4c99d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 165 | 0x4c99e8 | (ram, 0x31cd90, 8)((unique, 0x100004b7, 8), (ram, 0xa812a8, 4), (const, 0xc47a0000, 4)) |  | (ram, 0x31cd90, 8), (unique, 0x100004b7, 8), (ram, 0xa812a8, 4), (c... | inferred |
| 166 | 0x4c99e8 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x113, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x113, 4) | inferred |
| 167 | 0x4c99e8 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x113, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x113, 4) | inferred |
| 168 | 0x4c99e8 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x113, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x113, 4) | inferred |
| 169 | 0x4c99e8 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x113, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x113, 4) | inferred |
| 170 | 0x4c99e8 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x113, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x113, 4) | inferred |
| 171 | 0x4c99e8 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x113, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x113, 4) | inferred |
| 172 | 0x4c99e8 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x113, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x113, 4) | inferred |
| 173 | 0x4c99e8 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x113, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x113, 4) | inferred |
| 174 | 0x4c99e8 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x113, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x113, 4) | inferred |
| 175 | 0x4c99e8 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x113, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x113, 4) | inferred |
| 176 | 0x4c99e8 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x113, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x113, 4) | inferred |
| 177 | 0x4c99e8 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x113, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x113, 4) | inferred |
| 178 | 0x4c99e8 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x113, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x113, 4) | inferred |
| 179 | 0x4c99e8 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x113, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x113, 4) | inferred |
| 180 | 0x4c99e8 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x113, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x113, 4) | inferred |
| 181 | 0x4c99e8 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x113, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x113, 4) | inferred |
| 182 | 0x4c99e8 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x113, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x113, 4) | inferred |
| 183 | 0x4c99e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x113, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x113, 4) | inferred |
| 184 | 0x4c99e8 | (unique, 0x100004b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004b7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 185 | 0x4c99f0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 186 | 0x4c99f0 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x116, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x116, 4) | inferred |
| 187 | 0x4c99f0 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x116, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x116, 4) | inferred |
| 188 | 0x4c99f0 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x116, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x116, 4) | inferred |
| 189 | 0x4c99f0 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x116, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x116, 4) | inferred |
| 190 | 0x4c99f0 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x116, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x116, 4) | inferred |
| 191 | 0x4c99f0 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x116, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x116, 4) | inferred |
| 192 | 0x4c99f0 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x116, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x116, 4) | inferred |
| 193 | 0x4c99f0 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x116, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x116, 4) | inferred |
| 194 | 0x4c99f0 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x116, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x116, 4) | inferred |
| 195 | 0x4c99f0 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x116, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x116, 4) | inferred |
| 196 | 0x4c99f0 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x116, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x116, 4) | inferred |
| 197 | 0x4c99f0 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x116, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x116, 4) | inferred |
| 198 | 0x4c99f0 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x116, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x116, 4) | inferred |
| 199 | 0x4c99f0 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x116, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x116, 4) | inferred |
| 200 | 0x4c99f0 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x116, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x116, 4) | inferred |
| 201 | 0x4c99f0 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x116, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x116, 4) | inferred |
| 202 | 0x4c99f0 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x116, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x116, 4) | inferred |
| 203 | 0x4c99f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x116, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x116, 4) | inferred |
| 204 | 0x4c9a00 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x3b200, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x3b200, 4), (const, 0x1, 1) | inferred |
| 205 | 0x4c9a00 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x11b, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x11b, 4) | inferred |
| 206 | 0x4c9a00 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x11b, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x11b, 4) | inferred |
| 207 | 0x4c9a00 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x11b, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x11b, 4) | inferred |
| 208 | 0x4c9a00 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x11b, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x11b, 4) | inferred |
| 209 | 0x4c9a00 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x11b, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x11b, 4) | inferred |
| 210 | 0x4c9a00 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x11b, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x11b, 4) | inferred |
| 211 | 0x4c9a00 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x11b, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x11b, 4) | inferred |
| 212 | 0x4c9a00 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x11b, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x11b, 4) | inferred |
| 213 | 0x4c9a00 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x11b, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x11b, 4) | inferred |
| 214 | 0x4c9a00 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x11b, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x11b, 4) | inferred |
| 215 | 0x4c9a00 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x11b, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x11b, 4) | inferred |
| 216 | 0x4c9a00 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x11b, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x11b, 4) | inferred |
| 217 | 0x4c9a00 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x11b, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x11b, 4) | inferred |
| 218 | 0x4c9a00 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x11b, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x11b, 4) | inferred |
| 219 | 0x4c9a00 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x11b, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x11b, 4) | inferred |
| 220 | 0x4c9a00 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x11b, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x11b, 4) | inferred |
| 221 | 0x4c9a00 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x11b, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x11b, 4) | inferred |
| 222 | 0x4c9a00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11b, 4) | inferred |
| 223 | 0x4c9a04 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x4c9a04 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 225 | 0x4c9a04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 226 | 0x4c9a14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000046f, 8) | exact |
| 227 | 0x4c9a14 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x4c9a14 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x730, 8)) | (unique, 0x1000033f, 8) | (unique, 0x100001e7, 8), (const, 0x730, 8) | inferred |
| 229 | 0x4c9a14 | (unique, 0xc000, 8) = ptradd((unique, 0x1000033f, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033f, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 230 | 0x4c9a14 | (unique, 0x1000046f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x4c9a20 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 232 | 0x4c9a20 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x131, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x131, 4) | inferred |
| 233 | 0x4c9a20 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x131, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x131, 4) | inferred |
| 234 | 0x4c9a20 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x131, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x131, 4) | inferred |
| 235 | 0x4c9a20 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x131, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x131, 4) | inferred |
| 236 | 0x4c9a20 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x131, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x131, 4) | inferred |
| 237 | 0x4c9a20 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x131, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x131, 4) | inferred |
| 238 | 0x4c9a20 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x131, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x131, 4) | inferred |
| 239 | 0x4c9a20 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x131, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x131, 4) | inferred |
| 240 | 0x4c9a20 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x131, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x131, 4) | inferred |
| 241 | 0x4c9a20 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x131, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x131, 4) | inferred |
| 242 | 0x4c9a20 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x131, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x131, 4) | inferred |
| 243 | 0x4c9a20 | (ram, 0xa812ac, 4) = indirect((unique, 0x48f00, 4), (const, 0x131, 4)) | (ram, 0xa812ac, 4) | (unique, 0x48f00, 4), (const, 0x131, 4) | inferred |
| 244 | 0x4c9a20 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x131, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x131, 4) | inferred |
| 245 | 0x4c9a20 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x131, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x131, 4) | inferred |
| 246 | 0x4c9a20 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x131, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x131, 4) | inferred |
| 247 | 0x4c9a20 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x131, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x131, 4) | inferred |
| 248 | 0x4c9a20 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x131, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x131, 4) | inferred |
| 249 | 0x4c9a20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x131, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x131, 4) | inferred |
| 250 | 0x4c9a30 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x3b200, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x3b200, 4), (const, 0x1, 1) | inferred |
| 251 | 0x4c9a30 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x136, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x136, 4) | inferred |
| 252 | 0x4c9a30 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x136, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x136, 4) | inferred |
| 253 | 0x4c9a30 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x136, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x136, 4) | inferred |
| 254 | 0x4c9a30 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x136, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x136, 4) | inferred |
| 255 | 0x4c9a30 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x136, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x136, 4) | inferred |
| 256 | 0x4c9a30 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x136, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x136, 4) | inferred |
| 257 | 0x4c9a30 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x136, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x136, 4) | inferred |
| 258 | 0x4c9a30 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x136, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x136, 4) | inferred |
| 259 | 0x4c9a30 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x136, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x136, 4) | inferred |
| 260 | 0x4c9a30 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x136, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x136, 4) | inferred |
| 261 | 0x4c9a30 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x136, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x136, 4) | inferred |
| 262 | 0x4c9a30 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x136, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x136, 4) | inferred |
| 263 | 0x4c9a30 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x136, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x136, 4) | inferred |
| 264 | 0x4c9a30 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x136, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x136, 4) | inferred |
| 265 | 0x4c9a30 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x136, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x136, 4) | inferred |
| 266 | 0x4c9a30 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x136, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x136, 4) | inferred |
| 267 | 0x4c9a30 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x136, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x136, 4) | inferred |
| 268 | 0x4c9a30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x136, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x136, 4) | inferred |
| 269 | 0x4c9a34 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 270 | 0x4c9a34 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 271 | 0x4c9a34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 272 | 0x4c9a44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 273 | 0x4c9a44 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x4c9a44 | (unique, 0x10000357, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x730, 8)) | (unique, 0x10000357, 8) | (unique, 0x10000207, 8), (const, 0x730, 8) | inferred |
| 275 | 0x4c9a44 | (unique, 0x10000417, 8) = ptradd((unique, 0x10000357, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000417, 8) | (unique, 0x10000357, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 276 | 0x4c9a44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000417, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000417, 8), (const, 0xc, 8) | inferred |
| 277 | 0x4c9a50 | (unique, 0x31500, 1) = int_notequal((ram, 0xa812ac, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa812ac, 4), (const, 0x0, 4) | inferred |
| 278 | 0x4c9a50 | if ((unique, 0x31500, 1)) goto (ram, 0x4c9a70, 1) |  | (ram, 0x4c9a70, 1), (unique, 0x31500, 1) | inferred |
| 279 | 0x4c9a58 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((ram, 0xa812ac, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (ram, 0xa812ac, 4), (const, 0x1, 1) | inferred |
| 280 | 0x4c9a58 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x151, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x151, 4) | inferred |
| 281 | 0x4c9a58 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x151, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x151, 4) | inferred |
| 282 | 0x4c9a58 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x151, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x151, 4) | inferred |
| 283 | 0x4c9a58 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x151, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x151, 4) | inferred |
| 284 | 0x4c9a58 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x151, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x151, 4) | inferred |
| 285 | 0x4c9a58 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x151, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x151, 4) | inferred |
| 286 | 0x4c9a58 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x151, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x151, 4) | inferred |
| 287 | 0x4c9a58 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x151, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x151, 4) | inferred |
| 288 | 0x4c9a58 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x151, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x151, 4) | inferred |
| 289 | 0x4c9a58 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x151, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x151, 4) | inferred |
| 290 | 0x4c9a58 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x151, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x151, 4) | inferred |
| 291 | 0x4c9a58 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x151, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x151, 4) | inferred |
| 292 | 0x4c9a58 | (ram, 0xa812b0, 4) = indirect((unique, 0x48f00, 4), (const, 0x151, 4)) | (ram, 0xa812b0, 4) | (unique, 0x48f00, 4), (const, 0x151, 4) | inferred |
| 293 | 0x4c9a58 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x151, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x151, 4) | inferred |
| 294 | 0x4c9a58 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x151, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x151, 4) | inferred |
| 295 | 0x4c9a58 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x151, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x151, 4) | inferred |
| 296 | 0x4c9a58 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x151, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x151, 4) | inferred |
| 297 | 0x4c9a58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x151, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x151, 4) | inferred |
| 298 | 0x4c9a60 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 299 | 0x4c9a60 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 300 | 0x4c9a60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 301 | 0x4c9a68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 302 | 0x4c9a68 | (unique, 0x1000019f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000019f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 303 | 0x4c9a68 | (unique, 0xe300, 8) = ptradd((unique, 0x1000019f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 304 | 0x4c9a6c | (ram, 0x3314b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3314b0, 8), (register, 0x4000, 8) | inferred |
| 305 | 0x4c9a6c | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x15e, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x15e, 4) | inferred |
| 306 | 0x4c9a6c | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x15e, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x15e, 4) | inferred |
| 307 | 0x4c9a6c | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x15e, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x15e, 4) | inferred |
| 308 | 0x4c9a6c | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x15e, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x15e, 4) | inferred |
| 309 | 0x4c9a6c | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x15e, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x15e, 4) | inferred |
| 310 | 0x4c9a6c | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x15e, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x15e, 4) | inferred |
| 311 | 0x4c9a6c | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x15e, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x15e, 4) | inferred |
| 312 | 0x4c9a6c | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x15e, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x15e, 4) | inferred |
| 313 | 0x4c9a6c | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x15e, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x15e, 4) | inferred |
| 314 | 0x4c9a6c | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x15e, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x15e, 4) | inferred |
| 315 | 0x4c9a6c | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x15e, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x15e, 4) | inferred |
| 316 | 0x4c9a6c | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x15e, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x15e, 4) | inferred |
| 317 | 0x4c9a6c | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x15e, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x15e, 4) | inferred |
| 318 | 0x4c9a6c | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x15e, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x15e, 4) | inferred |
| 319 | 0x4c9a6c | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x15e, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x15e, 4) | inferred |
| 320 | 0x4c9a6c | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x15e, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x15e, 4) | inferred |
| 321 | 0x4c9a6c | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x15e, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x15e, 4) | inferred |
| 322 | 0x4c9a6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 323 | 0x4c9a70 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2) | inferred |
| 324 | 0x4c9a70 | (ram, 0xa81284, 4) = phi((ram, 0xa81284, 4), (ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (ram, 0xa81284, 4) | inferred |
| 325 | 0x4c9a70 | (ram, 0xa81288, 4) = phi((ram, 0xa81288, 4), (ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (ram, 0xa81288, 4) | inferred |
| 326 | 0x4c9a70 | (ram, 0xa8128c, 4) = phi((ram, 0xa8128c, 4), (ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (ram, 0xa8128c, 4) | inferred |
| 327 | 0x4c9a70 | (ram, 0xa81290, 4) = phi((ram, 0xa81290, 4), (ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (ram, 0xa81290, 4) | inferred |
| 328 | 0x4c9a70 | (ram, 0xa81294, 4) = phi((ram, 0xa81294, 4), (ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (ram, 0xa81294, 4) | inferred |
| 329 | 0x4c9a70 | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4) | inferred |
| 330 | 0x4c9a70 | (ram, 0xa8129c, 4) = phi((ram, 0xa8129c, 4), (ram, 0xa8129c, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (ram, 0xa8129c, 4) | inferred |
| 331 | 0x4c9a70 | (ram, 0xa812a0, 4) = phi((ram, 0xa812a0, 4), (ram, 0xa812a0, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (ram, 0xa812a0, 4) | inferred |
| 332 | 0x4c9a70 | (ram, 0xa812a4, 4) = phi((ram, 0xa812a4, 4), (ram, 0xa812a4, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (ram, 0xa812a4, 4) | inferred |
| 333 | 0x4c9a70 | (ram, 0xa812a8, 4) = phi((ram, 0xa812a8, 4), (ram, 0xa812a8, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (ram, 0xa812a8, 4) | inferred |
| 334 | 0x4c9a70 | (ram, 0xa812ac, 4) = phi((ram, 0xa812ac, 4), (ram, 0xa812ac, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (ram, 0xa812ac, 4) | inferred |
| 335 | 0x4c9a70 | (ram, 0xa812b0, 4) = phi((unique, 0x48f00, 4), (ram, 0xa812b0, 4)) | (ram, 0xa812b0, 4) | (unique, 0x48f00, 4), (ram, 0xa812b0, 4) | inferred |
| 336 | 0x4c9a70 | (ram, 0xa812b8, 8) = phi((ram, 0xa812b8, 8), (ram, 0xa812b8, 8)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (ram, 0xa812b8, 8) | inferred |
| 337 | 0x4c9a70 | (ram, 0xa81f40, 1) = phi((ram, 0xa81f40, 1), (ram, 0xa81f40, 1)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (ram, 0xa81f40, 1) | inferred |
| 338 | 0x4c9a70 | (ram, 0xa81f41, 1) = phi((ram, 0xa81f41, 1), (ram, 0xa81f41, 1)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (ram, 0xa81f41, 1) | inferred |
| 339 | 0x4c9a70 | (ram, 0xa81f42, 1) = phi((ram, 0xa81f42, 1), (ram, 0xa81f42, 1)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (ram, 0xa81f42, 1) | inferred |
| 340 | 0x4c9a70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 341 | 0x4c9a74 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 342 | 0x4c9a74 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x162, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x162, 4) | inferred |
| 343 | 0x4c9a74 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x162, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x162, 4) | inferred |
| 344 | 0x4c9a74 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x162, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x162, 4) | inferred |
| 345 | 0x4c9a74 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x162, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x162, 4) | inferred |
| 346 | 0x4c9a74 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x162, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x162, 4) | inferred |
| 347 | 0x4c9a74 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x162, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x162, 4) | inferred |
| 348 | 0x4c9a74 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x162, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x162, 4) | inferred |
| 349 | 0x4c9a74 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x162, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x162, 4) | inferred |
| 350 | 0x4c9a74 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x162, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x162, 4) | inferred |
| 351 | 0x4c9a74 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x162, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x162, 4) | inferred |
| 352 | 0x4c9a74 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x162, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x162, 4) | inferred |
| 353 | 0x4c9a74 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x162, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x162, 4) | inferred |
| 354 | 0x4c9a74 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x162, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x162, 4) | inferred |
| 355 | 0x4c9a74 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x162, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x162, 4) | inferred |
| 356 | 0x4c9a74 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x162, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x162, 4) | inferred |
| 357 | 0x4c9a74 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x162, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x162, 4) | inferred |
| 358 | 0x4c9a74 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x162, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x162, 4) | inferred |
| 359 | 0x4c9a74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 360 | 0x4c9a78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 361 | 0x4c9a78 | if ((unique, 0x31600, 1)) goto (ram, 0x4c9ab4, 1) |  | (ram, 0x4c9ab4, 1), (unique, 0x31600, 1) | inferred |
| 362 | 0x4c9a80 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 363 | 0x4c9a80 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x168, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x168, 4) | inferred |
| 364 | 0x4c9a80 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x168, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x168, 4) | inferred |
| 365 | 0x4c9a80 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x168, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x168, 4) | inferred |
| 366 | 0x4c9a80 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x168, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x168, 4) | inferred |
| 367 | 0x4c9a80 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x168, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x168, 4) | inferred |
| 368 | 0x4c9a80 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x168, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x168, 4) | inferred |
| 369 | 0x4c9a80 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x168, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x168, 4) | inferred |
| 370 | 0x4c9a80 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x168, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x168, 4) | inferred |
| 371 | 0x4c9a80 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x168, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x168, 4) | inferred |
| 372 | 0x4c9a80 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x168, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x168, 4) | inferred |
| 373 | 0x4c9a80 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x168, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x168, 4) | inferred |
| 374 | 0x4c9a80 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x168, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x168, 4) | inferred |
| 375 | 0x4c9a80 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x168, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x168, 4) | inferred |
| 376 | 0x4c9a80 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x168, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x168, 4) | inferred |
| 377 | 0x4c9a80 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x168, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x168, 4) | inferred |
| 378 | 0x4c9a80 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x168, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x168, 4) | inferred |
| 379 | 0x4c9a80 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x168, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x168, 4) | inferred |
| 380 | 0x4c9a80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x168, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x168, 4) | inferred |
| 381 | 0x4c9a90 | (ram, 0x324800, 8)((unique, 0x100004bf, 8), (unique, 0x3b200, 4), (const, 0x7530, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100004bf, 8), (unique, 0x3b200, 4), ... | inferred |
| 382 | 0x4c9a90 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x16d, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x16d, 4) | inferred |
| 383 | 0x4c9a90 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x16d, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x16d, 4) | inferred |
| 384 | 0x4c9a90 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x16d, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x16d, 4) | inferred |
| 385 | 0x4c9a90 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x16d, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x16d, 4) | inferred |
| 386 | 0x4c9a90 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x16d, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x16d, 4) | inferred |
| 387 | 0x4c9a90 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x16d, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x16d, 4) | inferred |
| 388 | 0x4c9a90 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x16d, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x16d, 4) | inferred |
| 389 | 0x4c9a90 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x16d, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x16d, 4) | inferred |
| 390 | 0x4c9a90 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x16d, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x16d, 4) | inferred |
| 391 | 0x4c9a90 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x16d, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x16d, 4) | inferred |
| 392 | 0x4c9a90 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x16d, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x16d, 4) | inferred |
| 393 | 0x4c9a90 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x16d, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x16d, 4) | inferred |
| 394 | 0x4c9a90 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x16d, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x16d, 4) | inferred |
| 395 | 0x4c9a90 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x16d, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x16d, 4) | inferred |
| 396 | 0x4c9a90 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x16d, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x16d, 4) | inferred |
| 397 | 0x4c9a90 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x16d, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x16d, 4) | inferred |
| 398 | 0x4c9a90 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x16d, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x16d, 4) | inferred |
| 399 | 0x4c9a90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16d, 4) | inferred |
| 400 | 0x4c9a90 | (unique, 0x100004bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 401 | 0x4c9a98 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 402 | 0x4c9a98 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x171, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x171, 4) | inferred |
| 403 | 0x4c9a98 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x171, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x171, 4) | inferred |
| 404 | 0x4c9a98 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x171, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x171, 4) | inferred |
| 405 | 0x4c9a98 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x171, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x171, 4) | inferred |
| 406 | 0x4c9a98 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x171, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x171, 4) | inferred |
| 407 | 0x4c9a98 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x171, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x171, 4) | inferred |
| 408 | 0x4c9a98 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x171, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x171, 4) | inferred |
| 409 | 0x4c9a98 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x171, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x171, 4) | inferred |
| 410 | 0x4c9a98 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x171, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x171, 4) | inferred |
| 411 | 0x4c9a98 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x171, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x171, 4) | inferred |
| 412 | 0x4c9a98 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x171, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x171, 4) | inferred |
| 413 | 0x4c9a98 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x171, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x171, 4) | inferred |
| 414 | 0x4c9a98 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x171, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x171, 4) | inferred |
| 415 | 0x4c9a98 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x171, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x171, 4) | inferred |
| 416 | 0x4c9a98 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x171, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x171, 4) | inferred |
| 417 | 0x4c9a98 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x171, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x171, 4) | inferred |
| 418 | 0x4c9a98 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x171, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x171, 4) | inferred |
| 419 | 0x4c9a98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x171, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x171, 4) | inferred |
| 420 | 0x4c9aa0 | (ram, 0x320d90, 8)((unique, 0x100004c7, 8), (unique, 0x3b200, 4)) |  | (ram, 0x320d90, 8), (unique, 0x100004c7, 8), (unique, 0x3b200, 4) | inferred |
| 421 | 0x4c9aa0 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x174, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x174, 4) | inferred |
| 422 | 0x4c9aa0 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x174, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x174, 4) | inferred |
| 423 | 0x4c9aa0 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x174, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x174, 4) | inferred |
| 424 | 0x4c9aa0 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x174, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x174, 4) | inferred |
| 425 | 0x4c9aa0 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x174, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x174, 4) | inferred |
| 426 | 0x4c9aa0 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x174, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x174, 4) | inferred |
| 427 | 0x4c9aa0 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x174, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x174, 4) | inferred |
| 428 | 0x4c9aa0 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x174, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x174, 4) | inferred |
| 429 | 0x4c9aa0 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x174, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x174, 4) | inferred |
| 430 | 0x4c9aa0 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x174, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x174, 4) | inferred |
| 431 | 0x4c9aa0 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x174, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x174, 4) | inferred |
| 432 | 0x4c9aa0 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x174, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x174, 4) | inferred |
| 433 | 0x4c9aa0 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x174, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x174, 4) | inferred |
| 434 | 0x4c9aa0 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x174, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x174, 4) | inferred |
| 435 | 0x4c9aa0 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x174, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x174, 4) | inferred |
| 436 | 0x4c9aa0 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x174, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x174, 4) | inferred |
| 437 | 0x4c9aa0 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x174, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x174, 4) | inferred |
| 438 | 0x4c9aa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 439 | 0x4c9aa0 | (unique, 0x100004c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004c7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 440 | 0x4c9aa8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 441 | 0x4c9aa8 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x178, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x178, 4) | inferred |
| 442 | 0x4c9aa8 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x178, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x178, 4) | inferred |
| 443 | 0x4c9aa8 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x178, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x178, 4) | inferred |
| 444 | 0x4c9aa8 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x178, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x178, 4) | inferred |
| 445 | 0x4c9aa8 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x178, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x178, 4) | inferred |
| 446 | 0x4c9aa8 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x178, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x178, 4) | inferred |
| 447 | 0x4c9aa8 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x178, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x178, 4) | inferred |
| 448 | 0x4c9aa8 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x178, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x178, 4) | inferred |
| 449 | 0x4c9aa8 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x178, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x178, 4) | inferred |
| 450 | 0x4c9aa8 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x178, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x178, 4) | inferred |
| 451 | 0x4c9aa8 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x178, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x178, 4) | inferred |
| 452 | 0x4c9aa8 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x178, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x178, 4) | inferred |
| 453 | 0x4c9aa8 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x178, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x178, 4) | inferred |
| 454 | 0x4c9aa8 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x178, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x178, 4) | inferred |
| 455 | 0x4c9aa8 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x178, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x178, 4) | inferred |
| 456 | 0x4c9aa8 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x178, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x178, 4) | inferred |
| 457 | 0x4c9aa8 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x178, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x178, 4) | inferred |
| 458 | 0x4c9aa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x178, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x178, 4) | inferred |
| 459 | 0x4c9ab0 | (ram, 0x32aa80, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) |  | (ram, 0x32aa80, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 460 | 0x4c9ab0 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x17b, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x17b, 4) | inferred |
| 461 | 0x4c9ab0 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x17b, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x17b, 4) | inferred |
| 462 | 0x4c9ab0 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x17b, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x17b, 4) | inferred |
| 463 | 0x4c9ab0 | (ram, 0xa8128c, 4) = indirect((ram, 0xa8128c, 4), (const, 0x17b, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (const, 0x17b, 4) | inferred |
| 464 | 0x4c9ab0 | (ram, 0xa81290, 4) = indirect((ram, 0xa81290, 4), (const, 0x17b, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (const, 0x17b, 4) | inferred |
| 465 | 0x4c9ab0 | (ram, 0xa81294, 4) = indirect((ram, 0xa81294, 4), (const, 0x17b, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (const, 0x17b, 4) | inferred |
| 466 | 0x4c9ab0 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x17b, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x17b, 4) | inferred |
| 467 | 0x4c9ab0 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x17b, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x17b, 4) | inferred |
| 468 | 0x4c9ab0 | (ram, 0xa812a0, 4) = indirect((ram, 0xa812a0, 4), (const, 0x17b, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (const, 0x17b, 4) | inferred |
| 469 | 0x4c9ab0 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x17b, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x17b, 4) | inferred |
| 470 | 0x4c9ab0 | (ram, 0xa812a8, 4) = indirect((ram, 0xa812a8, 4), (const, 0x17b, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (const, 0x17b, 4) | inferred |
| 471 | 0x4c9ab0 | (ram, 0xa812ac, 4) = indirect((ram, 0xa812ac, 4), (const, 0x17b, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (const, 0x17b, 4) | inferred |
| 472 | 0x4c9ab0 | (ram, 0xa812b0, 4) = indirect((ram, 0xa812b0, 4), (const, 0x17b, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (const, 0x17b, 4) | inferred |
| 473 | 0x4c9ab0 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x17b, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x17b, 4) | inferred |
| 474 | 0x4c9ab0 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x17b, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x17b, 4) | inferred |
| 475 | 0x4c9ab0 | (ram, 0xa81f41, 1) = indirect((ram, 0xa81f41, 1), (const, 0x17b, 4)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (const, 0x17b, 4) | inferred |
| 476 | 0x4c9ab0 | (ram, 0xa81f42, 1) = indirect((ram, 0xa81f42, 1), (const, 0x17b, 4)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (const, 0x17b, 4) | inferred |
| 477 | 0x4c9ab0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 478 | 0x4c9ab4 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2) | inferred |
| 479 | 0x4c9ab4 | (ram, 0xa81284, 4) = phi((ram, 0xa81284, 4), (ram, 0xa81284, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (ram, 0xa81284, 4) | inferred |
| 480 | 0x4c9ab4 | (ram, 0xa81288, 4) = phi((ram, 0xa81288, 4), (ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (ram, 0xa81288, 4) | inferred |
| 481 | 0x4c9ab4 | (ram, 0xa8128c, 4) = phi((ram, 0xa8128c, 4), (ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4), (ram, 0xa8128c, 4) | inferred |
| 482 | 0x4c9ab4 | (ram, 0xa81290, 4) = phi((ram, 0xa81290, 4), (ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4), (ram, 0xa81290, 4) | inferred |
| 483 | 0x4c9ab4 | (ram, 0xa81294, 4) = phi((ram, 0xa81294, 4), (ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4), (ram, 0xa81294, 4) | inferred |
| 484 | 0x4c9ab4 | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4) | inferred |
| 485 | 0x4c9ab4 | (ram, 0xa8129c, 4) = phi((ram, 0xa8129c, 4), (ram, 0xa8129c, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (ram, 0xa8129c, 4) | inferred |
| 486 | 0x4c9ab4 | (ram, 0xa812a0, 4) = phi((ram, 0xa812a0, 4), (ram, 0xa812a0, 4)) | (ram, 0xa812a0, 4) | (ram, 0xa812a0, 4), (ram, 0xa812a0, 4) | inferred |
| 487 | 0x4c9ab4 | (ram, 0xa812a4, 4) = phi((ram, 0xa812a4, 4), (ram, 0xa812a4, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (ram, 0xa812a4, 4) | inferred |
| 488 | 0x4c9ab4 | (ram, 0xa812a8, 4) = phi((ram, 0xa812a8, 4), (ram, 0xa812a8, 4)) | (ram, 0xa812a8, 4) | (ram, 0xa812a8, 4), (ram, 0xa812a8, 4) | inferred |
| 489 | 0x4c9ab4 | (ram, 0xa812ac, 4) = phi((ram, 0xa812ac, 4), (ram, 0xa812ac, 4)) | (ram, 0xa812ac, 4) | (ram, 0xa812ac, 4), (ram, 0xa812ac, 4) | inferred |
| 490 | 0x4c9ab4 | (ram, 0xa812b0, 4) = phi((ram, 0xa812b0, 4), (ram, 0xa812b0, 4)) | (ram, 0xa812b0, 4) | (ram, 0xa812b0, 4), (ram, 0xa812b0, 4) | inferred |
| 491 | 0x4c9ab4 | (ram, 0xa812b8, 8) = phi((ram, 0xa812b8, 8), (ram, 0xa812b8, 8)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (ram, 0xa812b8, 8) | inferred |
| 492 | 0x4c9ab4 | (ram, 0xa81f40, 1) = phi((ram, 0xa81f40, 1), (ram, 0xa81f40, 1)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (ram, 0xa81f40, 1) | inferred |
| 493 | 0x4c9ab4 | (ram, 0xa81f41, 1) = phi((ram, 0xa81f41, 1), (ram, 0xa81f41, 1)) | (ram, 0xa81f41, 1) | (ram, 0xa81f41, 1), (ram, 0xa81f41, 1) | inferred |
| 494 | 0x4c9ab4 | (ram, 0xa81f42, 1) = phi((ram, 0xa81f42, 1), (ram, 0xa81f42, 1)) | (ram, 0xa81f42, 1) | (ram, 0xa81f42, 1), (ram, 0xa81f42, 1) | inferred |
| 495 | 0x4c9ab4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 496 | 0x4c9ab8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 497 | 0x4c9ab8 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x17e, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x17e, 4) | inferred |
| 498 | 0x4c9ab8 | (ram, 0xa81284, 4) = indirect((ram, 0xa81284, 4), (const, 0x17e, 4)) | (ram, 0xa81284, 4) | (ram, 0xa81284, 4), (const, 0x17e, 4) | inferred |
| 499 | 0x4c9ab8 | (ram, 0xa81288, 4) = indirect((ram, 0xa81288, 4), (const, 0x17e, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4), (const, 0x17e, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | ArgStandardSoundAndMessages | bool | parameter | 0 | 0 | 0 |
| 8 | bArgNeedHeadShot | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9824\n0x4c9888"]
    BB1["Block 1\n0x4c9888\n0x4c9888"]
    BB2["Block 2\n0x4c9888\n0x4c9898"]
    BB3["Block 3\n0x4c98b0\n0x4c98b4"]
    BB4["Block 4\n0x4c989c\n0x4c98ac"]
    BB5["Block 5\n0x4c98b8\n0x4c9928"]
    BB6["Block 6\n0x4c9934\n0x4c9938"]
    BB7["Block 7\n0x4c993c\n0x4c99b0"]
    BB8["Block 8\n0x4c99b4\n0x4c9a50"]
    BB9["Block 9\n0x4c9a54\n0x4c9a6c"]
    BB10["Block 10\n0x4c9a70\n0x4c9a78"]
    BB11["Block 11\n0x4c9a7c\n0x4c9ab0"]
    BB12["Block 12\n0x4c9ab4\n0x4c9abc"]
    BB13["Block 13\n0x4c9ac0\n0x4c9af4"]
    BB14["Block 14\n0x4c9af8\n0x4c9b04"]
    BB15["Block 15\n0x4c9b08\n0x4c9b74"]
    BB16["Block 16\n0x4c9ba0\n0x4c9bac"]
    BB17["Block 17\n0x4c9b78\n0x4c9b7c"]
    BB18["Block 18\n0x4c9bb0\n0x4c9be8"]
    BB19["Block 19\n0x4c9b80\n0x4c9b9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9824 | 0x4c9888 | 0 | 2 |
| 1 | 0x4c9888 | 0x4c9888 | 1 | 1 |
| 2 | 0x4c9888 | 0x4c9898 | 2 | 2 |
| 3 | 0x4c98b0 | 0x4c98b4 | 1 | 1 |
| 4 | 0x4c989c | 0x4c98ac | 1 | 1 |
| 5 | 0x4c98b8 | 0x4c9928 | 2 | 2 |
| 6 | 0x4c9934 | 0x4c9938 | 1 | 1 |
| 7 | 0x4c993c | 0x4c99b0 | 2 | 2 |
| 8 | 0x4c99b4 | 0x4c9a50 | 1 | 2 |
| 9 | 0x4c9a54 | 0x4c9a6c | 1 | 1 |
| 10 | 0x4c9a70 | 0x4c9a78 | 2 | 2 |
| 11 | 0x4c9a7c | 0x4c9ab0 | 1 | 1 |
| 12 | 0x4c9ab4 | 0x4c9abc | 2 | 2 |
| 13 | 0x4c9ac0 | 0x4c9af4 | 1 | 1 |
| 14 | 0x4c9af8 | 0x4c9b04 | 2 | 2 |
| 15 | 0x4c9b08 | 0x4c9b74 | 1 | 2 |
| 16 | 0x4c9ba0 | 0x4c9bac | 1 | 1 |
| 17 | 0x4c9b78 | 0x4c9b7c | 1 | 1 |
| 18 | 0x4c9bb0 | 0x4c9be8 | 2 | 0 |
| 19 | 0x4c9b80 | 0x4c9b9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9824\n0x4c989b"]
    BB1["Block 1\n0x4c989c\n0x4c98af"]
    BB2["Block 2\n0x4c98b0\n0x4c98b7"]
    BB3["Block 3\n0x4c98b8\n0x4c992b"]
    BB4["Block 4\n0x4c992c\n0x4c9933"]
    BB5["Block 5\n0x4c9934\n0x4c993b"]
    BB6["Block 6\n0x4c993c\n0x4c99b3"]
    BB7["Block 7\n0x4c99b4\n0x4c9a53"]
    BB8["Block 8\n0x4c9a54\n0x4c9a6f"]
    BB9["Block 9\n0x4c9a70\n0x4c9a7b"]
    BB10["Block 10\n0x4c9a7c\n0x4c9ab3"]
    BB11["Block 11\n0x4c9ab4\n0x4c9abf"]
    BB12["Block 12\n0x4c9ac0\n0x4c9af7"]
    BB13["Block 13\n0x4c9af8\n0x4c9b07"]
    BB14["Block 14\n0x4c9b08\n0x4c9b77"]
    BB15["Block 15\n0x4c9b78\n0x4c9b7f"]
    BB16["Block 16\n0x4c9b80\n0x4c9b9f"]
    BB17["Block 17\n0x4c9ba0\n0x4c9baf"]
    BB18["Block 18\n0x4c9bb0\n0x4c9beb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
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
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c9824 | 0x4c989b | 30 |
| 1 | 0x4c989c | 0x4c98af | 5 |
| 2 | 0x4c98b0 | 0x4c98b7 | 2 |
| 3 | 0x4c98b8 | 0x4c992b | 29 |
| 4 | 0x4c992c | 0x4c9933 | 2 |
| 5 | 0x4c9934 | 0x4c993b | 2 |
| 6 | 0x4c993c | 0x4c99b3 | 30 |
| 7 | 0x4c99b4 | 0x4c9a53 | 40 |
| 8 | 0x4c9a54 | 0x4c9a6f | 7 |
| 9 | 0x4c9a70 | 0x4c9a7b | 3 |
| 10 | 0x4c9a7c | 0x4c9ab3 | 14 |
| 11 | 0x4c9ab4 | 0x4c9abf | 3 |
| 12 | 0x4c9ac0 | 0x4c9af7 | 14 |
| 13 | 0x4c9af8 | 0x4c9b07 | 4 |
| 14 | 0x4c9b08 | 0x4c9b77 | 28 |
| 15 | 0x4c9b78 | 0x4c9b7f | 2 |
| 16 | 0x4c9b80 | 0x4c9b9f | 8 |
| 17 | 0x4c9ba0 | 0x4c9baf | 4 |
| 18 | 0x4c9bb0 | 0x4c9beb | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 7 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArgTimeLimit | typedef Int32 sdword |
| parameter | ArgWeaponType | eWeaponType |
| parameter | ArgModelToKill | typedef Int32 sdword |
| parameter | NumKillsRequired | typedef UInt16 word |
| parameter | Arg2ndModelToKill | typedef Int32 sdword |
| parameter | pArgStartMessage | GxtChar * |
| parameter | Arg4thModelToKill | typedef Int32 sdword |
| parameter | Arg3rdModelToKill | typedef Int32 sdword |
| parameter | bArgNeedHeadShot | bool |
| parameter | ArgStandardSoundAndMessages | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3216c0, 8) |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x324590, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31cd90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32aa80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32aa80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |

## Call Graph

```mermaid
flowchart LR
    StartFrenzy["StartFrenzy"]
    StartFrenzy_caller["StartFrenzy"]
    StartFrenzy_caller --> StartFrenzy
    ClearSkip_callee["ClearSkip"]
    StartFrenzy -->|"call"| ClearSkip_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    StartFrenzy -->|"call"| IsCoopGameGoingOn_callee
    DoWeaponStuffAtStartOf2PlayerGame_callee["DoWeaponStuffAtStartOf2PlayerGame"]
    StartFrenzy -->|"call"| DoWeaponStuffAtStartOf2PlayerGame_callee
    Get_callee["Get"]
    StartFrenzy -->|"call"| Get_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    RemoveWeaponAnims_callee["RemoveWeaponAnims"]
    StartFrenzy -->|"call"| RemoveWeaponAnims_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    StartFrenzy -->|"call"| GetWeaponInfo_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    StartFrenzy -->|"call"| GetWeaponInfo_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    StartFrenzy -->|"call"| GetWeaponInfo_callee
    AddRef_callee["AddRef"]
    StartFrenzy -->|"call"| AddRef_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    StartFrenzy -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    StartFrenzy -->|"call"| SetCurrentWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    MakeChangesForNewWeapon_callee["MakeChangesForNewWeapon"]
    StartFrenzy -->|"call"| MakeChangesForNewWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    StartFrenzy -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    StartFrenzy -->|"call"| SetCurrentWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    MakeChangesForNewWeapon_callee["MakeChangesForNewWeapon"]
    StartFrenzy -->|"call"| MakeChangesForNewWeapon_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    StartFrenzy -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    StartFrenzy -->|"call"| SetCurrentWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    StartFrenzy -->|"call"| GetWeaponInfo_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    StartFrenzy -->|"call"| GetWeaponInfo_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    StartFrenzy -->|"call"| FindPlayerPed_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    StartFrenzy -->|"call"| ClearWeaponTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartFrenzy` | `CDarkel` | `0x31abe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearSkip` | `CGameLogic` | `0x3216c0` | `0x4c987c` | No | Yes | ClearSkip |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x4c988c` | No | Yes | IsCoopGameGoingOn |
| `DoWeaponStuffAtStartOf2PlayerGame` | `CGameLogic` | `0x324590` | `0x4c98a8` | No | Yes | DoWeaponStuffAtStartOf2PlayerGame |
| `Get` | `CText` | `0x319730` | `0x4c9920` | No | Yes | Get |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c99b8` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c99d8` | No | Yes | FindPlayerPed |
| `RemoveWeaponAnims` | `CPed` | `0x31cd90` | `0x4c99e8` | No | Yes | RemoveWeaponAnims |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c99f0` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4c9a00` | No | Yes | GetWeaponInfo |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9a20` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4c9a30` | No | Yes | GetWeaponInfo |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4c9a58` | No | Yes | GetWeaponInfo |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x4c9a6c` | No | Yes | AddRef |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9a74` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9a80` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c9a90` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9a98` | No | Yes | FindPlayerPed |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x4c9aa0` | No | Yes | SetCurrentWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9aa8` | No | Yes | FindPlayerPed |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x32aa80` | `0x4c9ab0` | No | Yes | MakeChangesForNewWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9ab8` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9ac4` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c9ad4` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9adc` | No | Yes | FindPlayerPed |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x4c9ae4` | No | Yes | SetCurrentWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9aec` | No | Yes | FindPlayerPed |
| `MakeChangesForNewWeapon` | `CPlayerPed` | `0x32aa80` | `0x4c9af4` | No | Yes | MakeChangesForNewWeapon |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4c9b00` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9b0c` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9b18` | No | Yes | FindPlayerPed |
| `SetCurrentWeapon` | `CPed` | `0x32ea80` | `0x4c9b28` | No | Yes | SetCurrentWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9b30` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9b44` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4c9b58` | No | Yes | GetWeaponInfo |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9b64` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4c9ba8` | No | Yes | GetWeaponInfo |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9bb4` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c9bc8` | No | Yes | FindPlayerPed |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x4c9be8` | No | Yes | ClearWeaponTarget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e6a0` | — | — | DATA | No | Yes |
| `0x31abec` | CDarkel::StartFrenzy | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871b68` | — | — | INDIRECTION | No | Yes |
| `0x8b4bf0` | — | — | DATA | No | Yes |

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

