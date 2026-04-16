# Function: `Construct`

> **Qualified Name:** `CSimpleVariablesSaveStructure::Construct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675d44` |
| **Signature** | `void Construct(CSimpleVariablesSaveStructure * this)` |
| **Return Type** | `void` |
| **Namespace** | `CSimpleVariablesSaveStructure` |
| **Class** | `CSimpleVariablesSaveStructure` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 177 |
| **Body Range** | `0x675d44` .. `0x676007` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:212
DWARF DIE: cdd2dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Construct(CSimpleVariablesSaveStructure * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675d44
 * Qualified namespace: CSimpleVariablesSaveStructure
 * Class / struct (namespace): CSimpleVariablesSaveStructure
 * Signature: void Construct(CSimpleVariablesSaveStructure * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: TextCopy @ 0x3284b0 | (global)
 * CALLEE: GxtCharStrlen @ 0x31dd40 | (global)
 * CALLEE: GetCurrentVersionNumber @ 0x31c920 | CGenericGameStorage
 * CALLEE: e843419@023d_000035ea_460 @ 0x6837f8 | (global)
 * TYPE: Char[8] | Char[8
 * TYPE: GxtChar * | GxtChar
 * TYPE: undefined2 | undefined2
 * TYPE: Char * | Char
 * TYPE: float | float
 * TYPE: CSimpleVariablesSaveStructure * | CSimpleVariablesSaveStructure
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:212
   DWARF DIE: cdd2dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Construct(CSimpleVariablesSaveStructure * this) */

void __thiscall CSimpleVariablesSaveStructure::Construct(CSimpleVariablesSaveStructure *this)

{
  GxtChar *pOutStr;
  float fVar1;
  uint32 uVar2;
  Char *aStr;
  GxtChar aGStack_44 [3];
  ushort local_3e;
  Char local_38 [8];
  GxtChar aGStack_30 [8];
  
                    /* Unresolved local var: GxtChar[8] MissionName@[DW_OP_breg31(sp): +32]
                       Unresolved local var: char[5] Dots@[DW_OP_breg31(sp): +24]
                       Unresolved local var: GxtChar[6] GxtCharDots@[DW_OP_breg31(sp): +12]
                       Unresolved local var: int MissionNameLength@[???] */
  if (CStats::LastMissionPassedName[0] == '\0') {
    aStr = (Char *)"ITBEG";
  }
  else {
    aStr = CStats::LastMissionPassedName;
  }
  AsciiToGxtChar(aStr,aGStack_30);
  builtin_memcpy(local_38,"...\'",5);
  AsciiToGxtChar(local_38,aGStack_44);
  pOutStr = this->m_MissionName;
  local_3e = 0;
  TextCopy(pOutStr,aGStack_30);
  uVar2 = GxtCharStrlen(pOutStr);
  pOutStr[(int)uVar2] = 0;
  if (0x16 < (int)uVar2) {
    TextCopy(this->m_MissionName + 0x12,aGStack_44);
  }
  this->m_MissionName[0x17] = 0;
  uVar2 = CGenericGameStorage::GetCurrentVersionNumber();
  this->m_VersionNumber = uVar2;
  this->m_MissionPackGame = CGame::bMissionPackGame;
  this->m_CurrLevel = CGame::currLevel;
  (this->m_CameraPosition).super_RwV3d.z = TheCamera.m_cameraMatrix.tz;
  fVar1 = TheCamera.m_cameraMatrix.ty;
  (this->m_CameraPosition).super_RwV3d.x = TheCamera.m_cameraMatrix.tx;
  (this->m_CameraPosition).super_RwV3d.y = fVar1;
  this->m_MillisecondsPerGameMinute = CClock::ms_nMillisecondsPerGameMinute;
  this->m_LastClockTick = CClock::ms_nLastClockTick;
  this->m_GameClockMonths = CClock::ms_nGameClockMonths;
  this->m_GameClockDays = CClock::ms_nGameClockDays;
  this->m_GameClockHours = CClock::ms_nGameClockHours;
  this->m_GameClockMinutes = CClock::ms_nGameClockMinutes;
  this->m_CurrentDay = CClock::CurrentDay;
  this->m_StoredGameClockMonths = CClock::ms_Stored_nGameClockMonths;
  this->m_StoredGameClockDays = CClock::ms_Stored_nGameClockDays;
  this->m_StoredGameClockHours = CClock::ms_Stored_nGameClockHours;
  this->m_StoredGameClockMinutes = CClock::ms_Stored_nGameClockMinutes;
  this->m_ClockStored = CClock::bClockHasBeenStored;
  this->m_PadMode = 0;
  this->m_bHasPlayerCheated = CCheat::m_bHasPlayerCheated != '\0';
  this->m_TimeInMilliseconds = CTimer::m_snTimeInMilliseconds;
  this->m_TimeScale = CTimer::ms_fTimeScale;
  this->m_TimeStep = CTimer::ms_fTimeStep;
  this->m_TimeStepNonClipped = CTimer::ms_fTimeStepNonClipped;
  this->m_FrameCounter = CTimer::m_FrameCounter;
  this->m_OldWeatherType = CWeather::OldWeatherType;
  this->m_NewWeatherType = CWeather::NewWeatherType;
  this->m_ForcedWeatherType = CWeather::ForcedWeatherType;
  this->m_InterpolationValue = CWeather::InterpolationValue;
  this->m_WeatherTypeInList = CWeather::WeatherTypeInList;
  this->m_Rain = CWeather::Rain;
  this->m_CarZoom = TheCamera.m_nCarZoom;
  this->m_PedZoom = TheCamera.m_nPedZoom;
  this->m_bCineyCamMessageDisplayed = gbCineyCamMessageDisplayed;
                    /* Begin: inline int32 Get(MobileSetting setting) */
  this->m_CurrArea = CGame::currArea;
  this->m_InvertLook4Pad = MobileSettings::settings[0xf].value != 0;
  this->m_ExtraColour = CTimeCycle::m_ExtraColour;
  e843419_023d_000035ea_460();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675d64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd630f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x675d64` | **CBRANCH** | `` | `(ram, 0x675d74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x675d6c` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xcd630f, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x675d70` | **BRANCH** | `` | `(ram, 0x675d7c, 1)` | Unconditional jump to target address |
| 4 | `0x675d78` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85377c, 8)` | Direct copy/assignment of a value |
| 5 | `0x675d78` | **COPY** | `(unique, 0x10000248, 8)` | `(unique, 0x10000250, 8)` | Direct copy/assignment of a value |
| 6 | `0x675d78` | **CAST** | `(unique, 0x10000250, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x675d7c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x675d7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x675d80` | **CALL** | `` | `(ram, 0x325eb0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x675d80` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x675d80` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x675d80` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x675d80` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x675d80` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x675d80` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x675d80` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x675d80` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x675d80` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x675d80` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x675d80` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x675d80` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x675d80` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x675d80` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x675d80` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x675d80` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x675d80` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x675d80` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x675d80` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x675d80` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x675d80` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x675d80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x675d80` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x675d80` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x675d80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x675d80` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x675d80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x675d80` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x675d80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x675d80` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x675d80` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x675d80` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x675d80` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x675d80` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x675d80` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x675d8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x675d90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x675d94` | **CALLOTHER** | `(unique, 0x10000204, 8)` | `(const, 0x10000000, 4), (const, 0x2450f4d600675d94, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x675d94` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x1000020c, 8), (unique, 0x10000204,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x675d94` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x675d94` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(const, 0x0, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x675d94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x675d9c` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 53 | `0x675d9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x675d9c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x675d9c` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x675d9c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x675d9c` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x675d9c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x675d9c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x675d9c` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x675d9c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x675d9c` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x675d9c` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x675d9c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x675d9c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x675d9c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x675d9c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x675d9c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x675d9c` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x675d9c` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x675d9c` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x675d9c` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x675d9c` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x675d9c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x675d9c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x675d9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x675d9c` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x675d9c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x675d9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x675d9c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x675d9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x675d9c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x675d9c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x675d9c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x675d9c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x675d9c` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x675d9c` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x675d9c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x675d9c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x675da0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x675da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x675dac` | **COPY** | `(stack, 0xffffffffffffffc2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 93 | `0x675db0` | **CALL** | `` | `(ram, 0x3284b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 94 | `0x675db0` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x675db0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x675db0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x675db0` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x675db0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x675db0` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x675db0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x675db0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x675db0` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x675db0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x675db0` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x675db0` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x675db0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x675db0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x675db0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x675db0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x675db0` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x675db0` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x675db0` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x675db0` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x675db0` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x675db0` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x675db0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x675db0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x675db0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x675db0` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x675db0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x675db0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x675db0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x675db0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x675db0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x675db0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x675db0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x675db0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x675db0` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x675db0` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x675db0` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x675db0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x675db8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31dd40, 8), (unique, 0x23700, 8)` | Direct function call |
| 133 | `0x675db8` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x675db8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x675db8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x675db8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x675db8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x675db8` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x675db8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x675db8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x675db8` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x675db8` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x675db8` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x675db8` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x675db8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x675db8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x675db8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x675db8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x675db8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x675db8` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x675db8` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x675db8` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x675db8` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x675db8` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x675db8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x675db8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x675db8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x675db8` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x675db8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x675db8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x675db8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x675db8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x675db8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x675db8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x675db8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x675db8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x675db8` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x675db8` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x675db8` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x675db8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x675dc0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000258, 4)` | Sign-extend integer to a larger bit-width |
| 172 | `0x675dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 173 | `0x675dc0` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x675dc0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x675dc0` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x675dc0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x675dc0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x675dc0` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x675dc0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x675dc0` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x675dc0` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x675dc0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x675dc0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x675dc0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x675dc0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x675dc0` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x675dc0` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x675dc0` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x675dc0` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x675dc0` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x675dc0` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x675dc0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x675dc0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x675dc0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x675dc0` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x675dc0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x675dc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x675dc0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x675dc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x675dc0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x675dc0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x675dc0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x675dc0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x675dc0` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x675dc0` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x675dc0` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x675dc0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x675dc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x675dc0` | **CAST** | `(unique, 0x10000258, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 210 | `0x675dc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x16, 4), (unique, 0x1000025c, 4)` | Signed integer less-than (<) |
| 211 | `0x675dc4` | **CBRANCH** | `` | `(ram, 0x675dd4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 212 | `0x675dc4` | **CAST** | `(unique, 0x1000025c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 213 | `0x675dc8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x675dc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000084, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x675dcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x675dd0` | **CALL** | `` | `(ram, 0x3284b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 217 | `0x675dd0` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x675dd0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x675dd0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x675dd0` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x675dd0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x675dd0` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x675dd0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x675dd0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x675dd0` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x675dd0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x675dd0` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x675dd0` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x675dd0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x675dd0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x675dd0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x675dd0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x675dd0` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x675dd0` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x675dd0` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x675dd0` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x675dd0` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x675dd0` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x675dd0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x675dd0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x675dd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x675dd0` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x675dd0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x675dd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x675dd0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x675dd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x675dd0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x675dd0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x675dd0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x675dd0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x675dd0` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x675dd0` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x675dd0` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x675dd0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x675dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 256 | `0x675dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x675dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x675dd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x675dd4` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (ram, 0x985419, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x675dd4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x675dd4` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (ram, 0xa7694f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x675dd4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x675dd4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x675dd4` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (ram, 0xcbb270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x675dd4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (ram, 0xcbb278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x675dd4` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (ram, 0xcbbc10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x675dd4` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (ram, 0xcbbc14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x675dd4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x675dd4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x675dd4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x675dd4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x675dd4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x675dd4` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (ram, 0xcbbc1f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x675dd4` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (ram, 0xcbbc20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x675dd4` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (ram, 0xcbbc21, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x675dd4` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (ram, 0xcbbc22, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x675dd4` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (ram, 0xcbbc26, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x675dd4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x675dd4` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (ram, 0xcc2414, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x675dd4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x675dd4` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (ram, 0xcd630f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x675dd4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (ram, 0xcdc518, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x675dd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x675dd4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (ram, 0xcdc578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x675dd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x675dd4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x675dd4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x675dd4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x675dd4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x675dd4` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (ram, 0xe216f4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x675dd4` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (ram, 0xe216f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x675dd4` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (ram, 0xe216fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x675dd4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x675dd4` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x675dd4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x675dd4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000009c, 8), (const, 0x17, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x675dd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c920, 8)` | Direct function call |
| 332 | `0x675dd8` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x675dd8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x675dd8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x675dd8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x675dd8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x675dd8` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x675dd8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x675dd8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x675dd8` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x675dd8` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x675dd8` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x675dd8` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x675dd8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x675dd8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x675dd8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x675dd8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x675dd8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x675dd8` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x675dd8` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x675dd8` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x675dd8` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x675dd8` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x675dd8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x675dd8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x675dd8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x675dd8` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x675dd8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x675dd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x675dd8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x675dd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x675dd8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x675dd8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x675dd8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x675dd8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x675dd8` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x675dd8` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x675dd8` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x675dd8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x675ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (register, 0x4000, 4)` | Store value to memory address |
| 371 | `0x675ddc` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x675ddc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x675ddc` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x675ddc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x675ddc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x675ddc` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x675ddc` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x675ddc` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x675ddc` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x675ddc` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x675ddc` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x675ddc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x675ddc` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x675ddc` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x675ddc` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x675ddc` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x675ddc` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x675ddc` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x675ddc` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x675ddc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x675ddc` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x675ddc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x675ddc` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x675ddc` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x675ddc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x675ddc` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x675ddc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x675ddc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x675ddc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x675ddc` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x675ddc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x675ddc` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x675ddc` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x675ddc` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x675ddc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x675ddc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x675df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcc2410, 1)` | Store value to memory address |
| 408 | `0x675df4` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x675df4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x675df4` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x675df4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x675df4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x675df4` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x675df4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x675df4` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x675df4` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x675df4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x675df4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x675df4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x675df4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x675df4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x675df4` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x675df4` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x675df4` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x675df4` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x675df4` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x675df4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x675df4` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x675df4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x675df4` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x675df4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x675df4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x675df4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x675df4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x675df4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x675df4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x675df4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x675df4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x675df4` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x675df4` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x675df4` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x675df4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x675df4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x675e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcc2414, 4)` | Store value to memory address |
| 445 | `0x675e04` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x675e04` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x675e04` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x675e04` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x675e04` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x675e04` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x675e04` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x675e04` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x675e04` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x675e04` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x675e04` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x675e04` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x675e04` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x675e04` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x675e04` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x675e04` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x675e04` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x675e04` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x675e04` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x675e04` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x675e04` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x675e04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x675e04` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x675e04` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x675e04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x675e04` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x675e04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x675e04` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x675e04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x675e04` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x675e04` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x675e04` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x675e04` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x675e04` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x675e04` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x675e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x675e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcbb278, 4)` | Store value to memory address |
| 482 | `0x675e0c` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x675e0c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x675e0c` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x675e0c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x675e0c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x675e0c` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x675e0c` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x675e0c` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x675e0c` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x675e0c` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x675e0c` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x675e0c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x675e0c` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x675e0c` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x675e0c` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x675e0c` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x675e0c` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x675e0c` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x675e0c` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x675e0c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x675e0c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x675e0c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x675e0c` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x675e0c` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x675e0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x675e0c` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x675e0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x675e0c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x675e0c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x675e0c` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x675e0c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x675e0c` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x675e0c` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x675e0c` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x675e0c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x675e0c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x675e0c` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x675e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x675e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000224, 8), (ram, 0xcbb270, 4)` | Store value to memory address |
| 521 | `0x675e14` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x675e14` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x675e14` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x675e14` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x675e14` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x675e14` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x675e14` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x675e14` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x675e14` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x675e14` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x675e14` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x675e14` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x675e14` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x675e14` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x675e14` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x675e14` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x675e14` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x675e14` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x675e14` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x675e14` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x675e14` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x675e14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x675e14` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x675e14` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x675e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x675e14` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x675e14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x675e14` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x675e14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x675e14` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x675e14` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x675e14` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x675e14` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x675e14` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x675e14` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x675e14` | **SUBPIECE** | `(ram, 0xcbb270, 4)` | `(ram, 0xcbb270, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 557 | `0x675e14` | **SUBPIECE** | `(ram, 0xcbb274, 4)` | `(ram, 0xcbb270, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 558 | `0x675e14` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x675e14` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x675e14` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x675e14` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x675e14` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x675e14` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x675e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8), (unique, 0x10000244, 4)` | Store value to memory address |
| 565 | `0x675e14` | **COPY** | `(unique, 0x10000244, 4)` | `(ram, 0xcbb274, 4)` | Direct copy/assignment of a value |
| 566 | `0x675e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcbbc10, 4)` | Store value to memory address |
| 567 | `0x675e24` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x675e24` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x675e24` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x675e24` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x675e24` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x675e24` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x675e24` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x675e24` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x675e24` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x675e24` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x675e24` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x675e24` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x675e24` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x675e24` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x675e24` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x675e24` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x675e24` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x675e24` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x675e24` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x675e24` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x675e24` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x675e24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x675e24` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x675e24` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x675e24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x675e24` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x675e24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x675e24` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x675e24` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x675e24` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x675e24` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x675e24` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x675e24` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x675e24` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x675e24` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x675e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x675e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcbbc14, 4)` | Store value to memory address |
| 604 | `0x675e34` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x675e34` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x675e34` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x675e34` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x675e34` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x675e34` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x675e34` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x675e34` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x675e34` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x675e34` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x675e34` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x675e34` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x675e34` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x675e34` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x675e34` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x675e34` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x675e34` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x675e34` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x675e34` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x675e34` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x675e34` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x675e34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x675e34` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x675e34` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x675e34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x675e34` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x675e34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x675e34` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x675e34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x675e34` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x675e34` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x675e34` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x675e34` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x675e34` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x675e34` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x675e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x675e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc18, 1)` | Store value to memory address |
| 641 | `0x675e44` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x675e44` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x675e44` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x675e44` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x675e44` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x675e44` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x675e44` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x675e44` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x675e44` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x675e44` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x675e44` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x675e44` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x675e44` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x675e44` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x675e44` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x675e44` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x675e44` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x675e44` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x675e44` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x675e44` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x675e44` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x675e44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x675e44` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x675e44` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x675e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x675e44` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x675e44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x675e44` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x675e44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x675e44` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x675e44` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x675e44` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x675e44` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x675e44` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x675e44` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x675e44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x675e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc19, 1)` | Store value to memory address |
| 678 | `0x675e54` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x675e54` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x675e54` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x675e54` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x675e54` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x675e54` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x675e54` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x675e54` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x675e54` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x675e54` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x675e54` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x675e54` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x675e54` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x675e54` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x675e54` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x675e54` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x675e54` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x675e54` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x675e54` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x675e54` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x675e54` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x675e54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x675e54` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x675e54` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x675e54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x675e54` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x675e54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x675e54` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x675e54` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x675e54` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x675e54` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x675e54` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x675e54` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x675e54` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x675e54` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x675e54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x675e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc1a, 1)` | Store value to memory address |
| 715 | `0x675e64` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x675e64` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x675e64` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x675e64` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x675e64` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x675e64` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x675e64` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x675e64` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x675e64` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x675e64` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x675e64` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x675e64` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x675e64` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x675e64` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x675e64` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x675e64` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x675e64` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x675e64` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x675e64` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x675e64` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x675e64` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x675e64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x675e64` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x675e64` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x675e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x675e64` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x675e64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x675e64` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x675e64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x675e64` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x675e64` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x675e64` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x675e64` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x675e64` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x675e64` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x675e64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x675e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc1b, 1)` | Store value to memory address |
| 752 | `0x675e74` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x675e74` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x675e74` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x675e74` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x675e74` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x675e74` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x675e74` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x675e74` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x675e74` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x675e74` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x675e74` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x675e74` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x675e74` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x675e74` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x675e74` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x675e74` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x675e74` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x675e74` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x675e74` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x675e74` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x675e74` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x675e74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x675e74` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x675e74` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x675e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x675e74` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x675e74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x675e74` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x675e74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x675e74` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x675e74` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x675e74` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x675e74` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x675e74` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x675e74` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x675e74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xeb, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x675e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc1e, 1)` | Store value to memory address |
| 789 | `0x675e84` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x675e84` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x675e84` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x675e84` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x675e84` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x675e84` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x675e84` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x675e84` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x675e84` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x675e84` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x675e84` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x675e84` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x675e84` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x675e84` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x675e84` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x675e84` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x675e84` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x675e84` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x675e84` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x675e84` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x675e84` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x675e84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x675e84` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x675e84` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x675e84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x675e84` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x675e84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x675e84` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x675e84` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x675e84` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x675e84` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x675e84` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x675e84` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x675e84` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x675e84` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x675e84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x675e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc1f, 1)` | Store value to memory address |
| 826 | `0x675e94` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x675e94` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x675e94` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x675e94` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x675e94` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x675e94` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x675e94` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x675e94` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x675e94` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x675e94` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x675e94` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x675e94` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x675e94` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x675e94` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x675e94` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x675e94` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x675e94` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x675e94` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x675e94` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x675e94` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x675e94` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x675e94` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x675e94` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x675e94` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x675e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x675e94` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x675e94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x675e94` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x675e94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x675e94` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x675e94` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x675e94` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x675e94` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x675e94` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x675e94` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x675e94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xed, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x675ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc20, 1)` | Store value to memory address |
| 863 | `0x675ea4` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x675ea4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x675ea4` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x675ea4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x675ea4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x675ea4` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x675ea4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x675ea4` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x675ea4` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x675ea4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x675ea4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x675ea4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x675ea4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x675ea4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x675ea4` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x675ea4` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x675ea4` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x675ea4` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x675ea4` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x675ea4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x675ea4` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x675ea4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x675ea4` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x675ea4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x675ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x675ea4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x675ea4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x675ea4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x675ea4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x675ea4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x675ea4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x675ea4` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x675ea4` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x675ea4` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x675ea4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x675ea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xee, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x675eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc21, 1)` | Store value to memory address |
| 900 | `0x675eb4` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x675eb4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x675eb4` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x675eb4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x675eb4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x675eb4` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x675eb4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x675eb4` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x675eb4` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x675eb4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x675eb4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x675eb4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x675eb4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x675eb4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x675eb4` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x675eb4` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x675eb4` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x675eb4` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x675eb4` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x675eb4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x675eb4` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x675eb4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x675eb4` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x675eb4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x675eb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x675eb4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x675eb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x675eb4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x675eb4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x675eb4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x675eb4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x675eb4` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x675eb4` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x675eb4` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x675eb4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x675eb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xef, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x675ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc22, 1)` | Store value to memory address |
| 937 | `0x675ec4` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x675ec4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x675ec4` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x675ec4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x675ec4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x675ec4` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x675ec4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x675ec4` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x675ec4` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x675ec4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x675ec4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x675ec4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x675ec4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x675ec4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x675ec4` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x675ec4` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x675ec4` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x675ec4` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x675ec4` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x675ec4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x675ec4` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x675ec4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x675ec4` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x675ec4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x675ec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x675ec4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x675ec4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x675ec4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x675ec4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x675ec4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x675ec4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x675ec4` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x675ec4` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x675ec4` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x675ec4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x675ec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x675ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcbbc26, 1)` | Store value to memory address |
| 974 | `0x675ed4` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x675ed4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x675ed4` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x675ed4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x675ed4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x675ed4` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x675ed4` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x675ed4` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x675ed4` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x675ed4` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x675ed4` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x675ed4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x675ed4` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x675ed4` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x675ed4` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x675ed4` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x675ed4` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x675ed4` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x675ed4` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x675ed4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x675ed4` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x675ed4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x675ed4` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x675ed4` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x675ed4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x675ed4` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x675ed4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x675ed4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x675ed4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x675ed4` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x675ed4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x675ed4` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x675ed4` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x675ed4` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x675ed4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x675ed4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xf1, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x675ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1011 | `0x675ee0` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x675ee0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x675ee0` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x675ee0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x675ee0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x675ee0` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x675ee0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x675ee0` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x675ee0` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x675ee0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x675ee0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x675ee0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x675ee0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x675ee0` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x675ee0` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x675ee0` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x675ee0` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x675ee0` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x675ee0` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x675ee0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x675ee0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x675ee0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x675ee0` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x675ee0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x675ee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x675ee0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x675ee0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x675ee0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x675ee0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x675ee0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x675ee0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x675ee0` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x675ee0` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x675ee0` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x675ee0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x675ee0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x675ee8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa7694f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1048 | `0x675ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 1049 | `0x675ef0` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x675ef0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x675ef0` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x675ef0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x675ef0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x675ef0` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x675ef0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x675ef0` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x675ef0` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x675ef0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x675ef0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x675ef0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x675ef0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x675ef0` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x675ef0` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x675ef0` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x675ef0` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x675ef0` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x675ef0` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x675ef0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x675ef0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x675ef0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x675ef0` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x675ef0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x675ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x675ef0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x675ef0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x675ef0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x675ef0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x675ef0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x675ef0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x675ef0` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x675ef0` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x675ef0` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x675ef0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x675ef0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x675f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 1086 | `0x675f00` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x675f00` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x675f00` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x675f00` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x675f00` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x675f00` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x675f00` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x675f00` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x675f00` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x675f00` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x675f00` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x675f00` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x675f00` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x675f00` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x675f00` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x675f00` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x675f00` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x675f00` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x675f00` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x675f00` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x675f00` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x675f00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x675f00` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x675f00` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x675f00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x675f00` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x675f00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x675f00` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x675f00` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x675f00` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x675f00` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x675f00` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x675f00` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x675f00` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x675f00` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x675f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x675f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc578, 4)` | Store value to memory address |
| 1123 | `0x675f10` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x675f10` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x675f10` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x675f10` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x675f10` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x675f10` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x675f10` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x675f10` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x675f10` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x675f10` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x675f10` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x675f10` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x675f10` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x675f10` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x675f10` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x675f10` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x675f10` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x675f10` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x675f10` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x675f10` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x675f10` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x675f10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x675f10` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x675f10` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x675f10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x675f10` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x675f10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x675f10` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x675f10` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x675f10` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x675f10` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x675f10` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x675f10` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x675f10` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x675f10` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x675f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xfc, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x675f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc580, 4)` | Store value to memory address |
| 1160 | `0x675f20` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x675f20` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x675f20` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x675f20` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x675f20` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x675f20` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x675f20` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x675f20` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x675f20` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x675f20` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x675f20` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x675f20` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x675f20` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x675f20` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x675f20` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x675f20` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x675f20` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x675f20` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x675f20` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x675f20` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x675f20` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x675f20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x675f20` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x675f20` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x675f20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x675f20` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x675f20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x675f20` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x675f20` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x675f20` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x675f20` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x675f20` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x675f20` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x675f20` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x675f20` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x675f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x675f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc584, 4)` | Store value to memory address |
| 1197 | `0x675f30` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x675f30` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x675f30` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x675f30` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x675f30` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x675f30` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x675f30` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x675f30` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x675f30` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x675f30` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x675f30` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x675f30` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x675f30` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x675f30` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x675f30` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x675f30` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x675f30` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x675f30` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x675f30` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x675f30` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x675f30` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x675f30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x675f30` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x675f30` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x675f30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x675f30` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x675f30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x675f30` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x675f30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x675f30` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x675f30` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x675f30` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x675f30` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x675f30` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x675f30` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x675f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x104, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x675f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4)` | Store value to memory address |
| 1234 | `0x675f40` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x675f40` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x675f40` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x675f40` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x675f40` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x675f40` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x675f40` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x675f40` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x675f40` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x675f40` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x675f40` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x675f40` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x675f40` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x675f40` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x675f40` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x675f40` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x675f40` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x675f40` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x675f40` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x675f40` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x675f40` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x675f40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x675f40` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x675f40` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x675f40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x675f40` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x675f40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x675f40` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x675f40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x675f40` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x675f40` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x675f40` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x675f40` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x675f40` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x675f40` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x675f40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x675f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xe216f0, 2)` | Store value to memory address |
| 1271 | `0x675f50` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x675f50` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x675f50` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x675f50` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x675f50` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x675f50` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x675f50` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x675f50` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x675f50` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x675f50` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x675f50` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x675f50` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x675f50` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x675f50` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x675f50` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x675f50` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x675f50` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x675f50` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x675f50` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x675f50` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x675f50` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x675f50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x675f50` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x675f50` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x675f50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x675f50` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x675f50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x675f50` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x675f50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x675f50` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x675f50` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x675f50` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x675f50` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x675f50` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x675f50` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x675f50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10c, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x675f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xe216f2, 2)` | Store value to memory address |
| 1308 | `0x675f60` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x675f60` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x675f60` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x675f60` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x675f60` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x675f60` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x675f60` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x675f60` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x675f60` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x675f60` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x675f60` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x675f60` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x675f60` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x675f60` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x675f60` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x675f60` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x675f60` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x675f60` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x675f60` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x675f60` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x675f60` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x675f60` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x675f60` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x675f60` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x675f60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x675f60` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x675f60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x675f60` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x675f60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x675f60` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x675f60` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x675f60` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x675f60` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x675f60` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x675f60` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x675f60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10e, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x675f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xe216f4, 2)` | Store value to memory address |
| 1345 | `0x675f70` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x675f70` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x675f70` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x675f70` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x675f70` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x675f70` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x675f70` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x675f70` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x675f70` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x675f70` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x675f70` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x675f70` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x675f70` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x675f70` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x675f70` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x675f70` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x675f70` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x675f70` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x675f70` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x675f70` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x675f70` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x675f70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x675f70` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x675f70` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x675f70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x675f70` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x675f70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x675f70` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x675f70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x675f70` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x675f70` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x675f70` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x675f70` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x675f70` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x675f70` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x675f70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x675f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xe216fc, 4)` | Store value to memory address |
| 1382 | `0x675f80` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x675f80` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x675f80` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x675f80` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x675f80` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x675f80` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x675f80` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x675f80` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x675f80` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x675f80` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x675f80` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x675f80` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x675f80` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x675f80` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x675f80` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x675f80` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x675f80` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x675f80` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x675f80` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x675f80` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x675f80` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x675f80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x675f80` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x675f80` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x675f80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x675f80` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x675f80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x675f80` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x675f80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x675f80` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x675f80` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x675f80` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x675f80` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x675f80` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x675f80` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x675f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x675f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xe216f8, 4)` | Store value to memory address |
| 1419 | `0x675f90` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x675f90` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x675f90` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x675f90` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x675f90` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x675f90` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x675f90` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x675f90` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x675f90` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x675f90` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x675f90` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x675f90` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x675f90` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x675f90` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x675f90` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x675f90` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x675f90` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x675f90` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x675f90` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x675f90` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x675f90` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x675f90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x675f90` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x675f90` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x675f90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x675f90` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x675f90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x675f90` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x675f90` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x675f90` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x675f90` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x675f90` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x675f90` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x675f90` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x675f90` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x675f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x675fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xe21720, 4)` | Store value to memory address |
| 1456 | `0x675fa0` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x675fa0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x675fa0` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x675fa0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x675fa0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x675fa0` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x675fa0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x675fa0` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x675fa0` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x675fa0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x675fa0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x675fa0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x675fa0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x675fa0` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x675fa0` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x675fa0` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x675fa0` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x675fa0` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x675fa0` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x675fa0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x675fa0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x675fa0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x675fa0` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x675fa0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x675fa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x675fa0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x675fa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x675fa0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x675fa0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x675fa0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x675fa0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x675fa0` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x675fa0` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x675fa0` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x675fa0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x675fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 1492 | `0x675fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcba988, 4)` | Store value to memory address |
| 1493 | `0x675fa8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x675fa8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x675fa8` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x675fa8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x675fa8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x675fa8` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x675fa8` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x675fa8` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x675fa8` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x675fa8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x675fa8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x675fa8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x675fa8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x675fa8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x675fa8` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x675fa8` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x675fa8` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x675fa8` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x675fa8` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x675fa8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x675fa8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x675fa8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x675fa8` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x675fa8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x675fa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x675fa8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x675fa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x675fa8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x675fa8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x675fa8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x675fa8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x675fa8` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x675fa8` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x675fa8` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x675fa8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x675fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x675fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcba99c, 4)` | Store value to memory address |
| 1530 | `0x675fb8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x675fb8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x675fb8` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x675fb8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x675fb8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x675fb8` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x675fb8` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x675fb8` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x675fb8` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x675fb8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x675fb8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x675fb8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x675fb8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x675fb8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x675fb8` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x675fb8` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x675fb8` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x675fb8` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x675fb8` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x675fb8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x675fb8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x675fb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x675fb8` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x675fb8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x675fb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x675fb8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x675fb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x675fb8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x675fb8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x675fb8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x675fb8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x675fb8` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x675fb8` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x675fb8` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x675fb8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x675fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x675fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0x985419, 1)` | Store value to memory address |
| 1567 | `0x675fc8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x675fc8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x675fc8` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x675fc8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x675fc8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x675fc8` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x675fc8` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x675fc8` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x675fc8` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x675fc8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x675fc8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x675fc8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x675fc8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x675fc8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x675fc8` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x675fc8` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x675fc8` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x675fc8` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x675fc8` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x675fc8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x675fc8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x675fc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x675fc8` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x675fc8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x675fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x675fc8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x675fc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x675fc8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x675fc8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x675fc8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x675fc8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x675fc8` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x675fc8` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x675fc8` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x675fc8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x675fc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x675fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcc2418, 4)` | Store value to memory address |
| 1604 | `0x675fd8` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x675fd8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x675fd8` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x675fd8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x675fd8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x675fd8` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x675fd8` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x675fd8` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x675fd8` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x675fd8` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x675fd8` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x675fd8` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x675fd8` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x675fd8` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x675fd8` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x675fd8` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x675fd8` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x675fd8` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x675fd8` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x675fd8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x675fd8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x675fd8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x675fd8` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x675fd8` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x675fd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x675fd8` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x675fd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x675fd8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x675fd8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x675fd8` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x675fd8` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x675fd8` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x675fd8` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x675fd8` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x675fd8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x675fd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x675fe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beda0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1641 | `0x675ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 1642 | `0x675ff0` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x675ff0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x675ff0` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x675ff0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x675ff0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x675ff0` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x675ff0` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x675ff0` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x675ff0` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x675ff0` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x675ff0` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x675ff0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x675ff0` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x675ff0` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x675ff0` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x675ff0` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x675ff0` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x675ff0` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x675ff0` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x675ff0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x675ff0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x675ff0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x675ff0` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x675ff0` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x675ff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x675ff0` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x675ff0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x675ff0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x675ff0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x675ff0` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x675ff0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x675ff0` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x675ff0` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x675ff0` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x675ff0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x675ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x676000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc518, 4)` | Store value to memory address |
| 1679 | `0x676000` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x676000` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x676000` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x676000` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x676000` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x676000` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x676000` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x676000` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x676000` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x676000` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x676000` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x676000` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x676000` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x676000` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x676000` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x676000` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x676000` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x676000` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x676000` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x676000` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x676000` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x676000` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x676000` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x676000` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x676000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x676000` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x676000` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x676000` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x676000` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x676000` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x676000` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x676000` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x676000` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x676000` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x676000` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x676000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x676004` | **CALL** | `` | `(ram, 0x6837f8, 8)` | Direct function call |
| 1716 | `0x676004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1717 | `0x676004` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x676004` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x676004` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x676004` | **INDIRECT** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x676004` | **COPY** | `(ram, 0x985419, 1)` | `(ram, 0x985419, 1)` | Direct copy/assignment of a value |
| 1722 | `0x676004` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x676004` | **COPY** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4)` | Direct copy/assignment of a value |
| 1724 | `0x676004` | **INDIRECT** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x676004` | **COPY** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1)` | Direct copy/assignment of a value |
| 1726 | `0x676004` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x676004` | **COPY** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4)` | Direct copy/assignment of a value |
| 1728 | `0x676004` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x676004` | **COPY** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4)` | Direct copy/assignment of a value |
| 1730 | `0x676004` | **INDIRECT** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x676004` | **COPY** | `(ram, 0xcbb270, 8)` | `(ram, 0xcbb270, 8)` | Direct copy/assignment of a value |
| 1732 | `0x676004` | **INDIRECT** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x676004` | **COPY** | `(ram, 0xcbb278, 4)` | `(ram, 0xcbb278, 4)` | Direct copy/assignment of a value |
| 1734 | `0x676004` | **INDIRECT** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x676004` | **COPY** | `(ram, 0xcbbc10, 4)` | `(ram, 0xcbbc10, 4)` | Direct copy/assignment of a value |
| 1736 | `0x676004` | **INDIRECT** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x676004` | **COPY** | `(ram, 0xcbbc14, 4)` | `(ram, 0xcbbc14, 4)` | Direct copy/assignment of a value |
| 1738 | `0x676004` | **INDIRECT** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x676004` | **COPY** | `(ram, 0xcbbc18, 1)` | `(ram, 0xcbbc18, 1)` | Direct copy/assignment of a value |
| 1740 | `0x676004` | **INDIRECT** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x676004` | **COPY** | `(ram, 0xcbbc19, 1)` | `(ram, 0xcbbc19, 1)` | Direct copy/assignment of a value |
| 1742 | `0x676004` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x676004` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 1744 | `0x676004` | **INDIRECT** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x676004` | **COPY** | `(ram, 0xcbbc1b, 1)` | `(ram, 0xcbbc1b, 1)` | Direct copy/assignment of a value |
| 1746 | `0x676004` | **INDIRECT** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x676004` | **COPY** | `(ram, 0xcbbc1e, 1)` | `(ram, 0xcbbc1e, 1)` | Direct copy/assignment of a value |
| 1748 | `0x676004` | **INDIRECT** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x676004` | **COPY** | `(ram, 0xcbbc1f, 1)` | `(ram, 0xcbbc1f, 1)` | Direct copy/assignment of a value |
| 1750 | `0x676004` | **INDIRECT** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x676004` | **COPY** | `(ram, 0xcbbc20, 1)` | `(ram, 0xcbbc20, 1)` | Direct copy/assignment of a value |
| 1752 | `0x676004` | **INDIRECT** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x676004` | **COPY** | `(ram, 0xcbbc21, 1)` | `(ram, 0xcbbc21, 1)` | Direct copy/assignment of a value |
| 1754 | `0x676004` | **INDIRECT** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x676004` | **COPY** | `(ram, 0xcbbc22, 1)` | `(ram, 0xcbbc22, 1)` | Direct copy/assignment of a value |
| 1756 | `0x676004` | **INDIRECT** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x676004` | **COPY** | `(ram, 0xcbbc26, 1)` | `(ram, 0xcbbc26, 1)` | Direct copy/assignment of a value |
| 1758 | `0x676004` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x676004` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 1760 | `0x676004` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x676004` | **COPY** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4)` | Direct copy/assignment of a value |
| 1762 | `0x676004` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x676004` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1764 | `0x676004` | **INDIRECT** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x676004` | **COPY** | `(ram, 0xcd630f, 1)` | `(ram, 0xcd630f, 1)` | Direct copy/assignment of a value |
| 1766 | `0x676004` | **INDIRECT** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x676004` | **COPY** | `(ram, 0xcdc518, 4)` | `(ram, 0xcdc518, 4)` | Direct copy/assignment of a value |
| 1768 | `0x676004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x676004` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1770 | `0x676004` | **INDIRECT** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x676004` | **COPY** | `(ram, 0xcdc578, 4)` | `(ram, 0xcdc578, 4)` | Direct copy/assignment of a value |
| 1772 | `0x676004` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x676004` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1774 | `0x676004` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x676004` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 1776 | `0x676004` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x676004` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1778 | `0x676004` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x676004` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 1780 | `0x676004` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x676004` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 1782 | `0x676004` | **INDIRECT** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x676004` | **COPY** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2)` | Direct copy/assignment of a value |
| 1784 | `0x676004` | **INDIRECT** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x676004` | **COPY** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4)` | Direct copy/assignment of a value |
| 1786 | `0x676004` | **INDIRECT** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x676004` | **COPY** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4)` | Direct copy/assignment of a value |
| 1788 | `0x676004` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x676004` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 740 | 2498 | 1758 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 740 | 741 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 741 | 742 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 742 | 746 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 743 | 746 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 744 | 746 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 744 | 745 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 745 | 745 | 0 |
| pOutStr | (unique, 0x23700, 8) | ? | — | 88 | 2438 | 2350 |
| local_3e | (stack, 0xffffffffffffffc2, 2) | ? | — | 86 | 733 | 647 |
| local_3e | (stack, 0xffffffffffffffc2, 2) | ? | — | 733 | 734 | 1 |
| local_3e | (stack, 0xffffffffffffffc2, 2) | ? | — | 734 | 738 | 4 |
| local_3e | (stack, 0xffffffffffffffc2, 2) | ? | — | 735 | 738 | 3 |
| local_3e | (stack, 0xffffffffffffffc2, 2) | ? | — | 736 | 738 | 2 |
| local_3e | (stack, 0xffffffffffffffc2, 2) | ? | — | 736 | 737 | 1 |
| local_3e | (stack, 0xffffffffffffffc2, 2) | ? | — | 737 | 737 | 0 |
| aStr | (unique, 0x10000248, 8) | ? | — | 586 | 2509 | 1923 |
| aStr | (register, 0x4000, 8) | ? | — | 41 | 586 | 545 |
| aStr | (register, 0x4000, 8) | ? | — | 31 | 586 | 555 |
| fVar1 | (unique, 0x10000244, 4) | ? | — | 2507 | 2508 | 1 |
| this | (register, 0x4000, 8) | ? | — | 2436 | 2504 | 68 |
| uVar2 | (register, 0x4000, 4) | ? | — | 91 | 2512 | 2421 |
| uVar2 | (register, 0x4000, 4) | ? | — | 132 | 134 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSimpleVariablesSaveStructure * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x675dd4 | INDIRECT@0x675dd8 |
| local_3e | (stack, 0xffffffffffffffc2, 2) | 0x675dd4 | INDIRECT@0x675dd8 |
| aStr | (register, 0x4000, 8) | 0x675d7c | CALL@0x675d80 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 87

## Decompiler AST

Nodes: 3587 | Edges: 3586

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675d44 | — |
| block_1 | BlockNode | B1 | 0x675d74 | — |
| block_2 | BlockNode | B2 | 0x675d68 | — |
| block_3 | BlockNode | B3 | 0x675d7c | — |
| block_4 | BlockNode | B4 | 0x675dc8 | — |
| block_5 | BlockNode | B5 | 0x675dd4 | — |
| stmt_0 | StmtNode | assignment | 0x675d64 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd630f, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x675d64 | 1 |
| expr_3 | ExprNode | None (ram, 0x675d74, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x675d6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xcd630f, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x675d70 | 3 |
| expr_7 | ExprNode | None (ram, 0x675d7c, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x675d78 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (const, 0x85377c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x675d78 | 5 |
| expr_11 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000250, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x675d78 | 6 |
| expr_13 | ExprNode | (unique, 0x10000250, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x675d7c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x10000248, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x675d7c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x675d80 | 9 |
| expr_19 | ExprNode | None (ram, 0x325eb0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x675d80 | 10 |
| expr_21 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x675d80 | 11 |
| expr_23 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x675d80 | 12 |
| expr_25 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x675d80 | 13 |
| expr_27 | ExprNode | (ram, 0xcba988, 4) (ram, 0xcba988, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x675d80 | 14 |
| expr_29 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x675d80 | 15 |
| expr_31 | ExprNode | (ram, 0xcbb270, 8) (ram, 0xcbb270, 8), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x675d80 | 16 |
| expr_33 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0x29, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x675d80 | 17 |
| expr_35 | ExprNode | (ram, 0xcbbc10, 4) (ram, 0xcbbc10, 4), (const, 0x29, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x675d80 | 18 |
| expr_37 | ExprNode | (ram, 0xcbbc14, 4) (ram, 0xcbbc14, 4), (const, 0x29, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x675d80 | 19 |
| expr_39 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x29, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x675d80 | 20 |
| expr_41 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x29, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x675d80 | 21 |
| expr_43 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x29, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x675d80 | 22 |
| expr_45 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x29, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x675d80 | 23 |
| expr_47 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x29, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x675d80 | 24 |
| expr_49 | ExprNode | (ram, 0xcbbc1f, 1) (ram, 0xcbbc1f, 1), (const, 0x29, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x675d80 | 25 |
| expr_51 | ExprNode | (ram, 0xcbbc20, 1) (ram, 0xcbbc20, 1), (const, 0x29, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x675d80 | 26 |
| expr_53 | ExprNode | (ram, 0xcbbc21, 1) (ram, 0xcbbc21, 1), (const, 0x29, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x675d80 | 27 |
| expr_55 | ExprNode | (ram, 0xcbbc22, 1) (ram, 0xcbbc22, 1), (const, 0x29, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x675d80 | 28 |
| expr_57 | ExprNode | (ram, 0xcbbc26, 1) (ram, 0xcbbc26, 1), (const, 0x29, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x675d80 | 29 |
| expr_59 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x29, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x675d80 | 30 |
| expr_61 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x29, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x675d80 | 31 |
| expr_63 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x29, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x675d80 | 32 |
| expr_65 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x29, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x675d80 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc518, 4) (ram, 0xcdc518, 4), (const, 0x29, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x675d80 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x675d80 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x29, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x675d80 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x29, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x675d80 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x29, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x675d80 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x29, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x675d80 | 39 |
| expr_79 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x29, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x675d80 | 40 |
| expr_81 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x29, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x675d80 | 41 |
| expr_83 | ExprNode | (ram, 0xe216f4, 2) (ram, 0xe216f4, 2), (const, 0x29, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x675d80 | 42 |
| expr_85 | ExprNode | (ram, 0xe216f8, 4) (ram, 0xe216f8, 4), (const, 0x29, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x675d80 | 43 |
| expr_87 | ExprNode | (ram, 0xe216fc, 4) (ram, 0xe216fc, 4), (const, 0x29, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x675d80 | 44 |
| expr_89 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x29, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x675d8c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x675d90 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_94 | StmtNode | call | 0x675d94 | 47 |
| expr_95 | ExprNode | (unique, 0x10000204, 8) (const, 0x10000000, 4), (const, 0x2450f4d600675d94, 8) | — | — |
| stmt_96 | StmtNode | call | 0x675d94 | 48 |
| expr_97 | ExprNode | None (const, 0x10000003, 4), (unique, 0x1000020c, 8), (unique, 0x10000204, 8)... | — | — |
| stmt_98 | StmtNode | assignment | 0x675d94 | 49 |
| expr_99 | ExprNode | (unique, 0x1000020c, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x675d94 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffcc, 1) (const, 0x0, 1), (const, 0x9bf, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x675d94 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4), (const, 0x9bf, 4) | — | — |
| stmt_104 | StmtNode | call | 0x675d9c | 52 |
| expr_105 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x675d9c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x43, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x675d9c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x43, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x675d9c | 55 |
| expr_111 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x43, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x675d9c | 56 |
| expr_113 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x43, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x675d9c | 57 |
| expr_115 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x43, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x675d9c | 58 |
| expr_117 | ExprNode | (ram, 0xcba988, 4) (ram, 0xcba988, 4), (const, 0x43, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x675d9c | 59 |
| expr_119 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x43, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x675d9c | 60 |
| expr_121 | ExprNode | (ram, 0xcbb270, 8) (ram, 0xcbb270, 8), (const, 0x43, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x675d9c | 61 |
| expr_123 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0x43, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x675d9c | 62 |
| expr_125 | ExprNode | (ram, 0xcbbc10, 4) (ram, 0xcbbc10, 4), (const, 0x43, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x675d9c | 63 |
| expr_127 | ExprNode | (ram, 0xcbbc14, 4) (ram, 0xcbbc14, 4), (const, 0x43, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x675d9c | 64 |
| expr_129 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x43, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x675d9c | 65 |
| expr_131 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x43, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x675d9c | 66 |
| expr_133 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x43, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x675d9c | 67 |
| expr_135 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x43, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x675d9c | 68 |
| expr_137 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x43, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x675d9c | 69 |
| expr_139 | ExprNode | (ram, 0xcbbc1f, 1) (ram, 0xcbbc1f, 1), (const, 0x43, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x675d9c | 70 |
| expr_141 | ExprNode | (ram, 0xcbbc20, 1) (ram, 0xcbbc20, 1), (const, 0x43, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x675d9c | 71 |
| expr_143 | ExprNode | (ram, 0xcbbc21, 1) (ram, 0xcbbc21, 1), (const, 0x43, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x675d9c | 72 |
| expr_145 | ExprNode | (ram, 0xcbbc22, 1) (ram, 0xcbbc22, 1), (const, 0x43, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x675d9c | 73 |
| expr_147 | ExprNode | (ram, 0xcbbc26, 1) (ram, 0xcbbc26, 1), (const, 0x43, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x675d9c | 74 |
| expr_149 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x43, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x675d9c | 75 |
| expr_151 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x43, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x675d9c | 76 |
| expr_153 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x43, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x675d9c | 77 |
| expr_155 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x43, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x675d9c | 78 |
| expr_157 | ExprNode | (ram, 0xcdc518, 4) (ram, 0xcdc518, 4), (const, 0x43, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x675d9c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x675d9c | 80 |
| expr_161 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x43, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x675d9c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x43, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x675d9c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x43, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x675d9c | 83 |
| expr_167 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x43, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x675d9c | 84 |
| expr_169 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x43, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x675d9c | 85 |
| expr_171 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x43, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x675d9c | 86 |
| expr_173 | ExprNode | (ram, 0xe216f4, 2) (ram, 0xe216f4, 2), (const, 0x43, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x675d9c | 87 |
| expr_175 | ExprNode | (ram, 0xe216f8, 4) (ram, 0xe216f8, 4), (const, 0x43, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x675d9c | 88 |
| expr_177 | ExprNode | (ram, 0xe216fc, 4) (ram, 0xe216fc, 4), (const, 0x43, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x675d9c | 89 |
| expr_179 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x43, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x675da0 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x675da4 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x675dac | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc2, 2) (const, 0x0, 2) | — | — |
| stmt_186 | StmtNode | call | 0x675db0 | 93 |
| expr_187 | ExprNode | None (ram, 0x3284b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x675db0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc2, 2) (stack, 0xffffffffffffffc2, 2), (const, 0x58, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x675db0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x58, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x675db0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x58, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x675db0 | 97 |
| expr_195 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x58, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x675db0 | 98 |
| expr_197 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x58, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x675db0 | 99 |
| expr_199 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x58, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x675db0 | 100 |
| expr_201 | ExprNode | (ram, 0xcba988, 4) (ram, 0xcba988, 4), (const, 0x58, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x675db0 | 101 |
| expr_203 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x58, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x675db0 | 102 |
| expr_205 | ExprNode | (ram, 0xcbb270, 8) (ram, 0xcbb270, 8), (const, 0x58, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x675db0 | 103 |
| expr_207 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0x58, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x675db0 | 104 |
| expr_209 | ExprNode | (ram, 0xcbbc10, 4) (ram, 0xcbbc10, 4), (const, 0x58, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x675db0 | 105 |
| expr_211 | ExprNode | (ram, 0xcbbc14, 4) (ram, 0xcbbc14, 4), (const, 0x58, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x675db0 | 106 |
| expr_213 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x58, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x675db0 | 107 |
| expr_215 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x58, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x675db0 | 108 |
| expr_217 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x58, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x675db0 | 109 |
| expr_219 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x58, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x675db0 | 110 |
| expr_221 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x58, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x675db0 | 111 |
| expr_223 | ExprNode | (ram, 0xcbbc1f, 1) (ram, 0xcbbc1f, 1), (const, 0x58, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x675db0 | 112 |
| expr_225 | ExprNode | (ram, 0xcbbc20, 1) (ram, 0xcbbc20, 1), (const, 0x58, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x675db0 | 113 |
| expr_227 | ExprNode | (ram, 0xcbbc21, 1) (ram, 0xcbbc21, 1), (const, 0x58, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x675db0 | 114 |
| expr_229 | ExprNode | (ram, 0xcbbc22, 1) (ram, 0xcbbc22, 1), (const, 0x58, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x675db0 | 115 |
| expr_231 | ExprNode | (ram, 0xcbbc26, 1) (ram, 0xcbbc26, 1), (const, 0x58, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x675db0 | 116 |
| expr_233 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x58, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x675db0 | 117 |
| expr_235 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x58, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x675db0 | 118 |
| expr_237 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x58, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x675db0 | 119 |
| expr_239 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x58, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x675db0 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc518, 4) (ram, 0xcdc518, 4), (const, 0x58, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x675db0 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x675db0 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x58, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x675db0 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x58, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x675db0 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x58, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x675db0 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x58, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x675db0 | 126 |
| expr_253 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x58, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x675db0 | 127 |
| expr_255 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x58, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x675db0 | 128 |
| expr_257 | ExprNode | (ram, 0xe216f4, 2) (ram, 0xe216f4, 2), (const, 0x58, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x675db0 | 129 |
| expr_259 | ExprNode | (ram, 0xe216f8, 4) (ram, 0xe216f8, 4), (const, 0x58, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x675db0 | 130 |
| expr_261 | ExprNode | (ram, 0xe216fc, 4) (ram, 0xe216fc, 4), (const, 0x58, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x675db0 | 131 |
| expr_263 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x58, 4) | — | — |
| stmt_264 | StmtNode | call | 0x675db8 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (ram, 0x31dd40, 8), (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x675db8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc2, 2) (stack, 0xffffffffffffffc2, 2), (const, 0x5b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x675db8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x675db8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x5b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x675db8 | 136 |
| expr_273 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x5b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x675db8 | 137 |
| expr_275 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x5b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x675db8 | 138 |
| expr_277 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x5b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x675db8 | 139 |
| expr_279 | ExprNode | (ram, 0xcba988, 4) (ram, 0xcba988, 4), (const, 0x5b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x675db8 | 140 |
| expr_281 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x5b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x675db8 | 141 |
| expr_283 | ExprNode | (ram, 0xcbb270, 8) (ram, 0xcbb270, 8), (const, 0x5b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x675db8 | 142 |
| expr_285 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0x5b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x675db8 | 143 |
| expr_287 | ExprNode | (ram, 0xcbbc10, 4) (ram, 0xcbbc10, 4), (const, 0x5b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x675db8 | 144 |
| expr_289 | ExprNode | (ram, 0xcbbc14, 4) (ram, 0xcbbc14, 4), (const, 0x5b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x675db8 | 145 |
| expr_291 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x5b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x675db8 | 146 |
| expr_293 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x5b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x675db8 | 147 |
| expr_295 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x5b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x675db8 | 148 |
| expr_297 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x5b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x675db8 | 149 |
| expr_299 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x5b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x675db8 | 150 |
| expr_301 | ExprNode | (ram, 0xcbbc1f, 1) (ram, 0xcbbc1f, 1), (const, 0x5b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x675db8 | 151 |
| expr_303 | ExprNode | (ram, 0xcbbc20, 1) (ram, 0xcbbc20, 1), (const, 0x5b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x675db8 | 152 |
| expr_305 | ExprNode | (ram, 0xcbbc21, 1) (ram, 0xcbbc21, 1), (const, 0x5b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x675db8 | 153 |
| expr_307 | ExprNode | (ram, 0xcbbc22, 1) (ram, 0xcbbc22, 1), (const, 0x5b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x675db8 | 154 |
| expr_309 | ExprNode | (ram, 0xcbbc26, 1) (ram, 0xcbbc26, 1), (const, 0x5b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x675db8 | 155 |
| expr_311 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x5b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x675db8 | 156 |
| expr_313 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x5b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x675db8 | 157 |
| expr_315 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x675db8 | 158 |
| expr_317 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x5b, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x675db8 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc518, 4) (ram, 0xcdc518, 4), (const, 0x5b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x675db8 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x675db8 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x5b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x675db8 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x675db8 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x5b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x675db8 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x5b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x675db8 | 165 |
| expr_331 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x5b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x675db8 | 166 |
| expr_333 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x5b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x675db8 | 167 |
| expr_335 | ExprNode | (ram, 0xe216f4, 2) (ram, 0xe216f4, 2), (const, 0x5b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x675db8 | 168 |
| expr_337 | ExprNode | (ram, 0xe216f8, 4) (ram, 0xe216f8, 4), (const, 0x5b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x675db8 | 169 |
| expr_339 | ExprNode | (ram, 0xe216fc, 4) (ram, 0xe216fc, 4), (const, 0x5b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x675db8 | 170 |
| expr_341 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x5b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x675dc0 | 171 |
| expr_343 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000258, 4) | — | — |
| stmt_344 | StmtNode | store | 0x675dc0 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x675dc0 | 173 |
| expr_347 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x6c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x675dc0 | 174 |
| expr_349 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x6c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x675dc0 | 175 |
| expr_351 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x6c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x675dc0 | 176 |
| expr_353 | ExprNode | (ram, 0xcba988, 4) (ram, 0xcba988, 4), (const, 0x6c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x675dc0 | 177 |
| expr_355 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x6c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x675dc0 | 178 |
| expr_357 | ExprNode | (ram, 0xcbb270, 8) (ram, 0xcbb270, 8), (const, 0x6c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x675dc0 | 179 |
| expr_359 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0x6c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x675dc0 | 180 |
| expr_361 | ExprNode | (ram, 0xcbbc10, 4) (ram, 0xcbbc10, 4), (const, 0x6c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x675dc0 | 181 |
| expr_363 | ExprNode | (ram, 0xcbbc14, 4) (ram, 0xcbbc14, 4), (const, 0x6c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x675dc0 | 182 |
| expr_365 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x6c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x675dc0 | 183 |
| expr_367 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x6c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x675dc0 | 184 |
| expr_369 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x6c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x675dc0 | 185 |
| expr_371 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x6c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x675dc0 | 186 |
| expr_373 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x6c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x675dc0 | 187 |
| expr_375 | ExprNode | (ram, 0xcbbc1f, 1) (ram, 0xcbbc1f, 1), (const, 0x6c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x675dc0 | 188 |
| expr_377 | ExprNode | (ram, 0xcbbc20, 1) (ram, 0xcbbc20, 1), (const, 0x6c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x675dc0 | 189 |
| expr_379 | ExprNode | (ram, 0xcbbc21, 1) (ram, 0xcbbc21, 1), (const, 0x6c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x675dc0 | 190 |
| expr_381 | ExprNode | (ram, 0xcbbc22, 1) (ram, 0xcbbc22, 1), (const, 0x6c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x675dc0 | 191 |
| expr_383 | ExprNode | (ram, 0xcbbc26, 1) (ram, 0xcbbc26, 1), (const, 0x6c, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x675dc0 | 192 |
| expr_385 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x6c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x675dc0 | 193 |
| expr_387 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x6c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x675dc0 | 194 |
| expr_389 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x6c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x675dc0 | 195 |
| expr_391 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x6c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x675dc0 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc518, 4) (ram, 0xcdc518, 4), (const, 0x6c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x675dc0 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x675dc0 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x6c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x675dc0 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x675dc0 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x6c, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x675dc0 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x6c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x675dc0 | 202 |
| expr_405 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x6c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x675dc0 | 203 |
| expr_407 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x6c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x675dc0 | 204 |
| expr_409 | ExprNode | (ram, 0xe216f4, 2) (ram, 0xe216f4, 2), (const, 0x6c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x675dc0 | 205 |
| expr_411 | ExprNode | (ram, 0xe216f8, 4) (ram, 0xe216f8, 4), (const, 0x6c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x675dc0 | 206 |
| expr_413 | ExprNode | (ram, 0xe216fc, 4) (ram, 0xe216fc, 4), (const, 0x6c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x675dc0 | 207 |
| expr_415 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x6c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x675dc0 | 208 |
| expr_417 | ExprNode | (unique, 0xe300, 8) (unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x2, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x675dc0 | 209 |
| expr_419 | ExprNode | (unique, 0x10000258, 4) (register, 0x4000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x675dc4 | 210 |
| expr_421 | ExprNode | (unique, 0x2400, 1) (const, 0x16, 4), (unique, 0x1000025c, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x675dc4 | 211 |
| expr_423 | ExprNode | None (ram, 0x675dd4, 1), (unique, 0x2400, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x675dc4 | 212 |
| expr_425 | ExprNode | (unique, 0x1000025c, 4) (register, 0x4000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x675dc8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x675dc8 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000084, 8), (const, 0x12, 8), (const, 0x2, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x675dcc | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_432 | StmtNode | call | 0x675dd0 | 216 |
| expr_433 | ExprNode | None (ram, 0x3284b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x675dd0 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffc2, 2) (stack, 0xffffffffffffffc2, 2), (const, 0x7e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x675dd0 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x675dd0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x7e, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x675dd0 | 220 |
| expr_441 | ExprNode | (ram, 0x985419, 1) (ram, 0x985419, 1), (const, 0x7e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x675dd0 | 221 |
| expr_443 | ExprNode | (ram, 0x9beda0, 4) (ram, 0x9beda0, 4), (const, 0x7e, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x675dd0 | 222 |
| expr_445 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1), (const, 0x7e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x675dd0 | 223 |
| expr_447 | ExprNode | (ram, 0xcba988, 4) (ram, 0xcba988, 4), (const, 0x7e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x675dd0 | 224 |
| expr_449 | ExprNode | (ram, 0xcba99c, 4) (ram, 0xcba99c, 4), (const, 0x7e, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x675dd0 | 225 |
| expr_451 | ExprNode | (ram, 0xcbb270, 8) (ram, 0xcbb270, 8), (const, 0x7e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x675dd0 | 226 |
| expr_453 | ExprNode | (ram, 0xcbb278, 4) (ram, 0xcbb278, 4), (const, 0x7e, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x675dd0 | 227 |
| expr_455 | ExprNode | (ram, 0xcbbc10, 4) (ram, 0xcbbc10, 4), (const, 0x7e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x675dd0 | 228 |
| expr_457 | ExprNode | (ram, 0xcbbc14, 4) (ram, 0xcbbc14, 4), (const, 0x7e, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x675dd0 | 229 |
| expr_459 | ExprNode | (ram, 0xcbbc18, 1) (ram, 0xcbbc18, 1), (const, 0x7e, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x675dd0 | 230 |
| expr_461 | ExprNode | (ram, 0xcbbc19, 1) (ram, 0xcbbc19, 1), (const, 0x7e, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x675dd0 | 231 |
| expr_463 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x7e, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x675dd0 | 232 |
| expr_465 | ExprNode | (ram, 0xcbbc1b, 1) (ram, 0xcbbc1b, 1), (const, 0x7e, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x675dd0 | 233 |
| expr_467 | ExprNode | (ram, 0xcbbc1e, 1) (ram, 0xcbbc1e, 1), (const, 0x7e, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x675dd0 | 234 |
| expr_469 | ExprNode | (ram, 0xcbbc1f, 1) (ram, 0xcbbc1f, 1), (const, 0x7e, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x675dd0 | 235 |
| expr_471 | ExprNode | (ram, 0xcbbc20, 1) (ram, 0xcbbc20, 1), (const, 0x7e, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x675dd0 | 236 |
| expr_473 | ExprNode | (ram, 0xcbbc21, 1) (ram, 0xcbbc21, 1), (const, 0x7e, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x675dd0 | 237 |
| expr_475 | ExprNode | (ram, 0xcbbc22, 1) (ram, 0xcbbc22, 1), (const, 0x7e, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x675dd0 | 238 |
| expr_477 | ExprNode | (ram, 0xcbbc26, 1) (ram, 0xcbbc26, 1), (const, 0x7e, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x675dd0 | 239 |
| expr_479 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x7e, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x675dd0 | 240 |
| expr_481 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x7e, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x675dd0 | 241 |
| expr_483 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x7e, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x675dd0 | 242 |
| expr_485 | ExprNode | (ram, 0xcd630f, 1) (ram, 0xcd630f, 1), (const, 0x7e, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x675dd0 | 243 |
| expr_487 | ExprNode | (ram, 0xcdc518, 4) (ram, 0xcdc518, 4), (const, 0x7e, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x675dd0 | 244 |
| expr_489 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x675dd0 | 245 |
| expr_491 | ExprNode | (ram, 0xcdc578, 4) (ram, 0xcdc578, 4), (const, 0x7e, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x675dd0 | 246 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x675d64 | (unique, 0x31500, 1) = int_equal((ram, 0xcd630f, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd630f, 1), (const, 0x0, 1) | inferred |
| 1 | 0x675d64 | if ((unique, 0x31500, 1)) goto (ram, 0x675d74, 1) |  | (ram, 0x675d74, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x675d6c | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xcd630f, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xcd630f, 8) | inferred |
| 3 | 0x675d70 | branch((ram, 0x675d7c, 1)) |  | (ram, 0x675d7c, 1) | inferred |
| 4 | 0x675d78 | (unique, 0x23700, 8) = copy((const, 0x85377c, 8)) | (unique, 0x23700, 8) | (const, 0x85377c, 8) | inferred |
| 5 | 0x675d78 | (unique, 0x10000248, 8) = copy((unique, 0x10000250, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000250, 8) | inferred |
| 6 | 0x675d78 | (unique, 0x10000250, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000250, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x675d7c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000248, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000248, 8) | inferred |
| 8 | 0x675d7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 9 | 0x675d80 | (ram, 0x325eb0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x675d80 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x29, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x29, 4) | inferred |
| 11 | 0x675d80 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x29, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x29, 4) | inferred |
| 12 | 0x675d80 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x29, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x29, 4) | inferred |
| 13 | 0x675d80 | (ram, 0xcba988, 4) = indirect((ram, 0xcba988, 4), (const, 0x29, 4)) | (ram, 0xcba988, 4) | (ram, 0xcba988, 4), (const, 0x29, 4) | inferred |
| 14 | 0x675d80 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x29, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x29, 4) | inferred |
| 15 | 0x675d80 | (ram, 0xcbb270, 8) = indirect((ram, 0xcbb270, 8), (const, 0x29, 4)) | (ram, 0xcbb270, 8) | (ram, 0xcbb270, 8), (const, 0x29, 4) | inferred |
| 16 | 0x675d80 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x29, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x29, 4) | inferred |
| 17 | 0x675d80 | (ram, 0xcbbc10, 4) = indirect((ram, 0xcbbc10, 4), (const, 0x29, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (const, 0x29, 4) | inferred |
| 18 | 0x675d80 | (ram, 0xcbbc14, 4) = indirect((ram, 0xcbbc14, 4), (const, 0x29, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (const, 0x29, 4) | inferred |
| 19 | 0x675d80 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x29, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x29, 4) | inferred |
| 20 | 0x675d80 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x29, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x29, 4) | inferred |
| 21 | 0x675d80 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x29, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x29, 4) | inferred |
| 22 | 0x675d80 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x29, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x29, 4) | inferred |
| 23 | 0x675d80 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x29, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x29, 4) | inferred |
| 24 | 0x675d80 | (ram, 0xcbbc1f, 1) = indirect((ram, 0xcbbc1f, 1), (const, 0x29, 4)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1), (const, 0x29, 4) | inferred |
| 25 | 0x675d80 | (ram, 0xcbbc20, 1) = indirect((ram, 0xcbbc20, 1), (const, 0x29, 4)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1), (const, 0x29, 4) | inferred |
| 26 | 0x675d80 | (ram, 0xcbbc21, 1) = indirect((ram, 0xcbbc21, 1), (const, 0x29, 4)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1), (const, 0x29, 4) | inferred |
| 27 | 0x675d80 | (ram, 0xcbbc22, 1) = indirect((ram, 0xcbbc22, 1), (const, 0x29, 4)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1), (const, 0x29, 4) | inferred |
| 28 | 0x675d80 | (ram, 0xcbbc26, 1) = indirect((ram, 0xcbbc26, 1), (const, 0x29, 4)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1), (const, 0x29, 4) | inferred |
| 29 | 0x675d80 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x29, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x29, 4) | inferred |
| 30 | 0x675d80 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x29, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x29, 4) | inferred |
| 31 | 0x675d80 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x29, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x29, 4) | inferred |
| 32 | 0x675d80 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x29, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x29, 4) | inferred |
| 33 | 0x675d80 | (ram, 0xcdc518, 4) = indirect((ram, 0xcdc518, 4), (const, 0x29, 4)) | (ram, 0xcdc518, 4) | (ram, 0xcdc518, 4), (const, 0x29, 4) | inferred |
| 34 | 0x675d80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 35 | 0x675d80 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x29, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x29, 4) | inferred |
| 36 | 0x675d80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x29, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x29, 4) | inferred |
| 37 | 0x675d80 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x29, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x29, 4) | inferred |
| 38 | 0x675d80 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x29, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x29, 4) | inferred |
| 39 | 0x675d80 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x29, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x29, 4) | inferred |
| 40 | 0x675d80 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x29, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x29, 4) | inferred |
| 41 | 0x675d80 | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x29, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x29, 4) | inferred |
| 42 | 0x675d80 | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x29, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x29, 4) | inferred |
| 43 | 0x675d80 | (ram, 0xe216fc, 4) = indirect((ram, 0xe216fc, 4), (const, 0x29, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (const, 0x29, 4) | inferred |
| 44 | 0x675d80 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x29, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x29, 4) | inferred |
| 45 | 0x675d8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 46 | 0x675d90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 47 | 0x675d94 | (unique, 0x10000204, 8) = (const, 0x10000000, 4)((const, 0x2450f4d600675d94, 8)) | (unique, 0x10000204, 8) | (const, 0x10000000, 4), (const, 0x2450f4d600675d94, 8) | inferred |
| 48 | 0x675d94 | (const, 0x10000003, 4)((unique, 0x1000020c, 8), (unique, 0x10000204, 8), (const, 0x5, 4)) |  | (const, 0x10000003, 4), (unique, 0x1000020c, 8), (unique, 0x1000020... | inferred |
| 49 | 0x675d94 | (unique, 0x1000020c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x1000020c, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 50 | 0x675d94 | (stack, 0xffffffffffffffcc, 1) = indirect((const, 0x0, 1), (const, 0x9bf, 4)) | (stack, 0xffffffffffffffcc, 1) | (const, 0x0, 1), (const, 0x9bf, 4) | inferred |
| 51 | 0x675d94 | (stack, 0xffffffffffffffc8, 4) = indirect((const, 0x0, 4), (const, 0x9bf, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4), (const, 0x9bf, 4) | inferred |
| 52 | 0x675d9c | (ram, 0x325eb0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x675d9c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x43, 4) | inferred |
| 54 | 0x675d9c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x43, 4) | inferred |
| 55 | 0x675d9c | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x43, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x43, 4) | inferred |
| 56 | 0x675d9c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x43, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x43, 4) | inferred |
| 57 | 0x675d9c | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x43, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x43, 4) | inferred |
| 58 | 0x675d9c | (ram, 0xcba988, 4) = indirect((ram, 0xcba988, 4), (const, 0x43, 4)) | (ram, 0xcba988, 4) | (ram, 0xcba988, 4), (const, 0x43, 4) | inferred |
| 59 | 0x675d9c | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x43, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x43, 4) | inferred |
| 60 | 0x675d9c | (ram, 0xcbb270, 8) = indirect((ram, 0xcbb270, 8), (const, 0x43, 4)) | (ram, 0xcbb270, 8) | (ram, 0xcbb270, 8), (const, 0x43, 4) | inferred |
| 61 | 0x675d9c | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x43, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x43, 4) | inferred |
| 62 | 0x675d9c | (ram, 0xcbbc10, 4) = indirect((ram, 0xcbbc10, 4), (const, 0x43, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (const, 0x43, 4) | inferred |
| 63 | 0x675d9c | (ram, 0xcbbc14, 4) = indirect((ram, 0xcbbc14, 4), (const, 0x43, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (const, 0x43, 4) | inferred |
| 64 | 0x675d9c | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x43, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x43, 4) | inferred |
| 65 | 0x675d9c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x43, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x43, 4) | inferred |
| 66 | 0x675d9c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x43, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x43, 4) | inferred |
| 67 | 0x675d9c | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x43, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x43, 4) | inferred |
| 68 | 0x675d9c | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x43, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x43, 4) | inferred |
| 69 | 0x675d9c | (ram, 0xcbbc1f, 1) = indirect((ram, 0xcbbc1f, 1), (const, 0x43, 4)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1), (const, 0x43, 4) | inferred |
| 70 | 0x675d9c | (ram, 0xcbbc20, 1) = indirect((ram, 0xcbbc20, 1), (const, 0x43, 4)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1), (const, 0x43, 4) | inferred |
| 71 | 0x675d9c | (ram, 0xcbbc21, 1) = indirect((ram, 0xcbbc21, 1), (const, 0x43, 4)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1), (const, 0x43, 4) | inferred |
| 72 | 0x675d9c | (ram, 0xcbbc22, 1) = indirect((ram, 0xcbbc22, 1), (const, 0x43, 4)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1), (const, 0x43, 4) | inferred |
| 73 | 0x675d9c | (ram, 0xcbbc26, 1) = indirect((ram, 0xcbbc26, 1), (const, 0x43, 4)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1), (const, 0x43, 4) | inferred |
| 74 | 0x675d9c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x43, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x43, 4) | inferred |
| 75 | 0x675d9c | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x43, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x43, 4) | inferred |
| 76 | 0x675d9c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x43, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x43, 4) | inferred |
| 77 | 0x675d9c | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x43, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x43, 4) | inferred |
| 78 | 0x675d9c | (ram, 0xcdc518, 4) = indirect((ram, 0xcdc518, 4), (const, 0x43, 4)) | (ram, 0xcdc518, 4) | (ram, 0xcdc518, 4), (const, 0x43, 4) | inferred |
| 79 | 0x675d9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 80 | 0x675d9c | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x43, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x43, 4) | inferred |
| 81 | 0x675d9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x43, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x43, 4) | inferred |
| 82 | 0x675d9c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x43, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x43, 4) | inferred |
| 83 | 0x675d9c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x43, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x43, 4) | inferred |
| 84 | 0x675d9c | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x43, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x43, 4) | inferred |
| 85 | 0x675d9c | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x43, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x43, 4) | inferred |
| 86 | 0x675d9c | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x43, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x43, 4) | inferred |
| 87 | 0x675d9c | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x43, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x43, 4) | inferred |
| 88 | 0x675d9c | (ram, 0xe216fc, 4) = indirect((ram, 0xe216fc, 4), (const, 0x43, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (const, 0x43, 4) | inferred |
| 89 | 0x675d9c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x43, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x43, 4) | inferred |
| 90 | 0x675da0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 91 | 0x675da4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 92 | 0x675dac | (stack, 0xffffffffffffffc2, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffc2, 2) | (const, 0x0, 2) | inferred |
| 93 | 0x675db0 | (ram, 0x3284b0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3284b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 94 | 0x675db0 | (stack, 0xffffffffffffffc2, 2) = indirect((stack, 0xffffffffffffffc2, 2), (const, 0x58, 4)) | (stack, 0xffffffffffffffc2, 2) | (stack, 0xffffffffffffffc2, 2), (const, 0x58, 4) | inferred |
| 95 | 0x675db0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x58, 4) | inferred |
| 96 | 0x675db0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x58, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x58, 4) | inferred |
| 97 | 0x675db0 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x58, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x58, 4) | inferred |
| 98 | 0x675db0 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x58, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x58, 4) | inferred |
| 99 | 0x675db0 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x58, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x58, 4) | inferred |
| 100 | 0x675db0 | (ram, 0xcba988, 4) = indirect((ram, 0xcba988, 4), (const, 0x58, 4)) | (ram, 0xcba988, 4) | (ram, 0xcba988, 4), (const, 0x58, 4) | inferred |
| 101 | 0x675db0 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x58, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x58, 4) | inferred |
| 102 | 0x675db0 | (ram, 0xcbb270, 8) = indirect((ram, 0xcbb270, 8), (const, 0x58, 4)) | (ram, 0xcbb270, 8) | (ram, 0xcbb270, 8), (const, 0x58, 4) | inferred |
| 103 | 0x675db0 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x58, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x58, 4) | inferred |
| 104 | 0x675db0 | (ram, 0xcbbc10, 4) = indirect((ram, 0xcbbc10, 4), (const, 0x58, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (const, 0x58, 4) | inferred |
| 105 | 0x675db0 | (ram, 0xcbbc14, 4) = indirect((ram, 0xcbbc14, 4), (const, 0x58, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (const, 0x58, 4) | inferred |
| 106 | 0x675db0 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x58, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x58, 4) | inferred |
| 107 | 0x675db0 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x58, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x58, 4) | inferred |
| 108 | 0x675db0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x58, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x58, 4) | inferred |
| 109 | 0x675db0 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x58, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x58, 4) | inferred |
| 110 | 0x675db0 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x58, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x58, 4) | inferred |
| 111 | 0x675db0 | (ram, 0xcbbc1f, 1) = indirect((ram, 0xcbbc1f, 1), (const, 0x58, 4)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1), (const, 0x58, 4) | inferred |
| 112 | 0x675db0 | (ram, 0xcbbc20, 1) = indirect((ram, 0xcbbc20, 1), (const, 0x58, 4)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1), (const, 0x58, 4) | inferred |
| 113 | 0x675db0 | (ram, 0xcbbc21, 1) = indirect((ram, 0xcbbc21, 1), (const, 0x58, 4)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1), (const, 0x58, 4) | inferred |
| 114 | 0x675db0 | (ram, 0xcbbc22, 1) = indirect((ram, 0xcbbc22, 1), (const, 0x58, 4)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1), (const, 0x58, 4) | inferred |
| 115 | 0x675db0 | (ram, 0xcbbc26, 1) = indirect((ram, 0xcbbc26, 1), (const, 0x58, 4)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1), (const, 0x58, 4) | inferred |
| 116 | 0x675db0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x58, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x58, 4) | inferred |
| 117 | 0x675db0 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x58, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x58, 4) | inferred |
| 118 | 0x675db0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x58, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x58, 4) | inferred |
| 119 | 0x675db0 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x58, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x58, 4) | inferred |
| 120 | 0x675db0 | (ram, 0xcdc518, 4) = indirect((ram, 0xcdc518, 4), (const, 0x58, 4)) | (ram, 0xcdc518, 4) | (ram, 0xcdc518, 4), (const, 0x58, 4) | inferred |
| 121 | 0x675db0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 122 | 0x675db0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x58, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x58, 4) | inferred |
| 123 | 0x675db0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x58, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x58, 4) | inferred |
| 124 | 0x675db0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x58, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x58, 4) | inferred |
| 125 | 0x675db0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x58, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x58, 4) | inferred |
| 126 | 0x675db0 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x58, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x58, 4) | inferred |
| 127 | 0x675db0 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x58, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x58, 4) | inferred |
| 128 | 0x675db0 | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x58, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x58, 4) | inferred |
| 129 | 0x675db0 | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x58, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x58, 4) | inferred |
| 130 | 0x675db0 | (ram, 0xe216fc, 4) = indirect((ram, 0xe216fc, 4), (const, 0x58, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (const, 0x58, 4) | inferred |
| 131 | 0x675db0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x58, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x58, 4) | inferred |
| 132 | 0x675db8 | (register, 0x4000, 4) = (ram, 0x31dd40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31dd40, 8), (unique, 0x23700, 8) | inferred |
| 133 | 0x675db8 | (stack, 0xffffffffffffffc2, 2) = indirect((stack, 0xffffffffffffffc2, 2), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc2, 2) | (stack, 0xffffffffffffffc2, 2), (const, 0x5b, 4) | inferred |
| 134 | 0x675db8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5b, 4) | inferred |
| 135 | 0x675db8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x5b, 4) | inferred |
| 136 | 0x675db8 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x5b, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x5b, 4) | inferred |
| 137 | 0x675db8 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x5b, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x5b, 4) | inferred |
| 138 | 0x675db8 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x5b, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x5b, 4) | inferred |
| 139 | 0x675db8 | (ram, 0xcba988, 4) = indirect((ram, 0xcba988, 4), (const, 0x5b, 4)) | (ram, 0xcba988, 4) | (ram, 0xcba988, 4), (const, 0x5b, 4) | inferred |
| 140 | 0x675db8 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x5b, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x5b, 4) | inferred |
| 141 | 0x675db8 | (ram, 0xcbb270, 8) = indirect((ram, 0xcbb270, 8), (const, 0x5b, 4)) | (ram, 0xcbb270, 8) | (ram, 0xcbb270, 8), (const, 0x5b, 4) | inferred |
| 142 | 0x675db8 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x5b, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x5b, 4) | inferred |
| 143 | 0x675db8 | (ram, 0xcbbc10, 4) = indirect((ram, 0xcbbc10, 4), (const, 0x5b, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (const, 0x5b, 4) | inferred |
| 144 | 0x675db8 | (ram, 0xcbbc14, 4) = indirect((ram, 0xcbbc14, 4), (const, 0x5b, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (const, 0x5b, 4) | inferred |
| 145 | 0x675db8 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x5b, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x5b, 4) | inferred |
| 146 | 0x675db8 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x5b, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x5b, 4) | inferred |
| 147 | 0x675db8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x5b, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x5b, 4) | inferred |
| 148 | 0x675db8 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x5b, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x5b, 4) | inferred |
| 149 | 0x675db8 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x5b, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x5b, 4) | inferred |
| 150 | 0x675db8 | (ram, 0xcbbc1f, 1) = indirect((ram, 0xcbbc1f, 1), (const, 0x5b, 4)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1), (const, 0x5b, 4) | inferred |
| 151 | 0x675db8 | (ram, 0xcbbc20, 1) = indirect((ram, 0xcbbc20, 1), (const, 0x5b, 4)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1), (const, 0x5b, 4) | inferred |
| 152 | 0x675db8 | (ram, 0xcbbc21, 1) = indirect((ram, 0xcbbc21, 1), (const, 0x5b, 4)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1), (const, 0x5b, 4) | inferred |
| 153 | 0x675db8 | (ram, 0xcbbc22, 1) = indirect((ram, 0xcbbc22, 1), (const, 0x5b, 4)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1), (const, 0x5b, 4) | inferred |
| 154 | 0x675db8 | (ram, 0xcbbc26, 1) = indirect((ram, 0xcbbc26, 1), (const, 0x5b, 4)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1), (const, 0x5b, 4) | inferred |
| 155 | 0x675db8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x5b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x5b, 4) | inferred |
| 156 | 0x675db8 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x5b, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x5b, 4) | inferred |
| 157 | 0x675db8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5b, 4) | inferred |
| 158 | 0x675db8 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x5b, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x5b, 4) | inferred |
| 159 | 0x675db8 | (ram, 0xcdc518, 4) = indirect((ram, 0xcdc518, 4), (const, 0x5b, 4)) | (ram, 0xcdc518, 4) | (ram, 0xcdc518, 4), (const, 0x5b, 4) | inferred |
| 160 | 0x675db8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 161 | 0x675db8 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x5b, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x5b, 4) | inferred |
| 162 | 0x675db8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5b, 4) | inferred |
| 163 | 0x675db8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x5b, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x5b, 4) | inferred |
| 164 | 0x675db8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5b, 4) | inferred |
| 165 | 0x675db8 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x5b, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x5b, 4) | inferred |
| 166 | 0x675db8 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x5b, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x5b, 4) | inferred |
| 167 | 0x675db8 | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x5b, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x5b, 4) | inferred |
| 168 | 0x675db8 | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x5b, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x5b, 4) | inferred |
| 169 | 0x675db8 | (ram, 0xe216fc, 4) = indirect((ram, 0xe216fc, 4), (const, 0x5b, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (const, 0x5b, 4) | inferred |
| 170 | 0x675db8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x5b, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x5b, 4) | inferred |
| 171 | 0x675dc0 | (unique, 0xb700, 8) = int_sext((unique, 0x10000258, 4)) | (unique, 0xb700, 8) | (unique, 0x10000258, 4) | inferred |
| 172 | 0x675dc0 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 173 | 0x675dc0 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x6c, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x6c, 4) | inferred |
| 174 | 0x675dc0 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x6c, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x6c, 4) | inferred |
| 175 | 0x675dc0 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x6c, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x6c, 4) | inferred |
| 176 | 0x675dc0 | (ram, 0xcba988, 4) = indirect((ram, 0xcba988, 4), (const, 0x6c, 4)) | (ram, 0xcba988, 4) | (ram, 0xcba988, 4), (const, 0x6c, 4) | inferred |
| 177 | 0x675dc0 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x6c, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x6c, 4) | inferred |
| 178 | 0x675dc0 | (ram, 0xcbb270, 8) = indirect((ram, 0xcbb270, 8), (const, 0x6c, 4)) | (ram, 0xcbb270, 8) | (ram, 0xcbb270, 8), (const, 0x6c, 4) | inferred |
| 179 | 0x675dc0 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x6c, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x6c, 4) | inferred |
| 180 | 0x675dc0 | (ram, 0xcbbc10, 4) = indirect((ram, 0xcbbc10, 4), (const, 0x6c, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (const, 0x6c, 4) | inferred |
| 181 | 0x675dc0 | (ram, 0xcbbc14, 4) = indirect((ram, 0xcbbc14, 4), (const, 0x6c, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (const, 0x6c, 4) | inferred |
| 182 | 0x675dc0 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x6c, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x6c, 4) | inferred |
| 183 | 0x675dc0 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x6c, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x6c, 4) | inferred |
| 184 | 0x675dc0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x6c, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x6c, 4) | inferred |
| 185 | 0x675dc0 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x6c, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x6c, 4) | inferred |
| 186 | 0x675dc0 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x6c, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x6c, 4) | inferred |
| 187 | 0x675dc0 | (ram, 0xcbbc1f, 1) = indirect((ram, 0xcbbc1f, 1), (const, 0x6c, 4)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1), (const, 0x6c, 4) | inferred |
| 188 | 0x675dc0 | (ram, 0xcbbc20, 1) = indirect((ram, 0xcbbc20, 1), (const, 0x6c, 4)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1), (const, 0x6c, 4) | inferred |
| 189 | 0x675dc0 | (ram, 0xcbbc21, 1) = indirect((ram, 0xcbbc21, 1), (const, 0x6c, 4)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1), (const, 0x6c, 4) | inferred |
| 190 | 0x675dc0 | (ram, 0xcbbc22, 1) = indirect((ram, 0xcbbc22, 1), (const, 0x6c, 4)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1), (const, 0x6c, 4) | inferred |
| 191 | 0x675dc0 | (ram, 0xcbbc26, 1) = indirect((ram, 0xcbbc26, 1), (const, 0x6c, 4)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1), (const, 0x6c, 4) | inferred |
| 192 | 0x675dc0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x6c, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x6c, 4) | inferred |
| 193 | 0x675dc0 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x6c, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x6c, 4) | inferred |
| 194 | 0x675dc0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6c, 4) | inferred |
| 195 | 0x675dc0 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x6c, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x6c, 4) | inferred |
| 196 | 0x675dc0 | (ram, 0xcdc518, 4) = indirect((ram, 0xcdc518, 4), (const, 0x6c, 4)) | (ram, 0xcdc518, 4) | (ram, 0xcdc518, 4), (const, 0x6c, 4) | inferred |
| 197 | 0x675dc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 198 | 0x675dc0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x6c, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x6c, 4) | inferred |
| 199 | 0x675dc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6c, 4) | inferred |
| 200 | 0x675dc0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x6c, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x6c, 4) | inferred |
| 201 | 0x675dc0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x6c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x6c, 4) | inferred |
| 202 | 0x675dc0 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x6c, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x6c, 4) | inferred |
| 203 | 0x675dc0 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x6c, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x6c, 4) | inferred |
| 204 | 0x675dc0 | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x6c, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x6c, 4) | inferred |
| 205 | 0x675dc0 | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x6c, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x6c, 4) | inferred |
| 206 | 0x675dc0 | (ram, 0xe216fc, 4) = indirect((ram, 0xe216fc, 4), (const, 0x6c, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (const, 0x6c, 4) | inferred |
| 207 | 0x675dc0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x6c, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x6c, 4) | inferred |
| 208 | 0x675dc0 | (unique, 0xe300, 8) = ptradd((unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 209 | 0x675dc0 | (unique, 0x10000258, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000258, 4) | (register, 0x4000, 4) | inferred |
| 210 | 0x675dc4 | (unique, 0x2400, 1) = int_sless((const, 0x16, 4), (unique, 0x1000025c, 4)) | (unique, 0x2400, 1) | (const, 0x16, 4), (unique, 0x1000025c, 4) | inferred |
| 211 | 0x675dc4 | if ((unique, 0x2400, 1)) goto (ram, 0x675dd4, 1) |  | (ram, 0x675dd4, 1), (unique, 0x2400, 1) | inferred |
| 212 | 0x675dc4 | (unique, 0x1000025c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000025c, 4) | (register, 0x4000, 4) | inferred |
| 213 | 0x675dc8 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 214 | 0x675dc8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000084, 8), (const, 0x12, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x10000084, 8), (const, 0x12, 8), (const, 0x2, 8) | inferred |
| 215 | 0x675dcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 216 | 0x675dd0 | (ram, 0x3284b0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3284b0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 217 | 0x675dd0 | (stack, 0xffffffffffffffc2, 2) = indirect((stack, 0xffffffffffffffc2, 2), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc2, 2) | (stack, 0xffffffffffffffc2, 2), (const, 0x7e, 4) | inferred |
| 218 | 0x675dd0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7e, 4) | inferred |
| 219 | 0x675dd0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x7e, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x7e, 4) | inferred |
| 220 | 0x675dd0 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x7e, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x7e, 4) | inferred |
| 221 | 0x675dd0 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x7e, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x7e, 4) | inferred |
| 222 | 0x675dd0 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x7e, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x7e, 4) | inferred |
| 223 | 0x675dd0 | (ram, 0xcba988, 4) = indirect((ram, 0xcba988, 4), (const, 0x7e, 4)) | (ram, 0xcba988, 4) | (ram, 0xcba988, 4), (const, 0x7e, 4) | inferred |
| 224 | 0x675dd0 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x7e, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x7e, 4) | inferred |
| 225 | 0x675dd0 | (ram, 0xcbb270, 8) = indirect((ram, 0xcbb270, 8), (const, 0x7e, 4)) | (ram, 0xcbb270, 8) | (ram, 0xcbb270, 8), (const, 0x7e, 4) | inferred |
| 226 | 0x675dd0 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x7e, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x7e, 4) | inferred |
| 227 | 0x675dd0 | (ram, 0xcbbc10, 4) = indirect((ram, 0xcbbc10, 4), (const, 0x7e, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (const, 0x7e, 4) | inferred |
| 228 | 0x675dd0 | (ram, 0xcbbc14, 4) = indirect((ram, 0xcbbc14, 4), (const, 0x7e, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (const, 0x7e, 4) | inferred |
| 229 | 0x675dd0 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x7e, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x7e, 4) | inferred |
| 230 | 0x675dd0 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x7e, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x7e, 4) | inferred |
| 231 | 0x675dd0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x7e, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x7e, 4) | inferred |
| 232 | 0x675dd0 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x7e, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x7e, 4) | inferred |
| 233 | 0x675dd0 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x7e, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x7e, 4) | inferred |
| 234 | 0x675dd0 | (ram, 0xcbbc1f, 1) = indirect((ram, 0xcbbc1f, 1), (const, 0x7e, 4)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1), (const, 0x7e, 4) | inferred |
| 235 | 0x675dd0 | (ram, 0xcbbc20, 1) = indirect((ram, 0xcbbc20, 1), (const, 0x7e, 4)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1), (const, 0x7e, 4) | inferred |
| 236 | 0x675dd0 | (ram, 0xcbbc21, 1) = indirect((ram, 0xcbbc21, 1), (const, 0x7e, 4)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1), (const, 0x7e, 4) | inferred |
| 237 | 0x675dd0 | (ram, 0xcbbc22, 1) = indirect((ram, 0xcbbc22, 1), (const, 0x7e, 4)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1), (const, 0x7e, 4) | inferred |
| 238 | 0x675dd0 | (ram, 0xcbbc26, 1) = indirect((ram, 0xcbbc26, 1), (const, 0x7e, 4)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1), (const, 0x7e, 4) | inferred |
| 239 | 0x675dd0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x7e, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x7e, 4) | inferred |
| 240 | 0x675dd0 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x7e, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x7e, 4) | inferred |
| 241 | 0x675dd0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x7e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x7e, 4) | inferred |
| 242 | 0x675dd0 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x7e, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x7e, 4) | inferred |
| 243 | 0x675dd0 | (ram, 0xcdc518, 4) = indirect((ram, 0xcdc518, 4), (const, 0x7e, 4)) | (ram, 0xcdc518, 4) | (ram, 0xcdc518, 4), (const, 0x7e, 4) | inferred |
| 244 | 0x675dd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 245 | 0x675dd0 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x7e, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x7e, 4) | inferred |
| 246 | 0x675dd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7e, 4) | inferred |
| 247 | 0x675dd0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x7e, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x7e, 4) | inferred |
| 248 | 0x675dd0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x7e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x7e, 4) | inferred |
| 249 | 0x675dd0 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x7e, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x7e, 4) | inferred |
| 250 | 0x675dd0 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x7e, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x7e, 4) | inferred |
| 251 | 0x675dd0 | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x7e, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x7e, 4) | inferred |
| 252 | 0x675dd0 | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x7e, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x7e, 4) | inferred |
| 253 | 0x675dd0 | (ram, 0xe216fc, 4) = indirect((ram, 0xe216fc, 4), (const, 0x7e, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (const, 0x7e, 4) | inferred |
| 254 | 0x675dd0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x7e, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x7e, 4) | inferred |
| 255 | 0x675dd4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 256 | 0x675dd4 | (stack, 0xffffffffffffffc2, 2) = phi((stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc2, 2)) | (stack, 0xffffffffffffffc2, 2) | (stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc2, 2) | inferred |
| 257 | 0x675dd4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 258 | 0x675dd4 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 259 | 0x675dd4 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x82, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x82, 4) | inferred |
| 260 | 0x675dd4 | (ram, 0x985419, 1) = phi((ram, 0x985419, 1), (ram, 0x985419, 1)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (ram, 0x985419, 1) | inferred |
| 261 | 0x675dd4 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x82, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x82, 4) | inferred |
| 262 | 0x675dd4 | (ram, 0x9beda0, 4) = phi((ram, 0x9beda0, 4), (ram, 0x9beda0, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (ram, 0x9beda0, 4) | inferred |
| 263 | 0x675dd4 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x82, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x82, 4) | inferred |
| 264 | 0x675dd4 | (ram, 0xa7694f, 1) = phi((ram, 0xa7694f, 1), (ram, 0xa7694f, 1)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (ram, 0xa7694f, 1) | inferred |
| 265 | 0x675dd4 | (ram, 0xcba988, 4) = indirect((ram, 0xcba988, 4), (const, 0x82, 4)) | (ram, 0xcba988, 4) | (ram, 0xcba988, 4), (const, 0x82, 4) | inferred |
| 266 | 0x675dd4 | (ram, 0xcba988, 4) = phi((ram, 0xcba988, 4), (ram, 0xcba988, 4)) | (ram, 0xcba988, 4) | (ram, 0xcba988, 4), (ram, 0xcba988, 4) | inferred |
| 267 | 0x675dd4 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x82, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x82, 4) | inferred |
| 268 | 0x675dd4 | (ram, 0xcba99c, 4) = phi((ram, 0xcba99c, 4), (ram, 0xcba99c, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (ram, 0xcba99c, 4) | inferred |
| 269 | 0x675dd4 | (ram, 0xcbb270, 8) = indirect((ram, 0xcbb270, 8), (const, 0x82, 4)) | (ram, 0xcbb270, 8) | (ram, 0xcbb270, 8), (const, 0x82, 4) | inferred |
| 270 | 0x675dd4 | (ram, 0xcbb270, 8) = phi((ram, 0xcbb270, 8), (ram, 0xcbb270, 8)) | (ram, 0xcbb270, 8) | (ram, 0xcbb270, 8), (ram, 0xcbb270, 8) | inferred |
| 271 | 0x675dd4 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x82, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x82, 4) | inferred |
| 272 | 0x675dd4 | (ram, 0xcbb278, 4) = phi((ram, 0xcbb278, 4), (ram, 0xcbb278, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (ram, 0xcbb278, 4) | inferred |
| 273 | 0x675dd4 | (ram, 0xcbbc10, 4) = indirect((ram, 0xcbbc10, 4), (const, 0x82, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (const, 0x82, 4) | inferred |
| 274 | 0x675dd4 | (ram, 0xcbbc10, 4) = phi((ram, 0xcbbc10, 4), (ram, 0xcbbc10, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (ram, 0xcbbc10, 4) | inferred |
| 275 | 0x675dd4 | (ram, 0xcbbc14, 4) = indirect((ram, 0xcbbc14, 4), (const, 0x82, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (const, 0x82, 4) | inferred |
| 276 | 0x675dd4 | (ram, 0xcbbc14, 4) = phi((ram, 0xcbbc14, 4), (ram, 0xcbbc14, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (ram, 0xcbbc14, 4) | inferred |
| 277 | 0x675dd4 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x82, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x82, 4) | inferred |
| 278 | 0x675dd4 | (ram, 0xcbbc18, 1) = phi((ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (ram, 0xcbbc18, 1) | inferred |
| 279 | 0x675dd4 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x82, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x82, 4) | inferred |
| 280 | 0x675dd4 | (ram, 0xcbbc19, 1) = phi((ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (ram, 0xcbbc19, 1) | inferred |
| 281 | 0x675dd4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x82, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x82, 4) | inferred |
| 282 | 0x675dd4 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 283 | 0x675dd4 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x82, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x82, 4) | inferred |
| 284 | 0x675dd4 | (ram, 0xcbbc1b, 1) = phi((ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (ram, 0xcbbc1b, 1) | inferred |
| 285 | 0x675dd4 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x82, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x82, 4) | inferred |
| 286 | 0x675dd4 | (ram, 0xcbbc1e, 1) = phi((ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (ram, 0xcbbc1e, 1) | inferred |
| 287 | 0x675dd4 | (ram, 0xcbbc1f, 1) = indirect((ram, 0xcbbc1f, 1), (const, 0x82, 4)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1), (const, 0x82, 4) | inferred |
| 288 | 0x675dd4 | (ram, 0xcbbc1f, 1) = phi((ram, 0xcbbc1f, 1), (ram, 0xcbbc1f, 1)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1), (ram, 0xcbbc1f, 1) | inferred |
| 289 | 0x675dd4 | (ram, 0xcbbc20, 1) = indirect((ram, 0xcbbc20, 1), (const, 0x82, 4)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1), (const, 0x82, 4) | inferred |
| 290 | 0x675dd4 | (ram, 0xcbbc20, 1) = phi((ram, 0xcbbc20, 1), (ram, 0xcbbc20, 1)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1), (ram, 0xcbbc20, 1) | inferred |
| 291 | 0x675dd4 | (ram, 0xcbbc21, 1) = indirect((ram, 0xcbbc21, 1), (const, 0x82, 4)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1), (const, 0x82, 4) | inferred |
| 292 | 0x675dd4 | (ram, 0xcbbc21, 1) = phi((ram, 0xcbbc21, 1), (ram, 0xcbbc21, 1)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1), (ram, 0xcbbc21, 1) | inferred |
| 293 | 0x675dd4 | (ram, 0xcbbc22, 1) = indirect((ram, 0xcbbc22, 1), (const, 0x82, 4)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1), (const, 0x82, 4) | inferred |
| 294 | 0x675dd4 | (ram, 0xcbbc22, 1) = phi((ram, 0xcbbc22, 1), (ram, 0xcbbc22, 1)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1), (ram, 0xcbbc22, 1) | inferred |
| 295 | 0x675dd4 | (ram, 0xcbbc26, 1) = indirect((ram, 0xcbbc26, 1), (const, 0x82, 4)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1), (const, 0x82, 4) | inferred |
| 296 | 0x675dd4 | (ram, 0xcbbc26, 1) = phi((ram, 0xcbbc26, 1), (ram, 0xcbbc26, 1)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1), (ram, 0xcbbc26, 1) | inferred |
| 297 | 0x675dd4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x82, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x82, 4) | inferred |
| 298 | 0x675dd4 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 299 | 0x675dd4 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x82, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x82, 4) | inferred |
| 300 | 0x675dd4 | (ram, 0xcc2414, 4) = phi((ram, 0xcc2414, 4), (ram, 0xcc2414, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (ram, 0xcc2414, 4) | inferred |
| 301 | 0x675dd4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x82, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x82, 4) | inferred |
| 302 | 0x675dd4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 303 | 0x675dd4 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x82, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x82, 4) | inferred |
| 304 | 0x675dd4 | (ram, 0xcd630f, 1) = phi((ram, 0xcd630f, 1), (ram, 0xcd630f, 1)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (ram, 0xcd630f, 1) | inferred |
| 305 | 0x675dd4 | (ram, 0xcdc518, 4) = indirect((ram, 0xcdc518, 4), (const, 0x82, 4)) | (ram, 0xcdc518, 4) | (ram, 0xcdc518, 4), (const, 0x82, 4) | inferred |
| 306 | 0x675dd4 | (ram, 0xcdc518, 4) = phi((ram, 0xcdc518, 4), (ram, 0xcdc518, 4)) | (ram, 0xcdc518, 4) | (ram, 0xcdc518, 4), (ram, 0xcdc518, 4) | inferred |
| 307 | 0x675dd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 308 | 0x675dd4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 309 | 0x675dd4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x82, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x82, 4) | inferred |
| 310 | 0x675dd4 | (ram, 0xcdc578, 4) = phi((ram, 0xcdc578, 4), (ram, 0xcdc578, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (ram, 0xcdc578, 4) | inferred |
| 311 | 0x675dd4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x82, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x82, 4) | inferred |
| 312 | 0x675dd4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 313 | 0x675dd4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x82, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x82, 4) | inferred |
| 314 | 0x675dd4 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 315 | 0x675dd4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x82, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x82, 4) | inferred |
| 316 | 0x675dd4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 317 | 0x675dd4 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x82, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x82, 4) | inferred |
| 318 | 0x675dd4 | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2) | inferred |
| 319 | 0x675dd4 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x82, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x82, 4) | inferred |
| 320 | 0x675dd4 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 321 | 0x675dd4 | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x82, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x82, 4) | inferred |
| 322 | 0x675dd4 | (ram, 0xe216f4, 2) = phi((ram, 0xe216f4, 2), (ram, 0xe216f4, 2)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (ram, 0xe216f4, 2) | inferred |
| 323 | 0x675dd4 | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x82, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x82, 4) | inferred |
| 324 | 0x675dd4 | (ram, 0xe216f8, 4) = phi((ram, 0xe216f8, 4), (ram, 0xe216f8, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (ram, 0xe216f8, 4) | inferred |
| 325 | 0x675dd4 | (ram, 0xe216fc, 4) = indirect((ram, 0xe216fc, 4), (const, 0x82, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (const, 0x82, 4) | inferred |
| 326 | 0x675dd4 | (ram, 0xe216fc, 4) = phi((ram, 0xe216fc, 4), (ram, 0xe216fc, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (ram, 0xe216fc, 4) | inferred |
| 327 | 0x675dd4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x82, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x82, 4) | inferred |
| 328 | 0x675dd4 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 329 | 0x675dd4 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 330 | 0x675dd4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000009c, 8), (const, 0x17, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000009c, 8), (const, 0x17, 8), (const, 0x2, 8) | inferred |
| 331 | 0x675dd8 | (register, 0x4000, 4) = (ram, 0x31c920, 8)() | (register, 0x4000, 4) | (ram, 0x31c920, 8) | inferred |
| 332 | 0x675dd8 | (stack, 0xffffffffffffffc2, 2) = indirect((stack, 0xffffffffffffffc2, 2), (const, 0x84, 4)) | (stack, 0xffffffffffffffc2, 2) | (stack, 0xffffffffffffffc2, 2), (const, 0x84, 4) | inferred |
| 333 | 0x675dd8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x84, 4) | inferred |
| 334 | 0x675dd8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x84, 4) | inferred |
| 335 | 0x675dd8 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x84, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x84, 4) | inferred |
| 336 | 0x675dd8 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x84, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x84, 4) | inferred |
| 337 | 0x675dd8 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x84, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x84, 4) | inferred |
| 338 | 0x675dd8 | (ram, 0xcba988, 4) = indirect((ram, 0xcba988, 4), (const, 0x84, 4)) | (ram, 0xcba988, 4) | (ram, 0xcba988, 4), (const, 0x84, 4) | inferred |
| 339 | 0x675dd8 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x84, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x84, 4) | inferred |
| 340 | 0x675dd8 | (ram, 0xcbb270, 8) = indirect((ram, 0xcbb270, 8), (const, 0x84, 4)) | (ram, 0xcbb270, 8) | (ram, 0xcbb270, 8), (const, 0x84, 4) | inferred |
| 341 | 0x675dd8 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x84, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x84, 4) | inferred |
| 342 | 0x675dd8 | (ram, 0xcbbc10, 4) = indirect((ram, 0xcbbc10, 4), (const, 0x84, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (const, 0x84, 4) | inferred |
| 343 | 0x675dd8 | (ram, 0xcbbc14, 4) = indirect((ram, 0xcbbc14, 4), (const, 0x84, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (const, 0x84, 4) | inferred |
| 344 | 0x675dd8 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x84, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x84, 4) | inferred |
| 345 | 0x675dd8 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x84, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x84, 4) | inferred |
| 346 | 0x675dd8 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x84, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x84, 4) | inferred |
| 347 | 0x675dd8 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x84, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x84, 4) | inferred |
| 348 | 0x675dd8 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x84, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x84, 4) | inferred |
| 349 | 0x675dd8 | (ram, 0xcbbc1f, 1) = indirect((ram, 0xcbbc1f, 1), (const, 0x84, 4)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1), (const, 0x84, 4) | inferred |
| 350 | 0x675dd8 | (ram, 0xcbbc20, 1) = indirect((ram, 0xcbbc20, 1), (const, 0x84, 4)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1), (const, 0x84, 4) | inferred |
| 351 | 0x675dd8 | (ram, 0xcbbc21, 1) = indirect((ram, 0xcbbc21, 1), (const, 0x84, 4)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1), (const, 0x84, 4) | inferred |
| 352 | 0x675dd8 | (ram, 0xcbbc22, 1) = indirect((ram, 0xcbbc22, 1), (const, 0x84, 4)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1), (const, 0x84, 4) | inferred |
| 353 | 0x675dd8 | (ram, 0xcbbc26, 1) = indirect((ram, 0xcbbc26, 1), (const, 0x84, 4)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1), (const, 0x84, 4) | inferred |
| 354 | 0x675dd8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x84, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x84, 4) | inferred |
| 355 | 0x675dd8 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x84, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x84, 4) | inferred |
| 356 | 0x675dd8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x84, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x84, 4) | inferred |
| 357 | 0x675dd8 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x84, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x84, 4) | inferred |
| 358 | 0x675dd8 | (ram, 0xcdc518, 4) = indirect((ram, 0xcdc518, 4), (const, 0x84, 4)) | (ram, 0xcdc518, 4) | (ram, 0xcdc518, 4), (const, 0x84, 4) | inferred |
| 359 | 0x675dd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 360 | 0x675dd8 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x84, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x84, 4) | inferred |
| 361 | 0x675dd8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x84, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x84, 4) | inferred |
| 362 | 0x675dd8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x84, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x84, 4) | inferred |
| 363 | 0x675dd8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x84, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x84, 4) | inferred |
| 364 | 0x675dd8 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x84, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x84, 4) | inferred |
| 365 | 0x675dd8 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x84, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x84, 4) | inferred |
| 366 | 0x675dd8 | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x84, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x84, 4) | inferred |
| 367 | 0x675dd8 | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x84, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x84, 4) | inferred |
| 368 | 0x675dd8 | (ram, 0xe216fc, 4) = indirect((ram, 0xe216fc, 4), (const, 0x84, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (const, 0x84, 4) | inferred |
| 369 | 0x675dd8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x84, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x84, 4) | inferred |
| 370 | 0x675ddc | *((unique, 0x100000ac, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (register, 0x4000, 4) | exact |
| 371 | 0x675ddc | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x86, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x86, 4) | inferred |
| 372 | 0x675ddc | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x86, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x86, 4) | inferred |
| 373 | 0x675ddc | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x86, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x86, 4) | inferred |
| 374 | 0x675ddc | (ram, 0xcba988, 4) = indirect((ram, 0xcba988, 4), (const, 0x86, 4)) | (ram, 0xcba988, 4) | (ram, 0xcba988, 4), (const, 0x86, 4) | inferred |
| 375 | 0x675ddc | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x86, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x86, 4) | inferred |
| 376 | 0x675ddc | (ram, 0xcbb270, 8) = indirect((ram, 0xcbb270, 8), (const, 0x86, 4)) | (ram, 0xcbb270, 8) | (ram, 0xcbb270, 8), (const, 0x86, 4) | inferred |
| 377 | 0x675ddc | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x86, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x86, 4) | inferred |
| 378 | 0x675ddc | (ram, 0xcbbc10, 4) = indirect((ram, 0xcbbc10, 4), (const, 0x86, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (const, 0x86, 4) | inferred |
| 379 | 0x675ddc | (ram, 0xcbbc14, 4) = indirect((ram, 0xcbbc14, 4), (const, 0x86, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (const, 0x86, 4) | inferred |
| 380 | 0x675ddc | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x86, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x86, 4) | inferred |
| 381 | 0x675ddc | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x86, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x86, 4) | inferred |
| 382 | 0x675ddc | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x86, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x86, 4) | inferred |
| 383 | 0x675ddc | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x86, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x86, 4) | inferred |
| 384 | 0x675ddc | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x86, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x86, 4) | inferred |
| 385 | 0x675ddc | (ram, 0xcbbc1f, 1) = indirect((ram, 0xcbbc1f, 1), (const, 0x86, 4)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1), (const, 0x86, 4) | inferred |
| 386 | 0x675ddc | (ram, 0xcbbc20, 1) = indirect((ram, 0xcbbc20, 1), (const, 0x86, 4)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1), (const, 0x86, 4) | inferred |
| 387 | 0x675ddc | (ram, 0xcbbc21, 1) = indirect((ram, 0xcbbc21, 1), (const, 0x86, 4)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1), (const, 0x86, 4) | inferred |
| 388 | 0x675ddc | (ram, 0xcbbc22, 1) = indirect((ram, 0xcbbc22, 1), (const, 0x86, 4)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1), (const, 0x86, 4) | inferred |
| 389 | 0x675ddc | (ram, 0xcbbc26, 1) = indirect((ram, 0xcbbc26, 1), (const, 0x86, 4)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1), (const, 0x86, 4) | inferred |
| 390 | 0x675ddc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x86, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x86, 4) | inferred |
| 391 | 0x675ddc | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x86, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x86, 4) | inferred |
| 392 | 0x675ddc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x86, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x86, 4) | inferred |
| 393 | 0x675ddc | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x86, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x86, 4) | inferred |
| 394 | 0x675ddc | (ram, 0xcdc518, 4) = indirect((ram, 0xcdc518, 4), (const, 0x86, 4)) | (ram, 0xcdc518, 4) | (ram, 0xcdc518, 4), (const, 0x86, 4) | inferred |
| 395 | 0x675ddc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 396 | 0x675ddc | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x86, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x86, 4) | inferred |
| 397 | 0x675ddc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x86, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x86, 4) | inferred |
| 398 | 0x675ddc | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x86, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x86, 4) | inferred |
| 399 | 0x675ddc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x86, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x86, 4) | inferred |
| 400 | 0x675ddc | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x86, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x86, 4) | inferred |
| 401 | 0x675ddc | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x86, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x86, 4) | inferred |
| 402 | 0x675ddc | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x86, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x86, 4) | inferred |
| 403 | 0x675ddc | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x86, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x86, 4) | inferred |
| 404 | 0x675ddc | (ram, 0xe216fc, 4) = indirect((ram, 0xe216fc, 4), (const, 0x86, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (const, 0x86, 4) | inferred |
| 405 | 0x675ddc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x86, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x86, 4) | inferred |
| 406 | 0x675ddc | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 407 | 0x675df4 | *((unique, 0xbc00, 8)) = (ram, 0xcc2410, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xcc2410, 1) | exact |
| 408 | 0x675df4 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x92, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x92, 4) | inferred |
| 409 | 0x675df4 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x92, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x92, 4) | inferred |
| 410 | 0x675df4 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x92, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x92, 4) | inferred |
| 411 | 0x675df4 | (ram, 0xcba988, 4) = indirect((ram, 0xcba988, 4), (const, 0x92, 4)) | (ram, 0xcba988, 4) | (ram, 0xcba988, 4), (const, 0x92, 4) | inferred |
| 412 | 0x675df4 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x92, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x92, 4) | inferred |
| 413 | 0x675df4 | (ram, 0xcbb270, 8) = indirect((ram, 0xcbb270, 8), (const, 0x92, 4)) | (ram, 0xcbb270, 8) | (ram, 0xcbb270, 8), (const, 0x92, 4) | inferred |
| 414 | 0x675df4 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x92, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x92, 4) | inferred |
| 415 | 0x675df4 | (ram, 0xcbbc10, 4) = indirect((ram, 0xcbbc10, 4), (const, 0x92, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (const, 0x92, 4) | inferred |
| 416 | 0x675df4 | (ram, 0xcbbc14, 4) = indirect((ram, 0xcbbc14, 4), (const, 0x92, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (const, 0x92, 4) | inferred |
| 417 | 0x675df4 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x92, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x92, 4) | inferred |
| 418 | 0x675df4 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x92, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x92, 4) | inferred |
| 419 | 0x675df4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x92, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x92, 4) | inferred |
| 420 | 0x675df4 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x92, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x92, 4) | inferred |
| 421 | 0x675df4 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x92, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x92, 4) | inferred |
| 422 | 0x675df4 | (ram, 0xcbbc1f, 1) = indirect((ram, 0xcbbc1f, 1), (const, 0x92, 4)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1), (const, 0x92, 4) | inferred |
| 423 | 0x675df4 | (ram, 0xcbbc20, 1) = indirect((ram, 0xcbbc20, 1), (const, 0x92, 4)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1), (const, 0x92, 4) | inferred |
| 424 | 0x675df4 | (ram, 0xcbbc21, 1) = indirect((ram, 0xcbbc21, 1), (const, 0x92, 4)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1), (const, 0x92, 4) | inferred |
| 425 | 0x675df4 | (ram, 0xcbbc22, 1) = indirect((ram, 0xcbbc22, 1), (const, 0x92, 4)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1), (const, 0x92, 4) | inferred |
| 426 | 0x675df4 | (ram, 0xcbbc26, 1) = indirect((ram, 0xcbbc26, 1), (const, 0x92, 4)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1), (const, 0x92, 4) | inferred |
| 427 | 0x675df4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x92, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x92, 4) | inferred |
| 428 | 0x675df4 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x92, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x92, 4) | inferred |
| 429 | 0x675df4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x92, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x92, 4) | inferred |
| 430 | 0x675df4 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x92, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x92, 4) | inferred |
| 431 | 0x675df4 | (ram, 0xcdc518, 4) = indirect((ram, 0xcdc518, 4), (const, 0x92, 4)) | (ram, 0xcdc518, 4) | (ram, 0xcdc518, 4), (const, 0x92, 4) | inferred |
| 432 | 0x675df4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x92, 4) | inferred |
| 433 | 0x675df4 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x92, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x92, 4) | inferred |
| 434 | 0x675df4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x92, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x92, 4) | inferred |
| 435 | 0x675df4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x92, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x92, 4) | inferred |
| 436 | 0x675df4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x92, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x92, 4) | inferred |
| 437 | 0x675df4 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x92, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x92, 4) | inferred |
| 438 | 0x675df4 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x92, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x92, 4) | inferred |
| 439 | 0x675df4 | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x92, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x92, 4) | inferred |
| 440 | 0x675df4 | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x92, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x92, 4) | inferred |
| 441 | 0x675df4 | (ram, 0xe216fc, 4) = indirect((ram, 0xe216fc, 4), (const, 0x92, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (const, 0x92, 4) | inferred |
| 442 | 0x675df4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x92, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x92, 4) | inferred |
| 443 | 0x675df4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 444 | 0x675e04 | *((unique, 0xc000, 8)) = (ram, 0xcc2414, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcc2414, 4) | exact |
| 445 | 0x675e04 | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x9a, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x9a, 4) | inferred |
| 446 | 0x675e04 | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x9a, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x9a, 4) | inferred |
| 447 | 0x675e04 | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x9a, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x9a, 4) | inferred |
| 448 | 0x675e04 | (ram, 0xcba988, 4) = indirect((ram, 0xcba988, 4), (const, 0x9a, 4)) | (ram, 0xcba988, 4) | (ram, 0xcba988, 4), (const, 0x9a, 4) | inferred |
| 449 | 0x675e04 | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x9a, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x9a, 4) | inferred |
| 450 | 0x675e04 | (ram, 0xcbb270, 8) = indirect((ram, 0xcbb270, 8), (const, 0x9a, 4)) | (ram, 0xcbb270, 8) | (ram, 0xcbb270, 8), (const, 0x9a, 4) | inferred |
| 451 | 0x675e04 | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x9a, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x9a, 4) | inferred |
| 452 | 0x675e04 | (ram, 0xcbbc10, 4) = indirect((ram, 0xcbbc10, 4), (const, 0x9a, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (const, 0x9a, 4) | inferred |
| 453 | 0x675e04 | (ram, 0xcbbc14, 4) = indirect((ram, 0xcbbc14, 4), (const, 0x9a, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (const, 0x9a, 4) | inferred |
| 454 | 0x675e04 | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x9a, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x9a, 4) | inferred |
| 455 | 0x675e04 | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x9a, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x9a, 4) | inferred |
| 456 | 0x675e04 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x9a, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x9a, 4) | inferred |
| 457 | 0x675e04 | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x9a, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x9a, 4) | inferred |
| 458 | 0x675e04 | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x9a, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x9a, 4) | inferred |
| 459 | 0x675e04 | (ram, 0xcbbc1f, 1) = indirect((ram, 0xcbbc1f, 1), (const, 0x9a, 4)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1), (const, 0x9a, 4) | inferred |
| 460 | 0x675e04 | (ram, 0xcbbc20, 1) = indirect((ram, 0xcbbc20, 1), (const, 0x9a, 4)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1), (const, 0x9a, 4) | inferred |
| 461 | 0x675e04 | (ram, 0xcbbc21, 1) = indirect((ram, 0xcbbc21, 1), (const, 0x9a, 4)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1), (const, 0x9a, 4) | inferred |
| 462 | 0x675e04 | (ram, 0xcbbc22, 1) = indirect((ram, 0xcbbc22, 1), (const, 0x9a, 4)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1), (const, 0x9a, 4) | inferred |
| 463 | 0x675e04 | (ram, 0xcbbc26, 1) = indirect((ram, 0xcbbc26, 1), (const, 0x9a, 4)) | (ram, 0xcbbc26, 1) | (ram, 0xcbbc26, 1), (const, 0x9a, 4) | inferred |
| 464 | 0x675e04 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x9a, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x9a, 4) | inferred |
| 465 | 0x675e04 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x9a, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x9a, 4) | inferred |
| 466 | 0x675e04 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9a, 4) | inferred |
| 467 | 0x675e04 | (ram, 0xcd630f, 1) = indirect((ram, 0xcd630f, 1), (const, 0x9a, 4)) | (ram, 0xcd630f, 1) | (ram, 0xcd630f, 1), (const, 0x9a, 4) | inferred |
| 468 | 0x675e04 | (ram, 0xcdc518, 4) = indirect((ram, 0xcdc518, 4), (const, 0x9a, 4)) | (ram, 0xcdc518, 4) | (ram, 0xcdc518, 4), (const, 0x9a, 4) | inferred |
| 469 | 0x675e04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 470 | 0x675e04 | (ram, 0xcdc578, 4) = indirect((ram, 0xcdc578, 4), (const, 0x9a, 4)) | (ram, 0xcdc578, 4) | (ram, 0xcdc578, 4), (const, 0x9a, 4) | inferred |
| 471 | 0x675e04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9a, 4) | inferred |
| 472 | 0x675e04 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x9a, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x9a, 4) | inferred |
| 473 | 0x675e04 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x9a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x9a, 4) | inferred |
| 474 | 0x675e04 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x9a, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x9a, 4) | inferred |
| 475 | 0x675e04 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x9a, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x9a, 4) | inferred |
| 476 | 0x675e04 | (ram, 0xe216f4, 2) = indirect((ram, 0xe216f4, 2), (const, 0x9a, 4)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2), (const, 0x9a, 4) | inferred |
| 477 | 0x675e04 | (ram, 0xe216f8, 4) = indirect((ram, 0xe216f8, 4), (const, 0x9a, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4), (const, 0x9a, 4) | inferred |
| 478 | 0x675e04 | (ram, 0xe216fc, 4) = indirect((ram, 0xe216fc, 4), (const, 0x9a, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4), (const, 0x9a, 4) | inferred |
| 479 | 0x675e04 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x9a, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x9a, 4) | inferred |
| 480 | 0x675e04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 481 | 0x675e0c | *((unique, 0xc000, 8)) = (ram, 0xcbb278, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcbb278, 4) | exact |
| 482 | 0x675e0c | (ram, 0x985419, 1) = indirect((ram, 0x985419, 1), (const, 0x9f, 4)) | (ram, 0x985419, 1) | (ram, 0x985419, 1), (const, 0x9f, 4) | inferred |
| 483 | 0x675e0c | (ram, 0x9beda0, 4) = indirect((ram, 0x9beda0, 4), (const, 0x9f, 4)) | (ram, 0x9beda0, 4) | (ram, 0x9beda0, 4), (const, 0x9f, 4) | inferred |
| 484 | 0x675e0c | (ram, 0xa7694f, 1) = indirect((ram, 0xa7694f, 1), (const, 0x9f, 4)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1), (const, 0x9f, 4) | inferred |
| 485 | 0x675e0c | (ram, 0xcba988, 4) = indirect((ram, 0xcba988, 4), (const, 0x9f, 4)) | (ram, 0xcba988, 4) | (ram, 0xcba988, 4), (const, 0x9f, 4) | inferred |
| 486 | 0x675e0c | (ram, 0xcba99c, 4) = indirect((ram, 0xcba99c, 4), (const, 0x9f, 4)) | (ram, 0xcba99c, 4) | (ram, 0xcba99c, 4), (const, 0x9f, 4) | inferred |
| 487 | 0x675e0c | (ram, 0xcbb270, 8) = indirect((ram, 0xcbb270, 8), (const, 0x9f, 4)) | (ram, 0xcbb270, 8) | (ram, 0xcbb270, 8), (const, 0x9f, 4) | inferred |
| 488 | 0x675e0c | (ram, 0xcbb278, 4) = indirect((ram, 0xcbb278, 4), (const, 0x9f, 4)) | (ram, 0xcbb278, 4) | (ram, 0xcbb278, 4), (const, 0x9f, 4) | inferred |
| 489 | 0x675e0c | (ram, 0xcbbc10, 4) = indirect((ram, 0xcbbc10, 4), (const, 0x9f, 4)) | (ram, 0xcbbc10, 4) | (ram, 0xcbbc10, 4), (const, 0x9f, 4) | inferred |
| 490 | 0x675e0c | (ram, 0xcbbc14, 4) = indirect((ram, 0xcbbc14, 4), (const, 0x9f, 4)) | (ram, 0xcbbc14, 4) | (ram, 0xcbbc14, 4), (const, 0x9f, 4) | inferred |
| 491 | 0x675e0c | (ram, 0xcbbc18, 1) = indirect((ram, 0xcbbc18, 1), (const, 0x9f, 4)) | (ram, 0xcbbc18, 1) | (ram, 0xcbbc18, 1), (const, 0x9f, 4) | inferred |
| 492 | 0x675e0c | (ram, 0xcbbc19, 1) = indirect((ram, 0xcbbc19, 1), (const, 0x9f, 4)) | (ram, 0xcbbc19, 1) | (ram, 0xcbbc19, 1), (const, 0x9f, 4) | inferred |
| 493 | 0x675e0c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x9f, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x9f, 4) | inferred |
| 494 | 0x675e0c | (ram, 0xcbbc1b, 1) = indirect((ram, 0xcbbc1b, 1), (const, 0x9f, 4)) | (ram, 0xcbbc1b, 1) | (ram, 0xcbbc1b, 1), (const, 0x9f, 4) | inferred |
| 495 | 0x675e0c | (ram, 0xcbbc1e, 1) = indirect((ram, 0xcbbc1e, 1), (const, 0x9f, 4)) | (ram, 0xcbbc1e, 1) | (ram, 0xcbbc1e, 1), (const, 0x9f, 4) | inferred |
| 496 | 0x675e0c | (ram, 0xcbbc1f, 1) = indirect((ram, 0xcbbc1f, 1), (const, 0x9f, 4)) | (ram, 0xcbbc1f, 1) | (ram, 0xcbbc1f, 1), (const, 0x9f, 4) | inferred |
| 497 | 0x675e0c | (ram, 0xcbbc20, 1) = indirect((ram, 0xcbbc20, 1), (const, 0x9f, 4)) | (ram, 0xcbbc20, 1) | (ram, 0xcbbc20, 1), (const, 0x9f, 4) | inferred |
| 498 | 0x675e0c | (ram, 0xcbbc21, 1) = indirect((ram, 0xcbbc21, 1), (const, 0x9f, 4)) | (ram, 0xcbbc21, 1) | (ram, 0xcbbc21, 1), (const, 0x9f, 4) | inferred |
| 499 | 0x675e0c | (ram, 0xcbbc22, 1) = indirect((ram, 0xcbbc22, 1), (const, 0x9f, 4)) | (ram, 0xcbbc22, 1) | (ram, 0xcbbc22, 1), (const, 0x9f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -62 | local_3e | undefined2 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x675d44\n0x675d64"]
    BB1["Block 1\n0x675d74\n0x675d78"]
    BB2["Block 2\n0x675d68\n0x675d70"]
    BB3["Block 3\n0x675d7c\n0x675dc4"]
    BB4["Block 4\n0x675dc8\n0x675dd0"]
    BB5["Block 5\n0x675dd4\n0x676004"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675d44 | 0x675d64 | 0 | 2 |
| 1 | 0x675d74 | 0x675d78 | 1 | 1 |
| 2 | 0x675d68 | 0x675d70 | 1 | 1 |
| 3 | 0x675d7c | 0x675dc4 | 2 | 2 |
| 4 | 0x675dc8 | 0x675dd0 | 1 | 1 |
| 5 | 0x675dd4 | 0x676004 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x675d44\n0x675d67"]
    BB1["Block 1\n0x675d68\n0x675d73"]
    BB2["Block 2\n0x675d74\n0x675d7b"]
    BB3["Block 3\n0x675d7c\n0x675dc7"]
    BB4["Block 4\n0x675dc8\n0x675dd3"]
    BB5["Block 5\n0x675dd4\n0x676007"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675d44 | 0x675d67 | 9 |
| 1 | 0x675d68 | 0x675d73 | 3 |
| 2 | 0x675d74 | 0x675d7b | 2 |
| 3 | 0x675d7c | 0x675dc7 | 19 |
| 4 | 0x675dc8 | 0x675dd3 | 3 |
| 5 | 0x675dd4 | 0x676007 | 141 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSimpleVariablesSaveStructure * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x3284b0, 8) |
| call_arg | callee: (ram, 0x31dd40, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3284b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31c920, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000224, 8) |
| global_write | addr: (unique, 0x1000023c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    Construct["Construct"]
    Construct_caller["Construct"]
    Construct_caller --> Construct
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Construct -->|"call"| AsciiToGxtChar_callee
    None_callee[""]
    Construct -->|"call"| None_callee
    None_callee[""]
    Construct -->|"call"| None_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Construct -->|"call"| AsciiToGxtChar_callee
    TextCopy_callee["TextCopy"]
    Construct -->|"call"| TextCopy_callee
    GxtCharStrlen_callee["GxtCharStrlen"]
    Construct -->|"call"| GxtCharStrlen_callee
    TextCopy_callee["TextCopy"]
    Construct -->|"call"| TextCopy_callee
    GetCurrentVersionNumber_callee["GetCurrentVersionNumber"]
    Construct -->|"call"| GetCurrentVersionNumber_callee
    e843419_023d_000035ea_460_callee["e843419@023d_000035ea_460"]
    Construct -->|"call"| e843419_023d_000035ea_460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Construct` | `CSimpleVariablesSaveStructure` | `0x324b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x675d80` | No | Yes | AsciiToGxtChar |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x675d94` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x675d94` | No | No |  |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x675d9c` | No | Yes | AsciiToGxtChar |
| `TextCopy` | `—` | `0x3284b0` | `0x675db0` | No | Yes | TextCopy |
| `GxtCharStrlen` | `—` | `0x31dd40` | `0x675db8` | No | Yes | GxtCharStrlen |
| `TextCopy` | `—` | `0x3284b0` | `0x675dd0` | No | Yes | TextCopy |
| `GetCurrentVersionNumber` | `CGenericGameStorage` | `0x31c920` | `0x675dd8` | No | Yes | GetCurrentVersionNumber |
| `e843419@023d_000035ea_460` | `—` | `0x6837f8` | `0x676004` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943640` | — | — | DATA | No | Yes |
| `0x324b2c` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | COMPUTED_CALL | Yes | Yes |
| `0x87bf68` | — | — | INDIRECTION | No | Yes |
| `0x8defa0` | — | — | DATA | No | Yes |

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

