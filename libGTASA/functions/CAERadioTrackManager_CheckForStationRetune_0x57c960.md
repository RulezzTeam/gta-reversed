# Function: `CheckForStationRetune`

> **Qualified Name:** `CAERadioTrackManager::CheckForStationRetune`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57c960` |
| **Signature** | `void CheckForStationRetune(CAERadioTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 184 |
| **Body Range** | `0x57c960` .. `0x57cc3f` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1810
DWARF DIE: 8e0972
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CheckForStationRetune(CAERadioTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57c960
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void CheckForStationRetune(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCutsceneTrackStatus @ 0x31f870 | CAudioEngine
 * CALLEE: StaticGetPlayerVehicleAudioSettingsForRadio @ 0x31bde0 | CAEVehicleAudioEntity
 * CALLEE: StopRadio @ 0x57eb78 | CAERadioTrackManager
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: StartRadio @ 0x57dc90 | CAERadioTrackManager
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: NextStationJustUp @ 0x324990 | CPad
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * CALLEE: LastStationJustUp @ 0x319e60 | CPad
 * TYPE: float | float
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 * TYPE: bool | bool
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AERadioTrackManager.cpp:1810
   DWARF DIE: 8e0972
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CheckForStationRetune(CAERadioTrackManager * this) */

void __thiscall CAERadioTrackManager::CheckForStationRetune(CAERadioTrackManager *this)

{
  uint uVar1;
  char cVar2;
  uint32 uVar3;
  Int8 IVar4;
  bool bVar5;
  tVehicleAudioSettings *ptVar6;
  CPad *pCVar7;
  Int8 Station;
  int iVar8;
  uint uVar9;
  float BassFactor;
  
                    /* Unresolved local var: UInt32 CurrentTimeMs@[???]
                       Unresolved local var: UInt32 PlayStartDelayTimeMs@[???]
                       Unresolved local var: Int8 NewStationID@[???] */
  cVar2 = (this->m_ActiveSettings).StationID;
  if (cVar2 == '\0') {
    return;
  }
  this->m_bRetuneStartedThisFrame = '\0';
                    /* Begin: inline Bool8 IsVehicleRadioActive(CAERadioTrackManager * this)
                       Unresolved local var: tVehicleAudioSettings * pSettings@[???] */
  if (((((((uint)this->m_nRadioStatus < 3) || (this->m_bStationChangePending != '\0')) ||
        (this->m_nRetunesPending != 0)) ||
       ((this->m_nPreviousRetunesPending != 0 || (cVar2 == '\r')))) &&
      ((IVar4 = CAudioEngine::GetCutsceneTrackStatus(&AudioEngine), IVar4 == '\0' &&
       ((ptVar6 = CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio(),
        ptVar6 != (tVehicleAudioSettings *)0x0 && ((byte)ptVar6->RadioType < 4)))))) &&
     (ptVar6->RadioType != 1)) {
    ptVar6 = CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio();
    if (ptVar6->RadioType != '\0') {
      return;
    }
    iVar8 = this->m_nScriptRetuneStationID;
    if (iVar8 < 0) {
      pCVar7 = CPad::GetPad(0);
      bVar5 = CPad::NextStationJustUp(pCVar7);
      if (bVar5) {
        CWidgetHelpText::ConditionSatisfied(0x40);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        this->m_nPreviousRetunesPending = this->m_nRetunesPending;
        iVar8 = this->m_nRetunesPending + 1;
      }
      else {
        pCVar7 = CPad::GetPad(0);
        bVar5 = CPad::LastStationJustUp(pCVar7);
        if (!bVar5) goto LAB_0057c9b0;
        CWidgetHelpText::ConditionSatisfied(0x40);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        this->m_nPreviousRetunesPending = this->m_nRetunesPending;
        iVar8 = this->m_nRetunesPending + -1;
      }
      this->m_nRetunesPending = iVar8;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      this->m_nPreviousRetunesPending = this->m_nRetunesPending;
      cVar2 = (this->m_RequestedSettings).StationID;
      this->m_nScriptRetuneStationID = -1;
      this->m_nRetunesPending = iVar8 - cVar2;
    }
    uVar3 = CTimer::m_snTimeInMilliseconds;
    this->m_bDisplayNewStationName = '\x01';
    this->m_nLastRetuneTimeMs = uVar3;
    this->m_bRetuneStartedThisFrame = '\x01';
    iVar8 = this->m_nRetunesPending;
  }
  else {
LAB_0057c9b0:
    iVar8 = this->m_nRetunesPending;
  }
  if ((iVar8 == 0) && (this->m_nPreviousRetunesPending == 0)) {
    return;
  }
  uVar1 = iVar8 + (uint)(byte)(this->m_RequestedSettings).StationID;
  if ((int)(uVar1 * 0x1000000) < 0x1000000) {
    uVar9 = (int)(char)uVar1 + 0xd;
  }
  else {
    uVar9 = (int)(char)uVar1 - 0xd;
    if ((int)(uVar1 * 0x1000000) < 0xd000001) {
      uVar9 = uVar1;
    }
  }
  if ((uVar9 & 0xff) == 0xc) {
    if (iVar8 < 1) {
      uVar9 = uVar9 - 1;
    }
    else {
      uVar9 = uVar9 + 1;
    }
  }
  if ((uVar9 & 0xff) == 0xd) {
    StopRadio(this,(tVehicleAudioSettings *)0x0,'\0');
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x26,0.0,1.0);
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x23,0.0,1.0);
    BassFactor = (this->m_ActiveSettings).BassFactor;
    IVar4 = (this->m_ActiveSettings).BassSetting;
    Station = '\r';
  }
  else {
    if ((this->m_ActiveSettings).StationID == '\r') {
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x25,0.0,1.0);
      (this->m_ActiveSettings).StationID = -1;
    }
    else {
      StopRadio(this,(tVehicleAudioSettings *)0x0,'\0');
    }
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x22,0.0,1.0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (CTimer::m_snTimeInMilliseconds <= this->m_nLastRetuneTimeMs + 0x5dc) {
      return;
    }
                    /* Begin: inline float GetAverageCameraSpeed(CCamera * this) */
    iVar8 = 4000;
    if (TheCamera.m_CameraAverageSpeed <= 0.9) {
      iVar8 = 2000;
    }
    if (CTimer::m_snTimeInMilliseconds <= iVar8 + this->m_nLastPlayStartTimeMs) {
      return;
    }
    BassFactor = (this->m_ActiveSettings).BassFactor;
    IVar4 = (this->m_ActiveSettings).BassSetting;
    Station = (Int8)uVar9;
  }
  StartRadio(this,Station,IVar4,BassFactor,'\0');
  this->m_nRetunesPending = 0;
  this->m_nPreviousRetunesPending = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57c974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x57c974` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57c974` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010d, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x57c978` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x57c978` | **CBRANCH** | `` | `(ram, 0x57cb9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x57c97c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x57c97c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x57c980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x57c980` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x57c980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x57c980` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x57c984` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100002e7, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 12 | `0x57c984` | **CAST** | `(unique, 0x100002e7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 13 | `0x57c988` | **CBRANCH** | `` | `(ram, 0x57c99c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x57c98c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 15 | `0x57c98c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x57c990` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x57c990` | **CBRANCH** | `` | `(ram, 0x57c99c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x57c994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x57c994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x57c998` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x57c998` | **CBRANCH** | `` | `(ram, 0x57cbac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x57c9a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f870, 8), (unique, 0x100000e5, 8)` | Direct function call |
| 23 | `0x57c9a4` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x57c9a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x57c9a4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x57c9ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x57c9ac` | **CBRANCH** | `` | `(ram, 0x57ca10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x57c9b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x57c9b0` | **MULTIEQUAL** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x57c9b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x57c9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x57c9b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x57c9b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x57c9bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x57c9bc` | **CBRANCH** | `` | `(ram, 0x57cb9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x57c9c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x57c9c0` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x57c9c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014d, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x57c9c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000026d, 4), (register, 0x4048, 4)` | Integer addition |
| 40 | `0x57c9c8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x100002ec, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x57c9c8` | **CAST** | `(unique, 0x100002ec, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 42 | `0x57c9cc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x1000000, 4)` | Integer multiplication |
| 43 | `0x57c9d4` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x7bf00, 1)` | Sign-extend integer to a larger bit-width |
| 44 | `0x57c9d4` | **SUBPIECE** | `(unique, 0x7bf00, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x57c9d8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100002ed, 4), (const, 0x1000000, 4)` | Signed integer less-than (<) |
| 46 | `0x57c9d8` | **CBRANCH** | `` | `(ram, 0x57c9e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 47 | `0x57c9d8` | **CAST** | `(unique, 0x100002ed, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 48 | `0x57c9dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7c200, 4), (const, 0xd, 4)` | Integer addition |
| 49 | `0x57c9e0` | **BRANCH** | `` | `(ram, 0x57c9f4, 1)` | Unconditional jump to target address |
| 50 | `0x57c9e0` | **COPY** | `(unique, 0x100002db, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 51 | `0x57c9e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7c200, 4), (const, 0xd, 4)` | Integer subtraction |
| 52 | `0x57c9f0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100002f1, 4), (const, 0xd000001, 4)` | Signed integer less-than (<) |
| 53 | `0x57c9f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x57c9f0` | **COPY** | `(unique, 0x100002df, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 55 | `0x57c9f0` | **COPY** | `(unique, 0x100002e3, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 56 | `0x57c9f0` | **CAST** | `(unique, 0x100002f1, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 57 | `0x57c9f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000009c, 4), (const, 0xff, 4)` | Bitwise AND |
| 58 | `0x57c9f4` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(unique, 0x100002db, 4), (unique, 0x100002df, 4), (unique, 0x100002e3...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x57c9f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 60 | `0x57c9fc` | **CBRANCH** | `` | `(ram, 0x57ca70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x57ca04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000026d, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 62 | `0x57ca04` | **CBRANCH** | `` | `(ram, 0x57ca6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x57ca08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000009c, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x57ca0c` | **BRANCH** | `` | `(ram, 0x57ca70, 1)` | Unconditional jump to target address |
| 65 | `0x57ca10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bde0, 8)` | Direct function call |
| 66 | `0x57ca10` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x57ca10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x57ca14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x57ca14` | **CBRANCH** | `` | `(ram, 0x57c9b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x57ca18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x57ca18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x57ca20` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100002eb, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 73 | `0x57ca20` | **CBRANCH** | `` | `(ram, 0x57c9b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x57ca20` | **CAST** | `(unique, 0x100002eb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 75 | `0x57ca24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 76 | `0x57ca28` | **CBRANCH** | `` | `(ram, 0x57c9b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x57ca2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bde0, 8)` | Direct function call |
| 78 | `0x57ca2c` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x57ca2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x57ca30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x57ca30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x57ca34` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x57ca34` | **CBRANCH** | `` | `(ram, 0x57cb9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x57ca38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x57ca38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x57ca3c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 87 | `0x57ca3c` | **CBRANCH** | `` | `(ram, 0x57cbc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x57ca40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x57ca40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x57ca4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 91 | `0x57ca4c` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x57ca4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x57ca4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x57ca50` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x57ca50` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x57ca50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000185, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x57ca58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 98 | `0x57ca58` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x57ca58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x57ca58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x57ca5c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 102 | `0x57ca5c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 103 | `0x57ca60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 104 | `0x57ca60` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x57ca60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x57ca60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x57ca68` | **BRANCH** | `` | `(ram, 0x57cc24, 1)` | Unconditional jump to target address |
| 108 | `0x57ca6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x1000009c, 4), (const, 0x1, 4)` | Integer subtraction |
| 109 | `0x57ca70` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a0, 4), (const, 0xff, 4)` | Bitwise AND |
| 110 | `0x57ca70` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x1000009c, 4), (unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x57ca74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 112 | `0x57ca78` | **CBRANCH** | `` | `(ram, 0x57cae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x57ca88` | **CALL** | `` | `(ram, 0x57eb78, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 114 | `0x57ca88` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(unique, 0x10000272, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x57ca88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000276, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x57caa8` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100000ed, 8), (const, 0x26, 4), (const...` | Direct function call |
| 117 | `0x57caa8` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x57caa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x57caa8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x57cabc` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100000f5, 8), (const, 0x23, 4), (const...` | Direct function call |
| 121 | `0x57cabc` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x57cabc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x57cabc` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x57cac0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x57cac0` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x57cac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x57cac4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x57cac4` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x57cac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b5, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x57cac8` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 131 | `0x57cad0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x57cad0` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x57cad0` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x57cad0` | **MULTIEQUAL** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x57cad0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x57cad4` | **CALL** | `` | `(ram, 0x57dc90, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 137 | `0x57cad4` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x57cad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x57cad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8), (const, 0x0, 4)` | Store value to memory address |
| 140 | `0x57cad8` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x57cad8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x57cad8` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x57cad8` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x57cad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8), (const, 0x0, 4)` | Store value to memory address |
| 145 | `0x57cae0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x57cae0` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x57cae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cd, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x57cae4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 149 | `0x57cae8` | **CBRANCH** | `` | `(ram, 0x57cb10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x57cb00` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100000fd, 8), (const, 0x25, 4), (const...` | Direct function call |
| 151 | `0x57cb00` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(unique, 0x10000272, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x57cb00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000276, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x57cb00` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x57cb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 155 | `0x57cb08` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x57cb08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x57cb08` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x57cb08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001dd, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x57cb0c` | **BRANCH** | `` | `(ram, 0x57cb20, 1)` | Unconditional jump to target address |
| 160 | `0x57cb1c` | **CALL** | `` | `(ram, 0x57eb78, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 161 | `0x57cb1c` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(unique, 0x10000272, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x57cb1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000276, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x57cb20` | **MULTIEQUAL** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x57cb20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x57cb34` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000105, 8), (const, 0x22, 4), (const...` | Direct function call |
| 166 | `0x57cb34` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x57cb34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x57cb34` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x57cb40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x57cb40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x57cb48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5dc, 4)` | Integer addition |
| 172 | `0x57cb50` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 173 | `0x57cb50` | **CBRANCH** | `` | `(ram, 0x57cb9c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 174 | `0x57cb64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x57cb64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x57cb78` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(ram, 0xcba9f8, 4), (const, 0x3f666666, 4)` | Floating-point less-than-or-equal |
| 177 | `0x57cb78` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 178 | `0x57cb78` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x57cb78` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| 180 | `0x57cb78` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xfa0, 4)` | Direct copy/assignment of a value |
| 181 | `0x57cb7c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x48f00, 4)` | Integer addition |
| 182 | `0x57cb84` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 183 | `0x57cb84` | **CBRANCH** | `` | `(ram, 0x57cb9c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 184 | `0x57cb88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x57cb88` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x57cb88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x57cb8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 188 | `0x57cb8c` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x57cb8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020d, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x57cb94` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x57cb98` | **BRANCH** | `` | `(ram, 0x57cad0, 1)` | Unconditional jump to target address |
| 192 | `0x57cb9c` | **COPY** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4)` | Direct copy/assignment of a value |
| 193 | `0x57cb9c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 194 | `0x57cba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 195 | `0x57cba8` | **COPY** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4)` | Direct copy/assignment of a value |
| 196 | `0x57cba8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 197 | `0x57cba8` | **COPY** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4)` | Direct copy/assignment of a value |
| 198 | `0x57cba8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 199 | `0x57cba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 200 | `0x57cba8` | **COPY** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4)` | Direct copy/assignment of a value |
| 201 | `0x57cba8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 202 | `0x57cba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 203 | `0x57cba8` | **COPY** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4)` | Direct copy/assignment of a value |
| 204 | `0x57cba8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 205 | `0x57cba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 206 | `0x57cba8` | **COPY** | `(ram, 0xcba9f8, 4)` | `(unique, 0x10000272, 4)` | Direct copy/assignment of a value |
| 207 | `0x57cba8` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000276, 4)` | Direct copy/assignment of a value |
| 208 | `0x57cba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 209 | `0x57cba8` | **COPY** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4)` | Direct copy/assignment of a value |
| 210 | `0x57cba8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 211 | `0x57cba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 212 | `0x57cbac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x57cbac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x57cbb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x57cbb0` | **CBRANCH** | `` | `(ram, 0x57c99c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 216 | `0x57cbb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 217 | `0x57cbb8` | **CBRANCH** | `` | `(ram, 0x57c9b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x57cbc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 219 | `0x57cbc4` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x57cbc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x57cbc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324990, 8), (register, 0x4000, 8)` | Direct function call |
| 222 | `0x57cbc8` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x57cbc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x57cbcc` | **CBRANCH** | `` | `(ram, 0x57cbf0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 225 | `0x57cbd4` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x40, 4)` | Direct function call |
| 226 | `0x57cbd4` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x57cbd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x57cbd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x57cbd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x57cbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 231 | `0x57cbe4` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x57cbe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x57cbe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x57cbe8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 235 | `0x57cbec` | **BRANCH** | `` | `(ram, 0x57cc1c, 1)` | Unconditional jump to target address |
| 236 | `0x57cbf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 237 | `0x57cbf4` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x57cbf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x57cbf8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319e60, 8), (register, 0x4000, 8)` | Direct function call |
| 240 | `0x57cbf8` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x57cbf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x57cbfc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 243 | `0x57cbfc` | **CBRANCH** | `` | `(ram, 0x57c9b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x57cc04` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x40, 4)` | Direct function call |
| 245 | `0x57cc04` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x57cc04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x57cc08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x57cc08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x57cc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 250 | `0x57cc14` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x57cc14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x57cc14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x57cc18` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 254 | `0x57cc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 255 | `0x57cc1c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x57cc1c` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x57cc1c` | **MULTIEQUAL** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x57cc1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x57cc1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x57cc1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x57cc24` | **MULTIEQUAL** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x57cc24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x57cc24` | **COPY** | `(unique, 0x100002d7, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 264 | `0x57cc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 265 | `0x57cc28` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x57cc28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x57cc28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x57cc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002d7, 4)` | Store value to memory address |
| 269 | `0x57cc2c` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x57cc2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x57cc2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x57cc30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 273 | `0x57cc30` | **INDIRECT** | `(ram, 0xcba9f8, 4)` | `(ram, 0xcba9f8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x57cc30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x57cc30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x57cc34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x57cc34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x57cc38` | **INT_EQUAL** | `(unique, 0x10000271, 1)` | `(unique, 0x1000026d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 279 | `0x57cc38` | **CBRANCH** | `` | `(ram, 0x57c9c0, 1), (unique, 0x10000271, 1)` | Conditional branch based on boolean condition |
| 280 | `0x57cc38` | **MULTIEQUAL** | `(unique, 0x1000026d, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x57cc38` | **MULTIEQUAL** | `(unique, 0x10000272, 4)` | `(ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x57cc38` | **MULTIEQUAL** | `(unique, 0x10000276, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BassFactor | (register, 0x5000, 4) | ? | — | 216 | 1454 | 1238 |
| BassFactor | (register, 0x5000, 4) | ? | — | 203 | 1454 | 1251 |
| BassFactor | (register, 0x5000, 4) | ? | — | 386 | 1454 | 1068 |
| this | (register, 0x4000, 8) | ? | — | 167 | 2137 | 1970 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 23 | 576 | 553 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 478 | 1295 | 817 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 84 | 2142 | 2058 |
| ptVar6 | (register, 0x4000, 8) | ? | — | 425 | 2059 | 1634 |
| ptVar6 | (register, 0x4000, 8) | ? | — | 456 | 2060 | 1604 |
| bVar5 | (register, 0x4000, 1) | ? | — | 512 | 517 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 547 | 550 | 3 |
| IVar4 | (unique, 0x4a100, 1) | ? | — | 209 | 1793 | 1584 |
| IVar4 | (unique, 0x4a100, 1) | ? | — | 392 | 1793 | 1401 |
| IVar4 | (register, 0x4000, 1) | ? | — | 60 | 63 | 3 |
| IVar4 | (register, 0x4010, 1) | ? | — | 216 | 1793 | 1577 |
| uVar3 | (unique, 0x100002d7, 4) | ? | — | 497 | 2139 | 1642 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 143 | 1765 | 1622 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 403 | 1765 | 1362 |
| uVar9 | (unique, 0x1000009c, 4) | ? | — | 114 | 1773 | 1659 |
| uVar9 | (unique, 0x100002db, 4) | ? | — | 1773 | 2140 | 367 |
| uVar9 | (unique, 0x100002df, 4) | ? | — | 1773 | 2141 | 368 |
| uVar9 | (unique, 0x100002e3, 4) | ? | — | 1773 | 2142 | 369 |
| uVar9 | (register, 0x40a0, 4) | ? | — | 148 | 1797 | 1649 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 532 | 1827 | 1295 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 369 | 782 | 413 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 463 | 484 | 21 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 502 | 2093 | 1591 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 66 | 2093 | 2027 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 564 | 1827 | 1263 |
| iVar8 | (unique, 0x1000026d, 4) | ? | — | 84 | 2093 | 2009 |
| iVar8 | (register, 0x4040, 4) | ? | — | 538 | 1827 | 1289 |
| iVar8 | (register, 0x4048, 4) | ? | — | 782 | 1286 | 504 |
| iVar8 | (register, 0x4058, 4) | ? | — | 782 | 1362 | 580 |
| Station | (register, 0x4008, 1) | ? | — | 216 | 1798 | 1582 |
| Station | (register, 0x4008, 1) | ? | — | 1796 | 1798 | 2 |
| Station | (register, 0x4008, 1) | ? | — | 1797 | 1798 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 510 | 512 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 545 | 547 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BassFactor | (register, 0x5000, 4) | 0x57cad0 | CALL@0x57cad4 |
| IVar4 | (register, 0x4010, 1) | 0x57cad0 | CALL@0x57cad4 |
| uVar9 | (unique, 0x1000009c, 4) | 0x57c9f4 | INT_AND@0x57c9f4, INT_SUB@0x57ca6c, INT_ADD@0x57ca08, MULTIEQUAL@0x57ca70 |
| uVar9 | (register, 0x40a0, 4) | 0x57ca70 | INT_AND@0x57ca70, SUBPIECE@0x57cb94 |
| iVar8 | (unique, 0x3b200, 4) | 0x57cb78 | INT_ADD@0x57cb7c |
| iVar8 | (unique, 0x1000026d, 4) | 0x57cc38 | INT_EQUAL@0x57cc38, INT_ADD@0x57c9c8, INT_SLESS@0x57ca04 |
| iVar8 | (register, 0x4040, 4) | 0x57cc1c | STORE@0x57cc1c |
| Station | (register, 0x4008, 1) | 0x57cad0 | CALL@0x57cad4 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 122

## Decompiler AST

Nodes: 613 | Edges: 612

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57c960 | — |
| block_1 | BlockNode | B1 | 0x57cb9c | — |
| block_2 | BlockNode | B2 | 0x57c97c | — |
| block_3 | BlockNode | B3 | 0x57c98c | — |
| block_4 | BlockNode | B4 | 0x57c994 | — |
| block_5 | BlockNode | B5 | 0x57cbac | — |
| block_6 | BlockNode | B6 | 0x57cbb4 | — |
| block_7 | BlockNode | B7 | 0x57c99c | — |
| block_8 | BlockNode | B8 | 0x57ca10 | — |
| block_9 | BlockNode | B9 | 0x57ca18 | — |
| block_10 | BlockNode | B10 | 0x57ca24 | — |
| block_11 | BlockNode | B11 | 0x57ca2c | — |
| block_12 | BlockNode | B12 | 0x57cb9c | — |
| block_13 | BlockNode | B13 | 0x57ca38 | — |
| block_14 | BlockNode | B14 | 0x57cbc0 | — |
| block_15 | BlockNode | B15 | 0x57cbf0 | — |
| block_16 | BlockNode | B16 | 0x57c9b0 | — |
| block_17 | BlockNode | B17 | 0x57cc00 | — |
| block_18 | BlockNode | B18 | 0x57cbd0 | — |
| block_19 | BlockNode | B19 | 0x57cc1c | — |
| block_20 | BlockNode | B20 | 0x57ca40 | — |
| block_21 | BlockNode | B21 | 0x57cc24 | — |
| block_22 | BlockNode | B22 | 0x57cc38 | — |
| block_23 | BlockNode | B23 | 0x57c9b8 | — |
| block_24 | BlockNode | B24 | 0x57cb9c | — |
| block_25 | BlockNode | B25 | 0x57c9c0 | — |
| block_26 | BlockNode | B26 | 0x57c9e4 | — |
| block_27 | BlockNode | B27 | 0x57c9f0 | — |
| block_28 | BlockNode | B28 | 0x57c9dc | — |
| block_29 | BlockNode | B29 | 0x57c9f4 | — |
| block_30 | BlockNode | B30 | 0x57ca00 | — |
| block_31 | BlockNode | B31 | 0x57ca6c | — |
| block_32 | BlockNode | B32 | 0x57ca08 | — |
| block_33 | BlockNode | B33 | 0x57ca70 | — |
| block_34 | BlockNode | B34 | 0x57cae0 | — |
| block_35 | BlockNode | B35 | 0x57cb10 | — |
| block_36 | BlockNode | B36 | 0x57caec | — |
| block_37 | BlockNode | B37 | 0x57cb20 | — |
| block_38 | BlockNode | B38 | 0x57cb9c | — |
| block_39 | BlockNode | B39 | 0x57cb54 | — |
| block_40 | BlockNode | B40 | 0x57cb78 | — |
| block_41 | BlockNode | B41 | 0x57cb78 | — |
| block_42 | BlockNode | B42 | 0x57cb9c | — |
| block_43 | BlockNode | B43 | 0x57cb88 | — |
| block_44 | BlockNode | B44 | 0x57ca7c | — |
| block_45 | BlockNode | B45 | 0x57cad0 | — |
| stmt_0 | StmtNode | load | 0x57c974 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57c974 | 1 |
| expr_3 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57c974 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010d, 8), (const, 0x25, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x57c978 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x57c978 | 4 |
| expr_9 | ExprNode | None (ram, 0x57cb9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x57c97c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x57c97c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | store | 0x57c980 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57c980 | 8 |
| expr_17 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x57c980 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x57c980 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x57c984 | 11 |
| expr_23 | ExprNode | (register, 0x105, 1) (unique, 0x100002e7, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x57c984 | 12 |
| expr_25 | ExprNode | (unique, 0x100002e7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x57c988 | 13 |
| expr_27 | ExprNode | None (ram, 0x57c99c, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | load | 0x57c98c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57c98c | 15 |
| expr_31 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x57c990 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x57c990 | 17 |
| expr_35 | ExprNode | None (ram, 0x57c99c, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | load | 0x57c994 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x57c994 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57c998 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x57c998 | 21 |
| expr_43 | ExprNode | None (ram, 0x57cbac, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | call | 0x57c9a4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x31f870, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x57c9a4 | 23 |
| expr_47 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x57c9a4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x57c9a4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x57c9ac | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x57c9ac | 27 |
| expr_55 | ExprNode | None (ram, 0x57ca10, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x57c9b0 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x57c9b0 | 29 |
| expr_59 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4)... | — | — |
| stmt_60 | StmtNode | assignment | 0x57c9b0 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_62 | StmtNode | assignment | 0x57c9b0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_64 | StmtNode | load | 0x57c9b8 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x57c9b8 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x57c9bc | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x57c9bc | 35 |
| expr_71 | ExprNode | None (ram, 0x57cb9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | load | 0x57c9c0 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x57c9c0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x57c9c0 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014d, 8), (const, 0x25, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x57c9c8 | 39 |
| expr_79 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000026d, 4), (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x57c9c8 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 4) (unique, 0x100002ec, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x57c9c8 | 41 |
| expr_83 | ExprNode | (unique, 0x100002ec, 1) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x57c9cc | 42 |
| expr_85 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x23d00, 4), (const, 0x1000000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x57c9d4 | 43 |
| expr_87 | ExprNode | (unique, 0x7c200, 4) (unique, 0x7bf00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x57c9d4 | 44 |
| expr_89 | ExprNode | (unique, 0x7bf00, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x57c9d8 | 45 |
| expr_91 | ExprNode | (unique, 0x2800, 1) (unique, 0x100002ed, 4), (const, 0x1000000, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x57c9d8 | 46 |
| expr_93 | ExprNode | None (ram, 0x57c9e4, 1), (unique, 0x2800, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x57c9d8 | 47 |
| expr_95 | ExprNode | (unique, 0x100002ed, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x57c9dc | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 4) (unique, 0x7c200, 4), (const, 0xd, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x57c9e0 | 49 |
| expr_99 | ExprNode | None (ram, 0x57c9f4, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x57c9e0 | 50 |
| expr_101 | ExprNode | (unique, 0x100002db, 4) (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x57c9e8 | 51 |
| expr_103 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7c200, 4), (const, 0xd, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x57c9f0 | 52 |
| expr_105 | ExprNode | (unique, 0x4100, 1) (unique, 0x100002f1, 4), (const, 0xd000001, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x57c9f0 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x57c9f0 | 54 |
| expr_109 | ExprNode | (unique, 0x100002df, 4) (unique, 0x78c00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x57c9f0 | 55 |
| expr_111 | ExprNode | (unique, 0x100002e3, 4) (unique, 0x23d00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x57c9f0 | 56 |
| expr_113 | ExprNode | (unique, 0x100002f1, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x57c9f4 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000009c, 4), (const, 0xff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x57c9f4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000009c, 4) (unique, 0x100002db, 4), (unique, 0x100002df, 4), (un... | — | — |
| stmt_118 | StmtNode | assignment | 0x57c9f8 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xc, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x57c9fc | 60 |
| expr_121 | ExprNode | None (ram, 0x57ca70, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x57ca04 | 61 |
| expr_123 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000026d, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x57ca04 | 62 |
| expr_125 | ExprNode | None (ram, 0x57ca6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x57ca08 | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000009c, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x57ca0c | 64 |
| expr_129 | ExprNode | None (ram, 0x57ca70, 1) | — | — |
| stmt_130 | StmtNode | call | 0x57ca10 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x31bde0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x57ca10 | 66 |
| expr_133 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (const, 0x1a9, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x57ca10 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a9, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x57ca14 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x57ca14 | 69 |
| expr_139 | ExprNode | None (ram, 0x57c9b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | load | 0x57ca18 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x57ca18 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x57ca20 | 72 |
| expr_145 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100002eb, 1), (const, 0x4, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x57ca20 | 73 |
| expr_147 | ExprNode | None (ram, 0x57c9b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x57ca20 | 74 |
| expr_149 | ExprNode | (unique, 0x100002eb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x57ca24 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x57ca28 | 76 |
| expr_153 | ExprNode | None (ram, 0x57c9b0, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | call | 0x57ca2c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x31bde0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x57ca2c | 78 |
| expr_157 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (const, 0x1c8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x57ca2c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c8, 4) | — | — |
| stmt_160 | StmtNode | load | 0x57ca30 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x57ca30 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x57ca34 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x57ca34 | 83 |
| expr_167 | ExprNode | None (ram, 0x57cb9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | load | 0x57ca38 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x57ca38 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x57ca3c | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x57ca3c | 87 |
| expr_175 | ExprNode | None (ram, 0x57cbc0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | load | 0x57ca40 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x57ca40 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_180 | StmtNode | store | 0x57ca4c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57ca4c | 91 |
| expr_183 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (const, 0x1dc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x57ca4c | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1dc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x57ca4c | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_188 | StmtNode | load | 0x57ca50 | 94 |
| expr_189 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x57ca50 | 95 |
| expr_191 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x57ca50 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000185, 8), (const, 0x25, 8) | — | — |
| stmt_194 | StmtNode | store | 0x57ca58 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x57ca58 | 98 |
| expr_197 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (const, 0x1e3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x57ca58 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x57ca58 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x57ca5c | 101 |
| expr_203 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x57ca5c | 102 |
| expr_205 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_206 | StmtNode | store | 0x57ca60 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x57ca60 | 104 |
| expr_209 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (const, 0x1e7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x57ca60 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x57ca60 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x57ca68 | 107 |
| expr_215 | ExprNode | None (ram, 0x57cc24, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x57ca6c | 108 |
| expr_217 | ExprNode | (unique, 0x78c00, 4) (unique, 0x1000009c, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x57ca70 | 109 |
| expr_219 | ExprNode | (unique, 0x24300, 4) (register, 0x40a0, 4), (const, 0xff, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x57ca70 | 110 |
| expr_221 | ExprNode | (register, 0x40a0, 4) (unique, 0x1000009c, 4), (unique, 0x22f00, 4), (unique,... | — | — |
| stmt_222 | StmtNode | assignment | 0x57ca74 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xd, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x57ca78 | 112 |
| expr_225 | ExprNode | None (ram, 0x57cae0, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | call | 0x57ca88 | 113 |
| expr_227 | ExprNode | None (ram, 0x57eb78, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x57ca88 | 114 |
| expr_229 | ExprNode | (ram, 0xcba9f8, 4) (unique, 0x10000272, 4), (const, 0xa7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x57ca88 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000276, 4), (const, 0xa7, 4) | — | — |
| stmt_232 | StmtNode | call | 0x57caa8 | 116 |
| expr_233 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100000ed, 8), (const, 0x26, 4), (const, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x57caa8 | 117 |
| expr_235 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (const, 0xbc, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x57caa8 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x57caa8 | 119 |
| expr_239 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x57cabc | 120 |
| expr_241 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100000f5, 8), (const, 0x23, 4), (const, 0... | — | — |
| stmt_242 | StmtNode | assignment | 0x57cabc | 121 |
| expr_243 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (const, 0xc9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x57cabc | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x57cabc | 123 |
| expr_247 | ExprNode | (unique, 0x100000f5, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_248 | StmtNode | load | 0x57cac0 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x57cac0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x57cac0 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a5, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | load | 0x57cac4 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x57cac4 | 128 |
| expr_257 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x57cac4 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b5, 8), (const, 0x26, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x57cac8 | 130 |
| expr_261 | ExprNode | (register, 0x4008, 1) (const, 0xd, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x57cad0 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x57cad0 | 132 |
| expr_265 | ExprNode | (register, 0x4010, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x57cad0 | 133 |
| expr_267 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x57cad0 | 134 |
| expr_269 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x57cad0 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_272 | StmtNode | call | 0x57cad4 | 136 |
| expr_273 | ExprNode | None (ram, 0x57dc90, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_274 | StmtNode | assignment | 0x57cad4 | 137 |
| expr_275 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (const, 0xd8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x57cad4 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_278 | StmtNode | store | 0x57cad8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c7, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x57cad8 | 140 |
| expr_281 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (const, 0xdc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x57cad8 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x57cad8 | 142 |
| expr_285 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x57cad8 | 143 |
| expr_287 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_288 | StmtNode | store | 0x57cad8 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cf, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | load | 0x57cae0 | 145 |
| expr_291 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x57cae0 | 146 |
| expr_293 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x57cae0 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cd, 8), (const, 0x25, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x57cae4 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xd, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x57cae8 | 149 |
| expr_299 | ExprNode | None (ram, 0x57cb10, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | call | 0x57cb00 | 150 |
| expr_301 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100000fd, 8), (const, 0x25, 4), (const, 0... | — | — |
| stmt_302 | StmtNode | assignment | 0x57cb00 | 151 |
| expr_303 | ExprNode | (ram, 0xcba9f8, 4) (unique, 0x10000272, 4), (const, 0x111, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x57cb00 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000276, 4), (const, 0x111, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x57cb00 | 153 |
| expr_307 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_308 | StmtNode | store | 0x57cb08 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x57cb08 | 155 |
| expr_311 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (const, 0x117, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x57cb08 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x117, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x57cb08 | 157 |
| expr_315 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x57cb08 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001dd, 8), (const, 0x25, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x57cb0c | 159 |
| expr_319 | ExprNode | None (ram, 0x57cb20, 1) | — | — |
| stmt_320 | StmtNode | call | 0x57cb1c | 160 |
| expr_321 | ExprNode | None (ram, 0x57eb78, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x57cb1c | 161 |
| expr_323 | ExprNode | (ram, 0xcba9f8, 4) (unique, 0x10000272, 4), (const, 0x192, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x57cb1c | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000276, 4), (const, 0x192, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x57cb20 | 163 |
| expr_327 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x57cb20 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_330 | StmtNode | call | 0x57cb34 | 165 |
| expr_331 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000105, 8), (const, 0x22, 4), (const, 0... | — | — |
| stmt_332 | StmtNode | assignment | 0x57cb34 | 166 |
| expr_333 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (const, 0x129, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x57cb34 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x129, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x57cb34 | 168 |
| expr_337 | ExprNode | (unique, 0x10000105, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_338 | StmtNode | load | 0x57cb40 | 169 |
| expr_339 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x57cb40 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x57cb48 | 171 |
| expr_343 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x5dc, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x57cb50 | 172 |
| expr_345 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x22f00, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x57cb50 | 173 |
| expr_347 | ExprNode | None (ram, 0x57cb9c, 1), (unique, 0x2000, 1) | — | — |
| stmt_348 | StmtNode | load | 0x57cb64 | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x57cb64 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x57cb78 | 176 |
| expr_353 | ExprNode | (unique, 0x4100, 1) (ram, 0xcba9f8, 4), (const, 0x3f666666, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x57cb78 | 177 |
| expr_355 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x57cb78 | 178 |
| expr_357 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (register, 0x4048, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x57cb78 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 4) (const, 0x7d0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x57cb78 | 180 |
| expr_361 | ExprNode | (register, 0x4058, 4) (const, 0xfa0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x57cb7c | 181 |
| expr_363 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x57cb84 | 182 |
| expr_365 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x57cb84 | 183 |
| expr_367 | ExprNode | None (ram, 0x57cb9c, 1), (unique, 0x2000, 1) | — | — |
| stmt_368 | StmtNode | load | 0x57cb88 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x57cb88 | 185 |
| expr_371 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x57cb88 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fd, 8), (const, 0x28, 8) | — | — |
| stmt_374 | StmtNode | load | 0x57cb8c | 187 |
| expr_375 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x57cb8c | 188 |
| expr_377 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x57cb8c | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020d, 8), (const, 0x26, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x57cb94 | 190 |
| expr_381 | ExprNode | (register, 0x4008, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x57cb98 | 191 |
| expr_383 | ExprNode | None (ram, 0x57cad0, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x57cb9c | 192 |
| expr_385 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x57cb9c | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_388 | StmtNode | return | 0x57cba8 | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x57cba8 | 195 |
| expr_391 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x57cba8 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x57cba8 | 197 |
| expr_395 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x57cba8 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_398 | StmtNode | return | 0x57cba8 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x57cba8 | 200 |
| expr_401 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x57cba8 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_404 | StmtNode | return | 0x57cba8 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x57cba8 | 203 |
| expr_407 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x57cba8 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_410 | StmtNode | return | 0x57cba8 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x57cba8 | 206 |
| expr_413 | ExprNode | (ram, 0xcba9f8, 4) (unique, 0x10000272, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x57cba8 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000276, 4) | — | — |
| stmt_416 | StmtNode | return | 0x57cba8 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x57cba8 | 209 |
| expr_419 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x57cba8 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_422 | StmtNode | return | 0x57cba8 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | load | 0x57cbac | 212 |
| expr_425 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x57cbac | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x57cbb0 | 214 |
| expr_429 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x57cbb0 | 215 |
| expr_431 | ExprNode | None (ram, 0x57c99c, 1), (unique, 0x31300, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x57cbb4 | 216 |
| expr_433 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xd, 1) | — | — |
| stmt_434 | StmtNode | branch | 0x57cbb8 | 217 |
| expr_435 | ExprNode | None (ram, 0x57c9b0, 1), (register, 0x108, 1) | — | — |
| stmt_436 | StmtNode | call | 0x57cbc4 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x57cbc4 | 219 |
| expr_439 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (const, 0x1fe, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x57cbc4 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1fe, 4) | — | — |
| stmt_442 | StmtNode | call | 0x57cbc8 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 1) (ram, 0x324990, 8), (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x57cbc8 | 222 |
| expr_445 | ExprNode | (ram, 0xcba9f8, 4) (ram, 0xcba9f8, 4), (const, 0x200, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x57cbc8 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x200, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x57cbcc | 224 |
| expr_449 | ExprNode | None (ram, 0x57cbf0, 1), (register, 0x4000, 1) | — | — |
| stmt_450 | StmtNode | call | 0x57cbd4 | 225 |
| expr_451 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x40, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x57cbd4 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57c974 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x57c974 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 2 | 0x57c974 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010d, 8), (const, 0x25, 8) | inferred |
| 3 | 0x57c978 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x57c978 | if ((unique, 0x31500, 1)) goto (ram, 0x57cb9c, 1) |  | (ram, 0x57cb9c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x57c97c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x57c97c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 7 | 0x57c980 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 8 | 0x57c980 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x21, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x21, 4) | inferred |
| 9 | 0x57c980 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 10 | 0x57c980 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 11 | 0x57c984 | (register, 0x105, 1) = int_less((unique, 0x100002e7, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x100002e7, 4), (const, 0x3, 4) | inferred |
| 12 | 0x57c984 | (unique, 0x100002e7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002e7, 4) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x57c988 | if ((register, 0x105, 1)) goto (ram, 0x57c99c, 1) |  | (ram, 0x57c99c, 1), (register, 0x105, 1) | inferred |
| 14 | 0x57c98c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 15 | 0x57c98c | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x57c990 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x57c990 | if ((unique, 0x31300, 1)) goto (ram, 0x57c99c, 1) |  | (ram, 0x57c99c, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x57c994 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x57c994 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 20 | 0x57c998 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x57c998 | if ((unique, 0x31500, 1)) goto (ram, 0x57cbac, 1) |  | (ram, 0x57cbac, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x57c9a4 | (register, 0x4000, 1) = (ram, 0x31f870, 8)((unique, 0x100000e5, 8)) | (register, 0x4000, 1) | (ram, 0x31f870, 8), (unique, 0x100000e5, 8) | inferred |
| 23 | 0x57c9a4 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x3c, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x3c, 4) | inferred |
| 24 | 0x57c9a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 25 | 0x57c9a4 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 26 | 0x57c9ac | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 27 | 0x57c9ac | if ((unique, 0x31500, 1)) goto (ram, 0x57ca10, 1) |  | (ram, 0x57ca10, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x57c9b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x57c9b0 | (ram, 0xcba9f8, 4) = phi((ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4), (ram, 0... | inferred |
| 30 | 0x57c9b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 31 | 0x57c9b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 32 | 0x57c9b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x57c9b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 34 | 0x57c9bc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x57c9bc | if ((unique, 0x31500, 1)) goto (ram, 0x57cb9c, 1) |  | (ram, 0x57cb9c, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x57c9c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x57c9c0 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 38 | 0x57c9c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014d, 8), (const, 0x25, 8) | inferred |
| 39 | 0x57c9c8 | (unique, 0x23d00, 4) = (unique, 0x1000026d, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x1000026d, 4), (register, 0x4048, 4) | exact |
| 40 | 0x57c9c8 | (register, 0x4048, 4) = int_zext((unique, 0x100002ec, 1)) | (register, 0x4048, 4) | (unique, 0x100002ec, 1) | inferred |
| 41 | 0x57c9c8 | (unique, 0x100002ec, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002ec, 1) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x57c9cc | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x1000000, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x1000000, 4) | inferred |
| 43 | 0x57c9d4 | (unique, 0x7c200, 4) = int_sext((unique, 0x7bf00, 1)) | (unique, 0x7c200, 4) | (unique, 0x7bf00, 1) | inferred |
| 44 | 0x57c9d4 | (unique, 0x7bf00, 1) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x7bf00, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 45 | 0x57c9d8 | (unique, 0x2800, 1) = int_sless((unique, 0x100002ed, 4), (const, 0x1000000, 4)) | (unique, 0x2800, 1) | (unique, 0x100002ed, 4), (const, 0x1000000, 4) | inferred |
| 46 | 0x57c9d8 | if ((unique, 0x2800, 1)) goto (ram, 0x57c9e4, 1) |  | (ram, 0x57c9e4, 1), (unique, 0x2800, 1) | inferred |
| 47 | 0x57c9d8 | (unique, 0x100002ed, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x100002ed, 4) | (unique, 0x4fd00, 4) | inferred |
| 48 | 0x57c9dc | (unique, 0x22f00, 4) = (unique, 0x7c200, 4) + (const, 0xd, 4) | (unique, 0x22f00, 4) | (unique, 0x7c200, 4), (const, 0xd, 4) | exact |
| 49 | 0x57c9e0 | branch((ram, 0x57c9f4, 1)) |  | (ram, 0x57c9f4, 1) | inferred |
| 50 | 0x57c9e0 | (unique, 0x100002db, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002db, 4) | (unique, 0x22f00, 4) | inferred |
| 51 | 0x57c9e8 | (unique, 0x78c00, 4) = (unique, 0x7c200, 4) - (const, 0xd, 4) | (unique, 0x78c00, 4) | (unique, 0x7c200, 4), (const, 0xd, 4) | exact |
| 52 | 0x57c9f0 | (unique, 0x4100, 1) = int_sless((unique, 0x100002f1, 4), (const, 0xd000001, 4)) | (unique, 0x4100, 1) | (unique, 0x100002f1, 4), (const, 0xd000001, 4) | inferred |
| 53 | 0x57c9f0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 54 | 0x57c9f0 | (unique, 0x100002df, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100002df, 4) | (unique, 0x78c00, 4) | inferred |
| 55 | 0x57c9f0 | (unique, 0x100002e3, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100002e3, 4) | (unique, 0x23d00, 4) | inferred |
| 56 | 0x57c9f0 | (unique, 0x100002f1, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x100002f1, 4) | (unique, 0x4fd00, 4) | inferred |
| 57 | 0x57c9f4 | (unique, 0x24300, 4) = int_and((unique, 0x1000009c, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000009c, 4), (const, 0xff, 4) | inferred |
| 58 | 0x57c9f4 | (unique, 0x1000009c, 4) = phi((unique, 0x100002db, 4), (unique, 0x100002df, 4), (unique, 0x100002e3, 4)) | (unique, 0x1000009c, 4) | (unique, 0x100002db, 4), (unique, 0x100002df, 4), (unique, 0x100002... | inferred |
| 59 | 0x57c9f8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xc, 4) | inferred |
| 60 | 0x57c9fc | if ((register, 0x108, 1)) goto (ram, 0x57ca70, 1) |  | (ram, 0x57ca70, 1), (register, 0x108, 1) | inferred |
| 61 | 0x57ca04 | (unique, 0x2400, 1) = int_sless((unique, 0x1000026d, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x1000026d, 4), (const, 0x1, 4) | inferred |
| 62 | 0x57ca04 | if ((unique, 0x2400, 1)) goto (ram, 0x57ca6c, 1) |  | (ram, 0x57ca6c, 1), (unique, 0x2400, 1) | inferred |
| 63 | 0x57ca08 | (unique, 0x22f00, 4) = (unique, 0x1000009c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000009c, 4), (const, 0x1, 4) | exact |
| 64 | 0x57ca0c | branch((ram, 0x57ca70, 1)) |  | (ram, 0x57ca70, 1) | inferred |
| 65 | 0x57ca10 | (register, 0x4000, 8) = (ram, 0x31bde0, 8)() | (register, 0x4000, 8) | (ram, 0x31bde0, 8) | inferred |
| 66 | 0x57ca10 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x1a9, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x1a9, 4) | inferred |
| 67 | 0x57ca10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a9, 4) | inferred |
| 68 | 0x57ca14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x57ca14 | if ((unique, 0x31600, 1)) goto (ram, 0x57c9b0, 1) |  | (ram, 0x57c9b0, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x57ca18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x57ca18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 72 | 0x57ca20 | (unique, 0x1d00, 1) = int_less((unique, 0x100002eb, 1), (const, 0x4, 1)) | (unique, 0x1d00, 1) | (unique, 0x100002eb, 1), (const, 0x4, 1) | inferred |
| 73 | 0x57ca20 | if ((unique, 0x1d00, 1)) goto (ram, 0x57c9b0, 1) |  | (ram, 0x57c9b0, 1), (unique, 0x1d00, 1) | inferred |
| 74 | 0x57ca20 | (unique, 0x100002eb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002eb, 1) | (unique, 0x4a100, 1) | inferred |
| 75 | 0x57ca24 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 76 | 0x57ca28 | if ((register, 0x108, 1)) goto (ram, 0x57c9b0, 1) |  | (ram, 0x57c9b0, 1), (register, 0x108, 1) | inferred |
| 77 | 0x57ca2c | (register, 0x4000, 8) = (ram, 0x31bde0, 8)() | (register, 0x4000, 8) | (ram, 0x31bde0, 8) | inferred |
| 78 | 0x57ca2c | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x1c8, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x1c8, 4) | inferred |
| 79 | 0x57ca2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c8, 4) | inferred |
| 80 | 0x57ca30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x57ca30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 82 | 0x57ca34 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 83 | 0x57ca34 | if ((unique, 0x31300, 1)) goto (ram, 0x57cb9c, 1) |  | (ram, 0x57cb9c, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x57ca38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x57ca38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 86 | 0x57ca3c | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x57ca3c | if ((unique, 0x30c00, 1)) goto (ram, 0x57cbc0, 1) |  | (ram, 0x57cbc0, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x57ca40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x57ca40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 90 | 0x57ca4c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 91 | 0x57ca4c | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x1dc, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x1dc, 4) | inferred |
| 92 | 0x57ca4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dc, 4) | inferred |
| 93 | 0x57ca4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 94 | 0x57ca50 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x57ca50 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 96 | 0x57ca50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000185, 8), (const, 0x25, 8) | inferred |
| 97 | 0x57ca58 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 98 | 0x57ca58 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x1e3, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x1e3, 4) | inferred |
| 99 | 0x57ca58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e3, 4) | inferred |
| 100 | 0x57ca58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 101 | 0x57ca5c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 102 | 0x57ca5c | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 103 | 0x57ca60 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 104 | 0x57ca60 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x1e7, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x1e7, 4) | inferred |
| 105 | 0x57ca60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e7, 4) | inferred |
| 106 | 0x57ca60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 107 | 0x57ca68 | branch((ram, 0x57cc24, 1)) |  | (ram, 0x57cc24, 1) | inferred |
| 108 | 0x57ca6c | (unique, 0x78c00, 4) = (unique, 0x1000009c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x1000009c, 4), (const, 0x1, 4) | exact |
| 109 | 0x57ca70 | (unique, 0x24300, 4) = int_and((register, 0x40a0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40a0, 4), (const, 0xff, 4) | inferred |
| 110 | 0x57ca70 | (register, 0x40a0, 4) = phi((unique, 0x1000009c, 4), (unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x1000009c, 4), (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 111 | 0x57ca74 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xd, 4) | inferred |
| 112 | 0x57ca78 | if ((register, 0x108, 1)) goto (ram, 0x57cae0, 1) |  | (ram, 0x57cae0, 1), (register, 0x108, 1) | inferred |
| 113 | 0x57ca88 | (ram, 0x57eb78, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x57eb78, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 114 | 0x57ca88 | (ram, 0xcba9f8, 4) = indirect((unique, 0x10000272, 4), (const, 0xa7, 4)) | (ram, 0xcba9f8, 4) | (unique, 0x10000272, 4), (const, 0xa7, 4) | inferred |
| 115 | 0x57ca88 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000276, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000276, 4), (const, 0xa7, 4) | inferred |
| 116 | 0x57caa8 | (ram, 0x31f390, 8)((unique, 0x100000ed, 8), (const, 0x26, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100000ed, 8), (const, 0x26, 4), (con... | inferred |
| 117 | 0x57caa8 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0xbc, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0xbc, 4) | inferred |
| 118 | 0x57caa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 119 | 0x57caa8 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 120 | 0x57cabc | (ram, 0x31f390, 8)((unique, 0x100000f5, 8), (const, 0x23, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100000f5, 8), (const, 0x23, 4), (con... | inferred |
| 121 | 0x57cabc | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0xc9, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0xc9, 4) | inferred |
| 122 | 0x57cabc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 123 | 0x57cabc | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 124 | 0x57cac0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x57cac0 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 126 | 0x57cac0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a5, 8), (const, 0x28, 8) | inferred |
| 127 | 0x57cac4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x57cac4 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 129 | 0x57cac4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b5, 8), (const, 0x26, 8) | inferred |
| 130 | 0x57cac8 | (register, 0x4008, 1) = copy((const, 0xd, 1)) | (register, 0x4008, 1) | (const, 0xd, 1) | inferred |
| 131 | 0x57cad0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x57cad0 | (register, 0x4010, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4010, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 133 | 0x57cad0 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 134 | 0x57cad0 | (ram, 0xcba9f8, 4) = phi((ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4) | inferred |
| 135 | 0x57cad0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 136 | 0x57cad4 | (ram, 0x57dc90, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x5000, 4), (const, 0x0, 1)) |  | (ram, 0x57dc90, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 137 | 0x57cad4 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0xd8, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0xd8, 4) | inferred |
| 138 | 0x57cad4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 139 | 0x57cad8 | *((unique, 0x100002c7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c7, 8), (const, 0x0, 4) | exact |
| 140 | 0x57cad8 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0xdc, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0xdc, 4) | inferred |
| 141 | 0x57cad8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 142 | 0x57cad8 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 143 | 0x57cad8 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 144 | 0x57cad8 | *((unique, 0x100002cf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cf, 8), (const, 0x0, 4) | exact |
| 145 | 0x57cae0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x57cae0 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 147 | 0x57cae0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cd, 8), (const, 0x25, 8) | inferred |
| 148 | 0x57cae4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xd, 1) | inferred |
| 149 | 0x57cae8 | if ((register, 0x108, 1)) goto (ram, 0x57cb10, 1) |  | (ram, 0x57cb10, 1), (register, 0x108, 1) | inferred |
| 150 | 0x57cb00 | (ram, 0x31f390, 8)((unique, 0x100000fd, 8), (const, 0x25, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100000fd, 8), (const, 0x25, 4), (con... | inferred |
| 151 | 0x57cb00 | (ram, 0xcba9f8, 4) = indirect((unique, 0x10000272, 4), (const, 0x111, 4)) | (ram, 0xcba9f8, 4) | (unique, 0x10000272, 4), (const, 0x111, 4) | inferred |
| 152 | 0x57cb00 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000276, 4), (const, 0x111, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000276, 4), (const, 0x111, 4) | inferred |
| 153 | 0x57cb00 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 154 | 0x57cb08 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 155 | 0x57cb08 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x117, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x117, 4) | inferred |
| 156 | 0x57cb08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 157 | 0x57cb08 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 158 | 0x57cb08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001dd, 8), (const, 0x25, 8) | inferred |
| 159 | 0x57cb0c | branch((ram, 0x57cb20, 1)) |  | (ram, 0x57cb20, 1) | inferred |
| 160 | 0x57cb1c | (ram, 0x57eb78, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x57eb78, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 161 | 0x57cb1c | (ram, 0xcba9f8, 4) = indirect((unique, 0x10000272, 4), (const, 0x192, 4)) | (ram, 0xcba9f8, 4) | (unique, 0x10000272, 4), (const, 0x192, 4) | inferred |
| 162 | 0x57cb1c | (ram, 0xcdc558, 4) = indirect((unique, 0x10000276, 4), (const, 0x192, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000276, 4), (const, 0x192, 4) | inferred |
| 163 | 0x57cb20 | (ram, 0xcba9f8, 4) = phi((ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4) | inferred |
| 164 | 0x57cb20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 165 | 0x57cb34 | (ram, 0x31f390, 8)((unique, 0x10000105, 8), (const, 0x22, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000105, 8), (const, 0x22, 4), (con... | inferred |
| 166 | 0x57cb34 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x129, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x129, 4) | inferred |
| 167 | 0x57cb34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 168 | 0x57cb34 | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 169 | 0x57cb40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x57cb40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 171 | 0x57cb48 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x5dc, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x5dc, 4) | exact |
| 172 | 0x57cb50 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x22f00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x22f00, 4) | inferred |
| 173 | 0x57cb50 | if ((unique, 0x2000, 1)) goto (ram, 0x57cb9c, 1) |  | (ram, 0x57cb9c, 1), (unique, 0x2000, 1) | inferred |
| 174 | 0x57cb64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x57cb64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 176 | 0x57cb78 | (unique, 0x4100, 1) = float_lessequal((ram, 0xcba9f8, 4), (const, 0x3f666666, 4)) | (unique, 0x4100, 1) | (ram, 0xcba9f8, 4), (const, 0x3f666666, 4) | inferred |
| 177 | 0x57cb78 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 178 | 0x57cb78 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4048, 4) | inferred |
| 179 | 0x57cb78 | (register, 0x4048, 4) = copy((const, 0x7d0, 4)) | (register, 0x4048, 4) | (const, 0x7d0, 4) | inferred |
| 180 | 0x57cb78 | (register, 0x4058, 4) = copy((const, 0xfa0, 4)) | (register, 0x4058, 4) | (const, 0xfa0, 4) | inferred |
| 181 | 0x57cb7c | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x48f00, 4) | exact |
| 182 | 0x57cb84 | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x23d00, 4) | inferred |
| 183 | 0x57cb84 | if ((unique, 0x2000, 1)) goto (ram, 0x57cb9c, 1) |  | (ram, 0x57cb9c, 1), (unique, 0x2000, 1) | inferred |
| 184 | 0x57cb88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x57cb88 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 186 | 0x57cb88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fd, 8), (const, 0x28, 8) | inferred |
| 187 | 0x57cb8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 188 | 0x57cb8c | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 189 | 0x57cb8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020d, 8), (const, 0x26, 8) | inferred |
| 190 | 0x57cb94 | (register, 0x4008, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 191 | 0x57cb98 | branch((ram, 0x57cad0, 1)) |  | (ram, 0x57cad0, 1) | inferred |
| 192 | 0x57cb9c | (ram, 0xcba9f8, 4) = copy((ram, 0xcba9f8, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4) | inferred |
| 193 | 0x57cb9c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 194 | 0x57cba8 | return  |  | (const, 0x0, 8) | inferred |
| 195 | 0x57cba8 | (ram, 0xcba9f8, 4) = copy((ram, 0xcba9f8, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4) | inferred |
| 196 | 0x57cba8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 197 | 0x57cba8 | (ram, 0xcba9f8, 4) = copy((ram, 0xcba9f8, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4) | inferred |
| 198 | 0x57cba8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 199 | 0x57cba8 | return  |  | (const, 0x0, 8) | inferred |
| 200 | 0x57cba8 | (ram, 0xcba9f8, 4) = copy((ram, 0xcba9f8, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4) | inferred |
| 201 | 0x57cba8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 202 | 0x57cba8 | return  |  | (const, 0x0, 8) | inferred |
| 203 | 0x57cba8 | (ram, 0xcba9f8, 4) = copy((ram, 0xcba9f8, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4) | inferred |
| 204 | 0x57cba8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 205 | 0x57cba8 | return  |  | (const, 0x0, 8) | inferred |
| 206 | 0x57cba8 | (ram, 0xcba9f8, 4) = copy((unique, 0x10000272, 4)) | (ram, 0xcba9f8, 4) | (unique, 0x10000272, 4) | inferred |
| 207 | 0x57cba8 | (ram, 0xcdc558, 4) = copy((unique, 0x10000276, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000276, 4) | inferred |
| 208 | 0x57cba8 | return  |  | (const, 0x0, 8) | inferred |
| 209 | 0x57cba8 | (ram, 0xcba9f8, 4) = copy((ram, 0xcba9f8, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4) | inferred |
| 210 | 0x57cba8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 211 | 0x57cba8 | return  |  | (const, 0x0, 8) | inferred |
| 212 | 0x57cbac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 213 | 0x57cbac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 214 | 0x57cbb0 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 215 | 0x57cbb0 | if ((unique, 0x31300, 1)) goto (ram, 0x57c99c, 1) |  | (ram, 0x57c99c, 1), (unique, 0x31300, 1) | inferred |
| 216 | 0x57cbb4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xd, 1) | inferred |
| 217 | 0x57cbb8 | if ((register, 0x108, 1)) goto (ram, 0x57c9b0, 1) |  | (ram, 0x57c9b0, 1), (register, 0x108, 1) | inferred |
| 218 | 0x57cbc4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 219 | 0x57cbc4 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x1fe, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x1fe, 4) | inferred |
| 220 | 0x57cbc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fe, 4) | inferred |
| 221 | 0x57cbc8 | (register, 0x4000, 1) = (ram, 0x324990, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x324990, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x57cbc8 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x200, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x200, 4) | inferred |
| 223 | 0x57cbc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x200, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x200, 4) | inferred |
| 224 | 0x57cbcc | if ((register, 0x4000, 1)) goto (ram, 0x57cbf0, 1) |  | (ram, 0x57cbf0, 1), (register, 0x4000, 1) | inferred |
| 225 | 0x57cbd4 | (ram, 0x31ae10, 8)((const, 0x40, 4)) |  | (ram, 0x31ae10, 8), (const, 0x40, 4) | inferred |
| 226 | 0x57cbd4 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x208, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x208, 4) | inferred |
| 227 | 0x57cbd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x208, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x208, 4) | inferred |
| 228 | 0x57cbd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x57cbd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 230 | 0x57cbe4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 231 | 0x57cbe4 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x210, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x210, 4) | inferred |
| 232 | 0x57cbe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x210, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x210, 4) | inferred |
| 233 | 0x57cbe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 234 | 0x57cbe8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 235 | 0x57cbec | branch((ram, 0x57cc1c, 1)) |  | (ram, 0x57cc1c, 1) | inferred |
| 236 | 0x57cbf4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 237 | 0x57cbf4 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x221, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x221, 4) | inferred |
| 238 | 0x57cbf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x221, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x221, 4) | inferred |
| 239 | 0x57cbf8 | (register, 0x4000, 1) = (ram, 0x319e60, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x319e60, 8), (register, 0x4000, 8) | inferred |
| 240 | 0x57cbf8 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x223, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x223, 4) | inferred |
| 241 | 0x57cbf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x223, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x223, 4) | inferred |
| 242 | 0x57cbfc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 243 | 0x57cbfc | if ((unique, 0x30c00, 1)) goto (ram, 0x57c9b0, 1) |  | (ram, 0x57c9b0, 1), (unique, 0x30c00, 1) | inferred |
| 244 | 0x57cc04 | (ram, 0x31ae10, 8)((const, 0x40, 4)) |  | (ram, 0x31ae10, 8), (const, 0x40, 4) | inferred |
| 245 | 0x57cc04 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x22b, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x22b, 4) | inferred |
| 246 | 0x57cc04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22b, 4) | inferred |
| 247 | 0x57cc08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x57cc08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 249 | 0x57cc14 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 250 | 0x57cc14 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x233, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x233, 4) | inferred |
| 251 | 0x57cc14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x233, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x233, 4) | inferred |
| 252 | 0x57cc14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 253 | 0x57cc18 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 254 | 0x57cc1c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 255 | 0x57cc1c | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 256 | 0x57cc1c | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x21a, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x21a, 4) | inferred |
| 257 | 0x57cc1c | (ram, 0xcba9f8, 4) = phi((ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4) | inferred |
| 258 | 0x57cc1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21a, 4) | inferred |
| 259 | 0x57cc1c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 260 | 0x57cc1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 261 | 0x57cc24 | (ram, 0xcba9f8, 4) = phi((ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4) | inferred |
| 262 | 0x57cc24 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 263 | 0x57cc24 | (unique, 0x100002d7, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002d7, 4) | (ram, 0xcdc558, 4) | inferred |
| 264 | 0x57cc28 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 265 | 0x57cc28 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x1ef, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x1ef, 4) | inferred |
| 266 | 0x57cc28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ef, 4) | inferred |
| 267 | 0x57cc28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 268 | 0x57cc2c | *((unique, 0xc000, 8)) = (unique, 0x100002d7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002d7, 4) | exact |
| 269 | 0x57cc2c | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x1f1, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x1f1, 4) | inferred |
| 270 | 0x57cc2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f1, 4) | inferred |
| 271 | 0x57cc2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 272 | 0x57cc30 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 273 | 0x57cc30 | (ram, 0xcba9f8, 4) = indirect((ram, 0xcba9f8, 4), (const, 0x1f4, 4)) | (ram, 0xcba9f8, 4) | (ram, 0xcba9f8, 4), (const, 0x1f4, 4) | inferred |
| 274 | 0x57cc30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | inferred |
| 275 | 0x57cc30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 276 | 0x57cc34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x57cc34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 278 | 0x57cc38 | (unique, 0x10000271, 1) = int_equal((unique, 0x1000026d, 4), (const, 0x0, 4)) | (unique, 0x10000271, 1) | (unique, 0x1000026d, 4), (const, 0x0, 4) | inferred |
| 279 | 0x57cc38 | if ((unique, 0x10000271, 1)) goto (ram, 0x57c9c0, 1) |  | (ram, 0x57c9c0, 1), (unique, 0x10000271, 1) | inferred |
| 280 | 0x57cc38 | (unique, 0x1000026d, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x1000026d, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 281 | 0x57cc38 | (unique, 0x10000272, 4) = phi((ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4)) | (unique, 0x10000272, 4) | (ram, 0xcba9f8, 4), (ram, 0xcba9f8, 4) | inferred |
| 282 | 0x57cc38 | (unique, 0x10000276, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000276, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x57c960\n0x57c978"]
    BB1["Block 1\n0x57cb9c\n0x57cba8"]
    BB2["Block 2\n0x57c97c\n0x57c988"]
    BB3["Block 3\n0x57c98c\n0x57c990"]
    BB4["Block 4\n0x57c994\n0x57c998"]
    BB5["Block 5\n0x57cbac\n0x57cbb0"]
    BB6["Block 6\n0x57cbb4\n0x57cbb8"]
    BB7["Block 7\n0x57c99c\n0x57c9ac"]
    BB8["Block 8\n0x57ca10\n0x57ca14"]
    BB9["Block 9\n0x57ca18\n0x57ca20"]
    BB10["Block 10\n0x57ca24\n0x57ca28"]
    BB11["Block 11\n0x57ca2c\n0x57ca34"]
    BB12["Block 12\n0x57cb9c\n0x57cba8"]
    BB13["Block 13\n0x57ca38\n0x57ca3c"]
    BB14["Block 14\n0x57cbc0\n0x57cbcc"]
    BB15["Block 15\n0x57cbf0\n0x57cbfc"]
    BB16["Block 16\n0x57c9b0\n0x57c9b4"]
    BB17["Block 17\n0x57cc00\n0x57cc18"]
    BB18["Block 18\n0x57cbd0\n0x57cbec"]
    BB19["Block 19\n0x57cc1c\n0x57cc20"]
    BB20["Block 20\n0x57ca40\n0x57ca68"]
    BB21["Block 21\n0x57cc24\n0x57cc38"]
    BB22["Block 22\n0x57cc38\n0x57cc38"]
    BB23["Block 23\n0x57c9b8\n0x57c9bc"]
    BB24["Block 24\n0x57cb9c\n0x57cba8"]
    BB25["Block 25\n0x57c9c0\n0x57c9d8"]
    BB26["Block 26\n0x57c9e4\n0x57c9f0"]
    BB27["Block 27\n0x57c9f0\n0x57c9f0"]
    BB28["Block 28\n0x57c9dc\n0x57c9e0"]
    BB29["Block 29\n0x57c9f4\n0x57c9fc"]
    BB30["Block 30\n0x57ca00\n0x57ca04"]
    BB31["Block 31\n0x57ca6c\n0x57ca6c"]
    BB32["Block 32\n0x57ca08\n0x57ca0c"]
    BB33["Block 33\n0x57ca70\n0x57ca78"]
    BB34["Block 34\n0x57cae0\n0x57cae8"]
    BB35["Block 35\n0x57cb10\n0x57cb1c"]
    BB36["Block 36\n0x57caec\n0x57cb0c"]
    BB37["Block 37\n0x57cb20\n0x57cb50"]
    BB38["Block 38\n0x57cb9c\n0x57cba8"]
    BB39["Block 39\n0x57cb54\n0x57cb78"]
    BB40["Block 40\n0x57cb78\n0x57cb78"]
    BB41["Block 41\n0x57cb78\n0x57cb84"]
    BB42["Block 42\n0x57cb9c\n0x57cba8"]
    BB43["Block 43\n0x57cb88\n0x57cb98"]
    BB44["Block 44\n0x57ca7c\n0x57cacc"]
    BB45["Block 45\n0x57cad0\n0x57cba8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB42
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB42
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB42
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB44
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57c960 | 0x57c978 | 0 | 2 |
| 1 | 0x57cb9c | 0x57cba8 | 1 | 0 |
| 2 | 0x57c97c | 0x57c988 | 1 | 2 |
| 3 | 0x57c98c | 0x57c990 | 1 | 2 |
| 4 | 0x57c994 | 0x57c998 | 1 | 2 |
| 5 | 0x57cbac | 0x57cbb0 | 1 | 2 |
| 6 | 0x57cbb4 | 0x57cbb8 | 1 | 2 |
| 7 | 0x57c99c | 0x57c9ac | 5 | 2 |
| 8 | 0x57ca10 | 0x57ca14 | 1 | 2 |
| 9 | 0x57ca18 | 0x57ca20 | 1 | 2 |
| 10 | 0x57ca24 | 0x57ca28 | 1 | 2 |
| 11 | 0x57ca2c | 0x57ca34 | 1 | 2 |
| 12 | 0x57cb9c | 0x57cba8 | 1 | 0 |
| 13 | 0x57ca38 | 0x57ca3c | 1 | 2 |
| 14 | 0x57cbc0 | 0x57cbcc | 1 | 2 |
| 15 | 0x57cbf0 | 0x57cbfc | 1 | 2 |
| 16 | 0x57c9b0 | 0x57c9b4 | 6 | 1 |
| 17 | 0x57cc00 | 0x57cc18 | 1 | 1 |
| 18 | 0x57cbd0 | 0x57cbec | 1 | 1 |
| 19 | 0x57cc1c | 0x57cc20 | 2 | 1 |
| 20 | 0x57ca40 | 0x57ca68 | 1 | 1 |
| 21 | 0x57cc24 | 0x57cc38 | 2 | 1 |
| 22 | 0x57cc38 | 0x57cc38 | 2 | 2 |
| 23 | 0x57c9b8 | 0x57c9bc | 1 | 2 |
| 24 | 0x57cb9c | 0x57cba8 | 1 | 0 |
| 25 | 0x57c9c0 | 0x57c9d8 | 2 | 2 |
| 26 | 0x57c9e4 | 0x57c9f0 | 1 | 2 |
| 27 | 0x57c9f0 | 0x57c9f0 | 1 | 1 |
| 28 | 0x57c9dc | 0x57c9e0 | 1 | 1 |
| 29 | 0x57c9f4 | 0x57c9fc | 3 | 2 |
| 30 | 0x57ca00 | 0x57ca04 | 1 | 2 |
| 31 | 0x57ca6c | 0x57ca6c | 1 | 1 |
| 32 | 0x57ca08 | 0x57ca0c | 1 | 1 |
| 33 | 0x57ca70 | 0x57ca78 | 3 | 2 |
| 34 | 0x57cae0 | 0x57cae8 | 1 | 2 |
| 35 | 0x57cb10 | 0x57cb1c | 1 | 1 |
| 36 | 0x57caec | 0x57cb0c | 1 | 1 |
| 37 | 0x57cb20 | 0x57cb50 | 2 | 2 |
| 38 | 0x57cb9c | 0x57cba8 | 1 | 0 |
| 39 | 0x57cb54 | 0x57cb78 | 1 | 2 |
| 40 | 0x57cb78 | 0x57cb78 | 1 | 1 |
| 41 | 0x57cb78 | 0x57cb84 | 2 | 2 |
| 42 | 0x57cb9c | 0x57cba8 | 1 | 0 |
| 43 | 0x57cb88 | 0x57cb98 | 1 | 1 |
| 44 | 0x57ca7c | 0x57cacc | 1 | 1 |
| 45 | 0x57cad0 | 0x57cba8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x57c960\n0x57c97b"]
    BB1["Block 1\n0x57c97c\n0x57c98b"]
    BB2["Block 2\n0x57c98c\n0x57c993"]
    BB3["Block 3\n0x57c994\n0x57c99b"]
    BB4["Block 4\n0x57c99c\n0x57c9af"]
    BB5["Block 5\n0x57c9b0\n0x57c9b7"]
    BB6["Block 6\n0x57c9b8\n0x57c9bf"]
    BB7["Block 7\n0x57c9c0\n0x57c9db"]
    BB8["Block 8\n0x57c9dc\n0x57c9e3"]
    BB9["Block 9\n0x57c9e4\n0x57c9f3"]
    BB10["Block 10\n0x57c9f4\n0x57c9ff"]
    BB11["Block 11\n0x57ca00\n0x57ca07"]
    BB12["Block 12\n0x57ca08\n0x57ca0f"]
    BB13["Block 13\n0x57ca10\n0x57ca17"]
    BB14["Block 14\n0x57ca18\n0x57ca23"]
    BB15["Block 15\n0x57ca24\n0x57ca2b"]
    BB16["Block 16\n0x57ca2c\n0x57ca37"]
    BB17["Block 17\n0x57ca38\n0x57ca3f"]
    BB18["Block 18\n0x57ca40\n0x57ca6b"]
    BB19["Block 19\n0x57ca6c\n0x57ca6f"]
    BB20["Block 20\n0x57ca70\n0x57ca7b"]
    BB21["Block 21\n0x57ca7c\n0x57cacf"]
    BB22["Block 22\n0x57cad0\n0x57cadf"]
    BB23["Block 23\n0x57cae0\n0x57caeb"]
    BB24["Block 24\n0x57caec\n0x57cb0f"]
    BB25["Block 25\n0x57cb10\n0x57cb1f"]
    BB26["Block 26\n0x57cb20\n0x57cb53"]
    BB27["Block 27\n0x57cb54\n0x57cb87"]
    BB28["Block 28\n0x57cb88\n0x57cb9b"]
    BB29["Block 29\n0x57cb9c\n0x57cbab"]
    BB30["Block 30\n0x57cbac\n0x57cbb3"]
    BB31["Block 31\n0x57cbb4\n0x57cbbb"]
    BB32["Block 32\n0x57cbbc\n0x57cbbf"]
    BB33["Block 33\n0x57cbc0\n0x57cbcf"]
    BB34["Block 34\n0x57cbd0\n0x57cbef"]
    BB35["Block 35\n0x57cbf0\n0x57cbff"]
    BB36["Block 36\n0x57cc00\n0x57cc1b"]
    BB37["Block 37\n0x57cc1c\n0x57cc23"]
    BB38["Block 38\n0x57cc24\n0x57cc3b"]
    BB39["Block 39\n0x57cc3c\n0x57cc3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB30
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB29
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"CONDITIONAL JUMP"| BB5
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB5
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB29
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB33
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB38
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB29
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB22
    BB30 -->|"CONDITIONAL JUMP"| BB4
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB5
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB4
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"CONDITIONAL JUMP"| BB5
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB7
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57c960 | 0x57c97b | 7 |
| 1 | 0x57c97c | 0x57c98b | 4 |
| 2 | 0x57c98c | 0x57c993 | 2 |
| 3 | 0x57c994 | 0x57c99b | 2 |
| 4 | 0x57c99c | 0x57c9af | 5 |
| 5 | 0x57c9b0 | 0x57c9b7 | 2 |
| 6 | 0x57c9b8 | 0x57c9bf | 2 |
| 7 | 0x57c9c0 | 0x57c9db | 7 |
| 8 | 0x57c9dc | 0x57c9e3 | 2 |
| 9 | 0x57c9e4 | 0x57c9f3 | 4 |
| 10 | 0x57c9f4 | 0x57c9ff | 3 |
| 11 | 0x57ca00 | 0x57ca07 | 2 |
| 12 | 0x57ca08 | 0x57ca0f | 2 |
| 13 | 0x57ca10 | 0x57ca17 | 2 |
| 14 | 0x57ca18 | 0x57ca23 | 3 |
| 15 | 0x57ca24 | 0x57ca2b | 2 |
| 16 | 0x57ca2c | 0x57ca37 | 3 |
| 17 | 0x57ca38 | 0x57ca3f | 2 |
| 18 | 0x57ca40 | 0x57ca6b | 11 |
| 19 | 0x57ca6c | 0x57ca6f | 1 |
| 20 | 0x57ca70 | 0x57ca7b | 3 |
| 21 | 0x57ca7c | 0x57cacf | 21 |
| 22 | 0x57cad0 | 0x57cadf | 4 |
| 23 | 0x57cae0 | 0x57caeb | 3 |
| 24 | 0x57caec | 0x57cb0f | 9 |
| 25 | 0x57cb10 | 0x57cb1f | 4 |
| 26 | 0x57cb20 | 0x57cb53 | 13 |
| 27 | 0x57cb54 | 0x57cb87 | 13 |
| 28 | 0x57cb88 | 0x57cb9b | 5 |
| 29 | 0x57cb9c | 0x57cbab | 4 |
| 30 | 0x57cbac | 0x57cbb3 | 2 |
| 31 | 0x57cbb4 | 0x57cbbb | 2 |
| 32 | 0x57cbbc | 0x57cbbf | 1 |
| 33 | 0x57cbc0 | 0x57cbcf | 4 |
| 34 | 0x57cbd0 | 0x57cbef | 8 |
| 35 | 0x57cbf0 | 0x57cbff | 4 |
| 36 | 0x57cc00 | 0x57cc1b | 7 |
| 37 | 0x57cc1c | 0x57cc23 | 2 |
| 38 | 0x57cc24 | 0x57cc3b | 6 |
| 39 | 0x57cc3c | 0x57cc3f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 2 | 16 |
| 15 | 17 |
| 14 | 18 |
| 14 | 19 |
| 13 | 20 |
| 13 | 21 |
| 2 | 22 |
| 22 | 23 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 25 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 29 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 37 | 39 |
| 41 | 43 |
| 33 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31f870, 8) |
| call_arg | callee: (ram, 0x31bde0, 8) |
| call_arg | callee: (ram, 0x31bde0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x57eb78, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x57dc90, 8) |
| global_write | addr: (unique, 0x100002c7, 8) |
| global_write | addr: (unique, 0x100002cf, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x57eb78, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x324990, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x319e60, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |

## Call Graph

```mermaid
flowchart LR
    CheckForStationRetune["CheckForStationRetune"]
    Service_caller["Service"]
    Service_caller --> CheckForStationRetune
    GetCutsceneTrackStatus_callee["GetCutsceneTrackStatus"]
    CheckForStationRetune -->|"call"| GetCutsceneTrackStatus_callee
    StaticGetPlayerVehicleAudioSettingsForRadio_callee["StaticGetPlayerVehicleAudioSettingsForRadio"]
    CheckForStationRetune -->|"call"| StaticGetPlayerVehicleAudioSettingsForRadio_callee
    StaticGetPlayerVehicleAudioSettingsForRadio_callee["StaticGetPlayerVehicleAudioSettingsForRadio"]
    CheckForStationRetune -->|"call"| StaticGetPlayerVehicleAudioSettingsForRadio_callee
    StopRadio_callee["StopRadio"]
    CheckForStationRetune -->|"call"| StopRadio_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    CheckForStationRetune -->|"call"| ReportFrontendAudioEvent_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    CheckForStationRetune -->|"call"| ReportFrontendAudioEvent_callee
    StartRadio_callee["StartRadio"]
    CheckForStationRetune -->|"call"| StartRadio_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    CheckForStationRetune -->|"call"| ReportFrontendAudioEvent_callee
    StopRadio_callee["StopRadio"]
    CheckForStationRetune -->|"call"| StopRadio_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    CheckForStationRetune -->|"call"| ReportFrontendAudioEvent_callee
    GetPad_callee["GetPad"]
    CheckForStationRetune -->|"call"| GetPad_callee
    NextStationJustUp_callee["NextStationJustUp"]
    CheckForStationRetune -->|"call"| NextStationJustUp_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    CheckForStationRetune -->|"call"| ConditionSatisfied_callee
    GetPad_callee["GetPad"]
    CheckForStationRetune -->|"call"| GetPad_callee
    LastStationJustUp_callee["LastStationJustUp"]
    CheckForStationRetune -->|"call"| LastStationJustUp_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    CheckForStationRetune -->|"call"| ConditionSatisfied_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAERadioTrackManager` | `0x57b340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCutsceneTrackStatus` | `CAudioEngine` | `0x31f870` | `0x57c9a4` | No | Yes | GetCutsceneTrackStatus |
| `StaticGetPlayerVehicleAudioSettingsForRadio` | `CAEVehicleAudioEntity` | `0x31bde0` | `0x57ca10` | No | Yes | StaticGetPlayerVehicleAudioSettingsForRadio |
| `StaticGetPlayerVehicleAudioSettingsForRadio` | `CAEVehicleAudioEntity` | `0x31bde0` | `0x57ca2c` | No | Yes | StaticGetPlayerVehicleAudioSettingsForRadio |
| `StopRadio` | `CAERadioTrackManager` | `0x57eb78` | `0x57ca88` | No | No |  |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57caa8` | No | Yes | ReportFrontendAudioEvent |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57cabc` | No | Yes | ReportFrontendAudioEvent |
| `StartRadio` | `CAERadioTrackManager` | `0x57dc90` | `0x57cad4` | No | No |  |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57cb00` | No | Yes | ReportFrontendAudioEvent |
| `StopRadio` | `CAERadioTrackManager` | `0x57eb78` | `0x57cb1c` | No | No |  |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57cb34` | No | Yes | ReportFrontendAudioEvent |
| `GetPad` | `CPad` | `0x32fa20` | `0x57cbc4` | No | Yes | GetPad |
| `NextStationJustUp` | `CPad` | `0x324990` | `0x57cbc8` | No | Yes | NextStationJustUp |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x57cbd4` | No | Yes | ConditionSatisfied |
| `GetPad` | `CPad` | `0x32fa20` | `0x57cbf4` | No | Yes | GetPad |
| `LastStationJustUp` | `CPad` | `0x319e60` | `0x57cbf8` | No | Yes | LastStationJustUp |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x57cc04` | No | Yes | ConditionSatisfied |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876a50` | — | — | INDIRECTION | No | Yes |
| `0x8c85d0` | — | — | DATA | No | Yes |
| `0x57b3b0` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAERadioTrackManager::CheckForStationRetune | CAERadioTrackManager | WRITE | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

