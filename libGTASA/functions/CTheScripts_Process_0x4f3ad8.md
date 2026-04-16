# Function: `Process`

> **Qualified Name:** `CTheScripts::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3ad8` |
| **Signature** | `void Process(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 272 |
| **Body Range** | `0x4f3ad8` .. `0x4f3f17` |

## Function Metadata

**Comment:**

script.cpp:3820
DWARF DIE: 5ef198
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f3ad8
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void Process(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateTimers @ 0x4f0b4c | CUpsideDownCarCheck
 * CALLEE: Process @ 0x4f0ff4 | CStuckCarCheck
 * CALLEE: CheckIfCollisionHasLoadedForMissionObjects @ 0x4ef81c | CMissionCleanup
 * CALLEE: DrawScriptSpheres @ 0x32edc0 | CTheScripts
 * CALLEE: ProcessAllSearchLights @ 0x31a9e0 | CTheScripts
 * CALLEE: ProcessWaitingForScriptBrainArray @ 0x32abb0 | CTheScripts
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Menu_ShowMissionRetry @ 0x31fc30 | (global)
 * CALLEE: NewChunkLoaded @ 0x32e880 | CLoadingScreen
 * CALLEE: Process @ 0x4f3f18 | CRunningScript
 * CALLEE: RecordEventForScript @ 0x327520 | CPedIntelligence
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetPlayerInfoForThisPlayerPed @ 0x31e830 | CPlayerPed
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CPedPool * | CPedPool
 * TYPE: int | int
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: Bool8 * | Bool8
 * TYPE: StorageType * | StorageType
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: uint8 * | uint8
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script.cpp:3820
   DWARF DIE: 5ef198
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::Process(void)

{
  uint8 *puVar1;
  Bool8 BVar2;
  CPedPool *pCVar3;
  int iVar4;
  CPlayerPed *this;
  CPlayerInfo *pCVar5;
  Bool8 *pBVar6;
  StorageType *pauVar7;
  CRunningScript *this_00;
  int iVar8;
  long lVar9;
  long lVar10;
  CRunningScript *pCVar11;
  RwUInt8 *pRVar12;
  float fVar13;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_80 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_78 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_68 [2];
  
  fVar13 = CTimer::ms_fTimeStepNonClipped;
                    /* Unresolved local var: bool RestoredHealth@[???]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: UInt16 loop2@[???]
                       Unresolved local var: Bool8 bBreakOutDueToSingleStep@[???]
                       Unresolved local var: CRunningScript * pCurrent@[???]
                       Unresolved local var: UInt32 TimeStep@[???]
                       Unresolved local var: CRunningScript * pNextOne@[???]
                       Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: UInt32 Timer@[???]
                       Unresolved local var: CPed * pPed@[???] */
                    /* Begin: inline uint32 GetTimeElapsedInMillisecondsNonClipped(void) */
  CommandsExecuted = 0;
  ScriptsUpdated = 0;
  CUpsideDownCarCheck::UpdateTimers(&UpsideDownCars);
  CStuckCarCheck::Process(&StuckCars);
  CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects(&MissionCleanUp);
  DrawScriptSpheres();
  ProcessAllSearchLights();
  ProcessWaitingForScriptBrainArray();
  if (FailCurrentMission != '\0') {
    FailCurrentMission = FailCurrentMission + 0xff;
  }
  if (UseTextCommands != '\0') {
    lVar9 = 0x60;
    pRVar12 = &IntroTextLines[0].ScriptTextDropShadowColour.super_RwRGBA.super_RwRGBA_Base.field_0.
               field_0.alpha;
    do {
      *(undefined8 *)(pRVar12 + -0x20) = 0x3f8f5c293ef5c28f;
      CRGBA::CRGBA((CRGBA *)&local_68[0].field_0,0xe1,0xe1,0xe1,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
      pRVar12[4] = 0;
      *(undefined8 *)(pRVar12 + -0x14) = 0x4336000000000000;
      pRVar12[-0x18] = local_68[0].field_0.red;
      pRVar12[-0x17] = local_68[0].field_0.green;
      pRVar12[-0x16] = local_68[0].field_0.blue;
      pRVar12[-0x15] = local_68[0].field_0.alpha;
      *(undefined4 *)(pRVar12 + -0xc) = 0x44200000;
      CRGBA::CRGBA((CRGBA *)&local_78[0].field_0,0x80,0x80,0x80,0x80);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
      pRVar12[-8] = local_78[0].field_0.red;
      pRVar12[-7] = local_78[0].field_0.green;
      pRVar12[-6] = local_78[0].field_0.blue;
      pRVar12[-5] = local_78[0].field_0.alpha;
      pRVar12[-4] = 1;
      CRGBA::CRGBA((CRGBA *)&local_80[0].field_0,'\0','\0','\0',0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
      *(undefined2 *)(pRVar12 + 1) = 2;
      ((anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 *)(pRVar12 + -3))->
      red = local_80[0].field_0.red;
      pRVar12[-2] = local_80[0].field_0.green;
      pRVar12[-1] = local_80[0].field_0.blue;
      pRVar12[3] = 0;
      *(undefined4 *)(pRVar12 + 8) = 1;
      *(undefined8 *)(pRVar12 + 0x14) = 0;
      *(undefined8 *)(pRVar12 + 0xc) = 0;
      *(undefined8 *)(pRVar12 + 0x1c) = 0xffffffffffffffff;
      lVar9 = lVar9 + -1;
      *pRVar12 = local_80[0].field_0.alpha;
      pRVar12 = pRVar12 + 0x44;
    } while (lVar9 != 0);
    NumberOfIntroTextLinesThisFrame = 0;
    lVar9 = 0x80;
    pBVar6 = &IntroRectangles[0].ScriptRectBeforeFade;
    do {
      ((intro_script_rectangle *)(pBVar6 + -4))->eWindowType = WINDOW_NONE;
      *pBVar6 = '\0';
      lVar9 = lVar9 + -1;
      pBVar6 = pBVar6 + 0x3c;
    } while (lVar9 != 0);
    NumberOfIntroRectanglesThisFrame = 0;
    if (UseTextCommands == '\x01') {
      UseTextCommands = '\0';
    }
  }
  switch(AllowMissionReplay) {
  case 2:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    AllowMissionReplay = 3;
    Process::TimeToWaitTill = CTimer::m_snTimeInMilliseconds + 4000;
    break;
  case 3:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (Process::TimeToWaitTill < CTimer::m_snTimeInMilliseconds) {
      AllowMissionReplay = 4;
    }
    break;
  case 4:
    AllowMissionReplay = 5;
    Menu_ShowMissionRetry();
    break;
  case 6:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    AllowMissionReplay = 7;
    Process()::RestoredHealth = 0;
    Process::TimeToWaitTill = CTimer::m_snTimeInMilliseconds + 500;
    break;
  case 7:
    if ((Process()::RestoredHealth & 1) == 0) {
                    /* Begin: lexical_block_7
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???] */
      Process()::RestoredHealth = 1;
      this = FindPlayerPed(-1);
      if ((this != (CPlayerPed *)0x0) &&
         (pCVar5 = CPlayerPed::GetPlayerInfoForThisPlayerPed(this), pCVar5 != (CPlayerInfo *)0x0)) {
        fVar13 = (float)NEON_ucvtf((uint)pCVar5->MaxHealth);
        (this->super_CPed).m_nHealth = fVar13;
      }
    }
    AllowMissionReplay = 0;
    return;
  }
  this_00 = pActiveScripts;
  iVar8 = (int)((fVar13 / 50.0) * 1000.0);
  LocalVariablesForCurrentMission[0x28] = LocalVariablesForCurrentMission[0x28] + iVar8;
  LocalVariablesForCurrentMission[0x29] = LocalVariablesForCurrentMission[0x29] + iVar8;
  CLoadingScreen::NewChunkLoaded();
  if (this_00 != (CRunningScript *)0x0) {
    do {
      ScriptsUpdated = ScriptsUpdated + 1;
      pCVar11 = this_00->pNext;
      BVar2 = this_00->IsThisAMissionScript;
      this_00->Locals[0x28] = this_00->Locals[0x28] + iVar8;
      this_00->Locals[0x29] = this_00->Locals[0x29] + iVar8;
      if ((BVar2 == '\0') || (iVar4 = skipMissionStartCount + -1, skipMissionStartCount < 1)) {
        CRunningScript::Process(this_00);
        iVar4 = skipMissionStartCount;
      }
      skipMissionStartCount = iVar4;
    } while ((pCVar11 != (CRunningScript *)0x0) && (this_00 = pCVar11, pCVar11->bActive != '\0'));
  }
  DoingCheckpointLoad = false;
  CLoadingScreen::NewChunkLoaded();
  pCVar3 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
  iVar8 = CPools::ms_pPedPool->m_nSize;
  if (iVar8 != 0) {
    lVar9 = (long)iVar8;
    lVar10 = lVar9 * 0x9c8 + -0x490;
    do {
      lVar9 = lVar9 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if (-1 < (char)pCVar3->m_aFlags[lVar9]) {
        pauVar7 = pCVar3->m_aStorage;
        puVar1 = *pauVar7 + lVar10;
        if ((puVar1 != (uint8 *)0x538) && (puVar1[0x10] == '\x02')) {
          CPedIntelligence::RecordEventForScript(*(CPedIntelligence **)(*pauVar7 + lVar10),0,0);
        }
      }
      iVar8 = iVar8 + -1;
      lVar10 = lVar10 + -0x9c8;
    } while (iVar8 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f3ad8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4f3ad8` | **COPY** | `(unique, 0x100002d9, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 2 | `0x4f3b10` | **COPY** | `(ram, 0xaff05a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3 | `0x4f3b20` | **COPY** | `(ram, 0xaff058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4 | `0x4f3b28` | **CALL** | `` | `(ram, 0x4f0b4c, 8), (unique, 0x1000011f, 8)` | Direct function call |
| 5 | `0x4f3b28` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4f3b28` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4f3b28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4f3b28` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4f3b28` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4f3b28` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4f3b28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4f3b28` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4f3b28` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4f3b28` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4f3b28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4f3b28` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4f3b28` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4f3b28` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4f3b28` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4f3b28` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4f3b28` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4f3b28` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4f3b28` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4f3b28` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4f3b28` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4f3b28` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4f3b28` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4f3b28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4f3b28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4f3b28` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4f3b28` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4f3b28` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4f3b28` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4f3b28` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xaf5ecc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4f3b34` | **CALL** | `` | `(ram, 0x4f0ff4, 8), (unique, 0x10000127, 8)` | Direct function call |
| 36 | `0x4f3b34` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4f3b34` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4f3b34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4f3b34` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4f3b34` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4f3b34` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4f3b34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4f3b34` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4f3b34` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4f3b34` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4f3b34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4f3b34` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4f3b34` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4f3b34` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4f3b34` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4f3b34` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4f3b34` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4f3b34` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4f3b34` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4f3b34` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4f3b34` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4f3b34` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4f3b34` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4f3b34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4f3b34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4f3b34` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4f3b34` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4f3b34` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4f3b34` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4f3b34` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xaf5efc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4f3b40` | **CALL** | `` | `(ram, 0x4ef81c, 8), (unique, 0x10000117, 8)` | Direct function call |
| 67 | `0x4f3b40` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4f3b40` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4f3b40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4f3b40` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4f3b40` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4f3b40` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4f3b40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4f3b40` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4f3b40` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4f3b40` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4f3b40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4f3b40` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4f3b40` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4f3b40` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4f3b40` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4f3b40` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4f3b40` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4f3b40` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4f3b40` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4f3b40` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4f3b40` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4f3b40` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4f3b40` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4f3b40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4f3b40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4f3b40` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4f3b40` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4f3b40` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4f3b40` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4f3b40` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4f3b44` | **CALL** | `` | `(ram, 0x32edc0, 8)` | Direct function call |
| 98 | `0x4f3b44` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4f3b44` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4f3b44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4f3b44` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4f3b44` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4f3b44` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4f3b44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4f3b44` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4f3b44` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4f3b44` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4f3b44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4f3b44` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4f3b44` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4f3b44` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4f3b44` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4f3b44` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4f3b44` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4f3b44` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4f3b44` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4f3b44` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4f3b44` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4f3b44` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4f3b44` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4f3b44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4f3b44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4f3b44` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4f3b44` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4f3b44` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4f3b44` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4f3b48` | **CALL** | `` | `(ram, 0x31a9e0, 8)` | Direct function call |
| 128 | `0x4f3b48` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4f3b48` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4f3b48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4f3b48` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4f3b48` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4f3b48` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4f3b48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4f3b48` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4f3b48` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4f3b48` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4f3b48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4f3b48` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4f3b48` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4f3b48` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4f3b48` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4f3b48` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4f3b48` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4f3b48` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4f3b48` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4f3b48` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4f3b48` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4f3b48` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4f3b48` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4f3b48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4f3b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4f3b48` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4f3b48` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4f3b48` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4f3b48` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4f3b4c` | **CALL** | `` | `(ram, 0x32abb0, 8)` | Direct function call |
| 158 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4f3b4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4f3b4c` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4f3b4c` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4f3b4c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4f3b4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4f3b4c` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4f3b4c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4f3b4c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4f3b4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4f3b4c` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4f3b4c` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4f3b4c` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4f3b4c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4f3b5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff399, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 188 | `0x4f3b5c` | **CBRANCH** | `` | `(ram, 0x4f3b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 189 | `0x4f3b60` | **INT_ADD** | `(unique, 0x74700, 1)` | `(ram, 0xaff399, 1), (const, 0xff, 1)` | Integer addition |
| 190 | `0x4f3b68` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4f3b74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xafca3e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 192 | `0x4f3b74` | **CBRANCH** | `` | `(ram, 0x4f3cd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 193 | `0x4f3b8c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x60, 8)` | Direct copy/assignment of a value |
| 194 | `0x4f3ba4` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4f3ba4` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000012f, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4f3ba4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4f3ba4` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4f3ba4` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4f3ba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000311, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4f3ba4` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x4f3ba8` | **COPY** | `(unique, 0x100002f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 202 | `0x4f3bac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4f3bac` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100002f5, 8), (unique, 0x100002fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (ram, 0xb0022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (ram, 0xb00230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4f3bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4f3bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4f3bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (stack, 0xffffffffffffff82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4f3bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4f3bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4f3bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4f3bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4f3bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4f3bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4f3bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4f3bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4f3bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (ram, 0xaff058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (ram, 0xaff05a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (ram, 0xd885d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4f3bac` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4f3bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4f3bc0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x4f3bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000319, 8), (const, 0x3f8f5c293ef5c28...` | Store value to memory address |
| 236 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4f3bc0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4f3bc0` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 254 | `0x4f3bc4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000329, 8), (const, 0xe1, 1), (const...` | Direct function call |
| 255 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4f3bc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4f3bc4` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4f3bc4` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4f3bc4` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4f3bc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4f3bc4` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4f3bc4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4f3bc4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4f3bc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4f3bc4` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4f3bc4` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4f3bc4` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4f3bc4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4f3bc4` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 285 | `0x4f3bc4` | **CAST** | `(unique, 0x10000329, 8)` | `(unique, 0x10000321, 8)` | Type cast without changing bit representation |
| 286 | `0x4f3bd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4f3bec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x4f3bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 289 | `0x4f3bec` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4f3bec` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4f3bec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4f3bec` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4f3bec` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4f3bec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4f3bec` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4f3bec` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4f3bec` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4f3bec` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4f3bec` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4f3bec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4f3bec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4f3bec` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4f3bec` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4f3bec` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4f3bec` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4f3bf0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x4f3bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x433600000000000...` | Store value to memory address |
| 308 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4f3bf0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4f3bf0` | **CAST** | `(unique, 0x10000331, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 326 | `0x4f3bf4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x4f3bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff98, 1)` | Store value to memory address |
| 328 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4f3bf4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4f3bf8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x4f3bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff99, 1)` | Store value to memory address |
| 347 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4f3bf8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4f3bfc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x4f3bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff9a, 1)` | Store value to memory address |
| 366 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4f3bfc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4f3c00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x4f3c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff9b, 1)` | Store value to memory address |
| 385 | `0x4f3c00` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4f3c00` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4f3c00` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4f3c00` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4f3c00` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4f3c00` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4f3c00` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4f3c00` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4f3c00` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4f3c00` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4f3c00` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4f3c00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4f3c00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4f3c00` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4f3c00` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4f3c00` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4f3c00` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4f3c04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x4f3c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (const, 0x44200000, 4)` | Store value to memory address |
| 404 | `0x4f3c04` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4f3c04` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4f3c04` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4f3c04` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4f3c04` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4f3c04` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4f3c04` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4f3c04` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4f3c04` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4f3c04` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4f3c04` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4f3c04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4f3c04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4f3c04` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4f3c04` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4f3c04` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4f3c04` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4f3c04` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 422 | `0x4f3c08` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000349, 8), (const, 0x80, 1), (const...` | Direct function call |
| 423 | `0x4f3c08` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4f3c08` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4f3c08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4f3c08` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4f3c08` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4f3c08` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4f3c08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4f3c08` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4f3c08` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4f3c08` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4f3c08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4f3c08` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4f3c08` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4f3c08` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4f3c08` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4f3c08` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4f3c08` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4f3c08` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4f3c08` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4f3c08` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4f3c08` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4f3c08` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4f3c08` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4f3c08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4f3c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4f3c08` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4f3c08` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4f3c08` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4f3c08` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4f3c08` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 453 | `0x4f3c08` | **CAST** | `(unique, 0x10000349, 8)` | `(unique, 0x10000341, 8)` | Type cast without changing bit representation |
| 454 | `0x4f3c30` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x4f3c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff88, 1)` | Store value to memory address |
| 456 | `0x4f3c30` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4f3c30` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4f3c30` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4f3c30` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4f3c30` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4f3c30` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4f3c30` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4f3c30` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4f3c30` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4f3c30` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4f3c30` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4f3c30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4f3c30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4f3c30` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4f3c30` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4f3c30` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4f3c30` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4f3c34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x4f3c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff89, 1)` | Store value to memory address |
| 475 | `0x4f3c34` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4f3c34` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4f3c34` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4f3c34` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4f3c34` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4f3c34` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4f3c34` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4f3c34` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4f3c34` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4f3c34` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4f3c34` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4f3c34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4f3c34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4f3c34` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4f3c34` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4f3c34` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4f3c34` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4f3c38` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x4f3c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff8a, 1)` | Store value to memory address |
| 494 | `0x4f3c38` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4f3c38` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4f3c38` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4f3c38` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4f3c38` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4f3c38` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4f3c38` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4f3c38` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4f3c38` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4f3c38` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4f3c38` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4f3c38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4f3c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4f3c38` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4f3c38` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4f3c38` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4f3c38` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4f3c3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x4f3c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff8b, 1)` | Store value to memory address |
| 513 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4f3c3c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4f3c40` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x4f3c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 532 | `0x4f3c40` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4f3c40` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4f3c40` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4f3c40` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4f3c40` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4f3c40` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4f3c40` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4f3c40` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4f3c40` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4f3c40` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4f3c40` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4f3c40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4f3c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4f3c40` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4f3c40` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4f3c40` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4f3c40` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4f3c44` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000359, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 550 | `0x4f3c44` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4f3c44` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4f3c44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4f3c44` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4f3c44` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4f3c44` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4f3c44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4f3c44` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4f3c44` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4f3c44` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4f3c44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4f3c44` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4f3c44` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4f3c44` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4f3c44` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4f3c44` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4f3c44` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4f3c44` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4f3c44` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4f3c44` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4f3c44` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4f3c44` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4f3c44` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4f3c44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4f3c44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4f3c44` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4f3c44` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4f3c44` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4f3c44` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4f3c44` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 580 | `0x4f3c44` | **CAST** | `(unique, 0x10000359, 8)` | `(unique, 0x10000351, 8)` | Type cast without changing bit representation |
| 581 | `0x4f3c54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x4f3c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000361, 8), (const, 0x2, 2)` | Store value to memory address |
| 583 | `0x4f3c54` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4f3c54` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4f3c54` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4f3c54` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4f3c54` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4f3c54` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4f3c54` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4f3c54` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4f3c54` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4f3c54` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4f3c54` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4f3c54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4f3c54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4f3c54` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4f3c54` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4f3c54` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4f3c54` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4f3c54` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 601 | `0x4f3c58` | **PTRADD** | `(unique, 0x10000369, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x4f3c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000240, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 603 | `0x4f3c58` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4f3c58` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4f3c58` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4f3c58` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4f3c58` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4f3c58` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4f3c58` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4f3c58` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4f3c58` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4f3c58` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4f3c58` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4f3c58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4f3c58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4f3c58` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4f3c58` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4f3c58` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4f3c58` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4f3c58` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x4f3c58` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000369, 8)` | Type cast without changing bit representation |
| 622 | `0x4f3c60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x4f3c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff81, 1)` | Store value to memory address |
| 624 | `0x4f3c60` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4f3c60` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4f3c60` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4f3c60` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4f3c60` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4f3c60` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4f3c60` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4f3c60` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4f3c60` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4f3c60` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4f3c60` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4f3c60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4f3c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4f3c60` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4f3c60` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4f3c60` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4f3c60` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4f3c64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x4f3c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff82, 1)` | Store value to memory address |
| 643 | `0x4f3c64` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4f3c64` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4f3c64` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4f3c64` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4f3c64` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4f3c64` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4f3c64` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4f3c64` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4f3c64` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4f3c64` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4f3c64` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4f3c64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4f3c64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4f3c64` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4f3c64` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4f3c64` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4f3c64` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4f3c68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x4f3c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 662 | `0x4f3c68` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4f3c68` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4f3c68` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4f3c68` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4f3c68` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4f3c68` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4f3c68` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4f3c68` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4f3c68` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4f3c68` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4f3c68` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4f3c68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4f3c68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4f3c68` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4f3c68` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4f3c68` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4f3c68` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4f3c6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x4f3c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000371, 8), (const, 0x1, 4)` | Store value to memory address |
| 681 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4f3c6c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4f3c6c` | **CAST** | `(unique, 0x10000371, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 699 | `0x4f3c70` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x4f3c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (const, 0x0, 8)` | Store value to memory address |
| 701 | `0x4f3c70` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4f3c70` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4f3c70` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4f3c70` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4f3c70` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4f3c70` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4f3c70` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4f3c70` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4f3c70` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4f3c70` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4f3c70` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4f3c70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4f3c70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4f3c70` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4f3c70` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4f3c70` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4f3c70` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4f3c70` | **CAST** | `(unique, 0x10000379, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 719 | `0x4f3c74` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x4f3c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x0, 8)` | Store value to memory address |
| 721 | `0x4f3c74` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4f3c74` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4f3c74` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4f3c74` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4f3c74` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4f3c74` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4f3c74` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4f3c74` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4f3c74` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4f3c74` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4f3c74` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4f3c74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4f3c74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4f3c74` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4f3c74` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4f3c74` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4f3c74` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4f3c74` | **CAST** | `(unique, 0x10000381, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 739 | `0x4f3c78` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d8, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x4f3c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000389, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 741 | `0x4f3c78` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4f3c78` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4f3c78` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4f3c78` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4f3c78` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4f3c78` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4f3c78` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4f3c78` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4f3c78` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4f3c78` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4f3c78` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4f3c78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4f3c78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4f3c78` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4f3c78` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4f3c78` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4f3c78` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4f3c78` | **CAST** | `(unique, 0x10000389, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 759 | `0x4f3c7c` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 760 | `0x4f3c80` | **PTRADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x44, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x4f3c80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (stack, 0xffffffffffffff83, 1)` | Store value to memory address |
| 762 | `0x4f3c80` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4f3c80` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4f3c80` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4f3c80` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4f3c80` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4f3c80` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4f3c80` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4f3c80` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4f3c80` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4f3c80` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4f3c80` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4f3c80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4f3c80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4f3c80` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4f3c80` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4f3c80` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4f3c80` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4f3c84` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 780 | `0x4f3c84` | **CBRANCH** | `` | `(ram, 0x4f3bac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 781 | `0x4f3c84` | **COPY** | `(unique, 0x100002fd, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 782 | `0x4f3c98` | **COPY** | `(ram, 0xafca3c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 783 | `0x4f3c9c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x4f3c9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000137, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x4f3ca0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x80, 8)` | Direct copy/assignment of a value |
| 786 | `0x4f3ca0` | **COPY** | `(unique, 0x100002dd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 787 | `0x4f3ca4` | **PTRADD** | `(unique, 0x10000391, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 788 | `0x4f3ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000248, 8), (const, 0x0, 4)` | Store value to memory address |
| 789 | `0x4f3ca4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002dd, 8), (unique, 0x100002e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x4f3ca4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (ram, 0xb0022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (ram, 0xb00230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (ram, 0xaff058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (ram, 0xaff05a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (ram, 0xd885d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x4f3ca4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4f3ca4` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x4f3ca4` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x4f3ca4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000391, 8)` | Type cast without changing bit representation |
| 825 | `0x4f3ca8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x4f3ca8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 827 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4f3ca8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4f3cac` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 844 | `0x4f3cb0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 845 | `0x4f3cb0` | **CBRANCH** | `` | `(ram, 0x4f3ca4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 846 | `0x4f3cb0` | **COPY** | `(unique, 0x100002e5, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 847 | `0x4f3cc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafca3e, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 848 | `0x4f3cc4` | **COPY** | `(ram, 0xafe844, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 849 | `0x4f3cc8` | **CBRANCH** | `` | `(ram, 0x4f3cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 850 | `0x4f3ccc` | **COPY** | `(ram, 0xafca3e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 851 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (ram, 0xb0022c, 4), (ram, 0xb0022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (ram, 0xb00230, 1), (ram, 0xb00230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (ram, 0xaff058, 2), (ram, 0xaff058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xaff05a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (ram, 0xd885d8, 1), (ram, 0xd885d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x4f3cd0` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x4f3cf8` | **BRANCHIND** | `` | `(ram, 0xe2d608, 4)` | Indirect (computed) branch; target from register/memory |
| 869 | `0x4f3d0c` | **COPY** | `(ram, 0xe2d608, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 870 | `0x4f3d14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa0, 4)` | Integer addition |
| 871 | `0x4f3d18` | **BRANCH** | `` | `(ram, 0x4f3d78, 1)` | Unconditional jump to target address |
| 872 | `0x4f3d30` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xb0022c, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 873 | `0x4f3d34` | **CBRANCH** | `` | `(ram, 0x4f3d7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 874 | `0x4f3d3c` | **COPY** | `(ram, 0xe2d608, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 875 | `0x4f3d40` | **BRANCH** | `` | `(ram, 0x4f3d7c, 1)` | Unconditional jump to target address |
| 876 | `0x4f3d48` | **COPY** | `(ram, 0xe2d608, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 877 | `0x4f3d4c` | **CALL** | `` | `(ram, 0x31fc30, 8)` | Direct function call |
| 878 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4f3d4c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4f3d50` | **BRANCH** | `` | `(ram, 0x4f3d7c, 1)` | Unconditional jump to target address |
| 896 | `0x4f3d6c` | **COPY** | `(ram, 0xe2d608, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 897 | `0x4f3d70` | **COPY** | `(ram, 0xb00230, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 898 | `0x4f3d74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Integer addition |
| 899 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (ram, 0xb0022c, 4), (ram, 0xb0022c, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (ram, 0xb00230, 1), (ram, 0xb00230, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2), (ram, 0xafe844, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (ram, 0xaff058, 2), (ram, 0xaff058, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (ram, 0xd885d8, 1), (ram, 0xd885d8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4), (ram, 0xd885f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x4f3d7c` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x4f3d7c` | **COPY** | `(unique, 0x100002c9, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 917 | `0x4f3da0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x100002d9, 4), (const, 0x42480000, 4)` | Floating-point division |
| 918 | `0x4f3da4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 919 | `0x4f3dac` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 920 | `0x4f3db0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xaf4d10, 4), (register, 0x40a8, 4)` | Integer addition |
| 921 | `0x4f3db8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xaf4d14, 4), (register, 0x40a8, 4)` | Integer addition |
| 922 | `0x4f3dc0` | **CALL** | `` | `(ram, 0x32e880, 8)` | Direct function call |
| 923 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(unique, 0x23d00, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(unique, 0x23d00, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4f3dc0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4f3dc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 941 | `0x4f3dc4` | **CBRANCH** | `` | `(ram, 0x4f3e30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 942 | `0x4f3dd0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100002ed, 8), (unique, 0x100002c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xb0022c, 4)` | `(unique, 0x100001f8, 4), (ram, 0xb0022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xb00230, 1)` | `(unique, 0x100001fc, 1), (ram, 0xb00230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(unique, 0x100001fd, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xaf4d10, 4)` | `(unique, 0x10000205, 4), (ram, 0xaf4d10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xaf4d14, 4)` | `(unique, 0x10000209, 4), (ram, 0xaf4d14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(unique, 0x1000020d, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(unique, 0x1000020f, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(unique, 0x10000210, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xaff058, 2)` | `(unique, 0x10000212, 2), (ram, 0xaff058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(unique, 0x10000214, 2), (ram, 0xaff05a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(unique, 0x10000216, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000217, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000021f, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(unique, 0x10000223, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xd885d8, 1)` | `(unique, 0x10000227, 1), (ram, 0xd885d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(unique, 0x10000228, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x4f3dd0` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(unique, 0x1000022c, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x4f3dd4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xaff058, 2), (const, 0x1, 2)` | Integer addition |
| 961 | `0x4f3ddc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 962 | `0x4f3ddc` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4098, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x4f3ddc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000016f, 8), (const, 0x28, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 964 | `0x4f3de0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 965 | `0x4f3de0` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4098, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x4f3de0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8), (const, 0x29, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 967 | `0x4f3de4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 968 | `0x4f3de4` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x4f3de8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 970 | `0x4f3de8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x4f3dec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40a8, 4)` | Integer addition |
| 972 | `0x4f3df0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40a8, 4)` | Integer addition |
| 973 | `0x4f3df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 974 | `0x4f3df4` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4f3df4` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4f3df4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4f3df4` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4f3df4` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4f3df4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4f3df4` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4f3df4` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4f3df4` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(unique, 0x22f00, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4f3df4` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4f3df4` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4f3df4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4f3df4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4f3df4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4f3df4` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4f3df4` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4f3df4` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4f3df4` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4098, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x4f3df4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000019f, 8), (const, 0x28, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x4f3df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 994 | `0x4f3df8` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4f3df8` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4f3df8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4f3df8` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4f3df8` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4f3df8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4f3df8` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4f3df8` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4f3df8` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4f3df8` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4f3df8` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4f3df8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4f3df8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4f3df8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4f3df8` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4f3df8` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4f3df8` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4f3df8` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4098, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x4f3df8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001af, 8), (const, 0x29, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1013 | `0x4f3dfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1014 | `0x4f3dfc` | **CBRANCH** | `` | `(ram, 0x4f3e18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1015 | `0x4f3e04` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(ram, 0xd885f0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1016 | `0x4f3e08` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xd885f0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1017 | `0x4f3e08` | **CBRANCH** | `` | `(ram, 0x4f3e18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1018 | `0x4f3e08` | **COPY** | `(unique, 0x10000309, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 1019 | `0x4f3e1c` | **CALL** | `` | `(ram, 0x4f3f18, 8), (register, 0x4098, 8)` | Direct function call |
| 1020 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x4f3e1c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4f3e20` | **INT_NOTEQUAL** | `(unique, 0x100001f7, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1038 | `0x4f3e20` | **CBRANCH** | `` | `(ram, 0x4f3e30, 1), (unique, 0x100001f7, 1)` | Conditional branch based on boolean condition |
| 1039 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x100001f8, 4)` | `(ram, 0xb0022c, 4), (ram, 0xb0022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x100001fc, 1)` | `(ram, 0xb00230, 1), (ram, 0xb00230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x100001fd, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x10000205, 4)` | `(ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x10000209, 4)` | `(ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x1000020d, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x1000020f, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x10000210, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x10000212, 2)` | `(ram, 0xaff058, 2), (ram, 0xaff058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x10000214, 2)` | `(ram, 0xaff05a, 2), (ram, 0xaff05a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x10000216, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x10000217, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x1000021f, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x10000223, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x10000227, 1)` | `(ram, 0xd885d8, 1), (ram, 0xd885d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000305, 4), (unique, 0x10000309, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x4f3e20` | **MULTIEQUAL** | `(unique, 0x1000022c, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x4f3e20` | **COPY** | `(unique, 0x10000305, 4)` | `(ram, 0xd885f0, 4)` | Direct copy/assignment of a value |
| 1057 | `0x4f3e20` | **COPY** | `(unique, 0x10000228, 4)` | `(unique, 0x1000030d, 4)` | Direct copy/assignment of a value |
| 1058 | `0x4f3e24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1059 | `0x4f3e24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x4f3e2c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1061 | `0x4f3e2c` | **CBRANCH** | `` | `(ram, 0x4f3dd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x4f3e2c` | **COPY** | `(unique, 0x100002ed, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1063 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (unique, 0x100001f8, 4), (unique, 0x100001f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (unique, 0x100001fc, 1), (unique, 0x100001fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (unique, 0x100001fd, 8), (unique, 0x100001fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (unique, 0x10000205, 4), (unique, 0x10000205, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (unique, 0x10000209, 4), (unique, 0x10000209, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (unique, 0x1000020d, 2), (unique, 0x1000020d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (unique, 0x1000020f, 1), (unique, 0x1000020f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (unique, 0x10000210, 2), (unique, 0x10000210, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (unique, 0x10000212, 2), (unique, 0x10000212, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (unique, 0x10000214, 2), (unique, 0x10000214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (unique, 0x10000216, 1), (unique, 0x10000216, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (unique, 0x10000217, 8), (unique, 0x10000217, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000021f, 4), (unique, 0x1000021f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (unique, 0x10000223, 4), (unique, 0x10000223, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (unique, 0x10000228, 4), (unique, 0x10000228, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x4f3e30` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (unique, 0x1000022c, 4), (unique, 0x1000022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x4f3e38` | **COPY** | `(ram, 0xd885d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1080 | `0x4f3e3c` | **CALL** | `` | `(ram, 0x32e880, 8)` | Direct function call |
| 1081 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4f3e3c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4f3e3c` | **COPY** | `(unique, 0x100002d1, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1099 | `0x4f3e4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1100 | `0x4f3e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x4f3e50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1102 | `0x4f3e50` | **CBRANCH** | `` | `(ram, 0x4f3ef4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1103 | `0x4f3e54` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 1104 | `0x4f3e5c` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000102, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1105 | `0x4f3e60` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 1106 | `0x4f3e64` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffb70, 8)` | Integer addition |
| 1107 | `0x4f3e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1108 | `0x4f3e68` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x4f3e68` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x4f3e68` | **MULTIEQUAL** | `(unique, 0x10000102, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (ram, 0xb0022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (ram, 0xb00230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (ram, 0xaff058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (ram, 0xaff05a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (ram, 0xd885d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x4f3e68` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x4f3e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x4f3e6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1130 | `0x4f3e6c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1131 | `0x4f3e70` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000039d, 1)` | Signed integer less-than (<) |
| 1132 | `0x4f3e70` | **CBRANCH** | `` | `(ram, 0x4f3ea0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1133 | `0x4f3e70` | **CAST** | `(unique, 0x1000039d, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 1134 | `0x4f3e74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8)` | Load value from memory address |
| 1135 | `0x4f3e74` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x4f3e78` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x4f3e78` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000270, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1138 | `0x4f3e7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x538, 8)` | Integer inequality comparison (!=) |
| 1139 | `0x4f3e80` | **CBRANCH** | `` | `(ram, 0x4f3ea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x4f3e84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1141 | `0x4f3e84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1142 | `0x4f3e88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1143 | `0x4f3e8c` | **CBRANCH** | `` | `(ram, 0x4f3ea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1144 | `0x4f3e90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8)` | Load value from memory address |
| 1145 | `0x4f3e90` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x4f3e90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000280, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1147 | `0x4f3e90` | **CAST** | `(unique, 0x1000039e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 1148 | `0x4f3e9c` | **CALL** | `` | `(ram, 0x327520, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1149 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x4f3e9c` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (ram, 0xb0022c, 4), (ram, 0xb0022c, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (ram, 0xb00230, 1), (ram, 0xb00230, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2), (ram, 0xafe844, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (ram, 0xaff058, 2), (ram, 0xaff058, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (ram, 0xd885d8, 1), (ram, 0xd885d8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4), (ram, 0xd885f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x4f3ea0` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe2d608, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x4f3ea4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1184 | `0x4f3ea8` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 1185 | `0x4f3eac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1186 | `0x4f3eac` | **CBRANCH** | `` | `(ram, 0x4f3e68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1187 | `0x4f3ebc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ff, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1188 | `0x4f3ebc` | **CBRANCH** | `` | `(ram, 0x4f3ef0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1189 | `0x4f3ebc` | **INT_AND** | `(unique, 0x100000ff, 1)` | `(ram, 0xb00230, 1), (const, 0x1, 1)` | Bitwise AND |
| 1190 | `0x4f3ec8` | **COPY** | `(ram, 0xb00230, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1191 | `0x4f3ecc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1192 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x4f3ecc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x4f3ed4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1210 | `0x4f3ed4` | **CBRANCH** | `` | `(ram, 0x4f3ef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1211 | `0x4f3edc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e830, 8), (register, 0x4000, 8)` | Direct function call |
| 1212 | `0x4f3edc` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x4f3edc` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x4f3edc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x4f3edc` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x4f3edc` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x4f3edc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x4f3edc` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4f3edc` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x4f3edc` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4f3edc` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x4f3edc` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x4f3edc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x4f3edc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4f3edc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4f3edc` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4f3edc` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4f3edc` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4f3ee0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1230 | `0x4f3ee0` | **CBRANCH** | `` | `(ram, 0x4f3ef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1231 | `0x4f3ee4` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1232 | `0x4f3ee4` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 1233 | `0x4f3ee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18b, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x4f3ee8` | **CALLOTHER** | `(unique, 0x10000399, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1235 | `0x4f3ee8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| 1236 | `0x4f3eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1237 | `0x4f3eec` | **INDIRECT** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4f3eec` | **INDIRECT** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4f3eec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4f3eec` | **INDIRECT** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4f3eec` | **INDIRECT** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4f3eec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4f3eec` | **INDIRECT** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4f3eec` | **INDIRECT** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4f3eec` | **INDIRECT** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4f3eec` | **INDIRECT** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4f3eec` | **INDIRECT** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4f3eec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4f3eec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4f3eec` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4f3eec` | **INDIRECT** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4f3eec` | **INDIRECT** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4f3eec` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x4f3eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e7, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (ram, 0xb0022c, 4), (ram, 0xb0022c, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (ram, 0xb00230, 1), (ram, 0xb00230, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xafca3e, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2), (ram, 0xafe844, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (ram, 0xaff058, 2), (ram, 0xaff058, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xaff05a, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xaff399, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (ram, 0xd885d8, 1), (ram, 0xd885d8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x4f3ef0` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4), (ram, 0xd885f0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4), (ram, 0xb0022c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1), (ram, 0xb00230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1), (ram, 0xafca3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2), (ram, 0xafe844, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2), (ram, 0xaff058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2), (ram, 0xaff05a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1), (ram, 0xaff399, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1), (ram, 0xd885d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4), (ram, 0xd885f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x4f3ef4` | **MULTIEQUAL** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (ram, 0xe2d608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x4f3f14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1289 | `0x4f3f14` | **COPY** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4)` | Direct copy/assignment of a value |
| 1290 | `0x4f3f14` | **COPY** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1)` | Direct copy/assignment of a value |
| 1291 | `0x4f3f14` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 1292 | `0x4f3f14` | **COPY** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4)` | Direct copy/assignment of a value |
| 1293 | `0x4f3f14` | **COPY** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4)` | Direct copy/assignment of a value |
| 1294 | `0x4f3f14` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 1295 | `0x4f3f14` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 1296 | `0x4f3f14` | **COPY** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2)` | Direct copy/assignment of a value |
| 1297 | `0x4f3f14` | **COPY** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2)` | Direct copy/assignment of a value |
| 1298 | `0x4f3f14` | **COPY** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2)` | Direct copy/assignment of a value |
| 1299 | `0x4f3f14` | **COPY** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1)` | Direct copy/assignment of a value |
| 1300 | `0x4f3f14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1301 | `0x4f3f14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1302 | `0x4f3f14` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 1303 | `0x4f3f14` | **COPY** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1)` | Direct copy/assignment of a value |
| 1304 | `0x4f3f14` | **COPY** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4)` | Direct copy/assignment of a value |
| 1305 | `0x4f3f14` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |
| 1306 | `0x4f3f14` | **COPY** | `(ram, 0xb0022c, 4)` | `(ram, 0xb0022c, 4)` | Direct copy/assignment of a value |
| 1307 | `0x4f3f14` | **COPY** | `(ram, 0xb00230, 1)` | `(ram, 0xb00230, 1)` | Direct copy/assignment of a value |
| 1308 | `0x4f3f14` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 1309 | `0x4f3f14` | **COPY** | `(ram, 0xaf4d10, 4)` | `(ram, 0xaf4d10, 4)` | Direct copy/assignment of a value |
| 1310 | `0x4f3f14` | **COPY** | `(ram, 0xaf4d14, 4)` | `(ram, 0xaf4d14, 4)` | Direct copy/assignment of a value |
| 1311 | `0x4f3f14` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 1312 | `0x4f3f14` | **COPY** | `(ram, 0xafca3e, 1)` | `(ram, 0xafca3e, 1)` | Direct copy/assignment of a value |
| 1313 | `0x4f3f14` | **COPY** | `(ram, 0xafe844, 2)` | `(ram, 0xafe844, 2)` | Direct copy/assignment of a value |
| 1314 | `0x4f3f14` | **COPY** | `(ram, 0xaff058, 2)` | `(ram, 0xaff058, 2)` | Direct copy/assignment of a value |
| 1315 | `0x4f3f14` | **COPY** | `(ram, 0xaff05a, 2)` | `(ram, 0xaff05a, 2)` | Direct copy/assignment of a value |
| 1316 | `0x4f3f14` | **COPY** | `(ram, 0xaff399, 1)` | `(ram, 0xaff399, 1)` | Direct copy/assignment of a value |
| 1317 | `0x4f3f14` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1318 | `0x4f3f14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1319 | `0x4f3f14` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 1320 | `0x4f3f14` | **COPY** | `(ram, 0xd885d8, 1)` | `(ram, 0xd885d8, 1)` | Direct copy/assignment of a value |
| 1321 | `0x4f3f14` | **COPY** | `(ram, 0xd885f0, 4)` | `(ram, 0xd885f0, 4)` | Direct copy/assignment of a value |
| 1322 | `0x4f3f14` | **COPY** | `(ram, 0xe2d608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1323 | `0x4f3f14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 686 | 3839 | 3153 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 692 | 3838 | 3146 |
| pCVar3 | (unique, 0x100002d1, 8) | ? | — | 3836 | 3915 | 79 |
| iVar4 | (unique, 0x10000305, 4) | ? | — | 3857 | 3922 | 65 |
| iVar4 | (unique, 0x10000309, 4) | ? | — | 3857 | 3923 | 66 |
| iVar4 | (unique, 0x1000030d, 4) | ? | — | 3857 | 3924 | 67 |
| this_00 | (unique, 0x100002c9, 8) | ? | — | 450 | 3914 | 3464 |
| this_00 | (unique, 0x100002ed, 8) | ? | — | 1651 | 3919 | 2268 |
| this_00 | (register, 0x4098, 8) | ? | — | 668 | 3832 | 3164 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 535 | 2137 | 1602 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 604 | 2137 | 1533 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 604 | 2137 | 1533 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 428 | 489 | 61 |
| pBVar6 | (unique, 0x100002dd, 8) | ? | — | 1535 | 3917 | 2382 |
| pBVar6 | (unique, 0x100002e5, 8) | ? | — | 1535 | 3918 | 2383 |
| pBVar6 | (register, 0x4040, 8) | ? | — | 308 | 1535 | 1227 |
| pauVar7 | (register, 0x4040, 8) | ? | — | 558 | 3869 | 3311 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 2308 | 2308 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 2308 | 2309 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 2309 | 2310 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 2310 | 2311 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 2311 | 2312 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 2312 | 2313 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 2313 | 2332 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 2314 | 2332 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 2314 | 2315 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 2315 | 2316 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 1) | ? | — | 254 | 2332 | 2078 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 475 | 3919 | 3444 |
| pRVar12 | (unique, 0x100002f5, 8) | ? | — | 1687 | 3920 | 2233 |
| pRVar12 | (unique, 0x100002fd, 8) | ? | — | 1687 | 3921 | 2234 |
| pRVar12 | (register, 0x40d8, 8) | ? | — | 150 | 1687 | 1537 |
| lVar9 | (unique, 0x10000102, 8) | ? | — | 541 | 2157 | 1616 |
| lVar9 | (register, 0x4040, 8) | ? | — | 539 | 2157 | 1618 |
| lVar9 | (register, 0x4048, 8) | ? | — | 315 | 1580 | 1265 |
| lVar9 | (register, 0x4048, 8) | ? | — | 305 | 1580 | 1275 |
| lVar9 | (register, 0x4048, 8) | ? | — | 315 | 1580 | 1265 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 281 | 1670 | 1389 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 121 | 1670 | 1549 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 281 | 1670 | 1389 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 541 | 2157 | 1616 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 606 | 3870 | 3264 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 543 | 1672 | 1129 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 606 | 1672 | 1066 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2412 | 2412 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2412 | 2413 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2413 | 2414 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2414 | 2415 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2415 | 2416 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2416 | 2417 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2417 | 2436 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2418 | 2436 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2418 | 2419 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 225 | 2420 | 2195 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 2420 | 2436 | 16 |
| fVar13 | (unique, 0x100002d9, 4) | ? | — | 416 | 3916 | 3500 |
| fVar13 | (register, 0x5000, 4) | ? | — | 703 | 3942 | 3239 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 2542 | 2542 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 2542 | 2543 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 2543 | 2544 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 2544 | 2545 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 2545 | 2546 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 2546 | 2547 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 2547 | 2566 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 2548 | 2566 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 186 | 2549 | 2363 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 2549 | 2550 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 1) | ? | — | 2550 | 2566 | 16 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 571 | 3868 | 3297 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 477 | 497 | 20 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (unique, 0x1000030d, 4) | 0x4f3e20 | COPY@0x4f3e20 |
| this_00 | (register, 0x4098, 8) | 0x4f3dd0 | PTRSUB@0x4f3ddc, PTRSUB@0x4f3de0, PTRSUB@0x4f3de4, PTRSUB@0x4f3de8, PTRSUB@0x4f3df4, PT... |
| iVar8 | (register, 0x40a0, 4) | 0x4f3e68 | INT_ADD@0x4f3ea4 |
| pBVar6 | (register, 0x4040, 8) | 0x4f3ca4 | PTRADD@0x4f3ca4, PTRADD@0x4f3ca8, STORE@0x4f3ca8 |
| local_80 | (stack, 0xffffffffffffff80, 1) | 0x4f3bac | INDIRECT@0x4f3bc4 |
| pRVar12 | (register, 0x40d8, 8) | 0x4f3bac | PTRADD@0x4f3bc0, PTRADD@0x4f3bec, PTRADD@0x4f3bf0, PTRADD@0x4f3bf4, PTRADD@0x4f3bf8, PT... |
| lVar9 | (unique, 0x10000102, 8) | 0x4f3e68 | INT_ADD@0x4f3e5c |
| lVar9 | (register, 0x4048, 8) | 0x4f3ca4 | INT_ADD@0x4f3cac |
| lVar9 | (register, 0x40a8, 8) | 0x4f3bac | INT_ADD@0x4f3c7c |
| lVar10 | (register, 0x40b0, 8) | 0x4f3e68 | PTRADD@0x4f3e78, PTRADD@0x4f3e90, INT_ADD@0x4f3ea8 |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x4f3bac | INDIRECT@0x4f3bc4 |
| local_68 | (stack, 0xffffffffffffff98, 1) | 0x4f3bac | INDIRECT@0x4f3bc4 |

### SSA Def-Use Graph

Nodes: 70 | Edges: 192

## Decompiler AST

Nodes: 2683 | Edges: 2682

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f3ad8 | — |
| block_1 | BlockNode | B1 | 0x4f3b60 | — |
| block_2 | BlockNode | B2 | 0x4f3b68 | — |
| block_3 | BlockNode | B3 | 0x4f3b78 | — |
| block_4 | BlockNode | B4 | 0x4f3bac | — |
| block_5 | BlockNode | B5 | 0x4f3c88 | — |
| block_6 | BlockNode | B6 | 0x4f3ca4 | — |
| block_7 | BlockNode | B7 | 0x4f3cb4 | — |
| block_8 | BlockNode | B8 | 0x4f3ccc | — |
| block_9 | BlockNode | B9 | 0x4f3cd0 | — |
| block_10 | BlockNode | B10 | 0x4f3eb4 | — |
| block_11 | BlockNode | B11 | 0x4f3ec0 | — |
| block_12 | BlockNode | B12 | 0x4f3ed8 | — |
| block_13 | BlockNode | B13 | 0x4f3ee4 | — |
| block_14 | BlockNode | B14 | 0x4f3ef0 | — |
| block_15 | BlockNode | B15 | 0x4f3d54 | — |
| block_16 | BlockNode | B16 | 0x4f3d44 | — |
| block_17 | BlockNode | B17 | 0x4f3d1c | — |
| block_18 | BlockNode | B18 | 0x4f3d38 | — |
| block_19 | BlockNode | B19 | 0x4f3cfc | — |
| block_20 | BlockNode | B20 | 0x4f3d7c | — |
| block_21 | BlockNode | B21 | 0x4f3dd0 | — |
| block_22 | BlockNode | B22 | 0x4f3e00 | — |
| block_23 | BlockNode | B23 | 0x4f3e18 | — |
| block_24 | BlockNode | B24 | 0x4f3e20 | — |
| block_25 | BlockNode | B25 | 0x4f3e24 | — |
| block_26 | BlockNode | B26 | 0x4f3e30 | — |
| block_27 | BlockNode | B27 | 0x4f3e54 | — |
| block_28 | BlockNode | B28 | 0x4f3e68 | — |
| block_29 | BlockNode | B29 | 0x4f3e74 | — |
| block_30 | BlockNode | B30 | 0x4f3e84 | — |
| block_31 | BlockNode | B31 | 0x4f3e90 | — |
| block_32 | BlockNode | B32 | 0x4f3ea0 | — |
| block_33 | BlockNode | B33 | 0x4f3ef4 | — |
| stmt_0 | StmtNode | assignment | 0x4f3ad8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f3ad8 | 1 |
| expr_3 | ExprNode | (unique, 0x100002d9, 4) (ram, 0xcdc584, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f3b10 | 2 |
| expr_5 | ExprNode | (ram, 0xaff05a, 2) (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f3b20 | 3 |
| expr_7 | ExprNode | (ram, 0xaff058, 2) (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | call | 0x4f3b28 | 4 |
| expr_9 | ExprNode | None (ram, 0x4f0b4c, 8), (unique, 0x1000011f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f3b28 | 5 |
| expr_11 | ExprNode | (ram, 0xb0022c, 4) (ram, 0xb0022c, 4), (const, 0x49, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f3b28 | 6 |
| expr_13 | ExprNode | (ram, 0xb00230, 1) (ram, 0xb00230, 1), (const, 0x49, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f3b28 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (const, 0x49, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f3b28 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (const, 0x49, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f3b28 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x49, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f3b28 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff83, 1) (stack, 0xffffffffffffff83, 1), (const, 0x49, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f3b28 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x49, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f3b28 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x49, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f3b28 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x49, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f3b28 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x49, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f3b28 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x49, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f3b28 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x49, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f3b28 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x49, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f3b28 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x49, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f3b28 | 19 |
| expr_39 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x49, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f3b28 | 20 |
| expr_41 | ExprNode | (ram, 0xaf4d10, 4) (ram, 0xaf4d10, 4), (const, 0x49, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f3b28 | 21 |
| expr_43 | ExprNode | (ram, 0xaf4d14, 4) (ram, 0xaf4d14, 4), (const, 0x49, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f3b28 | 22 |
| expr_45 | ExprNode | (ram, 0xafca3c, 2) (ram, 0xafca3c, 2), (const, 0x49, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f3b28 | 23 |
| expr_47 | ExprNode | (ram, 0xafca3e, 1) (ram, 0xafca3e, 1), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f3b28 | 24 |
| expr_49 | ExprNode | (ram, 0xafe844, 2) (ram, 0xafe844, 2), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f3b28 | 25 |
| expr_51 | ExprNode | (ram, 0xaff058, 2) (ram, 0xaff058, 2), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f3b28 | 26 |
| expr_53 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f3b28 | 27 |
| expr_55 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f3b28 | 28 |
| expr_57 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f3b28 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f3b28 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f3b28 | 31 |
| expr_63 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f3b28 | 32 |
| expr_65 | ExprNode | (ram, 0xd885f0, 4) (ram, 0xd885f0, 4), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f3b28 | 33 |
| expr_67 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f3b28 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xaf5ecc, 8) | — | — |
| stmt_70 | StmtNode | call | 0x4f3b34 | 35 |
| expr_71 | ExprNode | None (ram, 0x4f0ff4, 8), (unique, 0x10000127, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f3b34 | 36 |
| expr_73 | ExprNode | (ram, 0xb0022c, 4) (ram, 0xb0022c, 4), (const, 0x4e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f3b34 | 37 |
| expr_75 | ExprNode | (ram, 0xb00230, 1) (ram, 0xb00230, 1), (const, 0x4e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f3b34 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (const, 0x4e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f3b34 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (const, 0x4e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f3b34 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x4e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f3b34 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff83, 1) (stack, 0xffffffffffffff83, 1), (const, 0x4e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f3b34 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x4e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f3b34 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x4e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f3b34 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x4e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f3b34 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x4e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f3b34 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x4e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f3b34 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x4e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f3b34 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x4e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f3b34 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x4e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f3b34 | 50 |
| expr_101 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x4e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f3b34 | 51 |
| expr_103 | ExprNode | (ram, 0xaf4d10, 4) (ram, 0xaf4d10, 4), (const, 0x4e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f3b34 | 52 |
| expr_105 | ExprNode | (ram, 0xaf4d14, 4) (ram, 0xaf4d14, 4), (const, 0x4e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f3b34 | 53 |
| expr_107 | ExprNode | (ram, 0xafca3c, 2) (ram, 0xafca3c, 2), (const, 0x4e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f3b34 | 54 |
| expr_109 | ExprNode | (ram, 0xafca3e, 1) (ram, 0xafca3e, 1), (const, 0x4e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f3b34 | 55 |
| expr_111 | ExprNode | (ram, 0xafe844, 2) (ram, 0xafe844, 2), (const, 0x4e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f3b34 | 56 |
| expr_113 | ExprNode | (ram, 0xaff058, 2) (ram, 0xaff058, 2), (const, 0x4e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f3b34 | 57 |
| expr_115 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x4e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f3b34 | 58 |
| expr_117 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0x4e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f3b34 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x4e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f3b34 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f3b34 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x4e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f3b34 | 62 |
| expr_125 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x4e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f3b34 | 63 |
| expr_127 | ExprNode | (ram, 0xd885f0, 4) (ram, 0xd885f0, 4), (const, 0x4e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f3b34 | 64 |
| expr_129 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x4e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f3b34 | 65 |
| expr_131 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0xaf5efc, 8) | — | — |
| stmt_132 | StmtNode | call | 0x4f3b40 | 66 |
| expr_133 | ExprNode | None (ram, 0x4ef81c, 8), (unique, 0x10000117, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f3b40 | 67 |
| expr_135 | ExprNode | (ram, 0xb0022c, 4) (ram, 0xb0022c, 4), (const, 0x53, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f3b40 | 68 |
| expr_137 | ExprNode | (ram, 0xb00230, 1) (ram, 0xb00230, 1), (const, 0x53, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f3b40 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (const, 0x53, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f3b40 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (const, 0x53, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f3b40 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x53, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f3b40 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff83, 1) (stack, 0xffffffffffffff83, 1), (const, 0x53, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f3b40 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x53, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f3b40 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x53, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f3b40 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x53, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f3b40 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x53, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f3b40 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x53, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f3b40 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x53, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f3b40 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x53, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f3b40 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x53, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f3b40 | 81 |
| expr_163 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x53, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f3b40 | 82 |
| expr_165 | ExprNode | (ram, 0xaf4d10, 4) (ram, 0xaf4d10, 4), (const, 0x53, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f3b40 | 83 |
| expr_167 | ExprNode | (ram, 0xaf4d14, 4) (ram, 0xaf4d14, 4), (const, 0x53, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f3b40 | 84 |
| expr_169 | ExprNode | (ram, 0xafca3c, 2) (ram, 0xafca3c, 2), (const, 0x53, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f3b40 | 85 |
| expr_171 | ExprNode | (ram, 0xafca3e, 1) (ram, 0xafca3e, 1), (const, 0x53, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f3b40 | 86 |
| expr_173 | ExprNode | (ram, 0xafe844, 2) (ram, 0xafe844, 2), (const, 0x53, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f3b40 | 87 |
| expr_175 | ExprNode | (ram, 0xaff058, 2) (ram, 0xaff058, 2), (const, 0x53, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f3b40 | 88 |
| expr_177 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x53, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f3b40 | 89 |
| expr_179 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0x53, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f3b40 | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x53, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f3b40 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f3b40 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x53, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f3b40 | 93 |
| expr_187 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x53, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f3b40 | 94 |
| expr_189 | ExprNode | (ram, 0xd885f0, 4) (ram, 0xd885f0, 4), (const, 0x53, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f3b40 | 95 |
| expr_191 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x53, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f3b40 | 96 |
| expr_193 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0xaf5c70, 8) | — | — |
| stmt_194 | StmtNode | call | 0x4f3b44 | 97 |
| expr_195 | ExprNode | None (ram, 0x32edc0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f3b44 | 98 |
| expr_197 | ExprNode | (ram, 0xb0022c, 4) (ram, 0xb0022c, 4), (const, 0x55, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f3b44 | 99 |
| expr_199 | ExprNode | (ram, 0xb00230, 1) (ram, 0xb00230, 1), (const, 0x55, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f3b44 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (const, 0x55, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f3b44 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (const, 0x55, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f3b44 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x55, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f3b44 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff83, 1) (stack, 0xffffffffffffff83, 1), (const, 0x55, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f3b44 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x55, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f3b44 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x55, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f3b44 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x55, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f3b44 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x55, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f3b44 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x55, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f3b44 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x55, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f3b44 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x55, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f3b44 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x55, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4f3b44 | 112 |
| expr_225 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x55, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f3b44 | 113 |
| expr_227 | ExprNode | (ram, 0xaf4d10, 4) (ram, 0xaf4d10, 4), (const, 0x55, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f3b44 | 114 |
| expr_229 | ExprNode | (ram, 0xaf4d14, 4) (ram, 0xaf4d14, 4), (const, 0x55, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f3b44 | 115 |
| expr_231 | ExprNode | (ram, 0xafca3c, 2) (ram, 0xafca3c, 2), (const, 0x55, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f3b44 | 116 |
| expr_233 | ExprNode | (ram, 0xafca3e, 1) (ram, 0xafca3e, 1), (const, 0x55, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f3b44 | 117 |
| expr_235 | ExprNode | (ram, 0xafe844, 2) (ram, 0xafe844, 2), (const, 0x55, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4f3b44 | 118 |
| expr_237 | ExprNode | (ram, 0xaff058, 2) (ram, 0xaff058, 2), (const, 0x55, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f3b44 | 119 |
| expr_239 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x55, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f3b44 | 120 |
| expr_241 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0x55, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f3b44 | 121 |
| expr_243 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x55, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f3b44 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f3b44 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x55, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f3b44 | 124 |
| expr_249 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x55, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f3b44 | 125 |
| expr_251 | ExprNode | (ram, 0xd885f0, 4) (ram, 0xd885f0, 4), (const, 0x55, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4f3b44 | 126 |
| expr_253 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x55, 4) | — | — |
| stmt_254 | StmtNode | call | 0x4f3b48 | 127 |
| expr_255 | ExprNode | None (ram, 0x31a9e0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f3b48 | 128 |
| expr_257 | ExprNode | (ram, 0xb0022c, 4) (ram, 0xb0022c, 4), (const, 0x57, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4f3b48 | 129 |
| expr_259 | ExprNode | (ram, 0xb00230, 1) (ram, 0xb00230, 1), (const, 0x57, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f3b48 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (const, 0x57, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f3b48 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (const, 0x57, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4f3b48 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x57, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4f3b48 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff83, 1) (stack, 0xffffffffffffff83, 1), (const, 0x57, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f3b48 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x57, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f3b48 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x57, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4f3b48 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x57, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4f3b48 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x57, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4f3b48 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x57, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f3b48 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x57, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f3b48 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x57, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f3b48 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x57, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4f3b48 | 142 |
| expr_285 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x57, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4f3b48 | 143 |
| expr_287 | ExprNode | (ram, 0xaf4d10, 4) (ram, 0xaf4d10, 4), (const, 0x57, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f3b48 | 144 |
| expr_289 | ExprNode | (ram, 0xaf4d14, 4) (ram, 0xaf4d14, 4), (const, 0x57, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4f3b48 | 145 |
| expr_291 | ExprNode | (ram, 0xafca3c, 2) (ram, 0xafca3c, 2), (const, 0x57, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4f3b48 | 146 |
| expr_293 | ExprNode | (ram, 0xafca3e, 1) (ram, 0xafca3e, 1), (const, 0x57, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f3b48 | 147 |
| expr_295 | ExprNode | (ram, 0xafe844, 2) (ram, 0xafe844, 2), (const, 0x57, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4f3b48 | 148 |
| expr_297 | ExprNode | (ram, 0xaff058, 2) (ram, 0xaff058, 2), (const, 0x57, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4f3b48 | 149 |
| expr_299 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x57, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f3b48 | 150 |
| expr_301 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0x57, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4f3b48 | 151 |
| expr_303 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x57, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f3b48 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4f3b48 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x57, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4f3b48 | 154 |
| expr_309 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x57, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4f3b48 | 155 |
| expr_311 | ExprNode | (ram, 0xd885f0, 4) (ram, 0xd885f0, 4), (const, 0x57, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4f3b48 | 156 |
| expr_313 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x57, 4) | — | — |
| stmt_314 | StmtNode | call | 0x4f3b4c | 157 |
| expr_315 | ExprNode | None (ram, 0x32abb0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4f3b4c | 158 |
| expr_317 | ExprNode | (ram, 0xb0022c, 4) (ram, 0xb0022c, 4), (const, 0x59, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4f3b4c | 159 |
| expr_319 | ExprNode | (ram, 0xb00230, 1) (ram, 0xb00230, 1), (const, 0x59, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4f3b4c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (const, 0x59, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4f3b4c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (const, 0x59, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4f3b4c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x59, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4f3b4c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff83, 1) (stack, 0xffffffffffffff83, 1), (const, 0x59, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4f3b4c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x59, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4f3b4c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x59, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4f3b4c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x59, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4f3b4c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x59, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4f3b4c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x59, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4f3b4c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x59, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4f3b4c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x59, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4f3b4c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x59, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4f3b4c | 172 |
| expr_345 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x59, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4f3b4c | 173 |
| expr_347 | ExprNode | (ram, 0xaf4d10, 4) (ram, 0xaf4d10, 4), (const, 0x59, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4f3b4c | 174 |
| expr_349 | ExprNode | (ram, 0xaf4d14, 4) (ram, 0xaf4d14, 4), (const, 0x59, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4f3b4c | 175 |
| expr_351 | ExprNode | (ram, 0xafca3c, 2) (ram, 0xafca3c, 2), (const, 0x59, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4f3b4c | 176 |
| expr_353 | ExprNode | (ram, 0xafca3e, 1) (ram, 0xafca3e, 1), (const, 0x59, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4f3b4c | 177 |
| expr_355 | ExprNode | (ram, 0xafe844, 2) (ram, 0xafe844, 2), (const, 0x59, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4f3b4c | 178 |
| expr_357 | ExprNode | (ram, 0xaff058, 2) (ram, 0xaff058, 2), (const, 0x59, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4f3b4c | 179 |
| expr_359 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (const, 0x59, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4f3b4c | 180 |
| expr_361 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (const, 0x59, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4f3b4c | 181 |
| expr_363 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x59, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4f3b4c | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4f3b4c | 183 |
| expr_367 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x59, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4f3b4c | 184 |
| expr_369 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (const, 0x59, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4f3b4c | 185 |
| expr_371 | ExprNode | (ram, 0xd885f0, 4) (ram, 0xd885f0, 4), (const, 0x59, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4f3b4c | 186 |
| expr_373 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x59, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4f3b5c | 187 |
| expr_375 | ExprNode | (unique, 0x31500, 1) (ram, 0xaff399, 1), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x4f3b5c | 188 |
| expr_377 | ExprNode | None (ram, 0x4f3b68, 1), (unique, 0x31500, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4f3b60 | 189 |
| expr_379 | ExprNode | (unique, 0x74700, 1) (ram, 0xaff399, 1), (const, 0xff, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4f3b68 | 190 |
| expr_381 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (unique, 0x74700, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x4f3b74 | 191 |
| expr_383 | ExprNode | (unique, 0x31500, 1) (ram, 0xafca3e, 1), (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x4f3b74 | 192 |
| expr_385 | ExprNode | None (ram, 0x4f3cd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4f3b8c | 193 |
| expr_387 | ExprNode | (register, 0x40a8, 8) (const, 0x60, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4f3ba4 | 194 |
| expr_389 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0xafb0bc, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4f3ba4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000012f, 8), (const, 0x1d, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4f3ba4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4f3ba4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4f3ba4 | 198 |
| expr_397 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4f3ba4 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000311, 8), (const, 0x3, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4f3ba4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000311, 8) (unique, 0x100002b1, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4f3ba8 | 201 |
| expr_403 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4f3bac | 202 |
| expr_405 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4f3bac | 203 |
| expr_407 | ExprNode | (register, 0x40d8, 8) (unique, 0x100002f5, 8), (unique, 0x100002fd, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4f3bac | 204 |
| expr_409 | ExprNode | (ram, 0xb0022c, 4) (ram, 0xb0022c, 4), (ram, 0xb0022c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4f3bac | 205 |
| expr_411 | ExprNode | (ram, 0xb00230, 1) (ram, 0xb00230, 1), (ram, 0xb00230, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x4f3bac | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x4f3bac | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x4f3bac | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x4f3bac | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff83, 1) (stack, 0xffffffffffffff83, 1), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x4f3bac | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x4f3bac | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x4f3bac | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x4f3bac | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x4f3bac | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x4f3bac | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x4f3bac | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x4f3bac | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x4f3bac | 218 |
| expr_437 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4f3bac | 219 |
| expr_439 | ExprNode | (ram, 0xaf4d10, 4) (ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4f3bac | 220 |
| expr_441 | ExprNode | (ram, 0xaf4d14, 4) (ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4f3bac | 221 |
| expr_443 | ExprNode | (ram, 0xafca3c, 2) (ram, 0xafca3c, 2), (ram, 0xafca3c, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x4f3bac | 222 |
| expr_445 | ExprNode | (ram, 0xafca3e, 1) (ram, 0xafca3e, 1), (ram, 0xafca3e, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x4f3bac | 223 |
| expr_447 | ExprNode | (ram, 0xafe844, 2) (ram, 0xafe844, 2), (ram, 0xafe844, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x4f3bac | 224 |
| expr_449 | ExprNode | (ram, 0xaff058, 2) (ram, 0xaff058, 2), (ram, 0xaff058, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x4f3bac | 225 |
| expr_451 | ExprNode | (ram, 0xaff05a, 2) (ram, 0xaff05a, 2), (ram, 0xaff05a, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x4f3bac | 226 |
| expr_453 | ExprNode | (ram, 0xaff399, 1) (ram, 0xaff399, 1), (ram, 0xaff399, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x4f3bac | 227 |
| expr_455 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4f3bac | 228 |
| expr_457 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4f3bac | 229 |
| expr_459 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4f3bac | 230 |
| expr_461 | ExprNode | (ram, 0xd885d8, 1) (ram, 0xd885d8, 1), (ram, 0xd885d8, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x4f3bac | 231 |
| expr_463 | ExprNode | (ram, 0xd885f0, 4) (ram, 0xd885f0, 4), (ram, 0xd885f0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4f3bac | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f3ad8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x4f3ad8 | (unique, 0x100002d9, 4) = copy((ram, 0xcdc584, 4)) | (unique, 0x100002d9, 4) | (ram, 0xcdc584, 4) | inferred |
| 2 | 0x4f3b10 | (ram, 0xaff05a, 2) = copy((const, 0x0, 2)) | (ram, 0xaff05a, 2) | (const, 0x0, 2) | inferred |
| 3 | 0x4f3b20 | (ram, 0xaff058, 2) = copy((const, 0x0, 2)) | (ram, 0xaff058, 2) | (const, 0x0, 2) | inferred |
| 4 | 0x4f3b28 | (ram, 0x4f0b4c, 8)((unique, 0x1000011f, 8)) |  | (ram, 0x4f0b4c, 8), (unique, 0x1000011f, 8) | inferred |
| 5 | 0x4f3b28 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0x49, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0x49, 4) | inferred |
| 6 | 0x4f3b28 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0x49, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0x49, 4) | inferred |
| 7 | 0x4f3b28 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x49, 4) | inferred |
| 8 | 0x4f3b28 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x49, 4) | inferred |
| 9 | 0x4f3b28 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x49, 4) | inferred |
| 10 | 0x4f3b28 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0x49, 4) | inferred |
| 11 | 0x4f3b28 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x49, 4) | inferred |
| 12 | 0x4f3b28 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x49, 4) | inferred |
| 13 | 0x4f3b28 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x49, 4) | inferred |
| 14 | 0x4f3b28 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x49, 4) | inferred |
| 15 | 0x4f3b28 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x49, 4) | inferred |
| 16 | 0x4f3b28 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x49, 4) | inferred |
| 17 | 0x4f3b28 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x49, 4) | inferred |
| 18 | 0x4f3b28 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x49, 4) | inferred |
| 19 | 0x4f3b28 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x49, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x49, 4) | inferred |
| 20 | 0x4f3b28 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0x49, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0x49, 4) | inferred |
| 21 | 0x4f3b28 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0x49, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0x49, 4) | inferred |
| 22 | 0x4f3b28 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x49, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x49, 4) | inferred |
| 23 | 0x4f3b28 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x49, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x49, 4) | inferred |
| 24 | 0x4f3b28 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0x49, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0x49, 4) | inferred |
| 25 | 0x4f3b28 | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0x49, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0x49, 4) | inferred |
| 26 | 0x4f3b28 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x49, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x49, 4) | inferred |
| 27 | 0x4f3b28 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x49, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x49, 4) | inferred |
| 28 | 0x4f3b28 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x49, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x49, 4) | inferred |
| 29 | 0x4f3b28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 30 | 0x4f3b28 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x49, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x49, 4) | inferred |
| 31 | 0x4f3b28 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x49, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x49, 4) | inferred |
| 32 | 0x4f3b28 | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0x49, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0x49, 4) | inferred |
| 33 | 0x4f3b28 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x49, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x49, 4) | inferred |
| 34 | 0x4f3b28 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5ecc, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xaf5ecc, 8) | inferred |
| 35 | 0x4f3b34 | (ram, 0x4f0ff4, 8)((unique, 0x10000127, 8)) |  | (ram, 0x4f0ff4, 8), (unique, 0x10000127, 8) | inferred |
| 36 | 0x4f3b34 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0x4e, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0x4e, 4) | inferred |
| 37 | 0x4f3b34 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0x4e, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0x4e, 4) | inferred |
| 38 | 0x4f3b34 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x4e, 4) | inferred |
| 39 | 0x4f3b34 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x4e, 4) | inferred |
| 40 | 0x4f3b34 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x4e, 4) | inferred |
| 41 | 0x4f3b34 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0x4e, 4) | inferred |
| 42 | 0x4f3b34 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x4e, 4) | inferred |
| 43 | 0x4f3b34 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x4e, 4) | inferred |
| 44 | 0x4f3b34 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x4e, 4) | inferred |
| 45 | 0x4f3b34 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x4e, 4) | inferred |
| 46 | 0x4f3b34 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x4e, 4) | inferred |
| 47 | 0x4f3b34 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x4e, 4) | inferred |
| 48 | 0x4f3b34 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x4e, 4) | inferred |
| 49 | 0x4f3b34 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x4e, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x4e, 4) | inferred |
| 50 | 0x4f3b34 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x4e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x4e, 4) | inferred |
| 51 | 0x4f3b34 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0x4e, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0x4e, 4) | inferred |
| 52 | 0x4f3b34 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0x4e, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0x4e, 4) | inferred |
| 53 | 0x4f3b34 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x4e, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x4e, 4) | inferred |
| 54 | 0x4f3b34 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x4e, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x4e, 4) | inferred |
| 55 | 0x4f3b34 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0x4e, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0x4e, 4) | inferred |
| 56 | 0x4f3b34 | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0x4e, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0x4e, 4) | inferred |
| 57 | 0x4f3b34 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x4e, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x4e, 4) | inferred |
| 58 | 0x4f3b34 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x4e, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x4e, 4) | inferred |
| 59 | 0x4f3b34 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4e, 4) | inferred |
| 60 | 0x4f3b34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 61 | 0x4f3b34 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x4e, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x4e, 4) | inferred |
| 62 | 0x4f3b34 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x4e, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x4e, 4) | inferred |
| 63 | 0x4f3b34 | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0x4e, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0x4e, 4) | inferred |
| 64 | 0x4f3b34 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x4e, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x4e, 4) | inferred |
| 65 | 0x4f3b34 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5efc, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xaf5efc, 8) | inferred |
| 66 | 0x4f3b40 | (ram, 0x4ef81c, 8)((unique, 0x10000117, 8)) |  | (ram, 0x4ef81c, 8), (unique, 0x10000117, 8) | inferred |
| 67 | 0x4f3b40 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0x53, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0x53, 4) | inferred |
| 68 | 0x4f3b40 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0x53, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0x53, 4) | inferred |
| 69 | 0x4f3b40 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x53, 4) | inferred |
| 70 | 0x4f3b40 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x53, 4) | inferred |
| 71 | 0x4f3b40 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x53, 4) | inferred |
| 72 | 0x4f3b40 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0x53, 4) | inferred |
| 73 | 0x4f3b40 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x53, 4) | inferred |
| 74 | 0x4f3b40 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x53, 4) | inferred |
| 75 | 0x4f3b40 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x53, 4) | inferred |
| 76 | 0x4f3b40 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x53, 4) | inferred |
| 77 | 0x4f3b40 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x53, 4) | inferred |
| 78 | 0x4f3b40 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x53, 4) | inferred |
| 79 | 0x4f3b40 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x53, 4) | inferred |
| 80 | 0x4f3b40 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x53, 4) | inferred |
| 81 | 0x4f3b40 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x53, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x53, 4) | inferred |
| 82 | 0x4f3b40 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0x53, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0x53, 4) | inferred |
| 83 | 0x4f3b40 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0x53, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0x53, 4) | inferred |
| 84 | 0x4f3b40 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x53, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x53, 4) | inferred |
| 85 | 0x4f3b40 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x53, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x53, 4) | inferred |
| 86 | 0x4f3b40 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0x53, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0x53, 4) | inferred |
| 87 | 0x4f3b40 | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0x53, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0x53, 4) | inferred |
| 88 | 0x4f3b40 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x53, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x53, 4) | inferred |
| 89 | 0x4f3b40 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x53, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x53, 4) | inferred |
| 90 | 0x4f3b40 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x53, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x53, 4) | inferred |
| 91 | 0x4f3b40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 92 | 0x4f3b40 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x53, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x53, 4) | inferred |
| 93 | 0x4f3b40 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x53, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x53, 4) | inferred |
| 94 | 0x4f3b40 | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0x53, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0x53, 4) | inferred |
| 95 | 0x4f3b40 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x53, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x53, 4) | inferred |
| 96 | 0x4f3b40 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 97 | 0x4f3b44 | (ram, 0x32edc0, 8)() |  | (ram, 0x32edc0, 8) | inferred |
| 98 | 0x4f3b44 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0x55, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0x55, 4) | inferred |
| 99 | 0x4f3b44 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0x55, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0x55, 4) | inferred |
| 100 | 0x4f3b44 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x55, 4) | inferred |
| 101 | 0x4f3b44 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x55, 4) | inferred |
| 102 | 0x4f3b44 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x55, 4) | inferred |
| 103 | 0x4f3b44 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0x55, 4) | inferred |
| 104 | 0x4f3b44 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x55, 4) | inferred |
| 105 | 0x4f3b44 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x55, 4) | inferred |
| 106 | 0x4f3b44 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x55, 4) | inferred |
| 107 | 0x4f3b44 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x55, 4) | inferred |
| 108 | 0x4f3b44 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x55, 4) | inferred |
| 109 | 0x4f3b44 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x55, 4) | inferred |
| 110 | 0x4f3b44 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x55, 4) | inferred |
| 111 | 0x4f3b44 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x55, 4) | inferred |
| 112 | 0x4f3b44 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x55, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x55, 4) | inferred |
| 113 | 0x4f3b44 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0x55, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0x55, 4) | inferred |
| 114 | 0x4f3b44 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0x55, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0x55, 4) | inferred |
| 115 | 0x4f3b44 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x55, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x55, 4) | inferred |
| 116 | 0x4f3b44 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x55, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x55, 4) | inferred |
| 117 | 0x4f3b44 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0x55, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0x55, 4) | inferred |
| 118 | 0x4f3b44 | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0x55, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0x55, 4) | inferred |
| 119 | 0x4f3b44 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x55, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x55, 4) | inferred |
| 120 | 0x4f3b44 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x55, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x55, 4) | inferred |
| 121 | 0x4f3b44 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x55, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x55, 4) | inferred |
| 122 | 0x4f3b44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 123 | 0x4f3b44 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x55, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x55, 4) | inferred |
| 124 | 0x4f3b44 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x55, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x55, 4) | inferred |
| 125 | 0x4f3b44 | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0x55, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0x55, 4) | inferred |
| 126 | 0x4f3b44 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x55, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x55, 4) | inferred |
| 127 | 0x4f3b48 | (ram, 0x31a9e0, 8)() |  | (ram, 0x31a9e0, 8) | inferred |
| 128 | 0x4f3b48 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0x57, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0x57, 4) | inferred |
| 129 | 0x4f3b48 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0x57, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0x57, 4) | inferred |
| 130 | 0x4f3b48 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x57, 4) | inferred |
| 131 | 0x4f3b48 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x57, 4) | inferred |
| 132 | 0x4f3b48 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x57, 4) | inferred |
| 133 | 0x4f3b48 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0x57, 4) | inferred |
| 134 | 0x4f3b48 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x57, 4) | inferred |
| 135 | 0x4f3b48 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x57, 4) | inferred |
| 136 | 0x4f3b48 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x57, 4) | inferred |
| 137 | 0x4f3b48 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x57, 4) | inferred |
| 138 | 0x4f3b48 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x57, 4) | inferred |
| 139 | 0x4f3b48 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x57, 4) | inferred |
| 140 | 0x4f3b48 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x57, 4) | inferred |
| 141 | 0x4f3b48 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x57, 4) | inferred |
| 142 | 0x4f3b48 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x57, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x57, 4) | inferred |
| 143 | 0x4f3b48 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0x57, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0x57, 4) | inferred |
| 144 | 0x4f3b48 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0x57, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0x57, 4) | inferred |
| 145 | 0x4f3b48 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x57, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x57, 4) | inferred |
| 146 | 0x4f3b48 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x57, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x57, 4) | inferred |
| 147 | 0x4f3b48 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0x57, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0x57, 4) | inferred |
| 148 | 0x4f3b48 | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0x57, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0x57, 4) | inferred |
| 149 | 0x4f3b48 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x57, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x57, 4) | inferred |
| 150 | 0x4f3b48 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x57, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x57, 4) | inferred |
| 151 | 0x4f3b48 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x57, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x57, 4) | inferred |
| 152 | 0x4f3b48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 153 | 0x4f3b48 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x57, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x57, 4) | inferred |
| 154 | 0x4f3b48 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x57, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x57, 4) | inferred |
| 155 | 0x4f3b48 | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0x57, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0x57, 4) | inferred |
| 156 | 0x4f3b48 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x57, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x57, 4) | inferred |
| 157 | 0x4f3b4c | (ram, 0x32abb0, 8)() |  | (ram, 0x32abb0, 8) | inferred |
| 158 | 0x4f3b4c | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0x59, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0x59, 4) | inferred |
| 159 | 0x4f3b4c | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0x59, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0x59, 4) | inferred |
| 160 | 0x4f3b4c | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x59, 4) | inferred |
| 161 | 0x4f3b4c | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x59, 4) | inferred |
| 162 | 0x4f3b4c | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x59, 4) | inferred |
| 163 | 0x4f3b4c | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0x59, 4) | inferred |
| 164 | 0x4f3b4c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x59, 4) | inferred |
| 165 | 0x4f3b4c | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x59, 4) | inferred |
| 166 | 0x4f3b4c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x59, 4) | inferred |
| 167 | 0x4f3b4c | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x59, 4) | inferred |
| 168 | 0x4f3b4c | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x59, 4) | inferred |
| 169 | 0x4f3b4c | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x59, 4) | inferred |
| 170 | 0x4f3b4c | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x59, 4) | inferred |
| 171 | 0x4f3b4c | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x59, 4) | inferred |
| 172 | 0x4f3b4c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x59, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x59, 4) | inferred |
| 173 | 0x4f3b4c | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0x59, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0x59, 4) | inferred |
| 174 | 0x4f3b4c | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0x59, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0x59, 4) | inferred |
| 175 | 0x4f3b4c | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x59, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x59, 4) | inferred |
| 176 | 0x4f3b4c | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x59, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x59, 4) | inferred |
| 177 | 0x4f3b4c | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0x59, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0x59, 4) | inferred |
| 178 | 0x4f3b4c | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0x59, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0x59, 4) | inferred |
| 179 | 0x4f3b4c | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x59, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x59, 4) | inferred |
| 180 | 0x4f3b4c | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x59, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x59, 4) | inferred |
| 181 | 0x4f3b4c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x59, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x59, 4) | inferred |
| 182 | 0x4f3b4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 183 | 0x4f3b4c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x59, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x59, 4) | inferred |
| 184 | 0x4f3b4c | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x59, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x59, 4) | inferred |
| 185 | 0x4f3b4c | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0x59, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0x59, 4) | inferred |
| 186 | 0x4f3b4c | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x59, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x59, 4) | inferred |
| 187 | 0x4f3b5c | (unique, 0x31500, 1) = int_notequal((ram, 0xaff399, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xaff399, 1), (const, 0x0, 1) | inferred |
| 188 | 0x4f3b5c | if ((unique, 0x31500, 1)) goto (ram, 0x4f3b68, 1) |  | (ram, 0x4f3b68, 1), (unique, 0x31500, 1) | inferred |
| 189 | 0x4f3b60 | (unique, 0x74700, 1) = (ram, 0xaff399, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (ram, 0xaff399, 1), (const, 0xff, 1) | exact |
| 190 | 0x4f3b68 | (ram, 0xaff399, 1) = phi((ram, 0xaff399, 1), (unique, 0x74700, 1)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (unique, 0x74700, 1) | inferred |
| 191 | 0x4f3b74 | (unique, 0x31500, 1) = int_notequal((ram, 0xafca3e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xafca3e, 1), (const, 0x0, 1) | inferred |
| 192 | 0x4f3b74 | if ((unique, 0x31500, 1)) goto (ram, 0x4f3cd0, 1) |  | (ram, 0x4f3cd0, 1), (unique, 0x31500, 1) | inferred |
| 193 | 0x4f3b8c | (register, 0x40a8, 8) = copy((const, 0x60, 8)) | (register, 0x40a8, 8) | (const, 0x60, 8) | inferred |
| 194 | 0x4f3ba4 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xafb0bc, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xafb0bc, 8) | inferred |
| 195 | 0x4f3ba4 | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x1d, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000012f, 8), (const, 0x1d, 8) | inferred |
| 196 | 0x4f3ba4 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4f3ba4 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4f3ba4 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4f3ba4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x3, 8)) | (unique, 0x23700, 8) | (unique, 0x10000311, 8), (const, 0x3, 8) | inferred |
| 200 | 0x4f3ba4 | (unique, 0x10000311, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 4)) | (unique, 0x10000311, 8) | (unique, 0x100002b1, 8), (const, 0x0, 4) | inferred |
| 201 | 0x4f3ba8 | (unique, 0x100002f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002f5, 8) | (unique, 0x23700, 8) | inferred |
| 202 | 0x4f3bac | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 203 | 0x4f3bac | (register, 0x40d8, 8) = phi((unique, 0x100002f5, 8), (unique, 0x100002fd, 8)) | (register, 0x40d8, 8) | (unique, 0x100002f5, 8), (unique, 0x100002fd, 8) | inferred |
| 204 | 0x4f3bac | (ram, 0xb0022c, 4) = phi((ram, 0xb0022c, 4), (ram, 0xb0022c, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (ram, 0xb0022c, 4) | inferred |
| 205 | 0x4f3bac | (ram, 0xb00230, 1) = phi((ram, 0xb00230, 1), (ram, 0xb00230, 1)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (ram, 0xb00230, 1) | inferred |
| 206 | 0x4f3bac | (stack, 0xffffffffffffff80, 1) = phi((stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1) | inferred |
| 207 | 0x4f3bac | (stack, 0xffffffffffffff81, 1) = phi((stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1) | inferred |
| 208 | 0x4f3bac | (stack, 0xffffffffffffff82, 1) = phi((stack, 0xffffffffffffff82, 1), (stack, 0xffffffffffffff82, 1)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (stack, 0xffffffffffffff82, 1) | inferred |
| 209 | 0x4f3bac | (stack, 0xffffffffffffff83, 1) = phi((stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1) | inferred |
| 210 | 0x4f3bac | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 211 | 0x4f3bac | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 212 | 0x4f3bac | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 213 | 0x4f3bac | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 214 | 0x4f3bac | (stack, 0xffffffffffffff98, 1) = phi((stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff98, 1) | inferred |
| 215 | 0x4f3bac | (stack, 0xffffffffffffff99, 1) = phi((stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (stack, 0xffffffffffffff99, 1) | inferred |
| 216 | 0x4f3bac | (stack, 0xffffffffffffff9a, 1) = phi((stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (stack, 0xffffffffffffff9a, 1) | inferred |
| 217 | 0x4f3bac | (stack, 0xffffffffffffff9b, 1) = phi((stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9b, 1) | inferred |
| 218 | 0x4f3bac | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 219 | 0x4f3bac | (ram, 0xaf4d10, 4) = phi((ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (ram, 0xaf4d10, 4) | inferred |
| 220 | 0x4f3bac | (ram, 0xaf4d14, 4) = phi((ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (ram, 0xaf4d14, 4) | inferred |
| 221 | 0x4f3bac | (ram, 0xafca3c, 2) = phi((ram, 0xafca3c, 2), (ram, 0xafca3c, 2)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (ram, 0xafca3c, 2) | inferred |
| 222 | 0x4f3bac | (ram, 0xafca3e, 1) = phi((ram, 0xafca3e, 1), (ram, 0xafca3e, 1)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (ram, 0xafca3e, 1) | inferred |
| 223 | 0x4f3bac | (ram, 0xafe844, 2) = phi((ram, 0xafe844, 2), (ram, 0xafe844, 2)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (ram, 0xafe844, 2) | inferred |
| 224 | 0x4f3bac | (ram, 0xaff058, 2) = phi((ram, 0xaff058, 2), (ram, 0xaff058, 2)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (ram, 0xaff058, 2) | inferred |
| 225 | 0x4f3bac | (ram, 0xaff05a, 2) = phi((ram, 0xaff05a, 2), (ram, 0xaff05a, 2)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (ram, 0xaff05a, 2) | inferred |
| 226 | 0x4f3bac | (ram, 0xaff399, 1) = phi((ram, 0xaff399, 1), (ram, 0xaff399, 1)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (ram, 0xaff399, 1) | inferred |
| 227 | 0x4f3bac | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 228 | 0x4f3bac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 229 | 0x4f3bac | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 230 | 0x4f3bac | (ram, 0xd885d8, 1) = phi((ram, 0xd885d8, 1), (ram, 0xd885d8, 1)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (ram, 0xd885d8, 1) | inferred |
| 231 | 0x4f3bac | (ram, 0xd885f0, 4) = phi((ram, 0xd885f0, 4), (ram, 0xd885f0, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (ram, 0xd885f0, 4) | inferred |
| 232 | 0x4f3bac | (ram, 0xe2d608, 4) = phi((ram, 0xe2d608, 4), (ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (ram, 0xe2d608, 4) | inferred |
| 233 | 0x4f3bac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 234 | 0x4f3bc0 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8) | inferred |
| 235 | 0x4f3bc0 | *((unique, 0x10000319, 8)) = (const, 0x3f8f5c293ef5c28f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000319, 8), (const, 0x3f8f5c293ef5c... | exact |
| 236 | 0x4f3bc0 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0x97, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0x97, 4) | inferred |
| 237 | 0x4f3bc0 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0x97, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0x97, 4) | inferred |
| 238 | 0x4f3bc0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x97, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x97, 4) | inferred |
| 239 | 0x4f3bc0 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0x97, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0x97, 4) | inferred |
| 240 | 0x4f3bc0 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0x97, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0x97, 4) | inferred |
| 241 | 0x4f3bc0 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x97, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x97, 4) | inferred |
| 242 | 0x4f3bc0 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x97, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x97, 4) | inferred |
| 243 | 0x4f3bc0 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0x97, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0x97, 4) | inferred |
| 244 | 0x4f3bc0 | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0x97, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0x97, 4) | inferred |
| 245 | 0x4f3bc0 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x97, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x97, 4) | inferred |
| 246 | 0x4f3bc0 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x97, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x97, 4) | inferred |
| 247 | 0x4f3bc0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x97, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x97, 4) | inferred |
| 248 | 0x4f3bc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 249 | 0x4f3bc0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x97, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x97, 4) | inferred |
| 250 | 0x4f3bc0 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x97, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x97, 4) | inferred |
| 251 | 0x4f3bc0 | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0x97, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0x97, 4) | inferred |
| 252 | 0x4f3bc0 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x97, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x97, 4) | inferred |
| 253 | 0x4f3bc0 | (unique, 0x10000319, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000319, 8) | (unique, 0xcb00, 8) | inferred |
| 254 | 0x4f3bc4 | (ram, 0x327980, 8)((unique, 0x10000329, 8), (const, 0xe1, 1), (const, 0xe1, 1), (const, 0xe1, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000329, 8), (const, 0xe1, 1), (con... | inferred |
| 255 | 0x4f3bc4 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0x99, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0x99, 4) | inferred |
| 256 | 0x4f3bc4 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0x99, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0x99, 4) | inferred |
| 257 | 0x4f3bc4 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x99, 4) | inferred |
| 258 | 0x4f3bc4 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x99, 4) | inferred |
| 259 | 0x4f3bc4 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x99, 4) | inferred |
| 260 | 0x4f3bc4 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0x99, 4) | inferred |
| 261 | 0x4f3bc4 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x99, 4) | inferred |
| 262 | 0x4f3bc4 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x99, 4) | inferred |
| 263 | 0x4f3bc4 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x99, 4) | inferred |
| 264 | 0x4f3bc4 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x99, 4) | inferred |
| 265 | 0x4f3bc4 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x99, 4) | inferred |
| 266 | 0x4f3bc4 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x99, 4) | inferred |
| 267 | 0x4f3bc4 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x99, 4) | inferred |
| 268 | 0x4f3bc4 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x99, 4) | inferred |
| 269 | 0x4f3bc4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x99, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x99, 4) | inferred |
| 270 | 0x4f3bc4 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0x99, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0x99, 4) | inferred |
| 271 | 0x4f3bc4 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0x99, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0x99, 4) | inferred |
| 272 | 0x4f3bc4 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0x99, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0x99, 4) | inferred |
| 273 | 0x4f3bc4 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0x99, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0x99, 4) | inferred |
| 274 | 0x4f3bc4 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0x99, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0x99, 4) | inferred |
| 275 | 0x4f3bc4 | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0x99, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0x99, 4) | inferred |
| 276 | 0x4f3bc4 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0x99, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0x99, 4) | inferred |
| 277 | 0x4f3bc4 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0x99, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0x99, 4) | inferred |
| 278 | 0x4f3bc4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x99, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x99, 4) | inferred |
| 279 | 0x4f3bc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 280 | 0x4f3bc4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x99, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x99, 4) | inferred |
| 281 | 0x4f3bc4 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0x99, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0x99, 4) | inferred |
| 282 | 0x4f3bc4 | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0x99, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0x99, 4) | inferred |
| 283 | 0x4f3bc4 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x99, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x99, 4) | inferred |
| 284 | 0x4f3bc4 | (unique, 0x10000321, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000321, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 285 | 0x4f3bc4 | (unique, 0x10000329, 8) = cast((unique, 0x10000321, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000321, 8) | inferred |
| 286 | 0x4f3bd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 287 | 0x4f3bec | (unique, 0xbc00, 8) = ptradd((register, 0x40d8, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40d8, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 288 | 0x4f3bec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 289 | 0x4f3bec | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0xb4, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0xb4, 4) | inferred |
| 290 | 0x4f3bec | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0xb4, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0xb4, 4) | inferred |
| 291 | 0x4f3bec | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xb4, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xb4, 4) | inferred |
| 292 | 0x4f3bec | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0xb4, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0xb4, 4) | inferred |
| 293 | 0x4f3bec | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0xb4, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0xb4, 4) | inferred |
| 294 | 0x4f3bec | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0xb4, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0xb4, 4) | inferred |
| 295 | 0x4f3bec | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xb4, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xb4, 4) | inferred |
| 296 | 0x4f3bec | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0xb4, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0xb4, 4) | inferred |
| 297 | 0x4f3bec | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0xb4, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0xb4, 4) | inferred |
| 298 | 0x4f3bec | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0xb4, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0xb4, 4) | inferred |
| 299 | 0x4f3bec | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0xb4, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0xb4, 4) | inferred |
| 300 | 0x4f3bec | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb4, 4) | inferred |
| 301 | 0x4f3bec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 302 | 0x4f3bec | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xb4, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xb4, 4) | inferred |
| 303 | 0x4f3bec | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0xb4, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0xb4, 4) | inferred |
| 304 | 0x4f3bec | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0xb4, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0xb4, 4) | inferred |
| 305 | 0x4f3bec | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xb4, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xb4, 4) | inferred |
| 306 | 0x4f3bf0 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8) | inferred |
| 307 | 0x4f3bf0 | *((unique, 0x10000331, 8)) = (const, 0x4336000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x4336000000000... | exact |
| 308 | 0x4f3bf0 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0xb7, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0xb7, 4) | inferred |
| 309 | 0x4f3bf0 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0xb7, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0xb7, 4) | inferred |
| 310 | 0x4f3bf0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xb7, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xb7, 4) | inferred |
| 311 | 0x4f3bf0 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0xb7, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0xb7, 4) | inferred |
| 312 | 0x4f3bf0 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0xb7, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0xb7, 4) | inferred |
| 313 | 0x4f3bf0 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0xb7, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0xb7, 4) | inferred |
| 314 | 0x4f3bf0 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xb7, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xb7, 4) | inferred |
| 315 | 0x4f3bf0 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0xb7, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0xb7, 4) | inferred |
| 316 | 0x4f3bf0 | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0xb7, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0xb7, 4) | inferred |
| 317 | 0x4f3bf0 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0xb7, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0xb7, 4) | inferred |
| 318 | 0x4f3bf0 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0xb7, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0xb7, 4) | inferred |
| 319 | 0x4f3bf0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xb7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xb7, 4) | inferred |
| 320 | 0x4f3bf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 321 | 0x4f3bf0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xb7, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xb7, 4) | inferred |
| 322 | 0x4f3bf0 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0xb7, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0xb7, 4) | inferred |
| 323 | 0x4f3bf0 | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0xb7, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0xb7, 4) | inferred |
| 324 | 0x4f3bf0 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xb7, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xb7, 4) | inferred |
| 325 | 0x4f3bf0 | (unique, 0x10000331, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000331, 8) | (unique, 0xcb00, 8) | inferred |
| 326 | 0x4f3bf4 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 327 | 0x4f3bf4 | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffff98, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff98, 1) | exact |
| 328 | 0x4f3bf4 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0xba, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0xba, 4) | inferred |
| 329 | 0x4f3bf4 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0xba, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0xba, 4) | inferred |
| 330 | 0x4f3bf4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xba, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xba, 4) | inferred |
| 331 | 0x4f3bf4 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0xba, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0xba, 4) | inferred |
| 332 | 0x4f3bf4 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0xba, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0xba, 4) | inferred |
| 333 | 0x4f3bf4 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0xba, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0xba, 4) | inferred |
| 334 | 0x4f3bf4 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xba, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xba, 4) | inferred |
| 335 | 0x4f3bf4 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0xba, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0xba, 4) | inferred |
| 336 | 0x4f3bf4 | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0xba, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0xba, 4) | inferred |
| 337 | 0x4f3bf4 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0xba, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0xba, 4) | inferred |
| 338 | 0x4f3bf4 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0xba, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0xba, 4) | inferred |
| 339 | 0x4f3bf4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xba, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xba, 4) | inferred |
| 340 | 0x4f3bf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 341 | 0x4f3bf4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xba, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xba, 4) | inferred |
| 342 | 0x4f3bf4 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0xba, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0xba, 4) | inferred |
| 343 | 0x4f3bf4 | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0xba, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0xba, 4) | inferred |
| 344 | 0x4f3bf4 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xba, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xba, 4) | inferred |
| 345 | 0x4f3bf8 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8) | inferred |
| 346 | 0x4f3bf8 | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffff99, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff99, 1) | exact |
| 347 | 0x4f3bf8 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0xbd, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0xbd, 4) | inferred |
| 348 | 0x4f3bf8 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0xbd, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0xbd, 4) | inferred |
| 349 | 0x4f3bf8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xbd, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xbd, 4) | inferred |
| 350 | 0x4f3bf8 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0xbd, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0xbd, 4) | inferred |
| 351 | 0x4f3bf8 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0xbd, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0xbd, 4) | inferred |
| 352 | 0x4f3bf8 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0xbd, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0xbd, 4) | inferred |
| 353 | 0x4f3bf8 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xbd, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xbd, 4) | inferred |
| 354 | 0x4f3bf8 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0xbd, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0xbd, 4) | inferred |
| 355 | 0x4f3bf8 | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0xbd, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0xbd, 4) | inferred |
| 356 | 0x4f3bf8 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0xbd, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0xbd, 4) | inferred |
| 357 | 0x4f3bf8 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0xbd, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0xbd, 4) | inferred |
| 358 | 0x4f3bf8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xbd, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xbd, 4) | inferred |
| 359 | 0x4f3bf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd, 4) | inferred |
| 360 | 0x4f3bf8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xbd, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xbd, 4) | inferred |
| 361 | 0x4f3bf8 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0xbd, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0xbd, 4) | inferred |
| 362 | 0x4f3bf8 | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0xbd, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0xbd, 4) | inferred |
| 363 | 0x4f3bf8 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xbd, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xbd, 4) | inferred |
| 364 | 0x4f3bfc | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 365 | 0x4f3bfc | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffff9a, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff9a, 1) | exact |
| 366 | 0x4f3bfc | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0xc0, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0xc0, 4) | inferred |
| 367 | 0x4f3bfc | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0xc0, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0xc0, 4) | inferred |
| 368 | 0x4f3bfc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xc0, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xc0, 4) | inferred |
| 369 | 0x4f3bfc | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0xc0, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0xc0, 4) | inferred |
| 370 | 0x4f3bfc | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0xc0, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0xc0, 4) | inferred |
| 371 | 0x4f3bfc | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0xc0, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0xc0, 4) | inferred |
| 372 | 0x4f3bfc | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xc0, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xc0, 4) | inferred |
| 373 | 0x4f3bfc | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0xc0, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0xc0, 4) | inferred |
| 374 | 0x4f3bfc | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0xc0, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0xc0, 4) | inferred |
| 375 | 0x4f3bfc | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0xc0, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0xc0, 4) | inferred |
| 376 | 0x4f3bfc | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0xc0, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0xc0, 4) | inferred |
| 377 | 0x4f3bfc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc0, 4) | inferred |
| 378 | 0x4f3bfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 379 | 0x4f3bfc | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xc0, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xc0, 4) | inferred |
| 380 | 0x4f3bfc | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0xc0, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0xc0, 4) | inferred |
| 381 | 0x4f3bfc | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0xc0, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0xc0, 4) | inferred |
| 382 | 0x4f3bfc | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xc0, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xc0, 4) | inferred |
| 383 | 0x4f3c00 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8) | inferred |
| 384 | 0x4f3c00 | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffff9b, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff9b, 1) | exact |
| 385 | 0x4f3c00 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0xc3, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0xc3, 4) | inferred |
| 386 | 0x4f3c00 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0xc3, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0xc3, 4) | inferred |
| 387 | 0x4f3c00 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xc3, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xc3, 4) | inferred |
| 388 | 0x4f3c00 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0xc3, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0xc3, 4) | inferred |
| 389 | 0x4f3c00 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0xc3, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0xc3, 4) | inferred |
| 390 | 0x4f3c00 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0xc3, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0xc3, 4) | inferred |
| 391 | 0x4f3c00 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xc3, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xc3, 4) | inferred |
| 392 | 0x4f3c00 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0xc3, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0xc3, 4) | inferred |
| 393 | 0x4f3c00 | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0xc3, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0xc3, 4) | inferred |
| 394 | 0x4f3c00 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0xc3, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0xc3, 4) | inferred |
| 395 | 0x4f3c00 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0xc3, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0xc3, 4) | inferred |
| 396 | 0x4f3c00 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc3, 4) | inferred |
| 397 | 0x4f3c00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 398 | 0x4f3c00 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xc3, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xc3, 4) | inferred |
| 399 | 0x4f3c00 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0xc3, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0xc3, 4) | inferred |
| 400 | 0x4f3c00 | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0xc3, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0xc3, 4) | inferred |
| 401 | 0x4f3c00 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xc3, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xc3, 4) | inferred |
| 402 | 0x4f3c04 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 403 | 0x4f3c04 | *((unique, 0x10000339, 8)) = (const, 0x44200000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000339, 8), (const, 0x44200000, 4) | exact |
| 404 | 0x4f3c04 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0xc6, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0xc6, 4) | inferred |
| 405 | 0x4f3c04 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0xc6, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0xc6, 4) | inferred |
| 406 | 0x4f3c04 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xc6, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xc6, 4) | inferred |
| 407 | 0x4f3c04 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0xc6, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0xc6, 4) | inferred |
| 408 | 0x4f3c04 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0xc6, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0xc6, 4) | inferred |
| 409 | 0x4f3c04 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0xc6, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0xc6, 4) | inferred |
| 410 | 0x4f3c04 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xc6, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xc6, 4) | inferred |
| 411 | 0x4f3c04 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0xc6, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0xc6, 4) | inferred |
| 412 | 0x4f3c04 | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0xc6, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0xc6, 4) | inferred |
| 413 | 0x4f3c04 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0xc6, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0xc6, 4) | inferred |
| 414 | 0x4f3c04 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0xc6, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0xc6, 4) | inferred |
| 415 | 0x4f3c04 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc6, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc6, 4) | inferred |
| 416 | 0x4f3c04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 417 | 0x4f3c04 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xc6, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xc6, 4) | inferred |
| 418 | 0x4f3c04 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0xc6, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0xc6, 4) | inferred |
| 419 | 0x4f3c04 | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0xc6, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0xc6, 4) | inferred |
| 420 | 0x4f3c04 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xc6, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xc6, 4) | inferred |
| 421 | 0x4f3c04 | (unique, 0x10000339, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000339, 8) | (unique, 0xcb00, 8) | inferred |
| 422 | 0x4f3c08 | (ram, 0x327980, 8)((unique, 0x10000349, 8), (const, 0x80, 1), (const, 0x80, 1), (const, 0x80, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000349, 8), (const, 0x80, 1), (con... | inferred |
| 423 | 0x4f3c08 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0xc8, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0xc8, 4) | inferred |
| 424 | 0x4f3c08 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0xc8, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0xc8, 4) | inferred |
| 425 | 0x4f3c08 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0xc8, 4) | inferred |
| 426 | 0x4f3c08 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0xc8, 4) | inferred |
| 427 | 0x4f3c08 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0xc8, 4) | inferred |
| 428 | 0x4f3c08 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0xc8, 4) | inferred |
| 429 | 0x4f3c08 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0xc8, 4) | inferred |
| 430 | 0x4f3c08 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0xc8, 4) | inferred |
| 431 | 0x4f3c08 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0xc8, 4) | inferred |
| 432 | 0x4f3c08 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0xc8, 4) | inferred |
| 433 | 0x4f3c08 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0xc8, 4) | inferred |
| 434 | 0x4f3c08 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0xc8, 4) | inferred |
| 435 | 0x4f3c08 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0xc8, 4) | inferred |
| 436 | 0x4f3c08 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0xc8, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0xc8, 4) | inferred |
| 437 | 0x4f3c08 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xc8, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xc8, 4) | inferred |
| 438 | 0x4f3c08 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0xc8, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0xc8, 4) | inferred |
| 439 | 0x4f3c08 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0xc8, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0xc8, 4) | inferred |
| 440 | 0x4f3c08 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0xc8, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0xc8, 4) | inferred |
| 441 | 0x4f3c08 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xc8, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xc8, 4) | inferred |
| 442 | 0x4f3c08 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0xc8, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0xc8, 4) | inferred |
| 443 | 0x4f3c08 | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0xc8, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0xc8, 4) | inferred |
| 444 | 0x4f3c08 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0xc8, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0xc8, 4) | inferred |
| 445 | 0x4f3c08 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0xc8, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0xc8, 4) | inferred |
| 446 | 0x4f3c08 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc8, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc8, 4) | inferred |
| 447 | 0x4f3c08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | inferred |
| 448 | 0x4f3c08 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xc8, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xc8, 4) | inferred |
| 449 | 0x4f3c08 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0xc8, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0xc8, 4) | inferred |
| 450 | 0x4f3c08 | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0xc8, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0xc8, 4) | inferred |
| 451 | 0x4f3c08 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xc8, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xc8, 4) | inferred |
| 452 | 0x4f3c08 | (unique, 0x10000341, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000341, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 453 | 0x4f3c08 | (unique, 0x10000349, 8) = cast((unique, 0x10000341, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000341, 8) | inferred |
| 454 | 0x4f3c30 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 455 | 0x4f3c30 | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffff88, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff88, 1) | exact |
| 456 | 0x4f3c30 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0xe1, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0xe1, 4) | inferred |
| 457 | 0x4f3c30 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0xe1, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0xe1, 4) | inferred |
| 458 | 0x4f3c30 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xe1, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xe1, 4) | inferred |
| 459 | 0x4f3c30 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0xe1, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0xe1, 4) | inferred |
| 460 | 0x4f3c30 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0xe1, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0xe1, 4) | inferred |
| 461 | 0x4f3c30 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0xe1, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0xe1, 4) | inferred |
| 462 | 0x4f3c30 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xe1, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xe1, 4) | inferred |
| 463 | 0x4f3c30 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0xe1, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0xe1, 4) | inferred |
| 464 | 0x4f3c30 | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0xe1, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0xe1, 4) | inferred |
| 465 | 0x4f3c30 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0xe1, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0xe1, 4) | inferred |
| 466 | 0x4f3c30 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0xe1, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0xe1, 4) | inferred |
| 467 | 0x4f3c30 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe1, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe1, 4) | inferred |
| 468 | 0x4f3c30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 469 | 0x4f3c30 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xe1, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xe1, 4) | inferred |
| 470 | 0x4f3c30 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0xe1, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0xe1, 4) | inferred |
| 471 | 0x4f3c30 | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0xe1, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0xe1, 4) | inferred |
| 472 | 0x4f3c30 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xe1, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xe1, 4) | inferred |
| 473 | 0x4f3c34 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 474 | 0x4f3c34 | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffff89, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff89, 1) | exact |
| 475 | 0x4f3c34 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0xe4, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0xe4, 4) | inferred |
| 476 | 0x4f3c34 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0xe4, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0xe4, 4) | inferred |
| 477 | 0x4f3c34 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xe4, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xe4, 4) | inferred |
| 478 | 0x4f3c34 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0xe4, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0xe4, 4) | inferred |
| 479 | 0x4f3c34 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0xe4, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0xe4, 4) | inferred |
| 480 | 0x4f3c34 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0xe4, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0xe4, 4) | inferred |
| 481 | 0x4f3c34 | (ram, 0xafca3e, 1) = indirect((ram, 0xafca3e, 1), (const, 0xe4, 4)) | (ram, 0xafca3e, 1) | (ram, 0xafca3e, 1), (const, 0xe4, 4) | inferred |
| 482 | 0x4f3c34 | (ram, 0xafe844, 2) = indirect((ram, 0xafe844, 2), (const, 0xe4, 4)) | (ram, 0xafe844, 2) | (ram, 0xafe844, 2), (const, 0xe4, 4) | inferred |
| 483 | 0x4f3c34 | (ram, 0xaff058, 2) = indirect((ram, 0xaff058, 2), (const, 0xe4, 4)) | (ram, 0xaff058, 2) | (ram, 0xaff058, 2), (const, 0xe4, 4) | inferred |
| 484 | 0x4f3c34 | (ram, 0xaff05a, 2) = indirect((ram, 0xaff05a, 2), (const, 0xe4, 4)) | (ram, 0xaff05a, 2) | (ram, 0xaff05a, 2), (const, 0xe4, 4) | inferred |
| 485 | 0x4f3c34 | (ram, 0xaff399, 1) = indirect((ram, 0xaff399, 1), (const, 0xe4, 4)) | (ram, 0xaff399, 1) | (ram, 0xaff399, 1), (const, 0xe4, 4) | inferred |
| 486 | 0x4f3c34 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe4, 4) | inferred |
| 487 | 0x4f3c34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 488 | 0x4f3c34 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xe4, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xe4, 4) | inferred |
| 489 | 0x4f3c34 | (ram, 0xd885d8, 1) = indirect((ram, 0xd885d8, 1), (const, 0xe4, 4)) | (ram, 0xd885d8, 1) | (ram, 0xd885d8, 1), (const, 0xe4, 4) | inferred |
| 490 | 0x4f3c34 | (ram, 0xd885f0, 4) = indirect((ram, 0xd885f0, 4), (const, 0xe4, 4)) | (ram, 0xd885f0, 4) | (ram, 0xd885f0, 4), (const, 0xe4, 4) | inferred |
| 491 | 0x4f3c34 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0xe4, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0xe4, 4) | inferred |
| 492 | 0x4f3c38 | (unique, 0xcb00, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40d8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 493 | 0x4f3c38 | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffff8a, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff8a, 1) | exact |
| 494 | 0x4f3c38 | (ram, 0xb0022c, 4) = indirect((ram, 0xb0022c, 4), (const, 0xe7, 4)) | (ram, 0xb0022c, 4) | (ram, 0xb0022c, 4), (const, 0xe7, 4) | inferred |
| 495 | 0x4f3c38 | (ram, 0xb00230, 1) = indirect((ram, 0xb00230, 1), (const, 0xe7, 4)) | (ram, 0xb00230, 1) | (ram, 0xb00230, 1), (const, 0xe7, 4) | inferred |
| 496 | 0x4f3c38 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xe7, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xe7, 4) | inferred |
| 497 | 0x4f3c38 | (ram, 0xaf4d10, 4) = indirect((ram, 0xaf4d10, 4), (const, 0xe7, 4)) | (ram, 0xaf4d10, 4) | (ram, 0xaf4d10, 4), (const, 0xe7, 4) | inferred |
| 498 | 0x4f3c38 | (ram, 0xaf4d14, 4) = indirect((ram, 0xaf4d14, 4), (const, 0xe7, 4)) | (ram, 0xaf4d14, 4) | (ram, 0xaf4d14, 4), (const, 0xe7, 4) | inferred |
| 499 | 0x4f3c38 | (ram, 0xafca3c, 2) = indirect((ram, 0xafca3c, 2), (const, 0xe7, 4)) | (ram, 0xafca3c, 2) | (ram, 0xafca3c, 2), (const, 0xe7, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -127 | local_7f | undefined1 | local | 0 | 0 | 0 |
| -126 | local_7e | undefined1 | local | 0 | 0 | 0 |
| -125 | local_7d | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -119 | local_77 | undefined1 | local | 0 | 0 | 0 |
| -118 | local_76 | undefined1 | local | 0 | 0 | 0 |
| -117 | local_75 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1 | local | 0 | 0 | 0 |
| -103 | local_67 | undefined1 | local | 0 | 0 | 0 |
| -102 | local_66 | undefined1 | local | 0 | 0 | 0 |
| -101 | local_65 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3ad8\n0x4f3b5c"]
    BB1["Block 1\n0x4f3b60\n0x4f3b64"]
    BB2["Block 2\n0x4f3b68\n0x4f3b74"]
    BB3["Block 3\n0x4f3b78\n0x4f3ba8"]
    BB4["Block 4\n0x4f3bac\n0x4f3c84"]
    BB5["Block 5\n0x4f3c88\n0x4f3ca0"]
    BB6["Block 6\n0x4f3ca4\n0x4f3cb0"]
    BB7["Block 7\n0x4f3cb4\n0x4f3cc8"]
    BB8["Block 8\n0x4f3ccc\n0x4f3ccc"]
    BB9["Block 9\n0x4f3cd0\n0x4f3cf8"]
    BB10["Block 10\n0x4f3eb4\n0x4f3ebc"]
    BB11["Block 11\n0x4f3ec0\n0x4f3ed4"]
    BB12["Block 12\n0x4f3ed8\n0x4f3ee0"]
    BB13["Block 13\n0x4f3ee4\n0x4f3eec"]
    BB14["Block 14\n0x4f3ef0\n0x4f3f14"]
    BB15["Block 15\n0x4f3d54\n0x4f3d74"]
    BB16["Block 16\n0x4f3d44\n0x4f3d50"]
    BB17["Block 17\n0x4f3d1c\n0x4f3d34"]
    BB18["Block 18\n0x4f3d38\n0x4f3d40"]
    BB19["Block 19\n0x4f3cfc\n0x4f3d18"]
    BB20["Block 20\n0x4f3d7c\n0x4f3dc4"]
    BB21["Block 21\n0x4f3dd0\n0x4f3dfc"]
    BB22["Block 22\n0x4f3e00\n0x4f3e08"]
    BB23["Block 23\n0x4f3e18\n0x4f3e20"]
    BB24["Block 24\n0x4f3e20\n0x4f3e20"]
    BB25["Block 25\n0x4f3e24\n0x4f3e2c"]
    BB26["Block 26\n0x4f3e30\n0x4f3e50"]
    BB27["Block 27\n0x4f3e54\n0x4f3e64"]
    BB28["Block 28\n0x4f3e68\n0x4f3e70"]
    BB29["Block 29\n0x4f3e74\n0x4f3e80"]
    BB30["Block 30\n0x4f3e84\n0x4f3e8c"]
    BB31["Block 31\n0x4f3e90\n0x4f3e9c"]
    BB32["Block 32\n0x4f3ea0\n0x4f3eac"]
    BB33["Block 33\n0x4f3ef4\n0x4f3f14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"switch case"| BB19
    BB9 -->|"switch case"| BB17
    BB9 -->|"switch case"| BB16
    BB9 -->|"switch case"| BB20
    BB9 -->|"switch case"| BB15
    BB9 -->|"switch case"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB21
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3ad8 | 0x4f3b5c | 0 | 2 |
| 1 | 0x4f3b60 | 0x4f3b64 | 1 | 1 |
| 2 | 0x4f3b68 | 0x4f3b74 | 2 | 2 |
| 3 | 0x4f3b78 | 0x4f3ba8 | 1 | 1 |
| 4 | 0x4f3bac | 0x4f3c84 | 2 | 2 |
| 5 | 0x4f3c88 | 0x4f3ca0 | 1 | 1 |
| 6 | 0x4f3ca4 | 0x4f3cb0 | 2 | 2 |
| 7 | 0x4f3cb4 | 0x4f3cc8 | 1 | 2 |
| 8 | 0x4f3ccc | 0x4f3ccc | 1 | 1 |
| 9 | 0x4f3cd0 | 0x4f3cf8 | 3 | 6 |
| 10 | 0x4f3eb4 | 0x4f3ebc | 1 | 2 |
| 11 | 0x4f3ec0 | 0x4f3ed4 | 1 | 2 |
| 12 | 0x4f3ed8 | 0x4f3ee0 | 1 | 2 |
| 13 | 0x4f3ee4 | 0x4f3eec | 1 | 1 |
| 14 | 0x4f3ef0 | 0x4f3f14 | 4 | 0 |
| 15 | 0x4f3d54 | 0x4f3d74 | 1 | 1 |
| 16 | 0x4f3d44 | 0x4f3d50 | 1 | 1 |
| 17 | 0x4f3d1c | 0x4f3d34 | 1 | 2 |
| 18 | 0x4f3d38 | 0x4f3d40 | 1 | 1 |
| 19 | 0x4f3cfc | 0x4f3d18 | 1 | 1 |
| 20 | 0x4f3d7c | 0x4f3dc4 | 6 | 2 |
| 21 | 0x4f3dd0 | 0x4f3dfc | 2 | 2 |
| 22 | 0x4f3e00 | 0x4f3e08 | 1 | 2 |
| 23 | 0x4f3e18 | 0x4f3e20 | 2 | 1 |
| 24 | 0x4f3e20 | 0x4f3e20 | 2 | 2 |
| 25 | 0x4f3e24 | 0x4f3e2c | 1 | 2 |
| 26 | 0x4f3e30 | 0x4f3e50 | 3 | 2 |
| 27 | 0x4f3e54 | 0x4f3e64 | 1 | 1 |
| 28 | 0x4f3e68 | 0x4f3e70 | 2 | 2 |
| 29 | 0x4f3e74 | 0x4f3e80 | 1 | 2 |
| 30 | 0x4f3e84 | 0x4f3e8c | 1 | 2 |
| 31 | 0x4f3e90 | 0x4f3e9c | 1 | 1 |
| 32 | 0x4f3ea0 | 0x4f3eac | 4 | 2 |
| 33 | 0x4f3ef4 | 0x4f3f14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3ad8\n0x4f3b5f"]
    BB1["Block 1\n0x4f3b60\n0x4f3b67"]
    BB2["Block 2\n0x4f3b68\n0x4f3b77"]
    BB3["Block 3\n0x4f3b78\n0x4f3bab"]
    BB4["Block 4\n0x4f3bac\n0x4f3c87"]
    BB5["Block 5\n0x4f3c88\n0x4f3ca3"]
    BB6["Block 6\n0x4f3ca4\n0x4f3cb3"]
    BB7["Block 7\n0x4f3cb4\n0x4f3ccb"]
    BB8["Block 8\n0x4f3ccc\n0x4f3ccf"]
    BB9["Block 9\n0x4f3cd0\n0x4f3ce7"]
    BB10["Block 10\n0x4f3ce8\n0x4f3cf7"]
    BB11["Block 11\n0x4f3cf8\n0x4f3cfb"]
    BB12["Block 12\n0x4f3cfc\n0x4f3d1b"]
    BB13["Block 13\n0x4f3d1c\n0x4f3d37"]
    BB14["Block 14\n0x4f3d38\n0x4f3d43"]
    BB15["Block 15\n0x4f3d44\n0x4f3d53"]
    BB16["Block 16\n0x4f3d54\n0x4f3d77"]
    BB17["Block 17\n0x4f3d78\n0x4f3d7b"]
    BB18["Block 18\n0x4f3d7c\n0x4f3dc7"]
    BB19["Block 19\n0x4f3dc8\n0x4f3dcf"]
    BB20["Block 20\n0x4f3dd0\n0x4f3dff"]
    BB21["Block 21\n0x4f3e00\n0x4f3e0b"]
    BB22["Block 22\n0x4f3e0c\n0x4f3e13"]
    BB23["Block 23\n0x4f3e14\n0x4f3e17"]
    BB24["Block 24\n0x4f3e18\n0x4f3e23"]
    BB25["Block 25\n0x4f3e24\n0x4f3e2f"]
    BB26["Block 26\n0x4f3e30\n0x4f3e53"]
    BB27["Block 27\n0x4f3e54\n0x4f3e67"]
    BB28["Block 28\n0x4f3e68\n0x4f3e73"]
    BB29["Block 29\n0x4f3e74\n0x4f3e83"]
    BB30["Block 30\n0x4f3e84\n0x4f3e8f"]
    BB31["Block 31\n0x4f3e90\n0x4f3e9f"]
    BB32["Block 32\n0x4f3ea0\n0x4f3eaf"]
    BB33["Block 33\n0x4f3eb0\n0x4f3eb3"]
    BB34["Block 34\n0x4f3eb4\n0x4f3ebf"]
    BB35["Block 35\n0x4f3ec0\n0x4f3ed7"]
    BB36["Block 36\n0x4f3ed8\n0x4f3ee3"]
    BB37["Block 37\n0x4f3ee4\n0x4f3eef"]
    BB38["Block 38\n0x4f3ef0\n0x4f3ef3"]
    BB39["Block 39\n0x4f3ef4\n0x4f3f17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB12
    BB11 -->|"COMPUTED JUMP"| BB13
    BB11 -->|"COMPUTED JUMP"| BB15
    BB11 -->|"COMPUTED JUMP"| BB18
    BB11 -->|"COMPUTED JUMP"| BB16
    BB11 -->|"COMPUTED JUMP"| BB34
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB20
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB39
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB28
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB39
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f3ad8 | 0x4f3b5f | 34 |
| 1 | 0x4f3b60 | 0x4f3b67 | 2 |
| 2 | 0x4f3b68 | 0x4f3b77 | 4 |
| 3 | 0x4f3b78 | 0x4f3bab | 13 |
| 4 | 0x4f3bac | 0x4f3c87 | 55 |
| 5 | 0x4f3c88 | 0x4f3ca3 | 7 |
| 6 | 0x4f3ca4 | 0x4f3cb3 | 4 |
| 7 | 0x4f3cb4 | 0x4f3ccb | 6 |
| 8 | 0x4f3ccc | 0x4f3ccf | 1 |
| 9 | 0x4f3cd0 | 0x4f3ce7 | 6 |
| 10 | 0x4f3ce8 | 0x4f3cf7 | 4 |
| 11 | 0x4f3cf8 | 0x4f3cfb | 1 |
| 12 | 0x4f3cfc | 0x4f3d1b | 8 |
| 13 | 0x4f3d1c | 0x4f3d37 | 7 |
| 14 | 0x4f3d38 | 0x4f3d43 | 3 |
| 15 | 0x4f3d44 | 0x4f3d53 | 4 |
| 16 | 0x4f3d54 | 0x4f3d77 | 9 |
| 17 | 0x4f3d78 | 0x4f3d7b | 1 |
| 18 | 0x4f3d7c | 0x4f3dc7 | 19 |
| 19 | 0x4f3dc8 | 0x4f3dcf | 2 |
| 20 | 0x4f3dd0 | 0x4f3dff | 12 |
| 21 | 0x4f3e00 | 0x4f3e0b | 3 |
| 22 | 0x4f3e0c | 0x4f3e13 | 2 |
| 23 | 0x4f3e14 | 0x4f3e17 | 1 |
| 24 | 0x4f3e18 | 0x4f3e23 | 3 |
| 25 | 0x4f3e24 | 0x4f3e2f | 3 |
| 26 | 0x4f3e30 | 0x4f3e53 | 9 |
| 27 | 0x4f3e54 | 0x4f3e67 | 5 |
| 28 | 0x4f3e68 | 0x4f3e73 | 3 |
| 29 | 0x4f3e74 | 0x4f3e83 | 4 |
| 30 | 0x4f3e84 | 0x4f3e8f | 3 |
| 31 | 0x4f3e90 | 0x4f3e9f | 4 |
| 32 | 0x4f3ea0 | 0x4f3eaf | 4 |
| 33 | 0x4f3eb0 | 0x4f3eb3 | 1 |
| 34 | 0x4f3eb4 | 0x4f3ebf | 3 |
| 35 | 0x4f3ec0 | 0x4f3ed7 | 6 |
| 36 | 0x4f3ed8 | 0x4f3ee3 | 3 |
| 37 | 0x4f3ee4 | 0x4f3eef | 3 |
| 38 | 0x4f3ef0 | 0x4f3ef3 | 1 |
| 39 | 0x4f3ef4 | 0x4f3f17 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 9 | 15 |
| 9 | 16 |
| 9 | 17 |
| 17 | 18 |
| 9 | 19 |
| 9 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 24 | 25 |
| 20 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 28 | 32 |
| 26 | 33 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 9 | — | 6 | 0..5 | 19, 17, 16, 20, 15, 10 | out_edges=6 |
| indirect_branch | 9 | 0x4f3cf8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f0b4c, 8) |
| call_arg | callee: (ram, 0x4f0ff4, 8) |
| call_arg | callee: (ram, 0x4ef81c, 8) |
| call_arg | callee: (ram, 0x32edc0, 8) |
| call_arg | callee: (ram, 0x31a9e0, 8) |
| call_arg | callee: (ram, 0x32abb0, 8) |
| global_write | addr: (unique, 0x10000319, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000331, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000339, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x10000361, 8) |
| global_write | addr: (unique, 0x10000240, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000371, 8) |
| global_write | addr: (unique, 0x10000379, 8) |
| global_write | addr: (unique, 0x10000381, 8) |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    UpdateTimers_callee["UpdateTimers"]
    Process -->|"call"| UpdateTimers_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    CheckIfCollisionHasLoadedForMissionObjects_callee["CheckIfCollisionHasLoadedForMissionObjects"]
    Process -->|"call"| CheckIfCollisionHasLoadedForMissionObjects_callee
    DrawScriptSpheres_callee["DrawScriptSpheres"]
    Process -->|"call"| DrawScriptSpheres_callee
    ProcessAllSearchLights_callee["ProcessAllSearchLights"]
    Process -->|"call"| ProcessAllSearchLights_callee
    ProcessWaitingForScriptBrainArray_callee["ProcessWaitingForScriptBrainArray"]
    Process -->|"call"| ProcessWaitingForScriptBrainArray_callee
    CRGBA_callee["CRGBA"]
    Process -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Process -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Process -->|"call"| CRGBA_callee
    Menu_ShowMissionRetry_callee["Menu_ShowMissionRetry"]
    Process -->|"call"| Menu_ShowMissionRetry_callee
    NewChunkLoaded_callee["NewChunkLoaded"]
    Process -->|"call"| NewChunkLoaded_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    NewChunkLoaded_callee["NewChunkLoaded"]
    Process -->|"call"| NewChunkLoaded_callee
    RecordEventForScript_callee["RecordEventForScript"]
    Process -->|"call"| RecordEventForScript_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Process -->|"call"| FindPlayerPed_callee
    GetPlayerInfoForThisPlayerPed_callee["GetPlayerInfoForThisPlayerPed"]
    Process -->|"call"| GetPlayerInfoForThisPlayerPed_callee
    None_callee[""]
    Process -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CTheScripts` | `0x328710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateTimers` | `CUpsideDownCarCheck` | `0x4f0b4c` | `0x4f3b28` | No | No |  |
| `Process` | `CStuckCarCheck` | `0x4f0ff4` | `0x4f3b34` | No | No |  |
| `CheckIfCollisionHasLoadedForMissionObjects` | `CMissionCleanup` | `0x4ef81c` | `0x4f3b40` | No | No |  |
| `DrawScriptSpheres` | `CTheScripts` | `0x32edc0` | `0x4f3b44` | No | Yes | DrawScriptSpheres |
| `ProcessAllSearchLights` | `CTheScripts` | `0x31a9e0` | `0x4f3b48` | No | Yes | ProcessAllSearchLights |
| `ProcessWaitingForScriptBrainArray` | `CTheScripts` | `0x32abb0` | `0x4f3b4c` | No | Yes | ProcessWaitingForScriptBrainArray |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4f3bc4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4f3c08` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4f3c44` | No | Yes | CRGBA |
| `Menu_ShowMissionRetry` | `—` | `0x31fc30` | `0x4f3d4c` | No | Yes | Menu_ShowMissionRetry |
| `NewChunkLoaded` | `CLoadingScreen` | `0x32e880` | `0x4f3dc0` | No | Yes | NewChunkLoaded |
| `Process` | `CRunningScript` | `0x4f3f18` | `0x4f3e1c` | No | No |  |
| `NewChunkLoaded` | `CLoadingScreen` | `0x32e880` | `0x4f3e3c` | No | Yes | NewChunkLoaded |
| `RecordEventForScript` | `CPedIntelligence` | `0x327520` | `0x4f3e9c` | No | Yes | RecordEventForScript |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4f3ecc` | No | Yes | FindPlayerPed |
| `GetPlayerInfoForThisPlayerPed` | `CPlayerPed` | `0x31e830` | `0x4f3edc` | No | Yes | GetPlayerInfoForThisPlayerPed |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4f3ee8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945438` | — | — | DATA | No | Yes |
| `0x32871c` | CTheScripts::Process | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x8729f0` | — | — | INDIRECTION | No | Yes |
| `0x8b89b8` | — | — | DATA | No | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

