# Function: `Extract`

> **Qualified Name:** `CSimpleVariablesSaveStructure::Extract`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67618c` |
| **Signature** | `void Extract(CSimpleVariablesSaveStructure * this, uint32 * versionNum)` |
| **Return Type** | `void` |
| **Namespace** | `CSimpleVariablesSaveStructure` |
| **Class** | `CSimpleVariablesSaveStructure` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 237 |
| **Body Range** | `0x67618c` .. `0x67653f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:339
DWARF DIE: cdd3b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Extract(CSimpleVariablesSaveStructure * this, uint32 * versionNum)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67618c
 * Qualified namespace: CSimpleVariablesSaveStructure
 * Class / struct (namespace): CSimpleVariablesSaveStructure
 * Signature: void Extract(CSimpleVariablesSaveStructure * this, uint32 * versionNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: ? @ (ram, 0x95f290, 8) | (global)
 * CALLEE: ? @ (unique, 0x100001fc, 8) | (global)
 * TYPE: char | char
 * TYPE: uint32 * | uint32
 * TYPE: CSimpleVariablesSaveStructure * | CSimpleVariablesSaveStructure
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:339
   DWARF DIE: cdd3b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Extract(CSimpleVariablesSaveStructure * this, uint32 * versionNum)
    */

void __thiscall
CSimpleVariablesSaveStructure::Extract(CSimpleVariablesSaveStructure *this,uint32 *versionNum)

{
  char cVar1;
  
                    /* Begin: inline void SetTranslate(CMatrix * this, CVector * v) */
  *versionNum = this->m_VersionNumber;
  CGame::bMissionPackGame = this->m_MissionPackGame;
  CGame::currLevel = this->m_CurrLevel;
  CMatrix::SetTranslate
            (&TheCamera.m_cameraMatrix,(this->m_CameraPosition).super_RwV3d.x,
             (this->m_CameraPosition).super_RwV3d.y,(this->m_CameraPosition).super_RwV3d.z);
  CClock::ms_nMillisecondsPerGameMinute = this->m_MillisecondsPerGameMinute;
  CClock::ms_nLastClockTick = this->m_LastClockTick;
  CClock::ms_nGameClockMonths = this->m_GameClockMonths;
  CClock::ms_nGameClockDays = this->m_GameClockDays;
  CClock::ms_nGameClockHours = this->m_GameClockHours;
  CClock::ms_nGameClockMinutes = this->m_GameClockMinutes;
  CClock::CurrentDay = this->m_CurrentDay;
  CClock::ms_Stored_nGameClockMonths = this->m_StoredGameClockMonths;
  CClock::ms_Stored_nGameClockDays = this->m_StoredGameClockDays;
  CClock::ms_Stored_nGameClockHours = this->m_StoredGameClockHours;
  CClock::ms_Stored_nGameClockMinutes = this->m_StoredGameClockMinutes;
  CClock::bClockHasBeenStored = this->m_ClockStored != '\0';
  CCheat::m_bHasPlayerCheated = this->m_bHasPlayerCheated;
  CTimer::m_snTimeInMilliseconds = this->m_TimeInMilliseconds;
  if (4140000000 < CTimer::m_snTimeInMilliseconds) {
    CClock::ms_nLastClockTick = 1;
    CTimer::m_snTimeInMilliseconds = 1;
  }
  CTimer::ms_fTimeScale = this->m_TimeScale;
  CTimer::ms_fTimeStep = this->m_TimeStep;
  CTimer::ms_fTimeStepNonClipped = this->m_TimeStepNonClipped;
  CTimer::m_FrameCounter = this->m_FrameCounter;
  CWeather::OldWeatherType = this->m_OldWeatherType;
  CWeather::NewWeatherType = this->m_NewWeatherType;
  CWeather::ForcedWeatherType = this->m_ForcedWeatherType;
  CWeather::InterpolationValue = this->m_InterpolationValue;
  CWeather::WeatherTypeInList = this->m_WeatherTypeInList;
  CWeather::Rain = this->m_Rain;
  TheCamera.m_nCarZoom = this->m_CarZoom;
  TheCamera.m_nPedZoom = this->m_PedZoom;
  gbCineyCamMessageDisplayed = this->m_bCineyCamMessageDisplayed;
  CGame::currArea = this->m_CurrArea;
  CTimeCycle::m_ExtraColour = this->m_ExtraColour;
  CTimeCycle::m_bExtraColourOn = (bool32)this->m_ExtraColourOn;
  CTimeCycle::m_ExtraColourInter = this->m_ExtraColourInter;
  CTimeCycle::m_ExtraColourWeatherType = this->m_ExtraColourWeatherType;
  CWaterLevel::m_nWaterConfiguration = this->m_WaterConfiguration;
  gbLARiots = this->m_bLARiots;
  gbLARiots_NoPoliceCars = this->m_bLARiots_NoPoliceCars;
  CWanted::MaximumWantedLevel = this->m_MaximumWantedLevel;
  CWanted::nMaximumWantedLevel = this->m_nMaximumWantedLevel;
  CLocalisation::germanGame = this->m_germanGame;
  CLocalisation::frenchGame = this->m_frenchGame;
  CLocalisation::nastyGame = this->m_nastyGame;
  if (ForceGermanBuild != false) {
    CLocalisation::germanGame = '\0';
    CLocalisation::nastyGame = '\x01';
  }
  gMobileMenu.waypoint_blip = this->m_waypoint_blip;
  CPlayerPed::bHasDisplayedPlayerQuitEnterCarHelpText =
       this->m_bHasDisplayedPlayerQuitEnterCarHelpText;
  if (this->m_bTaxiNitroCheat != false) {
                    /* Begin: inline void ActivateCheat(uint32 ch) */
    if (CCheat::m_aCheatFunctions[99] == (CheatFunction)0x0) {
      CCheat::m_aCheatsActive[99] = CCheat::m_aCheatsActive[99] == '\0';
      cVar1 = this->m_bPimpCheat;
      goto joined_r0x006764cc;
    }
    (*CCheat::m_aCheatFunctions[99])();
  }
  cVar1 = this->m_bPimpCheat;
joined_r0x006764cc:
  if (cVar1 != '\0') {
                    /* Begin: inline void ActivateCheat(uint32 ch) */
    if (CCheat::m_aCheatFunctions[0x62] == (CheatFunction)0x0) {
      CCheat::m_aCheatsActive[0x62] = CCheat::m_aCheatsActive[0x62] == '\0';
    }
    else {
      (*CCheat::m_aCheatFunctions[0x62])();
    }
  }
  CPIndex = this->m_CPIndex;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67619c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 1 | `0x67619c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6761a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3 | `0x6761a8` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6761a8` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6761a8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6761a8` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6761a8` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6761a8` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6761a8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6761a8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6761a8` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6761a8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6761a8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6761a8` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6761a8` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6761a8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6761a8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6761a8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6761a8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6761a8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6761a8` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6761a8` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6761a8` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6761a8` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6761a8` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6761a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6761a8` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6761a8` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6761a8` | **INDIRECT** | `(ram, 0xcc2760, 1)` | `(ram, 0xcc2760, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6761a8` | **INDIRECT** | `(ram, 0xcc2761, 1)` | `(ram, 0xcc2761, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6761a8` | **INDIRECT** | `(ram, 0xcc2762, 1)` | `(ram, 0xcc2762, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6761a8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6761a8` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6761a8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6761a8` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6761a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6761a8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6761a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6761a8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6761a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6761a8` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6761a8` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6761a8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6761a8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6761a8` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6761a8` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6761a8` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6761a8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6761a8` | **INDIRECT** | `(ram, 0xe2d61c, 4)` | `(ram, 0xe2d61c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6761a8` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6761ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x6761ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6761bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x6761bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6761c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000284, 8)` | Load value from memory address |
| 56 | `0x6761c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 57 | `0x6761c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6761c8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6761c8` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6761c8` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6761c8` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6761c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000028c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6761cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x6761cc` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6761cc` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6761cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6761d8` | **CALL** | `` | `(ram, 0x31e220, 8), (unique, 0x10000033, 8), (register, 0x5000, 4), (...` | Direct function call |
| 68 | `0x6761d8` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6761d8` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6761d8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6761d8` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6761d8` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6761d8` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6761d8` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6761d8` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6761d8` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6761d8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6761d8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6761d8` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6761d8` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6761d8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6761d8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6761d8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6761d8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6761d8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6761d8` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6761d8` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6761d8` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6761d8` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6761d8` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6761d8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(unique, 0x4a100, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6761d8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(unique, 0x48f00, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6761d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6761d8` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6761d8` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6761d8` | **INDIRECT** | `(ram, 0xcc2760, 1)` | `(ram, 0xcc2760, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6761d8` | **INDIRECT** | `(ram, 0xcc2761, 1)` | `(ram, 0xcc2761, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6761d8` | **INDIRECT** | `(ram, 0xcc2762, 1)` | `(ram, 0xcc2762, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6761d8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6761d8` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6761d8` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6761d8` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6761d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6761d8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6761d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6761d8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6761d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6761d8` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6761d8` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6761d8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6761d8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6761d8` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6761d8` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6761d8` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6761d8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6761d8` | **INDIRECT** | `(ram, 0xe2d61c, 4)` | `(ram, 0xe2d61c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6761d8` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6761d8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6761d8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6761e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x6761e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6761fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x6761fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x676208` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x676208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x676218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x676218` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x676228` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x676228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x676238` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x676238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xeb, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x676248` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x676248` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x676258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 135 | `0x676258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xed, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x676268` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 137 | `0x676268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xee, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x676278` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x676278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xef, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x676288` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x676288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x676294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x676294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xf1, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6762a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 145 | `0x6762b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x6762b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6762bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x6762bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6762c8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf6c36300, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 150 | `0x6762d0` | **CBRANCH** | `` | `(ram, 0x6762e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6762d8` | **COPY** | `(ram, 0xcbbc14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 152 | `0x6762dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 153 | `0x6762e0` | **MULTIEQUAL** | `(ram, 0xcbbc14, 4)` | `(unique, 0x48f00, 4), (ram, 0xcbbc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6762e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6762e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x6762e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xfc, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6762fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x6762fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x67630c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x67630c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x104, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x67631c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x67631c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x67632c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 164 | `0x67632c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x67633c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 166 | `0x67633c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10e, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x67634c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 168 | `0x67634c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x67635c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x67635c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x67636c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x67636c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x67637c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x67637c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x676388` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x676388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x676394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x676394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x67639c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x67639c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6763ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x6763ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6763bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x6763bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6763cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 186 | `0x6763cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6763d4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 188 | `0x6763dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x6763dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6763ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x6763ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6763fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x6763fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x67640c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 195 | `0x67640c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x67641c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x67641c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x145, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x67642c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x67642c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x67643c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x67643c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x67644c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 203 | `0x67644c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x151, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x676458` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 205 | `0x676458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x67646c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 207 | `0x67646c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x152, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x67647c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe2d634, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 209 | `0x67647c` | **CBRANCH** | `` | `(ram, 0x67648c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 210 | `0x676480` | **COPY** | `(ram, 0xcc2761, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 211 | `0x676488` | **COPY** | `(ram, 0xcc2762, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 212 | `0x67648c` | **MULTIEQUAL** | `(ram, 0xcc2761, 1)` | `(unique, 0x4a100, 1), (ram, 0xcc2761, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x67648c` | **MULTIEQUAL** | `(ram, 0xcc2762, 1)` | `(unique, 0x4a100, 1), (ram, 0xcc2762, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x676490` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x676490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6764a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 217 | `0x6764a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6764ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 219 | `0x6764ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a5, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6764b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 221 | `0x6764b0` | **CBRANCH** | `` | `(ram, 0x6764c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x6764c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x95f290, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 223 | `0x6764c0` | **CBRANCH** | `` | `(ram, 0x6764e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 224 | `0x6764c4` | **CALLIND** | `` | `(ram, 0x95f290, 8)` | Indirect (virtual/computed) function call |
| 225 | `0x6764c4` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6764c4` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6764c4` | **INDIRECT** | `(ram, 0x985419, 1)` | `(unique, 0x4a100, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6764c4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6764c4` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6764c4` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6764c4` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6764c4` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6764c4` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(unique, 0x4a100, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6764c4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6764c4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6764c4` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6764c4` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6764c4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(unique, 0x4a100, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6764c4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(unique, 0x4a100, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6764c4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x4a100, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6764c4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(unique, 0x4a100, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6764c4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(unique, 0x4a100, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6764c4` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(unique, 0x4a100, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6764c4` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(unique, 0x4a100, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6764c4` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(unique, 0x4a100, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6764c4` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(unique, 0x4a100, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6764c4` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(register, 0x108, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6764c4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6764c4` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6764c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6764c4` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(unique, 0x4a100, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6764c4` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(unique, 0x4a100, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6764c4` | **INDIRECT** | `(ram, 0xcc2760, 1)` | `(unique, 0x4a100, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6764c4` | **INDIRECT** | `(ram, 0xcc2761, 1)` | `(ram, 0xcc2761, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6764c4` | **INDIRECT** | `(ram, 0xcc2762, 1)` | `(ram, 0xcc2762, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6764c4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6764c4` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6764c4` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(register, 0x4040, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6764c4` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6764c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6764c4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6764c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6764c4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6764c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6764c4` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(unique, 0x4a100, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6764c4` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6764c4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(unique, 0x4a500, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6764c4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(unique, 0x4a500, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6764c4` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(unique, 0x4a500, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6764c4` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6764c4` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6764c4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(unique, 0x48f00, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6764c4` | **INDIRECT** | `(ram, 0xe2d61c, 4)` | `(ram, 0xe2d61c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6764c4` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6764c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 276 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8), (ram, 0x95f288, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(unique, 0x4a100, 1), (ram, 0x985419, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(unique, 0x48f00, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0x9869a0, 4)` | `(unique, 0x48f00, 4), (ram, 0x9869a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0x9be7e8, 4)` | `(unique, 0x48f00, 4), (ram, 0x9be7e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1), (ram, 0xa76943, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xa7694f, 1)` | `(unique, 0x4a100, 1), (ram, 0xa7694f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(unique, 0x48f00, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(unique, 0x48f00, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcbbc10, 4)` | `(unique, 0x48f00, 4), (ram, 0xcbbc10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (ram, 0xcbbc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(unique, 0x4a100, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(unique, 0x4a100, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x4a100, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(unique, 0x4a100, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(unique, 0x4a100, 1), (ram, 0xcbbc1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcbbc1f, 1)` | `(unique, 0x4a100, 1), (ram, 0xcbbc1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcbbc20, 1)` | `(unique, 0x4a100, 1), (ram, 0xcbbc20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcbbc21, 1)` | `(unique, 0x4a100, 1), (ram, 0xcbbc21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcbbc22, 1)` | `(unique, 0x4a100, 1), (ram, 0xcbbc22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcbbc26, 1)` | `(register, 0x108, 1), (ram, 0xcbbc26, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (ram, 0xcc2414, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x48f00, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(unique, 0x4a100, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(unique, 0x4a100, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcc2760, 1)` | `(unique, 0x4a100, 1), (ram, 0xcc2760, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcc2761, 1)` | `(ram, 0xcc2761, 1), (ram, 0xcc2761, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcc2762, 1)` | `(ram, 0xcc2762, 1), (ram, 0xcc2762, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(unique, 0x48f00, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(unique, 0x48f00, 4), (ram, 0xcdc51c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(register, 0x4040, 4), (ram, 0xcdc520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(unique, 0x48f00, 4), (ram, 0xcdc524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(unique, 0x48f00, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x48f00, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(unique, 0x48f00, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x48f00, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xd8dcec, 1)` | `(unique, 0x4a100, 1), (ram, 0xd8dcec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xdbcd04, 4)` | `(unique, 0x48f00, 4), (ram, 0xdbcd04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(unique, 0x4a500, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(unique, 0x4a500, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xe216f4, 2)` | `(unique, 0x4a500, 2), (ram, 0xe216f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xe216f8, 4)` | `(unique, 0x48f00, 4), (ram, 0xe216f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(unique, 0x48f00, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(unique, 0x48f00, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xe2d61c, 4)` | `(ram, 0xe2d61c, 4), (ram, 0xe2d61c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x6764c8` | **MULTIEQUAL** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1), (ram, 0xe2d634, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x6764c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a6, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6764cc` | **INT_NOTEQUAL** | `(unique, 0x100001fb, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 328 | `0x6764cc` | **CBRANCH** | `` | `(ram, 0x676524, 1), (unique, 0x100001fb, 1)` | Conditional branch based on boolean condition |
| 329 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x100001fc, 8)` | `(ram, 0x95f288, 8), (ram, 0x95f288, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000204, 8)` | `(ram, 0x95f290, 8), (ram, 0x95f290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000020c, 1)` | `(ram, 0x985419, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000020d, 4)` | `(ram, 0x98699c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000211, 4)` | `(ram, 0x9869a0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000215, 4)` | `(ram, 0x9be7e8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000219, 1)` | `(ram, 0xa76942, 1), (ram, 0xa76942, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000021a, 1)` | `(ram, 0xa76943, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000021b, 1)` | `(ram, 0xa7694f, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000021c, 4)` | `(ram, 0xcba988, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000220, 4)` | `(ram, 0xcba99c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000224, 4)` | `(ram, 0xcbbc10, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000228, 4)` | `(ram, 0xcbbc14, 4), (ram, 0xcbbc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000022c, 1)` | `(ram, 0xcbbc18, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000022d, 1)` | `(ram, 0xcbbc19, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000022e, 1)` | `(ram, 0xcbbc1a, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000022f, 1)` | `(ram, 0xcbbc1b, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000230, 1)` | `(ram, 0xcbbc1e, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000231, 1)` | `(ram, 0xcbbc1f, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000232, 1)` | `(ram, 0xcbbc20, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000233, 1)` | `(ram, 0xcbbc21, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000234, 1)` | `(ram, 0xcbbc22, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000235, 1)` | `(ram, 0xcbbc26, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000236, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000237, 4)` | `(ram, 0xcc2414, 4), (ram, 0xcc2414, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000023b, 4)` | `(ram, 0xcc2418, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000023f, 1)` | `(ram, 0xcc24a8, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000240, 1)` | `(ram, 0xcc24a9, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000241, 1)` | `(ram, 0xcc2760, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000242, 1)` | `(ram, 0xcc2761, 1), (ram, 0xcc2761, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000243, 1)` | `(ram, 0xcc2762, 1), (ram, 0xcc2762, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000244, 4)` | `(ram, 0xcdc518, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000248, 4)` | `(ram, 0xcdc51c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000024c, 4)` | `(ram, 0xcdc520, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000250, 4)` | `(ram, 0xcdc524, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000254, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000258, 4)` | `(ram, 0xcdc578, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000025c, 4)` | `(ram, 0xcdc580, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000260, 4)` | `(ram, 0xcdc584, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000264, 4)` | `(ram, 0xcdc590, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000268, 1)` | `(ram, 0xd8dcec, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000269, 4)` | `(ram, 0xdbcd04, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000026d, 2)` | `(ram, 0xe216f0, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000026f, 2)` | `(ram, 0xe216f2, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000271, 2)` | `(ram, 0xe216f4, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000273, 4)` | `(ram, 0xe216f8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000277, 4)` | `(ram, 0xe216fc, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000027b, 4)` | `(ram, 0xe21720, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x1000027f, 4)` | `(ram, 0xe2d61c, 4), (ram, 0xe2d61c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x10000283, 1)` | `(ram, 0xe2d634, 1), (ram, 0xe2d634, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x6764cc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6764dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 381 | `0x6764dc` | **CBRANCH** | `` | `(ram, 0x67650c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 382 | `0x6764e0` | **CALLIND** | `` | `(unique, 0x100001fc, 8)` | Indirect (virtual/computed) function call |
| 383 | `0x6764e0` | **INDIRECT** | `(ram, 0x95f288, 8)` | `(unique, 0x100001fc, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6764e0` | **INDIRECT** | `(ram, 0x95f290, 8)` | `(unique, 0x10000204, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6764e0` | **INDIRECT** | `(ram, 0x985419, 1)` | `(unique, 0x1000020c, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6764e0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(unique, 0x1000020d, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6764e0` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(unique, 0x10000211, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6764e0` | **INDIRECT** | `(ram, 0x9be7e8, 4)` | `(unique, 0x10000215, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6764e0` | **INDIRECT** | `(ram, 0xa76942, 1)` | `(unique, 0x10000219, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6764e0` | **INDIRECT** | `(ram, 0xa76943, 1)` | `(unique, 0x1000021a, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6764e0` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(unique, 0x1000021b, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6764e0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(unique, 0x1000021c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6764e0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(unique, 0x10000220, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6764e0` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(unique, 0x10000224, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6764e0` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(unique, 0x10000228, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6764e0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(unique, 0x1000022c, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6764e0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(unique, 0x1000022d, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6764e0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x1000022e, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6764e0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(unique, 0x1000022f, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6764e0` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(unique, 0x10000230, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6764e0` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(unique, 0x10000231, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6764e0` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(unique, 0x10000232, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6764e0` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(unique, 0x10000233, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6764e0` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(unique, 0x10000234, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6764e0` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(unique, 0x10000235, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6764e0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(unique, 0x10000236, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6764e0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(unique, 0x10000237, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6764e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(unique, 0x1000023b, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6764e0` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(unique, 0x1000023f, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6764e0` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(unique, 0x10000240, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6764e0` | **INDIRECT** | `(ram, 0xcc2760, 1)` | `(unique, 0x10000241, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6764e0` | **INDIRECT** | `(ram, 0xcc2761, 1)` | `(unique, 0x10000242, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6764e0` | **INDIRECT** | `(ram, 0xcc2762, 1)` | `(unique, 0x10000243, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6764e0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(unique, 0x10000244, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6764e0` | **INDIRECT** | `(ram, 0xcdc51c, 4)` | `(unique, 0x10000248, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6764e0` | **INDIRECT** | `(ram, 0xcdc520, 4)` | `(unique, 0x1000024c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6764e0` | **INDIRECT** | `(ram, 0xcdc524, 4)` | `(unique, 0x10000250, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6764e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000254, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6764e0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(unique, 0x10000258, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6764e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000025c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6764e0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(unique, 0x10000260, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6764e0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000264, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6764e0` | **INDIRECT** | `(ram, 0xd8dcec, 1)` | `(unique, 0x10000268, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6764e0` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(unique, 0x10000269, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6764e0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(unique, 0x1000026d, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6764e0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(unique, 0x1000026f, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6764e0` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(unique, 0x10000271, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6764e0` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(unique, 0x10000273, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6764e0` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(unique, 0x10000277, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6764e0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(unique, 0x1000027b, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6764e0` | **INDIRECT** | `(ram, 0xe2d61c, 4)` | `(unique, 0x1000027f, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6764e0` | **INDIRECT** | `(ram, 0xe2d634, 1)` | `(unique, 0x10000283, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6764e4` | **BRANCH** | `` | `(ram, 0x676524, 1)` | Unconditional jump to target address |
| 434 | `0x6764f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76943, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 435 | `0x676500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 436 | `0x676500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a6, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x676518` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000219, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 438 | `0x676524` | **MULTIEQUAL** | `(ram, 0x95f288, 8)` | `(unique, 0x100001fc, 8), (ram, 0x95f288, 8), (unique, 0x100001fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x676524` | **MULTIEQUAL** | `(ram, 0x95f290, 8)` | `(unique, 0x10000204, 8), (ram, 0x95f290, 8), (unique, 0x10000204, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x676524` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(unique, 0x1000020c, 1), (ram, 0x985419, 1), (unique, 0x1000020c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x676524` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(unique, 0x1000020d, 4), (ram, 0x98699c, 4), (unique, 0x1000020d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x676524` | **MULTIEQUAL** | `(ram, 0x9869a0, 4)` | `(unique, 0x10000211, 4), (ram, 0x9869a0, 4), (unique, 0x10000211, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x676524` | **MULTIEQUAL** | `(ram, 0x9be7e8, 4)` | `(unique, 0x10000215, 4), (ram, 0x9be7e8, 4), (unique, 0x10000215, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x676524` | **MULTIEQUAL** | `(ram, 0xa76942, 1)` | `(unique, 0x10000219, 1), (ram, 0xa76942, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x676524` | **MULTIEQUAL** | `(ram, 0xa76943, 1)` | `(unique, 0x1000021a, 1), (ram, 0xa76943, 1), (unique, 0x1000021a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x676524` | **MULTIEQUAL** | `(ram, 0xa7694f, 1)` | `(unique, 0x1000021b, 1), (ram, 0xa7694f, 1), (unique, 0x1000021b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(unique, 0x1000021c, 4), (ram, 0xcba988, 4), (unique, 0x1000021c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(unique, 0x10000220, 4), (ram, 0xcba99c, 4), (unique, 0x10000220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcbbc10, 4)` | `(unique, 0x10000224, 4), (ram, 0xcbbc10, 4), (unique, 0x10000224, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcbbc14, 4)` | `(unique, 0x10000228, 4), (ram, 0xcbbc14, 4), (unique, 0x10000228, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(unique, 0x1000022c, 1), (ram, 0xcbbc18, 1), (unique, 0x1000022c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(unique, 0x1000022d, 1), (ram, 0xcbbc19, 1), (unique, 0x1000022d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(unique, 0x1000022e, 1), (ram, 0xcbbc1a, 1), (unique, 0x1000022e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(unique, 0x1000022f, 1), (ram, 0xcbbc1b, 1), (unique, 0x1000022f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(unique, 0x10000230, 1), (ram, 0xcbbc1e, 1), (unique, 0x10000230, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcbbc1f, 1)` | `(unique, 0x10000231, 1), (ram, 0xcbbc1f, 1), (unique, 0x10000231, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcbbc20, 1)` | `(unique, 0x10000232, 1), (ram, 0xcbbc20, 1), (unique, 0x10000232, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcbbc21, 1)` | `(unique, 0x10000233, 1), (ram, 0xcbbc21, 1), (unique, 0x10000233, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcbbc22, 1)` | `(unique, 0x10000234, 1), (ram, 0xcbbc22, 1), (unique, 0x10000234, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcbbc26, 1)` | `(unique, 0x10000235, 1), (ram, 0xcbbc26, 1), (unique, 0x10000235, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(unique, 0x10000236, 1), (ram, 0xcc2410, 1), (unique, 0x10000236, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcc2414, 4)` | `(unique, 0x10000237, 4), (ram, 0xcc2414, 4), (unique, 0x10000237, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(unique, 0x1000023b, 4), (ram, 0xcc2418, 4), (unique, 0x1000023b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(unique, 0x1000023f, 1), (ram, 0xcc24a8, 1), (unique, 0x1000023f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(unique, 0x10000240, 1), (ram, 0xcc24a9, 1), (unique, 0x10000240, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcc2760, 1)` | `(unique, 0x10000241, 1), (ram, 0xcc2760, 1), (unique, 0x10000241, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcc2761, 1)` | `(unique, 0x10000242, 1), (ram, 0xcc2761, 1), (unique, 0x10000242, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcc2762, 1)` | `(unique, 0x10000243, 1), (ram, 0xcc2762, 1), (unique, 0x10000243, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(unique, 0x10000244, 4), (ram, 0xcdc518, 4), (unique, 0x10000244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcdc51c, 4)` | `(unique, 0x10000248, 4), (ram, 0xcdc51c, 4), (unique, 0x10000248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcdc520, 4)` | `(unique, 0x1000024c, 4), (ram, 0xcdc520, 4), (unique, 0x1000024c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcdc524, 4)` | `(unique, 0x10000250, 4), (ram, 0xcdc524, 4), (unique, 0x10000250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000254, 4), (ram, 0xcdc558, 4), (unique, 0x10000254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(unique, 0x10000258, 4), (ram, 0xcdc578, 4), (unique, 0x10000258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000025c, 4), (ram, 0xcdc580, 4), (unique, 0x1000025c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(unique, 0x10000260, 4), (ram, 0xcdc584, 4), (unique, 0x10000260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x676524` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000264, 4), (ram, 0xcdc590, 4), (unique, 0x10000264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x676524` | **MULTIEQUAL** | `(ram, 0xd8dcec, 1)` | `(unique, 0x10000268, 1), (ram, 0xd8dcec, 1), (unique, 0x10000268, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x676524` | **MULTIEQUAL** | `(ram, 0xdbcd04, 4)` | `(unique, 0x10000269, 4), (ram, 0xdbcd04, 4), (unique, 0x10000269, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x676524` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(unique, 0x1000026d, 2), (ram, 0xe216f0, 2), (unique, 0x1000026d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x676524` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(unique, 0x1000026f, 2), (ram, 0xe216f2, 2), (unique, 0x1000026f, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x676524` | **MULTIEQUAL** | `(ram, 0xe216f4, 2)` | `(unique, 0x10000271, 2), (ram, 0xe216f4, 2), (unique, 0x10000271, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x676524` | **MULTIEQUAL** | `(ram, 0xe216f8, 4)` | `(unique, 0x10000273, 4), (ram, 0xe216f8, 4), (unique, 0x10000273, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x676524` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(unique, 0x10000277, 4), (ram, 0xe216fc, 4), (unique, 0x10000277, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x676524` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(unique, 0x1000027b, 4), (ram, 0xe21720, 4), (unique, 0x1000027b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x676524` | **MULTIEQUAL** | `(ram, 0xe2d634, 1)` | `(unique, 0x10000283, 1), (ram, 0xe2d634, 1), (unique, 0x10000283, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x676528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 488 | `0x676528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x676534` | **COPY** | `(ram, 0xe2d61c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 490 | `0x67653c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 491 | `0x67653c` | **COPY** | `(ram, 0x95f288, 8)` | `(ram, 0x95f288, 8)` | Direct copy/assignment of a value |
| 492 | `0x67653c` | **COPY** | `(ram, 0x95f290, 8)` | `(ram, 0x95f290, 8)` | Direct copy/assignment of a value |
| 493 | `0x67653c` | **COPY** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1)` | Direct copy/assignment of a value |
| 494 | `0x67653c` | **COPY** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4)` | Direct copy/assignment of a value |
| 495 | `0x67653c` | **COPY** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4)` | Direct copy/assignment of a value |
| 496 | `0x67653c` | **COPY** | `(ram, 0x9be7e8, 4)` | `(ram, 0x9be7e8, 4)` | Direct copy/assignment of a value |
| 497 | `0x67653c` | **COPY** | `(ram, 0xa76942, 1)` | `(ram, 0xa76942, 1)` | Direct copy/assignment of a value |
| 498 | `0x67653c` | **COPY** | `(ram, 0xa76943, 1)` | `(ram, 0xa76943, 1)` | Direct copy/assignment of a value |
| 499 | `0x67653c` | **COPY** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1)` | Direct copy/assignment of a value |
| 500 | `0x67653c` | **COPY** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4)` | Direct copy/assignment of a value |
| 501 | `0x67653c` | **COPY** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4)` | Direct copy/assignment of a value |
| 502 | `0x67653c` | **COPY** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4)` | Direct copy/assignment of a value |
| 503 | `0x67653c` | **COPY** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4)` | Direct copy/assignment of a value |
| 504 | `0x67653c` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 505 | `0x67653c` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 506 | `0x67653c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 507 | `0x67653c` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 508 | `0x67653c` | **COPY** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1)` | Direct copy/assignment of a value |
| 509 | `0x67653c` | **COPY** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1)` | Direct copy/assignment of a value |
| 510 | `0x67653c` | **COPY** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1)` | Direct copy/assignment of a value |
| 511 | `0x67653c` | **COPY** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1)` | Direct copy/assignment of a value |
| 512 | `0x67653c` | **COPY** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1)` | Direct copy/assignment of a value |
| 513 | `0x67653c` | **COPY** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1)` | Direct copy/assignment of a value |
| 514 | `0x67653c` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 515 | `0x67653c` | **COPY** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4)` | Direct copy/assignment of a value |
| 516 | `0x67653c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 517 | `0x67653c` | **COPY** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1)` | Direct copy/assignment of a value |
| 518 | `0x67653c` | **COPY** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1)` | Direct copy/assignment of a value |
| 519 | `0x67653c` | **COPY** | `(ram, 0xcc2760, 1)` | `(ram, 0xcc2760, 1)` | Direct copy/assignment of a value |
| 520 | `0x67653c` | **COPY** | `(ram, 0xcc2761, 1)` | `(ram, 0xcc2761, 1)` | Direct copy/assignment of a value |
| 521 | `0x67653c` | **COPY** | `(ram, 0xcc2762, 1)` | `(ram, 0xcc2762, 1)` | Direct copy/assignment of a value |
| 522 | `0x67653c` | **COPY** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4)` | Direct copy/assignment of a value |
| 523 | `0x67653c` | **COPY** | `(ram, 0xcdc51c, 4)` | `(ram, 0xcdc51c, 4)` | Direct copy/assignment of a value |
| 524 | `0x67653c` | **COPY** | `(ram, 0xcdc520, 4)` | `(ram, 0xcdc520, 4)` | Direct copy/assignment of a value |
| 525 | `0x67653c` | **COPY** | `(ram, 0xcdc524, 4)` | `(ram, 0xcdc524, 4)` | Direct copy/assignment of a value |
| 526 | `0x67653c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 527 | `0x67653c` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 528 | `0x67653c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 529 | `0x67653c` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 530 | `0x67653c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 531 | `0x67653c` | **COPY** | `(ram, 0xd8dcec, 1)` | `(ram, 0xd8dcec, 1)` | Direct copy/assignment of a value |
| 532 | `0x67653c` | **COPY** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4)` | Direct copy/assignment of a value |
| 533 | `0x67653c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 534 | `0x67653c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 535 | `0x67653c` | **COPY** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2)` | Direct copy/assignment of a value |
| 536 | `0x67653c` | **COPY** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4)` | Direct copy/assignment of a value |
| 537 | `0x67653c` | **COPY** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4)` | Direct copy/assignment of a value |
| 538 | `0x67653c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 539 | `0x67653c` | **COPY** | `(ram, 0xe2d61c, 4)` | `(ram, 0xe2d61c, 4)` | Direct copy/assignment of a value |
| 540 | `0x67653c` | **COPY** | `(ram, 0xe2d634, 1)` | `(ram, 0xe2d634, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 489 | 1526 | 1037 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 487 | 1526 | 1039 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 566 | 1526 | 960 |
| versionNum | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1419 | 1474 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| versionNum | uint32 * | 1 |
| this | CSimpleVariablesSaveStructure * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x4a100, 1) | 0x6764cc | INT_NOTEQUAL@0x6764cc |

### SSA Def-Use Graph

Nodes: 5 | Edges: 59

## Decompiler AST

Nodes: 1097 | Edges: 1096

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67618c | — |
| block_1 | BlockNode | B1 | 0x6762d4 | — |
| block_2 | BlockNode | B2 | 0x6762e0 | — |
| block_3 | BlockNode | B3 | 0x676480 | — |
| block_4 | BlockNode | B4 | 0x67648c | — |
| block_5 | BlockNode | B5 | 0x6764b4 | — |
| block_6 | BlockNode | B6 | 0x6764c4 | — |
| block_7 | BlockNode | B7 | 0x6764c8 | — |
| block_8 | BlockNode | B8 | 0x6764e8 | — |
| block_9 | BlockNode | B9 | 0x6764cc | — |
| block_10 | BlockNode | B10 | 0x6764d0 | — |
| block_11 | BlockNode | B11 | 0x67650c | — |
| block_12 | BlockNode | B12 | 0x6764e0 | — |
| block_13 | BlockNode | B13 | 0x676524 | — |
| stmt_0 | StmtNode | load | 0x67619c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67619c | 1 |
| expr_3 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6761a8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6761a8 | 3 |
| expr_7 | ExprNode | (ram, 0x95f288, 8) (ram, 0x95f288, 8), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6761a8 | 4 |
| expr_9 | ExprNode | (ram, 0x95f290, 8) (ram, 0x95f290, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6761a8 | 5 |
| expr_11 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6761a8 | 6 |
| expr_13 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6761a8 | 7 |
| expr_15 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6761a8 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6761a8 | 9 |
| expr_19 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x1a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6761a8 | 10 |
| expr_21 | ExprNode | (ram, 0xa76943, 1) (ram, 0xa76943, 1), (const, 0x1a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6761a8 | 11 |
| expr_23 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x1a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6761a8 | 12 |
| expr_25 | ExprNode | (ram, 0xcba988, 4) (ram, 0xcba988, 4), (const, 0x1a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6761a8 | 13 |
| expr_27 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x1a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6761a8 | 14 |
| expr_29 | ExprNode | (ram, 0xcbbc10, 4) (ram, 0xcbbc10, 4), (const, 0x1a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6761a8 | 15 |
| expr_31 | ExprNode | (ram, 0xcbbc14, 4) (ram, 0xcbbc14, 4), (const, 0x1a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6761a8 | 16 |
| expr_33 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x1a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6761a8 | 17 |
| expr_35 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x1a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6761a8 | 18 |
| expr_37 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x1a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6761a8 | 19 |
| expr_39 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x1a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6761a8 | 20 |
| expr_41 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x1a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6761a8 | 21 |
| expr_43 | ExprNode | (ram, 0xcbbc1f, 1) (ram, 0xcbbc1f, 1), (const, 0x1a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6761a8 | 22 |
| expr_45 | ExprNode | (ram, 0xcbbc20, 1) (ram, 0xcbbc20, 1), (const, 0x1a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6761a8 | 23 |
| expr_47 | ExprNode | (ram, 0xcbbc21, 1) (ram, 0xcbbc21, 1), (const, 0x1a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6761a8 | 24 |
| expr_49 | ExprNode | (ram, 0xcbbc22, 1) (ram, 0xcbbc22, 1), (const, 0x1a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6761a8 | 25 |
| expr_51 | ExprNode | (ram, 0xcbbc26, 1) (ram, 0xcbbc26, 1), (const, 0x1a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6761a8 | 26 |
| expr_53 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6761a8 | 27 |
| expr_55 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x1a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6761a8 | 28 |
| expr_57 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x1a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6761a8 | 29 |
| expr_59 | ExprNode | (ram, 0xcc2760, 1) (ram, 0xcc2760, 1), (const, 0x1a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6761a8 | 30 |
| expr_61 | ExprNode | (ram, 0xcc2761, 1) (ram, 0xcc2761, 1), (const, 0x1a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6761a8 | 31 |
| expr_63 | ExprNode | (ram, 0xcc2762, 1) (ram, 0xcc2762, 1), (const, 0x1a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6761a8 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc518, 4) (ram, 0xcdc518, 4), (const, 0x1a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6761a8 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc51c, 4) (ram, 0xcdc51c, 4), (const, 0x1a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6761a8 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc520, 4) (ram, 0xcdc520, 4), (const, 0x1a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6761a8 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc524, 4) (ram, 0xcdc524, 4), (const, 0x1a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6761a8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6761a8 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x1a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6761a8 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6761a8 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x1a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6761a8 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x1a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6761a8 | 41 |
| expr_83 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x1a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6761a8 | 42 |
| expr_85 | ExprNode | (ram, 0xdbcd04, 4) (ram, 0xdbcd04, 4), (const, 0x1a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6761a8 | 43 |
| expr_87 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x1a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6761a8 | 44 |
| expr_89 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x1a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6761a8 | 45 |
| expr_91 | ExprNode | (ram, 0xe216f4, 2) (ram, 0xe216f4, 2), (const, 0x1a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6761a8 | 46 |
| expr_93 | ExprNode | (ram, 0xe216f8, 4) (ram, 0xe216f8, 4), (const, 0x1a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6761a8 | 47 |
| expr_95 | ExprNode | (ram, 0xe216fc, 4) (ram, 0xe216fc, 4), (const, 0x1a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6761a8 | 48 |
| expr_97 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x1a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6761a8 | 49 |
| expr_99 | ExprNode | (ram, 0xe2d61c, 4) (ram, 0xe2d61c, 4), (const, 0x1a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6761a8 | 50 |
| expr_101 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x1a, 4) | — | — |
| stmt_102 | StmtNode | load | 0x6761ac | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6761ac | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6761bc | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6761bc | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6761c8 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000284, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6761c8 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6761c8 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6761c8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6761c8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6761c8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6761c8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6761c8 | 62 |
| expr_125 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000028c, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6761cc | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6761cc | 64 |
| expr_129 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6761cc | 65 |
| expr_131 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6761cc | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029c, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x6761d8 | 67 |
| expr_135 | ExprNode | None (ram, 0x31e220, 8), (unique, 0x10000033, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_136 | StmtNode | assignment | 0x6761d8 | 68 |
| expr_137 | ExprNode | (ram, 0x95f288, 8) (ram, 0x95f288, 8), (const, 0x47, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6761d8 | 69 |
| expr_139 | ExprNode | (ram, 0x95f290, 8) (ram, 0x95f290, 8), (const, 0x47, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6761d8 | 70 |
| expr_141 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x47, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6761d8 | 71 |
| expr_143 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x47, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6761d8 | 72 |
| expr_145 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x47, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6761d8 | 73 |
| expr_147 | ExprNode | (ram, 0x9be7e8, 4) (ram, 0x9be7e8, 4), (const, 0x47, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6761d8 | 74 |
| expr_149 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x47, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6761d8 | 75 |
| expr_151 | ExprNode | (ram, 0xa76943, 1) (ram, 0xa76943, 1), (const, 0x47, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6761d8 | 76 |
| expr_153 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x47, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6761d8 | 77 |
| expr_155 | ExprNode | (ram, 0xcba988, 4) (ram, 0xcba988, 4), (const, 0x47, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6761d8 | 78 |
| expr_157 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x47, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6761d8 | 79 |
| expr_159 | ExprNode | (ram, 0xcbbc10, 4) (ram, 0xcbbc10, 4), (const, 0x47, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6761d8 | 80 |
| expr_161 | ExprNode | (ram, 0xcbbc14, 4) (ram, 0xcbbc14, 4), (const, 0x47, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6761d8 | 81 |
| expr_163 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x47, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6761d8 | 82 |
| expr_165 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x47, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6761d8 | 83 |
| expr_167 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x47, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6761d8 | 84 |
| expr_169 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x47, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6761d8 | 85 |
| expr_171 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x47, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6761d8 | 86 |
| expr_173 | ExprNode | (ram, 0xcbbc1f, 1) (ram, 0xcbbc1f, 1), (const, 0x47, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6761d8 | 87 |
| expr_175 | ExprNode | (ram, 0xcbbc20, 1) (ram, 0xcbbc20, 1), (const, 0x47, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6761d8 | 88 |
| expr_177 | ExprNode | (ram, 0xcbbc21, 1) (ram, 0xcbbc21, 1), (const, 0x47, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6761d8 | 89 |
| expr_179 | ExprNode | (ram, 0xcbbc22, 1) (ram, 0xcbbc22, 1), (const, 0x47, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6761d8 | 90 |
| expr_181 | ExprNode | (ram, 0xcbbc26, 1) (ram, 0xcbbc26, 1), (const, 0x47, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6761d8 | 91 |
| expr_183 | ExprNode | (ram, 0xcc2410, 1) (unique, 0x4a100, 1), (const, 0x47, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6761d8 | 92 |
| expr_185 | ExprNode | (ram, 0xcc2414, 4) (unique, 0x48f00, 4), (const, 0x47, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6761d8 | 93 |
| expr_187 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x47, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6761d8 | 94 |
| expr_189 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x47, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6761d8 | 95 |
| expr_191 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x47, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6761d8 | 96 |
| expr_193 | ExprNode | (ram, 0xcc2760, 1) (ram, 0xcc2760, 1), (const, 0x47, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6761d8 | 97 |
| expr_195 | ExprNode | (ram, 0xcc2761, 1) (ram, 0xcc2761, 1), (const, 0x47, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6761d8 | 98 |
| expr_197 | ExprNode | (ram, 0xcc2762, 1) (ram, 0xcc2762, 1), (const, 0x47, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6761d8 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc518, 4) (ram, 0xcdc518, 4), (const, 0x47, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6761d8 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc51c, 4) (ram, 0xcdc51c, 4), (const, 0x47, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6761d8 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc520, 4) (ram, 0xcdc520, 4), (const, 0x47, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6761d8 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc524, 4) (ram, 0xcdc524, 4), (const, 0x47, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6761d8 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6761d8 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x47, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6761d8 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x47, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6761d8 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x47, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6761d8 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x47, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6761d8 | 108 |
| expr_217 | ExprNode | (ram, 0xd8dcec, 1) (ram, 0xd8dcec, 1), (const, 0x47, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6761d8 | 109 |
| expr_219 | ExprNode | (ram, 0xdbcd04, 4) (ram, 0xdbcd04, 4), (const, 0x47, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6761d8 | 110 |
| expr_221 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x47, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6761d8 | 111 |
| expr_223 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x47, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6761d8 | 112 |
| expr_225 | ExprNode | (ram, 0xe216f4, 2) (ram, 0xe216f4, 2), (const, 0x47, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6761d8 | 113 |
| expr_227 | ExprNode | (ram, 0xe216f8, 4) (ram, 0xe216f8, 4), (const, 0x47, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6761d8 | 114 |
| expr_229 | ExprNode | (ram, 0xe216fc, 4) (ram, 0xe216fc, 4), (const, 0x47, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6761d8 | 115 |
| expr_231 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x47, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6761d8 | 116 |
| expr_233 | ExprNode | (ram, 0xe2d61c, 4) (ram, 0xe2d61c, 4), (const, 0x47, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6761d8 | 117 |
| expr_235 | ExprNode | (ram, 0xe2d634, 1) (ram, 0xe2d634, 1), (const, 0x47, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6761d8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6761d8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x970, 8) | — | — |
| stmt_240 | StmtNode | load | 0x6761e0 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6761e0 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6761fc | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6761fc | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_248 | StmtNode | load | 0x676208 | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x676208 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_252 | StmtNode | load | 0x676218 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x676218 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe9, 8) | — | — |
| stmt_256 | StmtNode | load | 0x676228 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x676228 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xea, 8) | — | — |
| stmt_260 | StmtNode | load | 0x676238 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x676238 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xeb, 8) | — | — |
| stmt_264 | StmtNode | load | 0x676248 | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x676248 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_268 | StmtNode | load | 0x676258 | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x676258 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xed, 8) | — | — |
| stmt_272 | StmtNode | load | 0x676268 | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x676268 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xee, 8) | — | — |
| stmt_276 | StmtNode | load | 0x676278 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x676278 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xef, 8) | — | — |
| stmt_280 | StmtNode | load | 0x676288 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x676288 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x676294 | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x676294 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xf1, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6762a0 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | load | 0x6762b0 | 145 |
| expr_291 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6762b0 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_294 | StmtNode | load | 0x6762bc | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6762bc | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6762c8 | 149 |
| expr_299 | ExprNode | (register, 0x105, 1) (const, 0xf6c36300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x6762d0 | 150 |
| expr_301 | ExprNode | None (ram, 0x6762e0, 1), (register, 0x105, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6762d8 | 151 |
| expr_303 | ExprNode | (ram, 0xcbbc14, 4) (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6762dc | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6762e0 | 153 |
| expr_307 | ExprNode | (ram, 0xcbbc14, 4) (unique, 0x48f00, 4), (ram, 0xcbbc14, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6762e0 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_310 | StmtNode | load | 0x6762e4 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6762e4 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xfc, 8) | — | — |
| stmt_314 | StmtNode | load | 0x6762fc | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6762fc | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_318 | StmtNode | load | 0x67630c | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x67630c | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x104, 8) | — | — |
| stmt_322 | StmtNode | load | 0x67631c | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x67631c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_326 | StmtNode | load | 0x67632c | 163 |
| expr_327 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x67632c | 164 |
| expr_329 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10c, 8) | — | — |
| stmt_330 | StmtNode | load | 0x67633c | 165 |
| expr_331 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x67633c | 166 |
| expr_333 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10e, 8) | — | — |
| stmt_334 | StmtNode | load | 0x67634c | 167 |
| expr_335 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x67634c | 168 |
| expr_337 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_338 | StmtNode | load | 0x67635c | 169 |
| expr_339 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x67635c | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x114, 8) | — | — |
| stmt_342 | StmtNode | load | 0x67636c | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x67636c | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_346 | StmtNode | load | 0x67637c | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x67637c | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_350 | StmtNode | load | 0x676388 | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x676388 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_354 | StmtNode | load | 0x676394 | 177 |
| expr_355 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x676394 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_358 | StmtNode | load | 0x67639c | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x67639c | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_362 | StmtNode | load | 0x6763ac | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6763ac | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_366 | StmtNode | load | 0x6763bc | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6763bc | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x130, 8) | — | — |
| stmt_370 | StmtNode | load | 0x6763cc | 185 |
| expr_371 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6763cc | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6763d4 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_376 | StmtNode | load | 0x6763dc | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6763dc | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_380 | StmtNode | load | 0x6763ec | 190 |
| expr_381 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6763ec | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x13c, 8) | — | — |
| stmt_384 | StmtNode | load | 0x6763fc | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6763fc | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_388 | StmtNode | load | 0x67640c | 194 |
| expr_389 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x67640c | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x144, 8) | — | — |
| stmt_392 | StmtNode | load | 0x67641c | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x67641c | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x145, 8) | — | — |
| stmt_396 | StmtNode | load | 0x67642c | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x67642c | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x148, 8) | — | — |
| stmt_400 | StmtNode | load | 0x67643c | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x67643c | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14c, 8) | — | — |
| stmt_404 | StmtNode | load | 0x67644c | 202 |
| expr_405 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x67644c | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x151, 8) | — | — |
| stmt_408 | StmtNode | load | 0x676458 | 204 |
| expr_409 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x676458 | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_412 | StmtNode | load | 0x67646c | 206 |
| expr_413 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x67646c | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x152, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x67647c | 208 |
| expr_417 | ExprNode | (unique, 0x31500, 1) (ram, 0xe2d634, 1), (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | branch | 0x67647c | 209 |
| expr_419 | ExprNode | None (ram, 0x67648c, 1), (unique, 0x31500, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x676480 | 210 |
| expr_421 | ExprNode | (ram, 0xcc2761, 1) (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x676488 | 211 |
| expr_423 | ExprNode | (ram, 0xcc2762, 1) (const, 0x1, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x67648c | 212 |
| expr_425 | ExprNode | (ram, 0xcc2761, 1) (unique, 0x4a100, 1), (ram, 0xcc2761, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x67648c | 213 |
| expr_427 | ExprNode | (ram, 0xcc2762, 1) (unique, 0x4a100, 1), (ram, 0xcc2762, 1) | — | — |
| stmt_428 | StmtNode | load | 0x676490 | 214 |
| expr_429 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x676490 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_432 | StmtNode | load | 0x6764a0 | 216 |
| expr_433 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6764a0 | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_436 | StmtNode | load | 0x6764ac | 218 |
| expr_437 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6764ac | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a5, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6764b0 | 220 |
| expr_441 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_442 | StmtNode | branch | 0x6764b0 | 221 |
| expr_443 | ExprNode | None (ram, 0x6764c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6764c0 | 222 |
| expr_445 | ExprNode | (unique, 0x31600, 1) (ram, 0x95f290, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x6764c0 | 223 |
| expr_447 | ExprNode | None (ram, 0x6764e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_448 | StmtNode | call | 0x6764c4 | 224 |
| expr_449 | ExprNode | None (ram, 0x95f290, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6764c4 | 225 |
| expr_451 | ExprNode | (ram, 0x95f288, 8) (ram, 0x95f288, 8), (const, 0x1e5, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6764c4 | 226 |
| expr_453 | ExprNode | (ram, 0x95f290, 8) (ram, 0x95f290, 8), (const, 0x1e5, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6764c4 | 227 |
| expr_455 | ExprNode | (ram, 0x985419, 1) (unique, 0x4a100, 1), (const, 0x1e5, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6764c4 | 228 |
| expr_457 | ExprNode | (ram, 0x98699c, 4) (unique, 0x48f00, 4), (const, 0x1e5, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6764c4 | 229 |
| expr_459 | ExprNode | (ram, 0x9869a0, 4) (unique, 0x48f00, 4), (const, 0x1e5, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6764c4 | 230 |
| expr_461 | ExprNode | (ram, 0x9be7e8, 4) (unique, 0x48f00, 4), (const, 0x1e5, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6764c4 | 231 |
| expr_463 | ExprNode | (ram, 0xa76942, 1) (ram, 0xa76942, 1), (const, 0x1e5, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6764c4 | 232 |
| expr_465 | ExprNode | (ram, 0xa76943, 1) (ram, 0xa76943, 1), (const, 0x1e5, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6764c4 | 233 |
| expr_467 | ExprNode | (ram, 0xa7694f, 1) (unique, 0x4a100, 1), (const, 0x1e5, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6764c4 | 234 |
| expr_469 | ExprNode | (ram, 0xcba988, 4) (unique, 0x48f00, 4), (const, 0x1e5, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6764c4 | 235 |
| expr_471 | ExprNode | (ram, 0xcba99c, 4) (unique, 0x48f00, 4), (const, 0x1e5, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6764c4 | 236 |
| expr_473 | ExprNode | (ram, 0xcbbc10, 4) (unique, 0x48f00, 4), (const, 0x1e5, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6764c4 | 237 |
| expr_475 | ExprNode | (ram, 0xcbbc14, 4) (ram, 0xcbbc14, 4), (const, 0x1e5, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6764c4 | 238 |
| expr_477 | ExprNode | (ram, 0xcbbc18, 1) (unique, 0x4a100, 1), (const, 0x1e5, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6764c4 | 239 |
| expr_479 | ExprNode | (ram, 0xcbbc19, 1) (unique, 0x4a100, 1), (const, 0x1e5, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x6764c4 | 240 |
| expr_481 | ExprNode | (ram, 0xcbbc1a, 1) (unique, 0x4a100, 1), (const, 0x1e5, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x6764c4 | 241 |
| expr_483 | ExprNode | (ram, 0xcbbc1b, 1) (unique, 0x4a100, 1), (const, 0x1e5, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x6764c4 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67619c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 1 | 0x67619c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6761a8 | *((register, 0x4008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | exact |
| 3 | 0x6761a8 | (ram, 0x95f288, 8) = indirect((ram, 0x95f288, 8), (const, 0x1a, 4)) | (ram, 0x95f288, 8) | (ram, 0x95f288, 8), (const, 0x1a, 4) | inferred |
| 4 | 0x6761a8 | (ram, 0x95f290, 8) = indirect((ram, 0x95f290, 8), (const, 0x1a, 4)) | (ram, 0x95f290, 8) | (ram, 0x95f290, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x6761a8 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x1a, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x1a, 4) | inferred |
| 6 | 0x6761a8 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x1a, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x1a, 4) | inferred |
| 7 | 0x6761a8 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x1a, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x1a, 4) | inferred |
| 8 | 0x6761a8 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x1a, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x1a, 4) | inferred |
| 9 | 0x6761a8 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x1a, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x1a, 4) | inferred |
| 10 | 0x6761a8 | (ram, 0xa76943, 1) = indirect((ram, 0xa76943, 1), (const, 0x1a, 4)) | (ram, 0xa76943, 1) | (ram, 0xa76943, 1), (const, 0x1a, 4) | inferred |
| 11 | 0x6761a8 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x1a, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x1a, 4) | inferred |
| 12 | 0x6761a8 | (ram, 0xcba988, 4) = indirect((ram, 0xcba988, 4), (const, 0x1a, 4)) | (ram, 0xcba988, 4) | (ram, 0xcba988, 4), (const, 0x1a, 4) | inferred |
| 13 | 0x6761a8 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x1a, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x1a, 4) | inferred |
| 14 | 0x6761a8 | (ram, 0xcbbc10, 4) = indirect((ram, 0xcbbc10, 4), (const, 0x1a, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (const, 0x1a, 4) | inferred |
| 15 | 0x6761a8 | (ram, 0xcbbc14, 4) = indirect((ram, 0xcbbc14, 4), (const, 0x1a, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (const, 0x1a, 4) | inferred |
| 16 | 0x6761a8 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x1a, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x1a, 4) | inferred |
| 17 | 0x6761a8 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x1a, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x1a, 4) | inferred |
| 18 | 0x6761a8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1a, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1a, 4) | inferred |
| 19 | 0x6761a8 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x1a, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x1a, 4) | inferred |
| 20 | 0x6761a8 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x1a, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x1a, 4) | inferred |
| 21 | 0x6761a8 | (ram, 0xcbbc1f, 1) = indirect((ram, 0xcbbc1f, 1), (const, 0x1a, 4)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1), (const, 0x1a, 4) | inferred |
| 22 | 0x6761a8 | (ram, 0xcbbc20, 1) = indirect((ram, 0xcbbc20, 1), (const, 0x1a, 4)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1), (const, 0x1a, 4) | inferred |
| 23 | 0x6761a8 | (ram, 0xcbbc21, 1) = indirect((ram, 0xcbbc21, 1), (const, 0x1a, 4)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1), (const, 0x1a, 4) | inferred |
| 24 | 0x6761a8 | (ram, 0xcbbc22, 1) = indirect((ram, 0xcbbc22, 1), (const, 0x1a, 4)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1), (const, 0x1a, 4) | inferred |
| 25 | 0x6761a8 | (ram, 0xcbbc26, 1) = indirect((ram, 0xcbbc26, 1), (const, 0x1a, 4)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1), (const, 0x1a, 4) | inferred |
| 26 | 0x6761a8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1a, 4) | inferred |
| 27 | 0x6761a8 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x1a, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x1a, 4) | inferred |
| 28 | 0x6761a8 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x1a, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x1a, 4) | inferred |
| 29 | 0x6761a8 | (ram, 0xcc2760, 1) = indirect((ram, 0xcc2760, 1), (const, 0x1a, 4)) | (ram, 0xcc2760, 1) | (ram, 0xcc2760, 1), (const, 0x1a, 4) | inferred |
| 30 | 0x6761a8 | (ram, 0xcc2761, 1) = indirect((ram, 0xcc2761, 1), (const, 0x1a, 4)) | (ram, 0xcc2761, 1) | (ram, 0xcc2761, 1), (const, 0x1a, 4) | inferred |
| 31 | 0x6761a8 | (ram, 0xcc2762, 1) = indirect((ram, 0xcc2762, 1), (const, 0x1a, 4)) | (ram, 0xcc2762, 1) | (ram, 0xcc2762, 1), (const, 0x1a, 4) | inferred |
| 32 | 0x6761a8 | (ram, 0xcdc518, 4) = indirect((ram, 0xcdc518, 4), (const, 0x1a, 4)) | (ram, 0xcdc518, 4) | (ram, 0xcdc518, 4), (const, 0x1a, 4) | inferred |
| 33 | 0x6761a8 | (ram, 0xcdc51c, 4) = indirect((ram, 0xcdc51c, 4), (const, 0x1a, 4)) | (ram, 0xcdc51c, 4) | (ram, 0xcdc51c, 4), (const, 0x1a, 4) | inferred |
| 34 | 0x6761a8 | (ram, 0xcdc520, 4) = indirect((ram, 0xcdc520, 4), (const, 0x1a, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4), (const, 0x1a, 4) | inferred |
| 35 | 0x6761a8 | (ram, 0xcdc524, 4) = indirect((ram, 0xcdc524, 4), (const, 0x1a, 4)) | (ram, 0xcdc524, 4) | (ram, 0xcdc524, 4), (const, 0x1a, 4) | inferred |
| 36 | 0x6761a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a, 4) | inferred |
| 37 | 0x6761a8 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x1a, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x1a, 4) | inferred |
| 38 | 0x6761a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a, 4) | inferred |
| 39 | 0x6761a8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1a, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1a, 4) | inferred |
| 40 | 0x6761a8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1a, 4) | inferred |
| 41 | 0x6761a8 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x1a, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x1a, 4) | inferred |
| 42 | 0x6761a8 | (ram, 0xdbcd04, 4) = indirect((ram, 0xdbcd04, 4), (const, 0x1a, 4)) | (ram, 0xdbcd04, 4) | (ram, 0xdbcd04, 4), (const, 0x1a, 4) | inferred |
| 43 | 0x6761a8 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x1a, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x1a, 4) | inferred |
| 44 | 0x6761a8 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x1a, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x1a, 4) | inferred |
| 45 | 0x6761a8 | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x1a, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x1a, 4) | inferred |
| 46 | 0x6761a8 | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x1a, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x1a, 4) | inferred |
| 47 | 0x6761a8 | (ram, 0xe216fc, 4) = indirect((ram, 0xe216fc, 4), (const, 0x1a, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (const, 0x1a, 4) | inferred |
| 48 | 0x6761a8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1a, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1a, 4) | inferred |
| 49 | 0x6761a8 | (ram, 0xe2d61c, 4) = indirect((ram, 0xe2d61c, 4), (const, 0x1a, 4)) | (ram, 0xe2d61c, 4) | (ram, 0xe2d61c, 4), (const, 0x1a, 4) | inferred |
| 50 | 0x6761a8 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x1a, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x1a, 4) | inferred |
| 51 | 0x6761ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x6761ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 53 | 0x6761bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x6761bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 55 | 0x6761c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000284, 8) | exact |
| 56 | 0x6761c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 57 | 0x6761c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 58 | 0x6761c8 | (unique, 0x1000005b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6761c8 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 60 | 0x6761c8 | (unique, 0x10000284, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6761c8 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6761c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000028c, 8), (const, 0x4, 8) | inferred |
| 63 | 0x6761cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x6761cc | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 65 | 0x6761cc | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6761cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029c, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6761d8 | (ram, 0x31e220, 8)((unique, 0x10000033, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x31e220, 8), (unique, 0x10000033, 8), (register, 0x5000, 4),... | inferred |
| 68 | 0x6761d8 | (ram, 0x95f288, 8) = indirect((ram, 0x95f288, 8), (const, 0x47, 4)) | (ram, 0x95f288, 8) | (ram, 0x95f288, 8), (const, 0x47, 4) | inferred |
| 69 | 0x6761d8 | (ram, 0x95f290, 8) = indirect((ram, 0x95f290, 8), (const, 0x47, 4)) | (ram, 0x95f290, 8) | (ram, 0x95f290, 8), (const, 0x47, 4) | inferred |
| 70 | 0x6761d8 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x47, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x47, 4) | inferred |
| 71 | 0x6761d8 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x47, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x47, 4) | inferred |
| 72 | 0x6761d8 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x47, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x47, 4) | inferred |
| 73 | 0x6761d8 | (ram, 0x9be7e8, 4) = indirect((ram, 0x9be7e8, 4), (const, 0x47, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4), (const, 0x47, 4) | inferred |
| 74 | 0x6761d8 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x47, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x47, 4) | inferred |
| 75 | 0x6761d8 | (ram, 0xa76943, 1) = indirect((ram, 0xa76943, 1), (const, 0x47, 4)) | (ram, 0xa76943, 1) | (ram, 0xa76943, 1), (const, 0x47, 4) | inferred |
| 76 | 0x6761d8 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x47, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x47, 4) | inferred |
| 77 | 0x6761d8 | (ram, 0xcba988, 4) = indirect((ram, 0xcba988, 4), (const, 0x47, 4)) | (ram, 0xcba988, 4) | (ram, 0xcba988, 4), (const, 0x47, 4) | inferred |
| 78 | 0x6761d8 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x47, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x47, 4) | inferred |
| 79 | 0x6761d8 | (ram, 0xcbbc10, 4) = indirect((ram, 0xcbbc10, 4), (const, 0x47, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (const, 0x47, 4) | inferred |
| 80 | 0x6761d8 | (ram, 0xcbbc14, 4) = indirect((ram, 0xcbbc14, 4), (const, 0x47, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (const, 0x47, 4) | inferred |
| 81 | 0x6761d8 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x47, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x47, 4) | inferred |
| 82 | 0x6761d8 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x47, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x47, 4) | inferred |
| 83 | 0x6761d8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x47, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x47, 4) | inferred |
| 84 | 0x6761d8 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x47, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x47, 4) | inferred |
| 85 | 0x6761d8 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x47, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x47, 4) | inferred |
| 86 | 0x6761d8 | (ram, 0xcbbc1f, 1) = indirect((ram, 0xcbbc1f, 1), (const, 0x47, 4)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1), (const, 0x47, 4) | inferred |
| 87 | 0x6761d8 | (ram, 0xcbbc20, 1) = indirect((ram, 0xcbbc20, 1), (const, 0x47, 4)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1), (const, 0x47, 4) | inferred |
| 88 | 0x6761d8 | (ram, 0xcbbc21, 1) = indirect((ram, 0xcbbc21, 1), (const, 0x47, 4)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1), (const, 0x47, 4) | inferred |
| 89 | 0x6761d8 | (ram, 0xcbbc22, 1) = indirect((ram, 0xcbbc22, 1), (const, 0x47, 4)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1), (const, 0x47, 4) | inferred |
| 90 | 0x6761d8 | (ram, 0xcbbc26, 1) = indirect((ram, 0xcbbc26, 1), (const, 0x47, 4)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1), (const, 0x47, 4) | inferred |
| 91 | 0x6761d8 | (ram, 0xcc2410, 1) = indirect((unique, 0x4a100, 1), (const, 0x47, 4)) | (ram, 0xcc2410, 1) | (unique, 0x4a100, 1), (const, 0x47, 4) | inferred |
| 92 | 0x6761d8 | (ram, 0xcc2414, 4) = indirect((unique, 0x48f00, 4), (const, 0x47, 4)) | (ram, 0xcc2414, 4) | (unique, 0x48f00, 4), (const, 0x47, 4) | inferred |
| 93 | 0x6761d8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x47, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x47, 4) | inferred |
| 94 | 0x6761d8 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x47, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x47, 4) | inferred |
| 95 | 0x6761d8 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x47, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x47, 4) | inferred |
| 96 | 0x6761d8 | (ram, 0xcc2760, 1) = indirect((ram, 0xcc2760, 1), (const, 0x47, 4)) | (ram, 0xcc2760, 1) | (ram, 0xcc2760, 1), (const, 0x47, 4) | inferred |
| 97 | 0x6761d8 | (ram, 0xcc2761, 1) = indirect((ram, 0xcc2761, 1), (const, 0x47, 4)) | (ram, 0xcc2761, 1) | (ram, 0xcc2761, 1), (const, 0x47, 4) | inferred |
| 98 | 0x6761d8 | (ram, 0xcc2762, 1) = indirect((ram, 0xcc2762, 1), (const, 0x47, 4)) | (ram, 0xcc2762, 1) | (ram, 0xcc2762, 1), (const, 0x47, 4) | inferred |
| 99 | 0x6761d8 | (ram, 0xcdc518, 4) = indirect((ram, 0xcdc518, 4), (const, 0x47, 4)) | (ram, 0xcdc518, 4) | (ram, 0xcdc518, 4), (const, 0x47, 4) | inferred |
| 100 | 0x6761d8 | (ram, 0xcdc51c, 4) = indirect((ram, 0xcdc51c, 4), (const, 0x47, 4)) | (ram, 0xcdc51c, 4) | (ram, 0xcdc51c, 4), (const, 0x47, 4) | inferred |
| 101 | 0x6761d8 | (ram, 0xcdc520, 4) = indirect((ram, 0xcdc520, 4), (const, 0x47, 4)) | (ram, 0xcdc520, 4) | (ram, 0xcdc520, 4), (const, 0x47, 4) | inferred |
| 102 | 0x6761d8 | (ram, 0xcdc524, 4) = indirect((ram, 0xcdc524, 4), (const, 0x47, 4)) | (ram, 0xcdc524, 4) | (ram, 0xcdc524, 4), (const, 0x47, 4) | inferred |
| 103 | 0x6761d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 104 | 0x6761d8 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x47, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x47, 4) | inferred |
| 105 | 0x6761d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x47, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x47, 4) | inferred |
| 106 | 0x6761d8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x47, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x47, 4) | inferred |
| 107 | 0x6761d8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x47, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x47, 4) | inferred |
| 108 | 0x6761d8 | (ram, 0xd8dcec, 1) = indirect((ram, 0xd8dcec, 1), (const, 0x47, 4)) | (ram, 0xd8dcec, 1) | (ram, 0xd8dcec, 1), (const, 0x47, 4) | inferred |
| 109 | 0x6761d8 | (ram, 0xdbcd04, 4) = indirect((ram, 0xdbcd04, 4), (const, 0x47, 4)) | (ram, 0xdbcd04, 4) | (ram, 0xdbcd04, 4), (const, 0x47, 4) | inferred |
| 110 | 0x6761d8 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x47, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x47, 4) | inferred |
| 111 | 0x6761d8 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x47, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x47, 4) | inferred |
| 112 | 0x6761d8 | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x47, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x47, 4) | inferred |
| 113 | 0x6761d8 | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x47, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x47, 4) | inferred |
| 114 | 0x6761d8 | (ram, 0xe216fc, 4) = indirect((ram, 0xe216fc, 4), (const, 0x47, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (const, 0x47, 4) | inferred |
| 115 | 0x6761d8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x47, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x47, 4) | inferred |
| 116 | 0x6761d8 | (ram, 0xe2d61c, 4) = indirect((ram, 0xe2d61c, 4), (const, 0x47, 4)) | (ram, 0xe2d61c, 4) | (ram, 0xe2d61c, 4), (const, 0x47, 4) | inferred |
| 117 | 0x6761d8 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x47, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x47, 4) | inferred |
| 118 | 0x6761d8 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 119 | 0x6761d8 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x970, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x970, 8) | inferred |
| 120 | 0x6761e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x6761e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 122 | 0x6761fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x6761fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 124 | 0x676208 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x676208 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 126 | 0x676218 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x676218 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe9, 8) | inferred |
| 128 | 0x676228 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x676228 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xea, 8) | inferred |
| 130 | 0x676238 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x676238 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xeb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xeb, 8) | inferred |
| 132 | 0x676248 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x676248 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 134 | 0x676258 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 135 | 0x676258 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xed, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xed, 8) | inferred |
| 136 | 0x676268 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 137 | 0x676268 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xee, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xee, 8) | inferred |
| 138 | 0x676278 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x676278 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xef, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xef, 8) | inferred |
| 140 | 0x676288 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x676288 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 142 | 0x676294 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x676294 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xf1, 8) | inferred |
| 144 | 0x6762a0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 145 | 0x6762b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x6762b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 147 | 0x6762bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x6762bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 149 | 0x6762c8 | (register, 0x105, 1) = int_less((const, 0xf6c36300, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0xf6c36300, 4), (unique, 0x48f00, 4) | inferred |
| 150 | 0x6762d0 | if ((register, 0x105, 1)) goto (ram, 0x6762e0, 1) |  | (ram, 0x6762e0, 1), (register, 0x105, 1) | inferred |
| 151 | 0x6762d8 | (ram, 0xcbbc14, 4) = copy((const, 0x1, 4)) | (ram, 0xcbbc14, 4) | (const, 0x1, 4) | inferred |
| 152 | 0x6762dc | (ram, 0xcdc558, 4) = copy((const, 0x1, 4)) | (ram, 0xcdc558, 4) | (const, 0x1, 4) | inferred |
| 153 | 0x6762e0 | (ram, 0xcbbc14, 4) = phi((unique, 0x48f00, 4), (ram, 0xcbbc14, 4)) | (ram, 0xcbbc14, 4) | (unique, 0x48f00, 4), (ram, 0xcbbc14, 4) | inferred |
| 154 | 0x6762e0 | (ram, 0xcdc558, 4) = phi((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 155 | 0x6762e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x6762e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xfc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xfc, 8) | inferred |
| 157 | 0x6762fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x6762fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 159 | 0x67630c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x67630c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x104, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x104, 8) | inferred |
| 161 | 0x67631c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x67631c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 163 | 0x67632c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 164 | 0x67632c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10c, 8) | inferred |
| 165 | 0x67633c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 166 | 0x67633c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10e, 8) | inferred |
| 167 | 0x67634c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 168 | 0x67634c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 169 | 0x67635c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x67635c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x114, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x114, 8) | inferred |
| 171 | 0x67636c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x67636c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 173 | 0x67637c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x67637c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 175 | 0x676388 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x676388 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 177 | 0x676394 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x676394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 179 | 0x67639c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x67639c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 181 | 0x6763ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x6763ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 183 | 0x6763bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x6763bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x130, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x130, 8) | inferred |
| 185 | 0x6763cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 186 | 0x6763cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 187 | 0x6763d4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 188 | 0x6763dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x6763dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 190 | 0x6763ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x6763ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x13c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x13c, 8) | inferred |
| 192 | 0x6763fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x6763fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 194 | 0x67640c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 195 | 0x67640c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x144, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x144, 8) | inferred |
| 196 | 0x67641c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x67641c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x145, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x145, 8) | inferred |
| 198 | 0x67642c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x67642c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x148, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x148, 8) | inferred |
| 200 | 0x67643c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x67643c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14c, 8) | inferred |
| 202 | 0x67644c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 203 | 0x67644c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x151, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x151, 8) | inferred |
| 204 | 0x676458 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 205 | 0x676458 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 206 | 0x67646c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 207 | 0x67646c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x152, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x152, 8) | inferred |
| 208 | 0x67647c | (unique, 0x31500, 1) = int_notequal((ram, 0xe2d634, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xe2d634, 1), (const, 0x0, 1) | inferred |
| 209 | 0x67647c | if ((unique, 0x31500, 1)) goto (ram, 0x67648c, 1) |  | (ram, 0x67648c, 1), (unique, 0x31500, 1) | inferred |
| 210 | 0x676480 | (ram, 0xcc2761, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2761, 1) | (const, 0x0, 1) | inferred |
| 211 | 0x676488 | (ram, 0xcc2762, 1) = copy((const, 0x1, 1)) | (ram, 0xcc2762, 1) | (const, 0x1, 1) | inferred |
| 212 | 0x67648c | (ram, 0xcc2761, 1) = phi((unique, 0x4a100, 1), (ram, 0xcc2761, 1)) | (ram, 0xcc2761, 1) | (unique, 0x4a100, 1), (ram, 0xcc2761, 1) | inferred |
| 213 | 0x67648c | (ram, 0xcc2762, 1) = phi((unique, 0x4a100, 1), (ram, 0xcc2762, 1)) | (ram, 0xcc2762, 1) | (unique, 0x4a100, 1), (ram, 0xcc2762, 1) | inferred |
| 214 | 0x676490 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x676490 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 216 | 0x6764a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 217 | 0x6764a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 218 | 0x6764ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 219 | 0x6764ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a5, 8) | inferred |
| 220 | 0x6764b0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 221 | 0x6764b0 | if ((unique, 0x31500, 1)) goto (ram, 0x6764c8, 1) |  | (ram, 0x6764c8, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x6764c0 | (unique, 0x31600, 1) = int_equal((ram, 0x95f290, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x95f290, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6764c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6764e8, 1) |  | (ram, 0x6764e8, 1), (unique, 0x31600, 1) | inferred |
| 224 | 0x6764c4 | (ram, 0x95f290, 8)() |  | (ram, 0x95f290, 8) | inferred |
| 225 | 0x6764c4 | (ram, 0x95f288, 8) = indirect((ram, 0x95f288, 8), (const, 0x1e5, 4)) | (ram, 0x95f288, 8) | (ram, 0x95f288, 8), (const, 0x1e5, 4) | inferred |
| 226 | 0x6764c4 | (ram, 0x95f290, 8) = indirect((ram, 0x95f290, 8), (const, 0x1e5, 4)) | (ram, 0x95f290, 8) | (ram, 0x95f290, 8), (const, 0x1e5, 4) | inferred |
| 227 | 0x6764c4 | (ram, 0x985419, 1) = indirect((unique, 0x4a100, 1), (const, 0x1e5, 4)) | (ram, 0x985419, 1) | (unique, 0x4a100, 1), (const, 0x1e5, 4) | inferred |
| 228 | 0x6764c4 | (ram, 0x98699c, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0x98699c, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 229 | 0x6764c4 | (ram, 0x9869a0, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0x9869a0, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 230 | 0x6764c4 | (ram, 0x9be7e8, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0x9be7e8, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 231 | 0x6764c4 | (ram, 0xa76942, 1) = indirect((ram, 0xa76942, 1), (const, 0x1e5, 4)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (const, 0x1e5, 4) | inferred |
| 232 | 0x6764c4 | (ram, 0xa76943, 1) = indirect((ram, 0xa76943, 1), (const, 0x1e5, 4)) | (ram, 0xa76943, 1) | (ram, 0xa76943, 1), (const, 0x1e5, 4) | inferred |
| 233 | 0x6764c4 | (ram, 0xa7694f, 1) = indirect((unique, 0x4a100, 1), (const, 0x1e5, 4)) | (ram, 0xa7694f, 1) | (unique, 0x4a100, 1), (const, 0x1e5, 4) | inferred |
| 234 | 0x6764c4 | (ram, 0xcba988, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0xcba988, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 235 | 0x6764c4 | (ram, 0xcba99c, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0xcba99c, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 236 | 0x6764c4 | (ram, 0xcbbc10, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0xcbbc10, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 237 | 0x6764c4 | (ram, 0xcbbc14, 4) = indirect((ram, 0xcbbc14, 4), (const, 0x1e5, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (const, 0x1e5, 4) | inferred |
| 238 | 0x6764c4 | (ram, 0xcbbc18, 1) = indirect((unique, 0x4a100, 1), (const, 0x1e5, 4)) | (ram, 0xcbbc18, 1) | (unique, 0x4a100, 1), (const, 0x1e5, 4) | inferred |
| 239 | 0x6764c4 | (ram, 0xcbbc19, 1) = indirect((unique, 0x4a100, 1), (const, 0x1e5, 4)) | (ram, 0xcbbc19, 1) | (unique, 0x4a100, 1), (const, 0x1e5, 4) | inferred |
| 240 | 0x6764c4 | (ram, 0xcbbc1a, 1) = indirect((unique, 0x4a100, 1), (const, 0x1e5, 4)) | (ram, 0xcbbc1a, 1) | (unique, 0x4a100, 1), (const, 0x1e5, 4) | inferred |
| 241 | 0x6764c4 | (ram, 0xcbbc1b, 1) = indirect((unique, 0x4a100, 1), (const, 0x1e5, 4)) | (ram, 0xcbbc1b, 1) | (unique, 0x4a100, 1), (const, 0x1e5, 4) | inferred |
| 242 | 0x6764c4 | (ram, 0xcbbc1e, 1) = indirect((unique, 0x4a100, 1), (const, 0x1e5, 4)) | (ram, 0xcbbc1e, 1) | (unique, 0x4a100, 1), (const, 0x1e5, 4) | inferred |
| 243 | 0x6764c4 | (ram, 0xcbbc1f, 1) = indirect((unique, 0x4a100, 1), (const, 0x1e5, 4)) | (ram, 0xcbbc1f, 1) | (unique, 0x4a100, 1), (const, 0x1e5, 4) | inferred |
| 244 | 0x6764c4 | (ram, 0xcbbc20, 1) = indirect((unique, 0x4a100, 1), (const, 0x1e5, 4)) | (ram, 0xcbbc20, 1) | (unique, 0x4a100, 1), (const, 0x1e5, 4) | inferred |
| 245 | 0x6764c4 | (ram, 0xcbbc21, 1) = indirect((unique, 0x4a100, 1), (const, 0x1e5, 4)) | (ram, 0xcbbc21, 1) | (unique, 0x4a100, 1), (const, 0x1e5, 4) | inferred |
| 246 | 0x6764c4 | (ram, 0xcbbc22, 1) = indirect((unique, 0x4a100, 1), (const, 0x1e5, 4)) | (ram, 0xcbbc22, 1) | (unique, 0x4a100, 1), (const, 0x1e5, 4) | inferred |
| 247 | 0x6764c4 | (ram, 0xcbbc26, 1) = indirect((register, 0x108, 1), (const, 0x1e5, 4)) | (ram, 0xcbbc26, 1) | (register, 0x108, 1), (const, 0x1e5, 4) | inferred |
| 248 | 0x6764c4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x1e5, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x1e5, 4) | inferred |
| 249 | 0x6764c4 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x1e5, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x1e5, 4) | inferred |
| 250 | 0x6764c4 | (ram, 0xcc2418, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0xcc2418, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 251 | 0x6764c4 | (ram, 0xcc24a8, 1) = indirect((unique, 0x4a100, 1), (const, 0x1e5, 4)) | (ram, 0xcc24a8, 1) | (unique, 0x4a100, 1), (const, 0x1e5, 4) | inferred |
| 252 | 0x6764c4 | (ram, 0xcc24a9, 1) = indirect((unique, 0x4a100, 1), (const, 0x1e5, 4)) | (ram, 0xcc24a9, 1) | (unique, 0x4a100, 1), (const, 0x1e5, 4) | inferred |
| 253 | 0x6764c4 | (ram, 0xcc2760, 1) = indirect((unique, 0x4a100, 1), (const, 0x1e5, 4)) | (ram, 0xcc2760, 1) | (unique, 0x4a100, 1), (const, 0x1e5, 4) | inferred |
| 254 | 0x6764c4 | (ram, 0xcc2761, 1) = indirect((ram, 0xcc2761, 1), (const, 0x1e5, 4)) | (ram, 0xcc2761, 1) | (ram, 0xcc2761, 1), (const, 0x1e5, 4) | inferred |
| 255 | 0x6764c4 | (ram, 0xcc2762, 1) = indirect((ram, 0xcc2762, 1), (const, 0x1e5, 4)) | (ram, 0xcc2762, 1) | (ram, 0xcc2762, 1), (const, 0x1e5, 4) | inferred |
| 256 | 0x6764c4 | (ram, 0xcdc518, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0xcdc518, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 257 | 0x6764c4 | (ram, 0xcdc51c, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0xcdc51c, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 258 | 0x6764c4 | (ram, 0xcdc520, 4) = indirect((register, 0x4040, 4), (const, 0x1e5, 4)) | (ram, 0xcdc520, 4) | (register, 0x4040, 4), (const, 0x1e5, 4) | inferred |
| 259 | 0x6764c4 | (ram, 0xcdc524, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0xcdc524, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 260 | 0x6764c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e5, 4) | inferred |
| 261 | 0x6764c4 | (ram, 0xcdc578, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0xcdc578, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 262 | 0x6764c4 | (ram, 0xcdc580, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0xcdc580, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 263 | 0x6764c4 | (ram, 0xcdc584, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0xcdc584, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 264 | 0x6764c4 | (ram, 0xcdc590, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0xcdc590, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 265 | 0x6764c4 | (ram, 0xd8dcec, 1) = indirect((unique, 0x4a100, 1), (const, 0x1e5, 4)) | (ram, 0xd8dcec, 1) | (unique, 0x4a100, 1), (const, 0x1e5, 4) | inferred |
| 266 | 0x6764c4 | (ram, 0xdbcd04, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0xdbcd04, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 267 | 0x6764c4 | (ram, 0xe216f0, 2) = indirect((unique, 0x4a500, 2), (const, 0x1e5, 4)) | (ram, 0xe216f0, 2) | (unique, 0x4a500, 2), (const, 0x1e5, 4) | inferred |
| 268 | 0x6764c4 | (ram, 0xe216f2, 2) = indirect((unique, 0x4a500, 2), (const, 0x1e5, 4)) | (ram, 0xe216f2, 2) | (unique, 0x4a500, 2), (const, 0x1e5, 4) | inferred |
| 269 | 0x6764c4 | (ram, 0xe216f4, 2) = indirect((unique, 0x4a500, 2), (const, 0x1e5, 4)) | (ram, 0xe216f4, 2) | (unique, 0x4a500, 2), (const, 0x1e5, 4) | inferred |
| 270 | 0x6764c4 | (ram, 0xe216f8, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0xe216f8, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 271 | 0x6764c4 | (ram, 0xe216fc, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0xe216fc, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 272 | 0x6764c4 | (ram, 0xe21720, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e5, 4)) | (ram, 0xe21720, 4) | (unique, 0x48f00, 4), (const, 0x1e5, 4) | inferred |
| 273 | 0x6764c4 | (ram, 0xe2d61c, 4) = indirect((ram, 0xe2d61c, 4), (const, 0x1e5, 4)) | (ram, 0xe2d61c, 4) | (ram, 0xe2d61c, 4), (const, 0x1e5, 4) | inferred |
| 274 | 0x6764c4 | (ram, 0xe2d634, 1) = indirect((ram, 0xe2d634, 1), (const, 0x1e5, 4)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (const, 0x1e5, 4) | inferred |
| 275 | 0x6764c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 276 | 0x6764c8 | (ram, 0x95f288, 8) = phi((ram, 0x95f288, 8), (ram, 0x95f288, 8)) | (ram, 0x95f288, 8) | (ram, 0x95f288, 8), (ram, 0x95f288, 8) | inferred |
| 277 | 0x6764c8 | (ram, 0x95f290, 8) = phi((ram, 0x95f290, 8), (ram, 0x95f290, 8)) | (ram, 0x95f290, 8) | (ram, 0x95f290, 8), (ram, 0x95f290, 8) | inferred |
| 278 | 0x6764c8 | (ram, 0x985419, 1) = phi((unique, 0x4a100, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (unique, 0x4a100, 1), (ram, 0x985419, 1) | inferred |
| 279 | 0x6764c8 | (ram, 0x98699c, 4) = phi((unique, 0x48f00, 4), (ram, 0x98699c, 4)) | (ram, 0x98699c, 4) | (unique, 0x48f00, 4), (ram, 0x98699c, 4) | inferred |
| 280 | 0x6764c8 | (ram, 0x9869a0, 4) = phi((unique, 0x48f00, 4), (ram, 0x9869a0, 4)) | (ram, 0x9869a0, 4) | (unique, 0x48f00, 4), (ram, 0x9869a0, 4) | inferred |
| 281 | 0x6764c8 | (ram, 0x9be7e8, 4) = phi((unique, 0x48f00, 4), (ram, 0x9be7e8, 4)) | (ram, 0x9be7e8, 4) | (unique, 0x48f00, 4), (ram, 0x9be7e8, 4) | inferred |
| 282 | 0x6764c8 | (ram, 0xa76942, 1) = phi((ram, 0xa76942, 1), (ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1), (ram, 0xa76942, 1) | inferred |
| 283 | 0x6764c8 | (ram, 0xa76943, 1) = phi((ram, 0xa76943, 1), (ram, 0xa76943, 1)) | (ram, 0xa76943, 1) | (ram, 0xa76943, 1), (ram, 0xa76943, 1) | inferred |
| 284 | 0x6764c8 | (ram, 0xa7694f, 1) = phi((unique, 0x4a100, 1), (ram, 0xa7694f, 1)) | (ram, 0xa7694f, 1) | (unique, 0x4a100, 1), (ram, 0xa7694f, 1) | inferred |
| 285 | 0x6764c8 | (ram, 0xcba988, 4) = phi((unique, 0x48f00, 4), (ram, 0xcba988, 4)) | (ram, 0xcba988, 4) | (unique, 0x48f00, 4), (ram, 0xcba988, 4) | inferred |
| 286 | 0x6764c8 | (ram, 0xcba99c, 4) = phi((unique, 0x48f00, 4), (ram, 0xcba99c, 4)) | (ram, 0xcba99c, 4) | (unique, 0x48f00, 4), (ram, 0xcba99c, 4) | inferred |
| 287 | 0x6764c8 | (ram, 0xcbbc10, 4) = phi((unique, 0x48f00, 4), (ram, 0xcbbc10, 4)) | (ram, 0xcbbc10, 4) | (unique, 0x48f00, 4), (ram, 0xcbbc10, 4) | inferred |
| 288 | 0x6764c8 | (ram, 0xcbbc14, 4) = phi((ram, 0xcbbc14, 4), (ram, 0xcbbc14, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (ram, 0xcbbc14, 4) | inferred |
| 289 | 0x6764c8 | (ram, 0xcbbc18, 1) = phi((unique, 0x4a100, 1), (ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (unique, 0x4a100, 1), (ram, 0xcbbc18, 1) | inferred |
| 290 | 0x6764c8 | (ram, 0xcbbc19, 1) = phi((unique, 0x4a100, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (unique, 0x4a100, 1), (ram, 0xcbbc19, 1) | inferred |
| 291 | 0x6764c8 | (ram, 0xcbbc1a, 1) = phi((unique, 0x4a100, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (unique, 0x4a100, 1), (ram, 0xcbbc1a, 1) | inferred |
| 292 | 0x6764c8 | (ram, 0xcbbc1b, 1) = phi((unique, 0x4a100, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (unique, 0x4a100, 1), (ram, 0xcbbc1b, 1) | inferred |
| 293 | 0x6764c8 | (ram, 0xcbbc1e, 1) = phi((unique, 0x4a100, 1), (ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (unique, 0x4a100, 1), (ram, 0xcbbc1e, 1) | inferred |
| 294 | 0x6764c8 | (ram, 0xcbbc1f, 1) = phi((unique, 0x4a100, 1), (ram, 0xcbbc1f, 1)) | (ram, 0xcbbc1f, 1) | (unique, 0x4a100, 1), (ram, 0xcbbc1f, 1) | inferred |
| 295 | 0x6764c8 | (ram, 0xcbbc20, 1) = phi((unique, 0x4a100, 1), (ram, 0xcbbc20, 1)) | (ram, 0xcbbc20, 1) | (unique, 0x4a100, 1), (ram, 0xcbbc20, 1) | inferred |
| 296 | 0x6764c8 | (ram, 0xcbbc21, 1) = phi((unique, 0x4a100, 1), (ram, 0xcbbc21, 1)) | (ram, 0xcbbc21, 1) | (unique, 0x4a100, 1), (ram, 0xcbbc21, 1) | inferred |
| 297 | 0x6764c8 | (ram, 0xcbbc22, 1) = phi((unique, 0x4a100, 1), (ram, 0xcbbc22, 1)) | (ram, 0xcbbc22, 1) | (unique, 0x4a100, 1), (ram, 0xcbbc22, 1) | inferred |
| 298 | 0x6764c8 | (ram, 0xcbbc26, 1) = phi((register, 0x108, 1), (ram, 0xcbbc26, 1)) | (ram, 0xcbbc26, 1) | (register, 0x108, 1), (ram, 0xcbbc26, 1) | inferred |
| 299 | 0x6764c8 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 300 | 0x6764c8 | (ram, 0xcc2414, 4) = phi((ram, 0xcc2414, 4), (ram, 0xcc2414, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (ram, 0xcc2414, 4) | inferred |
| 301 | 0x6764c8 | (ram, 0xcc2418, 4) = phi((unique, 0x48f00, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (unique, 0x48f00, 4), (ram, 0xcc2418, 4) | inferred |
| 302 | 0x6764c8 | (ram, 0xcc24a8, 1) = phi((unique, 0x4a100, 1), (ram, 0xcc24a8, 1)) | (ram, 0xcc24a8, 1) | (unique, 0x4a100, 1), (ram, 0xcc24a8, 1) | inferred |
| 303 | 0x6764c8 | (ram, 0xcc24a9, 1) = phi((unique, 0x4a100, 1), (ram, 0xcc24a9, 1)) | (ram, 0xcc24a9, 1) | (unique, 0x4a100, 1), (ram, 0xcc24a9, 1) | inferred |
| 304 | 0x6764c8 | (ram, 0xcc2760, 1) = phi((unique, 0x4a100, 1), (ram, 0xcc2760, 1)) | (ram, 0xcc2760, 1) | (unique, 0x4a100, 1), (ram, 0xcc2760, 1) | inferred |
| 305 | 0x6764c8 | (ram, 0xcc2761, 1) = phi((ram, 0xcc2761, 1), (ram, 0xcc2761, 1)) | (ram, 0xcc2761, 1) | (ram, 0xcc2761, 1), (ram, 0xcc2761, 1) | inferred |
| 306 | 0x6764c8 | (ram, 0xcc2762, 1) = phi((ram, 0xcc2762, 1), (ram, 0xcc2762, 1)) | (ram, 0xcc2762, 1) | (ram, 0xcc2762, 1), (ram, 0xcc2762, 1) | inferred |
| 307 | 0x6764c8 | (ram, 0xcdc518, 4) = phi((unique, 0x48f00, 4), (ram, 0xcdc518, 4)) | (ram, 0xcdc518, 4) | (unique, 0x48f00, 4), (ram, 0xcdc518, 4) | inferred |
| 308 | 0x6764c8 | (ram, 0xcdc51c, 4) = phi((unique, 0x48f00, 4), (ram, 0xcdc51c, 4)) | (ram, 0xcdc51c, 4) | (unique, 0x48f00, 4), (ram, 0xcdc51c, 4) | inferred |
| 309 | 0x6764c8 | (ram, 0xcdc520, 4) = phi((register, 0x4040, 4), (ram, 0xcdc520, 4)) | (ram, 0xcdc520, 4) | (register, 0x4040, 4), (ram, 0xcdc520, 4) | inferred |
| 310 | 0x6764c8 | (ram, 0xcdc524, 4) = phi((unique, 0x48f00, 4), (ram, 0xcdc524, 4)) | (ram, 0xcdc524, 4) | (unique, 0x48f00, 4), (ram, 0xcdc524, 4) | inferred |
| 311 | 0x6764c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 312 | 0x6764c8 | (ram, 0xcdc578, 4) = phi((unique, 0x48f00, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (unique, 0x48f00, 4), (ram, 0xcdc578, 4) | inferred |
| 313 | 0x6764c8 | (ram, 0xcdc580, 4) = phi((unique, 0x48f00, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x48f00, 4), (ram, 0xcdc580, 4) | inferred |
| 314 | 0x6764c8 | (ram, 0xcdc584, 4) = phi((unique, 0x48f00, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (unique, 0x48f00, 4), (ram, 0xcdc584, 4) | inferred |
| 315 | 0x6764c8 | (ram, 0xcdc590, 4) = phi((unique, 0x48f00, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (unique, 0x48f00, 4), (ram, 0xcdc590, 4) | inferred |
| 316 | 0x6764c8 | (ram, 0xd8dcec, 1) = phi((unique, 0x4a100, 1), (ram, 0xd8dcec, 1)) | (ram, 0xd8dcec, 1) | (unique, 0x4a100, 1), (ram, 0xd8dcec, 1) | inferred |
| 317 | 0x6764c8 | (ram, 0xdbcd04, 4) = phi((unique, 0x48f00, 4), (ram, 0xdbcd04, 4)) | (ram, 0xdbcd04, 4) | (unique, 0x48f00, 4), (ram, 0xdbcd04, 4) | inferred |
| 318 | 0x6764c8 | (ram, 0xe216f0, 2) = phi((unique, 0x4a500, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (unique, 0x4a500, 2), (ram, 0xe216f0, 2) | inferred |
| 319 | 0x6764c8 | (ram, 0xe216f2, 2) = phi((unique, 0x4a500, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (unique, 0x4a500, 2), (ram, 0xe216f2, 2) | inferred |
| 320 | 0x6764c8 | (ram, 0xe216f4, 2) = phi((unique, 0x4a500, 2), (ram, 0xe216f4, 2)) | (ram, 0xe216f4, 2) | (unique, 0x4a500, 2), (ram, 0xe216f4, 2) | inferred |
| 321 | 0x6764c8 | (ram, 0xe216f8, 4) = phi((unique, 0x48f00, 4), (ram, 0xe216f8, 4)) | (ram, 0xe216f8, 4) | (unique, 0x48f00, 4), (ram, 0xe216f8, 4) | inferred |
| 322 | 0x6764c8 | (ram, 0xe216fc, 4) = phi((unique, 0x48f00, 4), (ram, 0xe216fc, 4)) | (ram, 0xe216fc, 4) | (unique, 0x48f00, 4), (ram, 0xe216fc, 4) | inferred |
| 323 | 0x6764c8 | (ram, 0xe21720, 4) = phi((unique, 0x48f00, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (unique, 0x48f00, 4), (ram, 0xe21720, 4) | inferred |
| 324 | 0x6764c8 | (ram, 0xe2d61c, 4) = phi((ram, 0xe2d61c, 4), (ram, 0xe2d61c, 4)) | (ram, 0xe2d61c, 4) | (ram, 0xe2d61c, 4), (ram, 0xe2d61c, 4) | inferred |
| 325 | 0x6764c8 | (ram, 0xe2d634, 1) = phi((ram, 0xe2d634, 1), (ram, 0xe2d634, 1)) | (ram, 0xe2d634, 1) | (ram, 0xe2d634, 1), (ram, 0xe2d634, 1) | inferred |
| 326 | 0x6764c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a6, 8) | inferred |
| 327 | 0x6764cc | (unique, 0x100001fb, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100001fb, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 328 | 0x6764cc | if ((unique, 0x100001fb, 1)) goto (ram, 0x676524, 1) |  | (ram, 0x676524, 1), (unique, 0x100001fb, 1) | inferred |
| 329 | 0x6764cc | (unique, 0x100001fc, 8) = phi((ram, 0x95f288, 8), (ram, 0x95f288, 8)) | (unique, 0x100001fc, 8) | (ram, 0x95f288, 8), (ram, 0x95f288, 8) | inferred |
| 330 | 0x6764cc | (unique, 0x10000204, 8) = phi((ram, 0x95f290, 8), (ram, 0x95f290, 8)) | (unique, 0x10000204, 8) | (ram, 0x95f290, 8), (ram, 0x95f290, 8) | inferred |
| 331 | 0x6764cc | (unique, 0x1000020c, 1) = phi((ram, 0x985419, 1), (unique, 0x4a100, 1)) | (unique, 0x1000020c, 1) | (ram, 0x985419, 1), (unique, 0x4a100, 1) | inferred |
| 332 | 0x6764cc | (unique, 0x1000020d, 4) = phi((ram, 0x98699c, 4), (unique, 0x48f00, 4)) | (unique, 0x1000020d, 4) | (ram, 0x98699c, 4), (unique, 0x48f00, 4) | inferred |
| 333 | 0x6764cc | (unique, 0x10000211, 4) = phi((ram, 0x9869a0, 4), (unique, 0x48f00, 4)) | (unique, 0x10000211, 4) | (ram, 0x9869a0, 4), (unique, 0x48f00, 4) | inferred |
| 334 | 0x6764cc | (unique, 0x10000215, 4) = phi((ram, 0x9be7e8, 4), (unique, 0x48f00, 4)) | (unique, 0x10000215, 4) | (ram, 0x9be7e8, 4), (unique, 0x48f00, 4) | inferred |
| 335 | 0x6764cc | (unique, 0x10000219, 1) = phi((ram, 0xa76942, 1), (ram, 0xa76942, 1)) | (unique, 0x10000219, 1) | (ram, 0xa76942, 1), (ram, 0xa76942, 1) | inferred |
| 336 | 0x6764cc | (unique, 0x1000021a, 1) = phi((ram, 0xa76943, 1), (register, 0x108, 1)) | (unique, 0x1000021a, 1) | (ram, 0xa76943, 1), (register, 0x108, 1) | inferred |
| 337 | 0x6764cc | (unique, 0x1000021b, 1) = phi((ram, 0xa7694f, 1), (unique, 0x4a100, 1)) | (unique, 0x1000021b, 1) | (ram, 0xa7694f, 1), (unique, 0x4a100, 1) | inferred |
| 338 | 0x6764cc | (unique, 0x1000021c, 4) = phi((ram, 0xcba988, 4), (unique, 0x48f00, 4)) | (unique, 0x1000021c, 4) | (ram, 0xcba988, 4), (unique, 0x48f00, 4) | inferred |
| 339 | 0x6764cc | (unique, 0x10000220, 4) = phi((ram, 0xcba99c, 4), (unique, 0x48f00, 4)) | (unique, 0x10000220, 4) | (ram, 0xcba99c, 4), (unique, 0x48f00, 4) | inferred |
| 340 | 0x6764cc | (unique, 0x10000224, 4) = phi((ram, 0xcbbc10, 4), (unique, 0x48f00, 4)) | (unique, 0x10000224, 4) | (ram, 0xcbbc10, 4), (unique, 0x48f00, 4) | inferred |
| 341 | 0x6764cc | (unique, 0x10000228, 4) = phi((ram, 0xcbbc14, 4), (ram, 0xcbbc14, 4)) | (unique, 0x10000228, 4) | (ram, 0xcbbc14, 4), (ram, 0xcbbc14, 4) | inferred |
| 342 | 0x6764cc | (unique, 0x1000022c, 1) = phi((ram, 0xcbbc18, 1), (unique, 0x4a100, 1)) | (unique, 0x1000022c, 1) | (ram, 0xcbbc18, 1), (unique, 0x4a100, 1) | inferred |
| 343 | 0x6764cc | (unique, 0x1000022d, 1) = phi((ram, 0xcbbc19, 1), (unique, 0x4a100, 1)) | (unique, 0x1000022d, 1) | (ram, 0xcbbc19, 1), (unique, 0x4a100, 1) | inferred |
| 344 | 0x6764cc | (unique, 0x1000022e, 1) = phi((ram, 0xcbbc1a, 1), (unique, 0x4a100, 1)) | (unique, 0x1000022e, 1) | (ram, 0xcbbc1a, 1), (unique, 0x4a100, 1) | inferred |
| 345 | 0x6764cc | (unique, 0x1000022f, 1) = phi((ram, 0xcbbc1b, 1), (unique, 0x4a100, 1)) | (unique, 0x1000022f, 1) | (ram, 0xcbbc1b, 1), (unique, 0x4a100, 1) | inferred |
| 346 | 0x6764cc | (unique, 0x10000230, 1) = phi((ram, 0xcbbc1e, 1), (unique, 0x4a100, 1)) | (unique, 0x10000230, 1) | (ram, 0xcbbc1e, 1), (unique, 0x4a100, 1) | inferred |
| 347 | 0x6764cc | (unique, 0x10000231, 1) = phi((ram, 0xcbbc1f, 1), (unique, 0x4a100, 1)) | (unique, 0x10000231, 1) | (ram, 0xcbbc1f, 1), (unique, 0x4a100, 1) | inferred |
| 348 | 0x6764cc | (unique, 0x10000232, 1) = phi((ram, 0xcbbc20, 1), (unique, 0x4a100, 1)) | (unique, 0x10000232, 1) | (ram, 0xcbbc20, 1), (unique, 0x4a100, 1) | inferred |
| 349 | 0x6764cc | (unique, 0x10000233, 1) = phi((ram, 0xcbbc21, 1), (unique, 0x4a100, 1)) | (unique, 0x10000233, 1) | (ram, 0xcbbc21, 1), (unique, 0x4a100, 1) | inferred |
| 350 | 0x6764cc | (unique, 0x10000234, 1) = phi((ram, 0xcbbc22, 1), (unique, 0x4a100, 1)) | (unique, 0x10000234, 1) | (ram, 0xcbbc22, 1), (unique, 0x4a100, 1) | inferred |
| 351 | 0x6764cc | (unique, 0x10000235, 1) = phi((ram, 0xcbbc26, 1), (register, 0x108, 1)) | (unique, 0x10000235, 1) | (ram, 0xcbbc26, 1), (register, 0x108, 1) | inferred |
| 352 | 0x6764cc | (unique, 0x10000236, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (unique, 0x10000236, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 353 | 0x6764cc | (unique, 0x10000237, 4) = phi((ram, 0xcc2414, 4), (ram, 0xcc2414, 4)) | (unique, 0x10000237, 4) | (ram, 0xcc2414, 4), (ram, 0xcc2414, 4) | inferred |
| 354 | 0x6764cc | (unique, 0x1000023b, 4) = phi((ram, 0xcc2418, 4), (unique, 0x48f00, 4)) | (unique, 0x1000023b, 4) | (ram, 0xcc2418, 4), (unique, 0x48f00, 4) | inferred |
| 355 | 0x6764cc | (unique, 0x1000023f, 1) = phi((ram, 0xcc24a8, 1), (unique, 0x4a100, 1)) | (unique, 0x1000023f, 1) | (ram, 0xcc24a8, 1), (unique, 0x4a100, 1) | inferred |
| 356 | 0x6764cc | (unique, 0x10000240, 1) = phi((ram, 0xcc24a9, 1), (unique, 0x4a100, 1)) | (unique, 0x10000240, 1) | (ram, 0xcc24a9, 1), (unique, 0x4a100, 1) | inferred |
| 357 | 0x6764cc | (unique, 0x10000241, 1) = phi((ram, 0xcc2760, 1), (unique, 0x4a100, 1)) | (unique, 0x10000241, 1) | (ram, 0xcc2760, 1), (unique, 0x4a100, 1) | inferred |
| 358 | 0x6764cc | (unique, 0x10000242, 1) = phi((ram, 0xcc2761, 1), (ram, 0xcc2761, 1)) | (unique, 0x10000242, 1) | (ram, 0xcc2761, 1), (ram, 0xcc2761, 1) | inferred |
| 359 | 0x6764cc | (unique, 0x10000243, 1) = phi((ram, 0xcc2762, 1), (ram, 0xcc2762, 1)) | (unique, 0x10000243, 1) | (ram, 0xcc2762, 1), (ram, 0xcc2762, 1) | inferred |
| 360 | 0x6764cc | (unique, 0x10000244, 4) = phi((ram, 0xcdc518, 4), (unique, 0x48f00, 4)) | (unique, 0x10000244, 4) | (ram, 0xcdc518, 4), (unique, 0x48f00, 4) | inferred |
| 361 | 0x6764cc | (unique, 0x10000248, 4) = phi((ram, 0xcdc51c, 4), (unique, 0x48f00, 4)) | (unique, 0x10000248, 4) | (ram, 0xcdc51c, 4), (unique, 0x48f00, 4) | inferred |
| 362 | 0x6764cc | (unique, 0x1000024c, 4) = phi((ram, 0xcdc520, 4), (register, 0x4040, 4)) | (unique, 0x1000024c, 4) | (ram, 0xcdc520, 4), (register, 0x4040, 4) | inferred |
| 363 | 0x6764cc | (unique, 0x10000250, 4) = phi((ram, 0xcdc524, 4), (unique, 0x48f00, 4)) | (unique, 0x10000250, 4) | (ram, 0xcdc524, 4), (unique, 0x48f00, 4) | inferred |
| 364 | 0x6764cc | (unique, 0x10000254, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000254, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 365 | 0x6764cc | (unique, 0x10000258, 4) = phi((ram, 0xcdc578, 4), (unique, 0x48f00, 4)) | (unique, 0x10000258, 4) | (ram, 0xcdc578, 4), (unique, 0x48f00, 4) | inferred |
| 366 | 0x6764cc | (unique, 0x1000025c, 4) = phi((ram, 0xcdc580, 4), (unique, 0x48f00, 4)) | (unique, 0x1000025c, 4) | (ram, 0xcdc580, 4), (unique, 0x48f00, 4) | inferred |
| 367 | 0x6764cc | (unique, 0x10000260, 4) = phi((ram, 0xcdc584, 4), (unique, 0x48f00, 4)) | (unique, 0x10000260, 4) | (ram, 0xcdc584, 4), (unique, 0x48f00, 4) | inferred |
| 368 | 0x6764cc | (unique, 0x10000264, 4) = phi((ram, 0xcdc590, 4), (unique, 0x48f00, 4)) | (unique, 0x10000264, 4) | (ram, 0xcdc590, 4), (unique, 0x48f00, 4) | inferred |
| 369 | 0x6764cc | (unique, 0x10000268, 1) = phi((ram, 0xd8dcec, 1), (unique, 0x4a100, 1)) | (unique, 0x10000268, 1) | (ram, 0xd8dcec, 1), (unique, 0x4a100, 1) | inferred |
| 370 | 0x6764cc | (unique, 0x10000269, 4) = phi((ram, 0xdbcd04, 4), (unique, 0x48f00, 4)) | (unique, 0x10000269, 4) | (ram, 0xdbcd04, 4), (unique, 0x48f00, 4) | inferred |
| 371 | 0x6764cc | (unique, 0x1000026d, 2) = phi((ram, 0xe216f0, 2), (unique, 0x4a500, 2)) | (unique, 0x1000026d, 2) | (ram, 0xe216f0, 2), (unique, 0x4a500, 2) | inferred |
| 372 | 0x6764cc | (unique, 0x1000026f, 2) = phi((ram, 0xe216f2, 2), (unique, 0x4a500, 2)) | (unique, 0x1000026f, 2) | (ram, 0xe216f2, 2), (unique, 0x4a500, 2) | inferred |
| 373 | 0x6764cc | (unique, 0x10000271, 2) = phi((ram, 0xe216f4, 2), (unique, 0x4a500, 2)) | (unique, 0x10000271, 2) | (ram, 0xe216f4, 2), (unique, 0x4a500, 2) | inferred |
| 374 | 0x6764cc | (unique, 0x10000273, 4) = phi((ram, 0xe216f8, 4), (unique, 0x48f00, 4)) | (unique, 0x10000273, 4) | (ram, 0xe216f8, 4), (unique, 0x48f00, 4) | inferred |
| 375 | 0x6764cc | (unique, 0x10000277, 4) = phi((ram, 0xe216fc, 4), (unique, 0x48f00, 4)) | (unique, 0x10000277, 4) | (ram, 0xe216fc, 4), (unique, 0x48f00, 4) | inferred |
| 376 | 0x6764cc | (unique, 0x1000027b, 4) = phi((ram, 0xe21720, 4), (unique, 0x48f00, 4)) | (unique, 0x1000027b, 4) | (ram, 0xe21720, 4), (unique, 0x48f00, 4) | inferred |
| 377 | 0x6764cc | (unique, 0x1000027f, 4) = phi((ram, 0xe2d61c, 4), (ram, 0xe2d61c, 4)) | (unique, 0x1000027f, 4) | (ram, 0xe2d61c, 4), (ram, 0xe2d61c, 4) | inferred |
| 378 | 0x6764cc | (unique, 0x10000283, 1) = phi((ram, 0xe2d634, 1), (ram, 0xe2d634, 1)) | (unique, 0x10000283, 1) | (ram, 0xe2d634, 1), (ram, 0xe2d634, 1) | inferred |
| 379 | 0x6764cc | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 380 | 0x6764dc | (unique, 0x31600, 1) = int_equal((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 381 | 0x6764dc | if ((unique, 0x31600, 1)) goto (ram, 0x67650c, 1) |  | (ram, 0x67650c, 1), (unique, 0x31600, 1) | inferred |
| 382 | 0x6764e0 | (unique, 0x100001fc, 8)() |  | (unique, 0x100001fc, 8) | inferred |
| 383 | 0x6764e0 | (ram, 0x95f288, 8) = indirect((unique, 0x100001fc, 8), (const, 0x1f4, 4)) | (ram, 0x95f288, 8) | (unique, 0x100001fc, 8), (const, 0x1f4, 4) | inferred |
| 384 | 0x6764e0 | (ram, 0x95f290, 8) = indirect((unique, 0x10000204, 8), (const, 0x1f4, 4)) | (ram, 0x95f290, 8) | (unique, 0x10000204, 8), (const, 0x1f4, 4) | inferred |
| 385 | 0x6764e0 | (ram, 0x985419, 1) = indirect((unique, 0x1000020c, 1), (const, 0x1f4, 4)) | (ram, 0x985419, 1) | (unique, 0x1000020c, 1), (const, 0x1f4, 4) | inferred |
| 386 | 0x6764e0 | (ram, 0x98699c, 4) = indirect((unique, 0x1000020d, 4), (const, 0x1f4, 4)) | (ram, 0x98699c, 4) | (unique, 0x1000020d, 4), (const, 0x1f4, 4) | inferred |
| 387 | 0x6764e0 | (ram, 0x9869a0, 4) = indirect((unique, 0x10000211, 4), (const, 0x1f4, 4)) | (ram, 0x9869a0, 4) | (unique, 0x10000211, 4), (const, 0x1f4, 4) | inferred |
| 388 | 0x6764e0 | (ram, 0x9be7e8, 4) = indirect((unique, 0x10000215, 4), (const, 0x1f4, 4)) | (ram, 0x9be7e8, 4) | (unique, 0x10000215, 4), (const, 0x1f4, 4) | inferred |
| 389 | 0x6764e0 | (ram, 0xa76942, 1) = indirect((unique, 0x10000219, 1), (const, 0x1f4, 4)) | (ram, 0xa76942, 1) | (unique, 0x10000219, 1), (const, 0x1f4, 4) | inferred |
| 390 | 0x6764e0 | (ram, 0xa76943, 1) = indirect((unique, 0x1000021a, 1), (const, 0x1f4, 4)) | (ram, 0xa76943, 1) | (unique, 0x1000021a, 1), (const, 0x1f4, 4) | inferred |
| 391 | 0x6764e0 | (ram, 0xa7694f, 1) = indirect((unique, 0x1000021b, 1), (const, 0x1f4, 4)) | (ram, 0xa7694f, 1) | (unique, 0x1000021b, 1), (const, 0x1f4, 4) | inferred |
| 392 | 0x6764e0 | (ram, 0xcba988, 4) = indirect((unique, 0x1000021c, 4), (const, 0x1f4, 4)) | (ram, 0xcba988, 4) | (unique, 0x1000021c, 4), (const, 0x1f4, 4) | inferred |
| 393 | 0x6764e0 | (ram, 0xcba99c, 4) = indirect((unique, 0x10000220, 4), (const, 0x1f4, 4)) | (ram, 0xcba99c, 4) | (unique, 0x10000220, 4), (const, 0x1f4, 4) | inferred |
| 394 | 0x6764e0 | (ram, 0xcbbc10, 4) = indirect((unique, 0x10000224, 4), (const, 0x1f4, 4)) | (ram, 0xcbbc10, 4) | (unique, 0x10000224, 4), (const, 0x1f4, 4) | inferred |
| 395 | 0x6764e0 | (ram, 0xcbbc14, 4) = indirect((unique, 0x10000228, 4), (const, 0x1f4, 4)) | (ram, 0xcbbc14, 4) | (unique, 0x10000228, 4), (const, 0x1f4, 4) | inferred |
| 396 | 0x6764e0 | (ram, 0xcbbc18, 1) = indirect((unique, 0x1000022c, 1), (const, 0x1f4, 4)) | (ram, 0xcbbc18, 1) | (unique, 0x1000022c, 1), (const, 0x1f4, 4) | inferred |
| 397 | 0x6764e0 | (ram, 0xcbbc19, 1) = indirect((unique, 0x1000022d, 1), (const, 0x1f4, 4)) | (ram, 0xcbbc19, 1) | (unique, 0x1000022d, 1), (const, 0x1f4, 4) | inferred |
| 398 | 0x6764e0 | (ram, 0xcbbc1a, 1) = indirect((unique, 0x1000022e, 1), (const, 0x1f4, 4)) | (ram, 0xcbbc1a, 1) | (unique, 0x1000022e, 1), (const, 0x1f4, 4) | inferred |
| 399 | 0x6764e0 | (ram, 0xcbbc1b, 1) = indirect((unique, 0x1000022f, 1), (const, 0x1f4, 4)) | (ram, 0xcbbc1b, 1) | (unique, 0x1000022f, 1), (const, 0x1f4, 4) | inferred |
| 400 | 0x6764e0 | (ram, 0xcbbc1e, 1) = indirect((unique, 0x10000230, 1), (const, 0x1f4, 4)) | (ram, 0xcbbc1e, 1) | (unique, 0x10000230, 1), (const, 0x1f4, 4) | inferred |
| 401 | 0x6764e0 | (ram, 0xcbbc1f, 1) = indirect((unique, 0x10000231, 1), (const, 0x1f4, 4)) | (ram, 0xcbbc1f, 1) | (unique, 0x10000231, 1), (const, 0x1f4, 4) | inferred |
| 402 | 0x6764e0 | (ram, 0xcbbc20, 1) = indirect((unique, 0x10000232, 1), (const, 0x1f4, 4)) | (ram, 0xcbbc20, 1) | (unique, 0x10000232, 1), (const, 0x1f4, 4) | inferred |
| 403 | 0x6764e0 | (ram, 0xcbbc21, 1) = indirect((unique, 0x10000233, 1), (const, 0x1f4, 4)) | (ram, 0xcbbc21, 1) | (unique, 0x10000233, 1), (const, 0x1f4, 4) | inferred |
| 404 | 0x6764e0 | (ram, 0xcbbc22, 1) = indirect((unique, 0x10000234, 1), (const, 0x1f4, 4)) | (ram, 0xcbbc22, 1) | (unique, 0x10000234, 1), (const, 0x1f4, 4) | inferred |
| 405 | 0x6764e0 | (ram, 0xcbbc26, 1) = indirect((unique, 0x10000235, 1), (const, 0x1f4, 4)) | (ram, 0xcbbc26, 1) | (unique, 0x10000235, 1), (const, 0x1f4, 4) | inferred |
| 406 | 0x6764e0 | (ram, 0xcc2410, 1) = indirect((unique, 0x10000236, 1), (const, 0x1f4, 4)) | (ram, 0xcc2410, 1) | (unique, 0x10000236, 1), (const, 0x1f4, 4) | inferred |
| 407 | 0x6764e0 | (ram, 0xcc2414, 4) = indirect((unique, 0x10000237, 4), (const, 0x1f4, 4)) | (ram, 0xcc2414, 4) | (unique, 0x10000237, 4), (const, 0x1f4, 4) | inferred |
| 408 | 0x6764e0 | (ram, 0xcc2418, 4) = indirect((unique, 0x1000023b, 4), (const, 0x1f4, 4)) | (ram, 0xcc2418, 4) | (unique, 0x1000023b, 4), (const, 0x1f4, 4) | inferred |
| 409 | 0x6764e0 | (ram, 0xcc24a8, 1) = indirect((unique, 0x1000023f, 1), (const, 0x1f4, 4)) | (ram, 0xcc24a8, 1) | (unique, 0x1000023f, 1), (const, 0x1f4, 4) | inferred |
| 410 | 0x6764e0 | (ram, 0xcc24a9, 1) = indirect((unique, 0x10000240, 1), (const, 0x1f4, 4)) | (ram, 0xcc24a9, 1) | (unique, 0x10000240, 1), (const, 0x1f4, 4) | inferred |
| 411 | 0x6764e0 | (ram, 0xcc2760, 1) = indirect((unique, 0x10000241, 1), (const, 0x1f4, 4)) | (ram, 0xcc2760, 1) | (unique, 0x10000241, 1), (const, 0x1f4, 4) | inferred |
| 412 | 0x6764e0 | (ram, 0xcc2761, 1) = indirect((unique, 0x10000242, 1), (const, 0x1f4, 4)) | (ram, 0xcc2761, 1) | (unique, 0x10000242, 1), (const, 0x1f4, 4) | inferred |
| 413 | 0x6764e0 | (ram, 0xcc2762, 1) = indirect((unique, 0x10000243, 1), (const, 0x1f4, 4)) | (ram, 0xcc2762, 1) | (unique, 0x10000243, 1), (const, 0x1f4, 4) | inferred |
| 414 | 0x6764e0 | (ram, 0xcdc518, 4) = indirect((unique, 0x10000244, 4), (const, 0x1f4, 4)) | (ram, 0xcdc518, 4) | (unique, 0x10000244, 4), (const, 0x1f4, 4) | inferred |
| 415 | 0x6764e0 | (ram, 0xcdc51c, 4) = indirect((unique, 0x10000248, 4), (const, 0x1f4, 4)) | (ram, 0xcdc51c, 4) | (unique, 0x10000248, 4), (const, 0x1f4, 4) | inferred |
| 416 | 0x6764e0 | (ram, 0xcdc520, 4) = indirect((unique, 0x1000024c, 4), (const, 0x1f4, 4)) | (ram, 0xcdc520, 4) | (unique, 0x1000024c, 4), (const, 0x1f4, 4) | inferred |
| 417 | 0x6764e0 | (ram, 0xcdc524, 4) = indirect((unique, 0x10000250, 4), (const, 0x1f4, 4)) | (ram, 0xcdc524, 4) | (unique, 0x10000250, 4), (const, 0x1f4, 4) | inferred |
| 418 | 0x6764e0 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000254, 4), (const, 0x1f4, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000254, 4), (const, 0x1f4, 4) | inferred |
| 419 | 0x6764e0 | (ram, 0xcdc578, 4) = indirect((unique, 0x10000258, 4), (const, 0x1f4, 4)) | (ram, 0xcdc578, 4) | (unique, 0x10000258, 4), (const, 0x1f4, 4) | inferred |
| 420 | 0x6764e0 | (ram, 0xcdc580, 4) = indirect((unique, 0x1000025c, 4), (const, 0x1f4, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000025c, 4), (const, 0x1f4, 4) | inferred |
| 421 | 0x6764e0 | (ram, 0xcdc584, 4) = indirect((unique, 0x10000260, 4), (const, 0x1f4, 4)) | (ram, 0xcdc584, 4) | (unique, 0x10000260, 4), (const, 0x1f4, 4) | inferred |
| 422 | 0x6764e0 | (ram, 0xcdc590, 4) = indirect((unique, 0x10000264, 4), (const, 0x1f4, 4)) | (ram, 0xcdc590, 4) | (unique, 0x10000264, 4), (const, 0x1f4, 4) | inferred |
| 423 | 0x6764e0 | (ram, 0xd8dcec, 1) = indirect((unique, 0x10000268, 1), (const, 0x1f4, 4)) | (ram, 0xd8dcec, 1) | (unique, 0x10000268, 1), (const, 0x1f4, 4) | inferred |
| 424 | 0x6764e0 | (ram, 0xdbcd04, 4) = indirect((unique, 0x10000269, 4), (const, 0x1f4, 4)) | (ram, 0xdbcd04, 4) | (unique, 0x10000269, 4), (const, 0x1f4, 4) | inferred |
| 425 | 0x6764e0 | (ram, 0xe216f0, 2) = indirect((unique, 0x1000026d, 2), (const, 0x1f4, 4)) | (ram, 0xe216f0, 2) | (unique, 0x1000026d, 2), (const, 0x1f4, 4) | inferred |
| 426 | 0x6764e0 | (ram, 0xe216f2, 2) = indirect((unique, 0x1000026f, 2), (const, 0x1f4, 4)) | (ram, 0xe216f2, 2) | (unique, 0x1000026f, 2), (const, 0x1f4, 4) | inferred |
| 427 | 0x6764e0 | (ram, 0xe216f4, 2) = indirect((unique, 0x10000271, 2), (const, 0x1f4, 4)) | (ram, 0xe216f4, 2) | (unique, 0x10000271, 2), (const, 0x1f4, 4) | inferred |
| 428 | 0x6764e0 | (ram, 0xe216f8, 4) = indirect((unique, 0x10000273, 4), (const, 0x1f4, 4)) | (ram, 0xe216f8, 4) | (unique, 0x10000273, 4), (const, 0x1f4, 4) | inferred |
| 429 | 0x6764e0 | (ram, 0xe216fc, 4) = indirect((unique, 0x10000277, 4), (const, 0x1f4, 4)) | (ram, 0xe216fc, 4) | (unique, 0x10000277, 4), (const, 0x1f4, 4) | inferred |
| 430 | 0x6764e0 | (ram, 0xe21720, 4) = indirect((unique, 0x1000027b, 4), (const, 0x1f4, 4)) | (ram, 0xe21720, 4) | (unique, 0x1000027b, 4), (const, 0x1f4, 4) | inferred |
| 431 | 0x6764e0 | (ram, 0xe2d61c, 4) = indirect((unique, 0x1000027f, 4), (const, 0x1f4, 4)) | (ram, 0xe2d61c, 4) | (unique, 0x1000027f, 4), (const, 0x1f4, 4) | inferred |
| 432 | 0x6764e0 | (ram, 0xe2d634, 1) = indirect((unique, 0x10000283, 1), (const, 0x1f4, 4)) | (ram, 0xe2d634, 1) | (unique, 0x10000283, 1), (const, 0x1f4, 4) | inferred |
| 433 | 0x6764e4 | branch((ram, 0x676524, 1)) |  | (ram, 0x676524, 1) | inferred |
| 434 | 0x6764f4 | (register, 0x108, 1) = int_equal((ram, 0xa76943, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa76943, 1), (const, 0x0, 1) | inferred |
| 435 | 0x676500 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 436 | 0x676500 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a6, 8) | inferred |
| 437 | 0x676518 | (register, 0x108, 1) = int_equal((unique, 0x10000219, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000219, 1), (const, 0x0, 1) | inferred |
| 438 | 0x676524 | (ram, 0x95f288, 8) = phi((unique, 0x100001fc, 8), (ram, 0x95f288, 8), (unique, 0x100001fc, 8)) | (ram, 0x95f288, 8) | (unique, 0x100001fc, 8), (ram, 0x95f288, 8), (unique, 0x100001fc, 8) | inferred |
| 439 | 0x676524 | (ram, 0x95f290, 8) = phi((unique, 0x10000204, 8), (ram, 0x95f290, 8), (unique, 0x10000204, 8)) | (ram, 0x95f290, 8) | (unique, 0x10000204, 8), (ram, 0x95f290, 8), (unique, 0x10000204, 8) | inferred |
| 440 | 0x676524 | (ram, 0x985419, 1) = phi((unique, 0x1000020c, 1), (ram, 0x985419, 1), (unique, 0x1000020c, 1)) | (ram, 0x985419, 1) | (unique, 0x1000020c, 1), (ram, 0x985419, 1), (unique, 0x1000020c, 1) | inferred |
| 441 | 0x676524 | (ram, 0x98699c, 4) = phi((unique, 0x1000020d, 4), (ram, 0x98699c, 4), (unique, 0x1000020d, 4)) | (ram, 0x98699c, 4) | (unique, 0x1000020d, 4), (ram, 0x98699c, 4), (unique, 0x1000020d, 4) | inferred |
| 442 | 0x676524 | (ram, 0x9869a0, 4) = phi((unique, 0x10000211, 4), (ram, 0x9869a0, 4), (unique, 0x10000211, 4)) | (ram, 0x9869a0, 4) | (unique, 0x10000211, 4), (ram, 0x9869a0, 4), (unique, 0x10000211, 4) | inferred |
| 443 | 0x676524 | (ram, 0x9be7e8, 4) = phi((unique, 0x10000215, 4), (ram, 0x9be7e8, 4), (unique, 0x10000215, 4)) | (ram, 0x9be7e8, 4) | (unique, 0x10000215, 4), (ram, 0x9be7e8, 4), (unique, 0x10000215, 4) | inferred |
| 444 | 0x676524 | (ram, 0xa76942, 1) = phi((unique, 0x10000219, 1), (ram, 0xa76942, 1), (register, 0x108, 1)) | (ram, 0xa76942, 1) | (unique, 0x10000219, 1), (ram, 0xa76942, 1), (register, 0x108, 1) | inferred |
| 445 | 0x676524 | (ram, 0xa76943, 1) = phi((unique, 0x1000021a, 1), (ram, 0xa76943, 1), (unique, 0x1000021a, 1)) | (ram, 0xa76943, 1) | (unique, 0x1000021a, 1), (ram, 0xa76943, 1), (unique, 0x1000021a, 1) | inferred |
| 446 | 0x676524 | (ram, 0xa7694f, 1) = phi((unique, 0x1000021b, 1), (ram, 0xa7694f, 1), (unique, 0x1000021b, 1)) | (ram, 0xa7694f, 1) | (unique, 0x1000021b, 1), (ram, 0xa7694f, 1), (unique, 0x1000021b, 1) | inferred |
| 447 | 0x676524 | (ram, 0xcba988, 4) = phi((unique, 0x1000021c, 4), (ram, 0xcba988, 4), (unique, 0x1000021c, 4)) | (ram, 0xcba988, 4) | (unique, 0x1000021c, 4), (ram, 0xcba988, 4), (unique, 0x1000021c, 4) | inferred |
| 448 | 0x676524 | (ram, 0xcba99c, 4) = phi((unique, 0x10000220, 4), (ram, 0xcba99c, 4), (unique, 0x10000220, 4)) | (ram, 0xcba99c, 4) | (unique, 0x10000220, 4), (ram, 0xcba99c, 4), (unique, 0x10000220, 4) | inferred |
| 449 | 0x676524 | (ram, 0xcbbc10, 4) = phi((unique, 0x10000224, 4), (ram, 0xcbbc10, 4), (unique, 0x10000224, 4)) | (ram, 0xcbbc10, 4) | (unique, 0x10000224, 4), (ram, 0xcbbc10, 4), (unique, 0x10000224, 4) | inferred |
| 450 | 0x676524 | (ram, 0xcbbc14, 4) = phi((unique, 0x10000228, 4), (ram, 0xcbbc14, 4), (unique, 0x10000228, 4)) | (ram, 0xcbbc14, 4) | (unique, 0x10000228, 4), (ram, 0xcbbc14, 4), (unique, 0x10000228, 4) | inferred |
| 451 | 0x676524 | (ram, 0xcbbc18, 1) = phi((unique, 0x1000022c, 1), (ram, 0xcbbc18, 1), (unique, 0x1000022c, 1)) | (ram, 0xcbbc18, 1) | (unique, 0x1000022c, 1), (ram, 0xcbbc18, 1), (unique, 0x1000022c, 1) | inferred |
| 452 | 0x676524 | (ram, 0xcbbc19, 1) = phi((unique, 0x1000022d, 1), (ram, 0xcbbc19, 1), (unique, 0x1000022d, 1)) | (ram, 0xcbbc19, 1) | (unique, 0x1000022d, 1), (ram, 0xcbbc19, 1), (unique, 0x1000022d, 1) | inferred |
| 453 | 0x676524 | (ram, 0xcbbc1a, 1) = phi((unique, 0x1000022e, 1), (ram, 0xcbbc1a, 1), (unique, 0x1000022e, 1)) | (ram, 0xcbbc1a, 1) | (unique, 0x1000022e, 1), (ram, 0xcbbc1a, 1), (unique, 0x1000022e, 1) | inferred |
| 454 | 0x676524 | (ram, 0xcbbc1b, 1) = phi((unique, 0x1000022f, 1), (ram, 0xcbbc1b, 1), (unique, 0x1000022f, 1)) | (ram, 0xcbbc1b, 1) | (unique, 0x1000022f, 1), (ram, 0xcbbc1b, 1), (unique, 0x1000022f, 1) | inferred |
| 455 | 0x676524 | (ram, 0xcbbc1e, 1) = phi((unique, 0x10000230, 1), (ram, 0xcbbc1e, 1), (unique, 0x10000230, 1)) | (ram, 0xcbbc1e, 1) | (unique, 0x10000230, 1), (ram, 0xcbbc1e, 1), (unique, 0x10000230, 1) | inferred |
| 456 | 0x676524 | (ram, 0xcbbc1f, 1) = phi((unique, 0x10000231, 1), (ram, 0xcbbc1f, 1), (unique, 0x10000231, 1)) | (ram, 0xcbbc1f, 1) | (unique, 0x10000231, 1), (ram, 0xcbbc1f, 1), (unique, 0x10000231, 1) | inferred |
| 457 | 0x676524 | (ram, 0xcbbc20, 1) = phi((unique, 0x10000232, 1), (ram, 0xcbbc20, 1), (unique, 0x10000232, 1)) | (ram, 0xcbbc20, 1) | (unique, 0x10000232, 1), (ram, 0xcbbc20, 1), (unique, 0x10000232, 1) | inferred |
| 458 | 0x676524 | (ram, 0xcbbc21, 1) = phi((unique, 0x10000233, 1), (ram, 0xcbbc21, 1), (unique, 0x10000233, 1)) | (ram, 0xcbbc21, 1) | (unique, 0x10000233, 1), (ram, 0xcbbc21, 1), (unique, 0x10000233, 1) | inferred |
| 459 | 0x676524 | (ram, 0xcbbc22, 1) = phi((unique, 0x10000234, 1), (ram, 0xcbbc22, 1), (unique, 0x10000234, 1)) | (ram, 0xcbbc22, 1) | (unique, 0x10000234, 1), (ram, 0xcbbc22, 1), (unique, 0x10000234, 1) | inferred |
| 460 | 0x676524 | (ram, 0xcbbc26, 1) = phi((unique, 0x10000235, 1), (ram, 0xcbbc26, 1), (unique, 0x10000235, 1)) | (ram, 0xcbbc26, 1) | (unique, 0x10000235, 1), (ram, 0xcbbc26, 1), (unique, 0x10000235, 1) | inferred |
| 461 | 0x676524 | (ram, 0xcc2410, 1) = phi((unique, 0x10000236, 1), (ram, 0xcc2410, 1), (unique, 0x10000236, 1)) | (ram, 0xcc2410, 1) | (unique, 0x10000236, 1), (ram, 0xcc2410, 1), (unique, 0x10000236, 1) | inferred |
| 462 | 0x676524 | (ram, 0xcc2414, 4) = phi((unique, 0x10000237, 4), (ram, 0xcc2414, 4), (unique, 0x10000237, 4)) | (ram, 0xcc2414, 4) | (unique, 0x10000237, 4), (ram, 0xcc2414, 4), (unique, 0x10000237, 4) | inferred |
| 463 | 0x676524 | (ram, 0xcc2418, 4) = phi((unique, 0x1000023b, 4), (ram, 0xcc2418, 4), (unique, 0x1000023b, 4)) | (ram, 0xcc2418, 4) | (unique, 0x1000023b, 4), (ram, 0xcc2418, 4), (unique, 0x1000023b, 4) | inferred |
| 464 | 0x676524 | (ram, 0xcc24a8, 1) = phi((unique, 0x1000023f, 1), (ram, 0xcc24a8, 1), (unique, 0x1000023f, 1)) | (ram, 0xcc24a8, 1) | (unique, 0x1000023f, 1), (ram, 0xcc24a8, 1), (unique, 0x1000023f, 1) | inferred |
| 465 | 0x676524 | (ram, 0xcc24a9, 1) = phi((unique, 0x10000240, 1), (ram, 0xcc24a9, 1), (unique, 0x10000240, 1)) | (ram, 0xcc24a9, 1) | (unique, 0x10000240, 1), (ram, 0xcc24a9, 1), (unique, 0x10000240, 1) | inferred |
| 466 | 0x676524 | (ram, 0xcc2760, 1) = phi((unique, 0x10000241, 1), (ram, 0xcc2760, 1), (unique, 0x10000241, 1)) | (ram, 0xcc2760, 1) | (unique, 0x10000241, 1), (ram, 0xcc2760, 1), (unique, 0x10000241, 1) | inferred |
| 467 | 0x676524 | (ram, 0xcc2761, 1) = phi((unique, 0x10000242, 1), (ram, 0xcc2761, 1), (unique, 0x10000242, 1)) | (ram, 0xcc2761, 1) | (unique, 0x10000242, 1), (ram, 0xcc2761, 1), (unique, 0x10000242, 1) | inferred |
| 468 | 0x676524 | (ram, 0xcc2762, 1) = phi((unique, 0x10000243, 1), (ram, 0xcc2762, 1), (unique, 0x10000243, 1)) | (ram, 0xcc2762, 1) | (unique, 0x10000243, 1), (ram, 0xcc2762, 1), (unique, 0x10000243, 1) | inferred |
| 469 | 0x676524 | (ram, 0xcdc518, 4) = phi((unique, 0x10000244, 4), (ram, 0xcdc518, 4), (unique, 0x10000244, 4)) | (ram, 0xcdc518, 4) | (unique, 0x10000244, 4), (ram, 0xcdc518, 4), (unique, 0x10000244, 4) | inferred |
| 470 | 0x676524 | (ram, 0xcdc51c, 4) = phi((unique, 0x10000248, 4), (ram, 0xcdc51c, 4), (unique, 0x10000248, 4)) | (ram, 0xcdc51c, 4) | (unique, 0x10000248, 4), (ram, 0xcdc51c, 4), (unique, 0x10000248, 4) | inferred |
| 471 | 0x676524 | (ram, 0xcdc520, 4) = phi((unique, 0x1000024c, 4), (ram, 0xcdc520, 4), (unique, 0x1000024c, 4)) | (ram, 0xcdc520, 4) | (unique, 0x1000024c, 4), (ram, 0xcdc520, 4), (unique, 0x1000024c, 4) | inferred |
| 472 | 0x676524 | (ram, 0xcdc524, 4) = phi((unique, 0x10000250, 4), (ram, 0xcdc524, 4), (unique, 0x10000250, 4)) | (ram, 0xcdc524, 4) | (unique, 0x10000250, 4), (ram, 0xcdc524, 4), (unique, 0x10000250, 4) | inferred |
| 473 | 0x676524 | (ram, 0xcdc558, 4) = phi((unique, 0x10000254, 4), (ram, 0xcdc558, 4), (unique, 0x10000254, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000254, 4), (ram, 0xcdc558, 4), (unique, 0x10000254, 4) | inferred |
| 474 | 0x676524 | (ram, 0xcdc578, 4) = phi((unique, 0x10000258, 4), (ram, 0xcdc578, 4), (unique, 0x10000258, 4)) | (ram, 0xcdc578, 4) | (unique, 0x10000258, 4), (ram, 0xcdc578, 4), (unique, 0x10000258, 4) | inferred |
| 475 | 0x676524 | (ram, 0xcdc580, 4) = phi((unique, 0x1000025c, 4), (ram, 0xcdc580, 4), (unique, 0x1000025c, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000025c, 4), (ram, 0xcdc580, 4), (unique, 0x1000025c, 4) | inferred |
| 476 | 0x676524 | (ram, 0xcdc584, 4) = phi((unique, 0x10000260, 4), (ram, 0xcdc584, 4), (unique, 0x10000260, 4)) | (ram, 0xcdc584, 4) | (unique, 0x10000260, 4), (ram, 0xcdc584, 4), (unique, 0x10000260, 4) | inferred |
| 477 | 0x676524 | (ram, 0xcdc590, 4) = phi((unique, 0x10000264, 4), (ram, 0xcdc590, 4), (unique, 0x10000264, 4)) | (ram, 0xcdc590, 4) | (unique, 0x10000264, 4), (ram, 0xcdc590, 4), (unique, 0x10000264, 4) | inferred |
| 478 | 0x676524 | (ram, 0xd8dcec, 1) = phi((unique, 0x10000268, 1), (ram, 0xd8dcec, 1), (unique, 0x10000268, 1)) | (ram, 0xd8dcec, 1) | (unique, 0x10000268, 1), (ram, 0xd8dcec, 1), (unique, 0x10000268, 1) | inferred |
| 479 | 0x676524 | (ram, 0xdbcd04, 4) = phi((unique, 0x10000269, 4), (ram, 0xdbcd04, 4), (unique, 0x10000269, 4)) | (ram, 0xdbcd04, 4) | (unique, 0x10000269, 4), (ram, 0xdbcd04, 4), (unique, 0x10000269, 4) | inferred |
| 480 | 0x676524 | (ram, 0xe216f0, 2) = phi((unique, 0x1000026d, 2), (ram, 0xe216f0, 2), (unique, 0x1000026d, 2)) | (ram, 0xe216f0, 2) | (unique, 0x1000026d, 2), (ram, 0xe216f0, 2), (unique, 0x1000026d, 2) | inferred |
| 481 | 0x676524 | (ram, 0xe216f2, 2) = phi((unique, 0x1000026f, 2), (ram, 0xe216f2, 2), (unique, 0x1000026f, 2)) | (ram, 0xe216f2, 2) | (unique, 0x1000026f, 2), (ram, 0xe216f2, 2), (unique, 0x1000026f, 2) | inferred |
| 482 | 0x676524 | (ram, 0xe216f4, 2) = phi((unique, 0x10000271, 2), (ram, 0xe216f4, 2), (unique, 0x10000271, 2)) | (ram, 0xe216f4, 2) | (unique, 0x10000271, 2), (ram, 0xe216f4, 2), (unique, 0x10000271, 2) | inferred |
| 483 | 0x676524 | (ram, 0xe216f8, 4) = phi((unique, 0x10000273, 4), (ram, 0xe216f8, 4), (unique, 0x10000273, 4)) | (ram, 0xe216f8, 4) | (unique, 0x10000273, 4), (ram, 0xe216f8, 4), (unique, 0x10000273, 4) | inferred |
| 484 | 0x676524 | (ram, 0xe216fc, 4) = phi((unique, 0x10000277, 4), (ram, 0xe216fc, 4), (unique, 0x10000277, 4)) | (ram, 0xe216fc, 4) | (unique, 0x10000277, 4), (ram, 0xe216fc, 4), (unique, 0x10000277, 4) | inferred |
| 485 | 0x676524 | (ram, 0xe21720, 4) = phi((unique, 0x1000027b, 4), (ram, 0xe21720, 4), (unique, 0x1000027b, 4)) | (ram, 0xe21720, 4) | (unique, 0x1000027b, 4), (ram, 0xe21720, 4), (unique, 0x1000027b, 4) | inferred |
| 486 | 0x676524 | (ram, 0xe2d634, 1) = phi((unique, 0x10000283, 1), (ram, 0xe2d634, 1), (unique, 0x10000283, 1)) | (ram, 0xe2d634, 1) | (unique, 0x10000283, 1), (ram, 0xe2d634, 1), (unique, 0x10000283, 1) | inferred |
| 487 | 0x676528 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 488 | 0x676528 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 489 | 0x676534 | (ram, 0xe2d61c, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe2d61c, 4) | (unique, 0x48f00, 4) | inferred |
| 490 | 0x67653c | return  |  | (const, 0x0, 8) | inferred |
| 491 | 0x67653c | (ram, 0x95f288, 8) = copy((ram, 0x95f288, 8)) | (ram, 0x95f288, 8) | (ram, 0x95f288, 8) | inferred |
| 492 | 0x67653c | (ram, 0x95f290, 8) = copy((ram, 0x95f290, 8)) | (ram, 0x95f290, 8) | (ram, 0x95f290, 8) | inferred |
| 493 | 0x67653c | (ram, 0x985419, 1) = copy((ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1) | inferred |
| 494 | 0x67653c | (ram, 0x98699c, 4) = copy((ram, 0x98699c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4) | inferred |
| 495 | 0x67653c | (ram, 0x9869a0, 4) = copy((ram, 0x9869a0, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4) | inferred |
| 496 | 0x67653c | (ram, 0x9be7e8, 4) = copy((ram, 0x9be7e8, 4)) | (ram, 0x9be7e8, 4) | (ram, 0x9be7e8, 4) | inferred |
| 497 | 0x67653c | (ram, 0xa76942, 1) = copy((ram, 0xa76942, 1)) | (ram, 0xa76942, 1) | (ram, 0xa76942, 1) | inferred |
| 498 | 0x67653c | (ram, 0xa76943, 1) = copy((ram, 0xa76943, 1)) | (ram, 0xa76943, 1) | (ram, 0xa76943, 1) | inferred |
| 499 | 0x67653c | (ram, 0xa7694f, 1) = copy((ram, 0xa7694f, 1)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x67618c\n0x6762d0"]
    BB1["Block 1\n0x6762d4\n0x6762dc"]
    BB2["Block 2\n0x6762e0\n0x67647c"]
    BB3["Block 3\n0x676480\n0x676488"]
    BB4["Block 4\n0x67648c\n0x6764b0"]
    BB5["Block 5\n0x6764b4\n0x6764c0"]
    BB6["Block 6\n0x6764c4\n0x6764c4"]
    BB7["Block 7\n0x6764c8\n0x6764cc"]
    BB8["Block 8\n0x6764e8\n0x676504"]
    BB9["Block 9\n0x6764cc\n0x6764cc"]
    BB10["Block 10\n0x6764d0\n0x6764dc"]
    BB11["Block 11\n0x67650c\n0x676520"]
    BB12["Block 12\n0x6764e0\n0x6764e4"]
    BB13["Block 13\n0x676524\n0x67653c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67618c | 0x6762d0 | 0 | 2 |
| 1 | 0x6762d4 | 0x6762dc | 1 | 1 |
| 2 | 0x6762e0 | 0x67647c | 2 | 2 |
| 3 | 0x676480 | 0x676488 | 1 | 1 |
| 4 | 0x67648c | 0x6764b0 | 2 | 2 |
| 5 | 0x6764b4 | 0x6764c0 | 1 | 2 |
| 6 | 0x6764c4 | 0x6764c4 | 1 | 1 |
| 7 | 0x6764c8 | 0x6764cc | 2 | 1 |
| 8 | 0x6764e8 | 0x676504 | 1 | 1 |
| 9 | 0x6764cc | 0x6764cc | 2 | 2 |
| 10 | 0x6764d0 | 0x6764dc | 1 | 2 |
| 11 | 0x67650c | 0x676520 | 1 | 1 |
| 12 | 0x6764e0 | 0x6764e4 | 1 | 1 |
| 13 | 0x676524 | 0x67653c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x67618c\n0x6762d3"]
    BB1["Block 1\n0x6762d4\n0x6762df"]
    BB2["Block 2\n0x6762e0\n0x67647f"]
    BB3["Block 3\n0x676480\n0x67648b"]
    BB4["Block 4\n0x67648c\n0x6764b3"]
    BB5["Block 5\n0x6764b4\n0x6764c3"]
    BB6["Block 6\n0x6764c4\n0x6764c7"]
    BB7["Block 7\n0x6764c8\n0x6764cf"]
    BB8["Block 8\n0x6764d0\n0x6764df"]
    BB9["Block 9\n0x6764e0\n0x6764e7"]
    BB10["Block 10\n0x6764e8\n0x676507"]
    BB11["Block 11\n0x676508\n0x67650b"]
    BB12["Block 12\n0x67650c\n0x676523"]
    BB13["Block 13\n0x676524\n0x67653f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67618c | 0x6762d3 | 82 |
| 1 | 0x6762d4 | 0x6762df | 3 |
| 2 | 0x6762e0 | 0x67647f | 104 |
| 3 | 0x676480 | 0x67648b | 3 |
| 4 | 0x67648c | 0x6764b3 | 10 |
| 5 | 0x6764b4 | 0x6764c3 | 4 |
| 6 | 0x6764c4 | 0x6764c7 | 1 |
| 7 | 0x6764c8 | 0x6764cf | 2 |
| 8 | 0x6764d0 | 0x6764df | 4 |
| 9 | 0x6764e0 | 0x6764e7 | 2 |
| 10 | 0x6764e8 | 0x676507 | 8 |
| 11 | 0x676508 | 0x67650b | 1 |
| 12 | 0x67650c | 0x676523 | 6 |
| 13 | 0x676524 | 0x67653f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 5 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | versionNum | uint32 * |
| parameter | this | CSimpleVariablesSaveStructure * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x95f290, 8) |
| call_arg | callee: (unique, 0x100001fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Extract["Extract"]
    Extract_caller["Extract"]
    Extract_caller --> Extract
    SetTranslate_callee["SetTranslate"]
    Extract -->|"call"| SetTranslate_callee
    None_callee[""]
    Extract --->|"indirect"| None_callee
    None_callee[""]
    Extract --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Extract` | `CSimpleVariablesSaveStructure` | `0x3275c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x6761d8` | No | Yes | SetTranslate |
| `(ram, 0x95f290, 8)` | `—` | `(ram, 0x95f290, 8)` | `0x6764c4` | Yes | No |  |
| `(unique, 0x100001fc, 8)` | `—` | `(unique, 0x100001fc, 8)` | `0x6764e0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944b90` | — | — | DATA | No | Yes |
| `0x3275cc` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | COMPUTED_CALL | Yes | Yes |
| `0x87bf70` | — | — | INDIRECTION | No | Yes |
| `0x8defc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | Yes | Yes |

## Class Context: `CSimpleVariablesSaveStructure`

```mermaid
classDiagram
    class CSimpleVariablesSaveStructure {
        uint32 m_VersionNumber
        GxtChar[100] m_MissionName
        uint8 m_MissionPackGame
        eLevelName m_CurrLevel
        CVector m_CameraPosition
        Construct()
        Extract()
        Construct()
        Extract()
    }
    note "No inheritance relations found"
```

