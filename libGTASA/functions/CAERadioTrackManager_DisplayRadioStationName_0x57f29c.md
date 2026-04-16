# Function: `DisplayRadioStationName`

> **Qualified Name:** `CAERadioTrackManager::DisplayRadioStationName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57f29c` |
| **Signature** | `void DisplayRadioStationName(CAERadioTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 193 |
| **Body Range** | `0x57f29c` .. `0x57f59f` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1263
DWARF DIE: 8e1fde
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DisplayRadioStationName(CAERadioTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57f29c
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void DisplayRadioStationName(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: StaticGetPlayerVehicleAudioSettingsForRadio @ 0x31bde0 | CAEVehicleAudioEntity
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetJustify @ 0x327460 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: GetRGBA @ 0x324270 | CHudColours
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * TYPE: char[8] | char[8
 * TYPE: float | float
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 * TYPE: GxtChar * | GxtChar
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AERadioTrackManager.cpp:1263
   DWARF DIE: 8e1fde
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DisplayRadioStationName(CAERadioTrackManager * this) */

void __thiscall CAERadioTrackManager::DisplayRadioStationName(CAERadioTrackManager *this)

{
  int iVar1;
  int iVar2;
  uint32 uVar3;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 Color;
  uint uVar4;
  uint uVar5;
  CVehicle *pCVar6;
  tVehicleAudioSettings *ptVar7;
  GxtChar *pCharacters;
  float x;
  float fVar8;
  float fVar9;
  undefined1[8] auStack_60 [8];
  undefined1[8] auStack_58 [8];
  CRGBA aCStack_50 [2];
  char local_48 [8];
  
                    /* Unresolved local var: int CurrentStationID@[???]
                       Unresolved local var: GxtChar * pStationName@[???] */
  if (((((!CTimer::m_CodePause && !CTimer::m_UserPause) && !TheCamera.m_WideScreenOn) &&
       (pCVar6 = FindPlayerVehicle(-1,false), pCVar6 != (CVehicle *)0x0)) &&
      (pCVar6 = FindPlayerVehicle(-1,false), pCVar6->m_vehicleType != 10)) &&
     (pCVar6 = FindPlayerVehicle(-1,false), pCVar6->m_vehicleType != 6)) {
                    /* Begin: inline Bool8 IsVehicleRadioActive(CAERadioTrackManager * this)
                       Unresolved local var: tVehicleAudioSettings * pSettings@[???] */
    if (((this->m_bDisplayNewStationName != '\0') &&
        (ptVar7 = CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio(),
        uVar3 = CTimer::m_snTimeInMilliseconds, ptVar7 != (tVehicleAudioSettings *)0x0)) &&
       (((byte)ptVar7->RadioType < 4 && (ptVar7->RadioType != 1)))) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      this->m_bDisplayNewStationName = '\0';
      this->m_nStationNameDisplayEndTimeMs = uVar3 + 0x9c4;
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (CTimer::m_snTimeInMilliseconds < this->m_nStationNameDisplayEndTimeMs) {
      iVar2 = this->m_nRetunesPending;
      iVar1 = iVar2 + (this->m_RequestedSettings).StationID;
      if (iVar1 != 0xc) {
        iVar2 = 0;
      }
      uVar4 = iVar2 + iVar1;
      if (uVar4 != 0) {
        if ((int)uVar4 < 1) {
          uVar5 = uVar4 + 0xd;
        }
        else {
          uVar5 = uVar4 - 0xd;
          if (uVar4 - 0xd == 0 || (int)uVar4 < 0xd) {
            uVar5 = uVar4;
          }
        }
                    /* Begin: inline GxtChar * GetRadioStationName(CAERadioTrackManager * this, Int8
                       Station) */
        if ((char)uVar5 < 1) {
          pCharacters = (GxtChar *)0x0;
        }
        else {
                    /* Begin: inline void GetRadioStationNameKey(CAERadioTrackManager * this, Int8
                       Station, char * KeyName) */
          if ((uVar5 & 0xff) == 0xc) {
            builtin_strncpy(local_48,"FEA_MP3",8);
          }
          else if ((uVar5 & 0xff) == 0xd) {
            builtin_strncpy(local_48,"FEA_NON",8);
          }
          else {
            sprintf(local_48,"FEA_R%d",(char)uVar5 + -1);
          }
          pCharacters = CText::Get(&TheText,local_48);
        }
        CFont::SetFontStyle('\x02');
        CFont::SetJustify('\0');
        CFont::SetBackground('\0','\0');
        CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
        CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight / 448.0) * 0.9)
                                               ));
        CFont::SetProportional('\x01');
        CFont::SetOrientation('\x01');
        CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
        CFont::SetEdge('\x01');
        CRGBA::CRGBA(aCStack_50,'\0','\0','\0',0xff);
        CFont::SetDropColor((RwRGBA)SUB84(aCStack_50,0));
        if ((this->m_nRetunesPending == 0) && (this->m_nPreviousRetunesPending == 0)) {
          CHudColours::GetRGBA(&HudColour,'\a');
          Color = SUB84(auStack_60,0);
        }
        else {
          CHudColours::GetRGBA(&HudColour,'\t');
          Color = SUB84(auStack_58,0);
        }
        CFont::SetColor((CRGBA)Color);
                    /* Begin: inline bool IsWideAspect(void) */
        uVar4 = OS_ScreenGetWidth();
        uVar5 = OS_ScreenGetHeight();
        x = 100.0;
        fVar9 = (float)RsGlobal.screenHeight;
        if ((float)uVar4 / (float)uVar5 <= 1.9) {
          x = 0.0;
        }
        fVar8 = CFont::GetHeight(false);
        fVar9 = (float)NEON_fminnm(fVar9 + (fVar9 / -448.0) * 20.0,(fVar9 - fVar9 * 0.0) - fVar8);
        CFont::PrintString(x,fVar9,pCharacters);
        CFont::RenderFontBuffer();
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57f29c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x57f2ec` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x10000165, 1), (unique, 0x10000166, 1)` | Boolean AND |
| 2 | `0x57f2ec` | **CBRANCH** | `` | `(ram, 0x57f30c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x57f2ec` | **BOOL_AND** | `(unique, 0x10000165, 1)` | `(unique, 0x10000167, 1), (unique, 0x10000168, 1)` | Boolean AND |
| 4 | `0x57f2ec` | **BOOL_NEGATE** | `(unique, 0x10000166, 1)` | `(ram, 0xcba913, 1)` | Boolean NOT (logical negation) |
| 5 | `0x57f2ec` | **BOOL_NEGATE** | `(unique, 0x10000167, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 6 | `0x57f2ec` | **BOOL_NEGATE** | `(unique, 0x10000168, 1)` | `(ram, 0xcdc594, 1)` | Boolean NOT (logical negation) |
| 7 | `0x57f2f0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x57f2f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x57f2f0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x57f2f0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x57f2f0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x57f2f0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x57f308` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x57f308` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 15 | `0x57f308` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 16 | `0x57f308` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 17 | `0x57f308` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 18 | `0x57f308` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 19 | `0x57f308` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 20 | `0x57f314` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 21 | `0x57f314` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x57f314` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x57f314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x57f314` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x57f314` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x57f314` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x57f314` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x57f318` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x57f318` | **CBRANCH** | `` | `(ram, 0x57f2f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x57f324` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 31 | `0x57f324` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x57f324` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x57f324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x57f324` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x57f324` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x57f324` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x57f324` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x57f328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x57f328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x57f32c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 41 | `0x57f330` | **CBRANCH** | `` | `(ram, 0x57f2f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x57f33c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 43 | `0x57f33c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x57f33c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x57f33c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x57f33c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x57f33c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x57f33c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x57f33c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x57f340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x57f340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x57f344` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 53 | `0x57f348` | **CBRANCH** | `` | `(ram, 0x57f2f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x57f34c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x57f34c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x57f350` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x57f350` | **CBRANCH** | `` | `(ram, 0x57f388, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x57f354` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bde0, 8)` | Direct function call |
| 59 | `0x57f354` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x57f354` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x57f354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x57f354` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x57f354` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x57f354` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x57f354` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x57f354` | **COPY** | `(unique, 0x10000253, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 67 | `0x57f358` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x57f358` | **CBRANCH** | `` | `(ram, 0x57f388, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x57f35c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x57f35c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x57f364` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000263, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 72 | `0x57f364` | **CBRANCH** | `` | `(ram, 0x57f388, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x57f364` | **CAST** | `(unique, 0x10000263, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 74 | `0x57f368` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 75 | `0x57f36c` | **CBRANCH** | `` | `(ram, 0x57f388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x57f37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x57f37c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x57f37c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x57f37c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x57f37c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x57f37c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x57f37c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x57f37c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x57f380` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000253, 4), (const, 0x9c4, 4)` | Integer addition |
| 85 | `0x57f384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 86 | `0x57f384` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x57f384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x57f384` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x57f384` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x57f384` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x57f384` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x57f384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x57f388` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x57f388` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x57f388` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x57f388` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x57f388` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x57f388` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x57f388` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x57f390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x57f390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x57f398` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 103 | `0x57f39c` | **CBRANCH** | `` | `(ram, 0x57f2f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 104 | `0x57f3a0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x57f3a0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x57f3a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001db, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x57f3a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x57f3a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x57f3a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer addition |
| 110 | `0x57f3a8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 111 | `0x57f3ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 112 | `0x57f3b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x57f3b0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x57f3b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x57f3b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x23d00, 4)` | Integer addition |
| 116 | `0x57f3b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x57f3b8` | **CBRANCH** | `` | `(ram, 0x57f2f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x57f3c0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000264, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 119 | `0x57f3c0` | **CBRANCH** | `` | `(ram, 0x57f3d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x57f3c0` | **CAST** | `(unique, 0x10000264, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 121 | `0x57f3c4` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x23d00, 4), (const, 0xd, 4)` | Integer subtraction |
| 122 | `0x57f3c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 123 | `0x57f3c8` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(unique, 0x10000268, 4), (const, 0xd, 4)` | Signed integer less-than (<) |
| 124 | `0x57f3c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000173, 1)` | Conditional branch based on boolean condition |
| 125 | `0x57f3c8` | **BOOL_OR** | `(unique, 0x10000173, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 126 | `0x57f3c8` | **COPY** | `(unique, 0x1000025b, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 127 | `0x57f3c8` | **COPY** | `(unique, 0x1000025f, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 128 | `0x57f3c8` | **CAST** | `(unique, 0x10000268, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 129 | `0x57f3d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xd, 4)` | Integer addition |
| 130 | `0x57f3d0` | **COPY** | `(unique, 0x10000257, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 131 | `0x57f3d4` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x7bf00, 1)` | Sign-extend integer to a larger bit-width |
| 132 | `0x57f3d4` | **SUBPIECE** | `(unique, 0x7bf00, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x57f3d4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000257, 4), (unique, 0x1000025b, 4), (unique, 0x1000025f...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x57f3d8` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x7c200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 135 | `0x57f3dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7c200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 136 | `0x57f3dc` | **CBRANCH** | `` | `(ram, 0x57f40c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 137 | `0x57f3e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 138 | `0x57f3e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 139 | `0x57f3e8` | **CBRANCH** | `` | `(ram, 0x57f414, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x57f3ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 141 | `0x57f3f0` | **CBRANCH** | `` | `(ram, 0x57f42c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x57f404` | **CALLOTHER** | `(unique, 0x10000233, 8)` | `(const, 0x10000000, 4), (const, 0x46f70e030057f404, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 143 | `0x57f404` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000023b, 8), (unique, 0x10000233,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 144 | `0x57f404` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x57f404` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8), (const, 0xc58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x57f408` | **BRANCH** | `` | `(ram, 0x57f43c, 1)` | Unconditional jump to target address |
| 147 | `0x57f40c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 148 | `0x57f410` | **BRANCH** | `` | `(ram, 0x57f450, 1)` | Unconditional jump to target address |
| 149 | `0x57f424` | **CALLOTHER** | `(unique, 0x10000243, 8)` | `(const, 0x10000000, 4), (const, 0xd9a9421b0057f424, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 150 | `0x57f424` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000024b, 8), (unique, 0x10000243,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 151 | `0x57f424` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x57f424` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8), (const, 0xc6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x57f428` | **BRANCH** | `` | `(ram, 0x57f43c, 1)` | Unconditional jump to target address |
| 154 | `0x57f434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x57f438` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000017b, 8), (u...` | Direct function call |
| 156 | `0x57f438` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x57f438` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x57f438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x57f438` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x57f438` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x57f438` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x57f438` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x57f438` | **COPY** | `(unique, 0x1000017b, 8)` | `(const, 0x84b3a0, 8)` | Direct copy/assignment of a value |
| 164 | `0x57f43c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x57f43c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x57f43c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x57f43c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x57f43c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x57f43c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x57f43c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x57f444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x57f448` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000193, 8), (unique, 0x23700, 8)` | Direct function call |
| 173 | `0x57f448` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x57f448` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x57f448` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x57f448` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x57f448` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x57f448` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x57f448` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x57f448` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x57f450` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x57f450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x57f450` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x57f450` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x57f450` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x57f450` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x57f450` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x57f450` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x57f454` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 190 | `0x57f454` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x57f454` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x57f454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x57f454` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x57f454` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x57f454` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x57f454` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x57f45c` | **CALL** | `` | `(ram, 0x327460, 8), (const, 0x0, 1)` | Direct function call |
| 198 | `0x57f45c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x57f45c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x57f45c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x57f45c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x57f45c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x57f45c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x57f45c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x57f468` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 206 | `0x57f468` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x57f468` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x57f468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x57f468` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x57f468` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x57f468` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x57f468` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x57f478` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 214 | `0x57f478` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000026c, 4)` | Zero-extend integer to a larger bit-width |
| 215 | `0x57f478` | **CAST** | `(unique, 0x1000026c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 216 | `0x57f47c` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 217 | `0x57f47c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000270, 16)` | P-code operation |
| 218 | `0x57f47c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x57f47c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x57f47c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x57f47c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x57f47c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x57f47c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x57f47c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x57f47c` | **CAST** | `(unique, 0x10000270, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 226 | `0x57f494` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 227 | `0x57f498` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 228 | `0x57f49c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 229 | `0x57f49c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000280, 4)` | Zero-extend integer to a larger bit-width |
| 230 | `0x57f49c` | **CAST** | `(unique, 0x10000280, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 231 | `0x57f4a0` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 232 | `0x57f4a0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000284, 16)` | P-code operation |
| 233 | `0x57f4a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x57f4a0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x57f4a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x57f4a0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x57f4a0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x57f4a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x57f4a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x57f4a0` | **CAST** | `(unique, 0x10000284, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 241 | `0x57f4a8` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 242 | `0x57f4a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x57f4a8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x57f4a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x57f4a8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x57f4a8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x57f4a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x57f4a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x57f4b0` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 250 | `0x57f4b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x57f4b0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x57f4b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x57f4b0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x57f4b0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x57f4b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x57f4b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x57f4b4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 258 | `0x57f4b8` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 259 | `0x57f4b8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000294, 16)` | P-code operation |
| 260 | `0x57f4b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x57f4b8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x57f4b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x57f4b8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x57f4b8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x57f4b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x57f4b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x57f4b8` | **CAST** | `(unique, 0x10000294, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 268 | `0x57f4c0` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 269 | `0x57f4c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x57f4c0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x57f4c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x57f4c0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x57f4c0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x57f4c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x57f4c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x57f4c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x57f4d8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 278 | `0x57f4d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x57f4d8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x57f4d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x57f4d8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x57f4d8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x57f4d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x57f4d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x57f4dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x57f4e0` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 287 | `0x57f4e0` | **SUBPIECE** | `(unique, 0x100002a4, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 288 | `0x57f4e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x57f4e0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x57f4e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x57f4e0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x57f4e0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x57f4e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x57f4e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x57f4e0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| 296 | `0x57f4e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x57f4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x57f4e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 299 | `0x57f4e8` | **CBRANCH** | `` | `(ram, 0x57f4f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 300 | `0x57f4ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x57f4ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x57f4f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 303 | `0x57f4f0` | **CBRANCH** | `` | `(ram, 0x57f584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 304 | `0x57f504` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x10000183, 8), (const, 0x9, 1)` | Direct function call |
| 305 | `0x57f504` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x57f504` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x57f504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x57f504` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x57f504` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x57f504` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x57f504` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x57f504` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x57f508` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 314 | `0x57f508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x57f50c` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x100002a8, 4)` | Direct function call |
| 316 | `0x57f50c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x57f50c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x57f50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x57f50c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x57f50c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x57f50c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x57f50c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x57f50c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x57f50c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x57f50c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x57f50c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x57f50c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x57f50c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x57f50c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x57f50c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x57f50c` | **CAST** | `(unique, 0x100002a8, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 332 | `0x57f510` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 333 | `0x57f510` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x57f510` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x57f510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x57f510` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x57f510` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x57f510` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x57f510` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x57f514` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 341 | `0x57f514` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 342 | `0x57f518` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 343 | `0x57f518` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x57f518` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x57f518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x57f518` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x57f518` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x57f518` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x57f518` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x57f524` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 351 | `0x57f524` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 352 | `0x57f534` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 353 | `0x57f540` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 354 | `0x57f544` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 355 | `0x57f550` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0xc3e00000, 4)` | Floating-point division |
| 356 | `0x57f558` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 357 | `0x57f558` | **CBRANCH** | `` | `(ram, 0x57f55c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 358 | `0x57f558` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 359 | `0x57f55c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 360 | `0x57f55c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 361 | `0x57f55c` | **MULTIEQUAL** | `(unique, 0x1000015f, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x57f560` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 363 | `0x57f560` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 364 | `0x57f564` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 365 | `0x57f564` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x57f564` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x57f564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x57f564` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x57f564` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x57f564` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x57f564` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x57f568` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 373 | `0x57f56c` | **CALLOTHER** | `(unique, 0x100002ac, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 374 | `0x57f56c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| 375 | `0x57f578` | **CALL** | `` | `(ram, 0x329bc0, 8), (unique, 0x1000015f, 4), (register, 0x5020, 4), (...` | Direct function call |
| 376 | `0x57f578` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x57f578` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x57f578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x57f578` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x57f578` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x57f578` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x57f578` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x57f57c` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 384 | `0x57f57c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x57f57c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x57f57c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x57f57c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x57f57c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x57f57c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x57f57c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x57f580` | **BRANCH** | `` | `(ram, 0x57f2f0, 1)` | Unconditional jump to target address |
| 392 | `0x57f594` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x1000018b, 8), (const, 0x7, 1)` | Direct function call |
| 393 | `0x57f594` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x57f594` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x57f594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x57f594` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x57f594` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x57f594` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x57f594` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x57f594` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x57f598` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 402 | `0x57f59c` | **BRANCH** | `` | `(ram, 0x57f50c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| BOOL_AND | Boolean AND |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2635 | 2635 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2635 | 2636 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2636 | 2637 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2637 | 2664 | 27 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2638 | 2664 | 26 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2639 | 2664 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2662 | 3162 | 500 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2662 | 3181 | 519 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2639 | 2662 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2640 | 2662 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2640 | 2663 | 23 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2641 | 2663 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2641 | 2642 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2642 | 2643 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2643 | 2644 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2644 | 2645 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2645 | 2646 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2646 | 2647 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2647 | 2648 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2648 | 2649 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2649 | 2650 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2650 | 2651 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2651 | 2653 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2653 | 2661 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2654 | 2655 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2654 | 2661 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2655 | 2656 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2656 | 2657 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2657 | 2658 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2658 | 2659 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2659 | 2659 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2652 | 2661 | 9 |
| fVar9 | (register, 0x5020, 4) | ? | — | 547 | 588 | 41 |
| fVar9 | (register, 0x5020, 4) | ? | — | 602 | 3196 | 2594 |
| x | (unique, 0x1000015f, 4) | ? | — | 602 | 2625 | 2023 |
| x | (register, 0x5000, 4) | ? | — | 542 | 2625 | 2083 |
| x | (register, 0x5100, 4) | ? | — | 2250 | 2625 | 375 |
| fVar8 | (register, 0x5000, 4) | ? | — | 590 | 591 | 1 |
| ptVar7 | (register, 0x4000, 8) | ? | — | 144 | 3129 | 2985 |
| pCharacters | (register, 0x4000, 8) | ? | — | 343 | 1439 | 1096 |
| pCharacters | (register, 0x40a0, 8) | ? | — | 602 | 1439 | 837 |
| pCharacters | (register, 0x40a0, 8) | ? | — | 644 | 1439 | 795 |
| this | (register, 0x4000, 8) | ? | — | 3128 | 3141 | 13 |
| uVar5 | (unique, 0x10000257, 4) | ? | — | 2565 | 3183 | 618 |
| uVar5 | (unique, 0x1000025b, 4) | ? | — | 2565 | 3184 | 619 |
| uVar5 | (unique, 0x1000025f, 4) | ? | — | 2565 | 3185 | 620 |
| uVar5 | (register, 0x4000, 4) | ? | — | 496 | 504 | 8 |
| uVar5 | (register, 0x4040, 4) | ? | — | 297 | 2565 | 2268 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 97 | 98 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 104 | 3126 | 3022 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 123 | 3127 | 3004 |
| Color | (register, 0x4000, 4) | ? | — | 2590 | 3195 | 605 |
| Color | (register, 0x4000, 4) | ? | — | 2588 | 2590 | 2 |
| Color | (register, 0x4000, 4) | ? | — | 2589 | 2590 | 1 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 243 | 3188 | 2945 |
| uVar4 | (register, 0x4000, 4) | ? | — | 488 | 489 | 1 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 243 | 789 | 546 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 238 | 789 | 551 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 216 | 789 | 573 |
| uVar3 | (unique, 0x10000253, 4) | ? | — | 187 | 3182 | 2995 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 221 | 243 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x57f388 | INDIRECT@0x57f438, MULTIEQUAL@0x57f450 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x57f43c | INDIRECT@0x57f448 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x57f450 | INDIRECT@0x57f454 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x57f50c | INDIRECT@0x57f50c |
| x | (unique, 0x1000015f, 4) | 0x57f55c | CALL@0x57f578 |
| pCharacters | (register, 0x40a0, 8) | 0x57f450 | CALL@0x57f578 |
| uVar5 | (register, 0x4040, 4) | 0x57f3d4 | SUBPIECE@0x57f3d4, INT_AND@0x57f3e0 |
| Color | (register, 0x4000, 4) | 0x57f50c | CAST@0x57f50c |
| iVar2 | (unique, 0x3b200, 4) | 0x57f3b0 | INT_ADD@0x57f3b4 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 144

## Decompiler AST

Nodes: 840 | Edges: 839

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57f29c | — |
| block_1 | BlockNode | B1 | 0x57f30c | — |
| block_2 | BlockNode | B2 | 0x57f31c | — |
| block_3 | BlockNode | B3 | 0x57f334 | — |
| block_4 | BlockNode | B4 | 0x57f34c | — |
| block_5 | BlockNode | B5 | 0x57f354 | — |
| block_6 | BlockNode | B6 | 0x57f35c | — |
| block_7 | BlockNode | B7 | 0x57f368 | — |
| block_8 | BlockNode | B8 | 0x57f370 | — |
| block_9 | BlockNode | B9 | 0x57f388 | — |
| block_10 | BlockNode | B10 | 0x57f3a0 | — |
| block_11 | BlockNode | B11 | 0x57f3b0 | — |
| block_12 | BlockNode | B12 | 0x57f3b0 | — |
| block_13 | BlockNode | B13 | 0x57f3bc | — |
| block_14 | BlockNode | B14 | 0x57f3d0 | — |
| block_15 | BlockNode | B15 | 0x57f3c4 | — |
| block_16 | BlockNode | B16 | 0x57f3c8 | — |
| block_17 | BlockNode | B17 | 0x57f3d4 | — |
| block_18 | BlockNode | B18 | 0x57f40c | — |
| block_19 | BlockNode | B19 | 0x57f3e0 | — |
| block_20 | BlockNode | B20 | 0x57f414 | — |
| block_21 | BlockNode | B21 | 0x57f3ec | — |
| block_22 | BlockNode | B22 | 0x57f42c | — |
| block_23 | BlockNode | B23 | 0x57f3f4 | — |
| block_24 | BlockNode | B24 | 0x57f43c | — |
| block_25 | BlockNode | B25 | 0x57f450 | — |
| block_26 | BlockNode | B26 | 0x57f4ec | — |
| block_27 | BlockNode | B27 | 0x57f4f4 | — |
| block_28 | BlockNode | B28 | 0x57f584 | — |
| block_29 | BlockNode | B29 | 0x57f50c | — |
| block_30 | BlockNode | B30 | 0x57f558 | — |
| block_31 | BlockNode | B31 | 0x57f55c | — |
| block_32 | BlockNode | B32 | 0x57f2f0 | — |
| stmt_0 | StmtNode | assignment | 0x57f29c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57f2ec | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000165, 1), (unique, 0x10000166, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x57f2ec | 2 |
| expr_5 | ExprNode | None (ram, 0x57f30c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57f2ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000165, 1) (unique, 0x10000167, 1), (unique, 0x10000168, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57f2ec | 4 |
| expr_9 | ExprNode | (unique, 0x10000166, 1) (ram, 0xcba913, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x57f2ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000167, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57f2ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000168, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57f2f0 | 7 |
| expr_15 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)... | — | — |
| stmt_16 | StmtNode | assignment | 0x57f2f0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_18 | StmtNode | assignment | 0x57f2f0 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_20 | StmtNode | assignment | 0x57f2f0 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_22 | StmtNode | assignment | 0x57f2f0 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_24 | StmtNode | assignment | 0x57f2f0 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_26 | StmtNode | return | 0x57f308 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57f308 | 14 |
| expr_29 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x57f308 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57f308 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x57f308 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x57f308 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x57f308 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_40 | StmtNode | call | 0x57f314 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_42 | StmtNode | assignment | 0x57f314 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x61, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x57f314 | 22 |
| expr_45 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x61, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x57f314 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x57f314 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x61, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x57f314 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x61, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x57f314 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x61, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x57f314 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x61, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x57f318 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x57f318 | 29 |
| expr_59 | ExprNode | None (ram, 0x57f2f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x57f324 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_62 | StmtNode | assignment | 0x57f324 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x68, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x57f324 | 32 |
| expr_65 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x68, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x57f324 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x57f324 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x68, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x57f324 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x68, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x57f324 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x68, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x57f324 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x68, 4) | — | — |
| stmt_76 | StmtNode | load | 0x57f328 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x57f328 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x57f32c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x57f330 | 41 |
| expr_83 | ExprNode | None (ram, 0x57f2f0, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | call | 0x57f33c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_86 | StmtNode | assignment | 0x57f33c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x7b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x57f33c | 44 |
| expr_89 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x7b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x57f33c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x57f33c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x7b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x57f33c | 47 |
| expr_95 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x7b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x57f33c | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x57f33c | 49 |
| expr_99 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7b, 4) | — | — |
| stmt_100 | StmtNode | load | 0x57f340 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x57f340 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x57f344 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x57f348 | 53 |
| expr_107 | ExprNode | None (ram, 0x57f2f0, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x57f34c | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x57f34c | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x57f350 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x57f350 | 57 |
| expr_115 | ExprNode | None (ram, 0x57f388, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | call | 0x57f354 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x31bde0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x57f354 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x90, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x57f354 | 60 |
| expr_121 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x90, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x57f354 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x57f354 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x90, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x57f354 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x90, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x57f354 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x90, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x57f354 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x90, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x57f354 | 66 |
| expr_133 | ExprNode | (unique, 0x10000253, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x57f358 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x57f358 | 68 |
| expr_137 | ExprNode | None (ram, 0x57f388, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | load | 0x57f35c | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x57f35c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x57f364 | 71 |
| expr_143 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000263, 1), (const, 0x4, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x57f364 | 72 |
| expr_145 | ExprNode | None (ram, 0x57f388, 1), (unique, 0x1d00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x57f364 | 73 |
| expr_147 | ExprNode | (unique, 0x10000263, 1) (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x57f368 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x57f36c | 75 |
| expr_151 | ExprNode | None (ram, 0x57f388, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | store | 0x57f37c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x57f37c | 77 |
| expr_155 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xb7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x57f37c | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x57f37c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xb7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x57f37c | 80 |
| expr_161 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xb7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x57f37c | 81 |
| expr_163 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x57f37c | 82 |
| expr_165 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x57f37c | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x57f380 | 84 |
| expr_169 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000253, 4), (const, 0x9c4, 4) | — | — |
| stmt_170 | StmtNode | store | 0x57f384 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x57f384 | 86 |
| expr_173 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xc0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x57f384 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x57f384 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xc0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x57f384 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xc0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x57f384 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57f384 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x57f384 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x57f388 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x57f388 | 94 |
| expr_189 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)... | — | — |
| stmt_190 | StmtNode | assignment | 0x57f388 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_192 | StmtNode | assignment | 0x57f388 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_194 | StmtNode | assignment | 0x57f388 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_196 | StmtNode | assignment | 0x57f388 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_198 | StmtNode | assignment | 0x57f388 | 99 |
| expr_199 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_200 | StmtNode | load | 0x57f390 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x57f390 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x57f398 | 102 |
| expr_205 | ExprNode | (register, 0x105, 1) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x57f39c | 103 |
| expr_207 | ExprNode | None (ram, 0x57f2f0, 1), (register, 0x105, 1) | — | — |
| stmt_208 | StmtNode | load | 0x57f3a0 | 104 |
| expr_209 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x57f3a0 | 105 |
| expr_211 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x57f3a0 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001db, 8), (const, 0x25, 8) | — | — |
| stmt_214 | StmtNode | load | 0x57f3a4 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x57f3a4 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x57f3a8 | 109 |
| expr_219 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x57f3a8 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x57f3ac | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x57f3b0 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x57f3b0 | 113 |
| expr_227 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x57f3b0 | 114 |
| expr_229 | ExprNode | (unique, 0x3b200, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x57f3b4 | 115 |
| expr_231 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x57f3b8 | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x57f3b8 | 117 |
| expr_235 | ExprNode | None (ram, 0x57f2f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x57f3c0 | 118 |
| expr_237 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000264, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x57f3c0 | 119 |
| expr_239 | ExprNode | None (ram, 0x57f3d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x57f3c0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000264, 4) (unique, 0x23d00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x57f3c4 | 121 |
| expr_243 | ExprNode | (unique, 0x7a800, 4) (unique, 0x23d00, 4), (const, 0xd, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x57f3c4 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x57f3c8 | 123 |
| expr_247 | ExprNode | (unique, 0x3f00, 1) (unique, 0x10000268, 4), (const, 0xd, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x57f3c8 | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (unique, 0x10000173, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x57f3c8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000173, 1) (register, 0x108, 1), (unique, 0x3f00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x57f3c8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000025b, 4) (unique, 0x7a800, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x57f3c8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000025f, 4) (unique, 0x23d00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x57f3c8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000268, 4) (unique, 0x23d00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x57f3d0 | 129 |
| expr_259 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xd, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x57f3d0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000257, 4) (unique, 0x22f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x57f3d4 | 131 |
| expr_263 | ExprNode | (unique, 0x7c200, 4) (unique, 0x7bf00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x57f3d4 | 132 |
| expr_265 | ExprNode | (unique, 0x7bf00, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x57f3d4 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 4) (unique, 0x10000257, 4), (unique, 0x1000025b, 4), (uniq... | — | — |
| stmt_268 | StmtNode | assignment | 0x57f3d8 | 134 |
| expr_269 | ExprNode | (unique, 0x7a800, 4) (unique, 0x7c200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x57f3dc | 135 |
| expr_271 | ExprNode | (unique, 0x2400, 1) (unique, 0x7c200, 4), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x57f3dc | 136 |
| expr_273 | ExprNode | None (ram, 0x57f40c, 1), (unique, 0x2400, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x57f3e0 | 137 |
| expr_275 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x57f3e4 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xc, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x57f3e8 | 139 |
| expr_279 | ExprNode | None (ram, 0x57f414, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x57f3ec | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xd, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x57f3f0 | 141 |
| expr_283 | ExprNode | None (ram, 0x57f42c, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | call | 0x57f404 | 142 |
| expr_285 | ExprNode | (unique, 0x10000233, 8) (const, 0x10000000, 4), (const, 0x46f70e030057f404, 8) | — | — |
| stmt_286 | StmtNode | call | 0x57f404 | 143 |
| expr_287 | ExprNode | None (const, 0x10000004, 4), (unique, 0x1000023b, 8), (unique, 0x10000233, 8)... | — | — |
| stmt_288 | StmtNode | assignment | 0x57f404 | 144 |
| expr_289 | ExprNode | (unique, 0x1000023b, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x57f404 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8), (const, 0xc58, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x57f408 | 146 |
| expr_293 | ExprNode | None (ram, 0x57f43c, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x57f40c | 147 |
| expr_295 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x57f410 | 148 |
| expr_297 | ExprNode | None (ram, 0x57f450, 1) | — | — |
| stmt_298 | StmtNode | call | 0x57f424 | 149 |
| expr_299 | ExprNode | (unique, 0x10000243, 8) (const, 0x10000000, 4), (const, 0xd9a9421b0057f424, 8) | — | — |
| stmt_300 | StmtNode | call | 0x57f424 | 150 |
| expr_301 | ExprNode | None (const, 0x10000004, 4), (unique, 0x1000024b, 8), (unique, 0x10000243, 8)... | — | — |
| stmt_302 | StmtNode | assignment | 0x57f424 | 151 |
| expr_303 | ExprNode | (unique, 0x1000024b, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x57f424 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8), (const, 0xc6b, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x57f428 | 153 |
| expr_307 | ExprNode | None (ram, 0x57f43c, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x57f434 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_310 | StmtNode | call | 0x57f438 | 155 |
| expr_311 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000017b, 8), (uniq... | — | — |
| stmt_312 | StmtNode | assignment | 0x57f438 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x279, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x57f438 | 157 |
| expr_315 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x279, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x57f438 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x279, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x57f438 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x279, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x57f438 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x279, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x57f438 | 161 |
| expr_323 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x279, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x57f438 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x279, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x57f438 | 163 |
| expr_327 | ExprNode | (unique, 0x1000017b, 8) (const, 0x84b3a0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x57f43c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x57f43c | 165 |
| expr_331 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x57f43c | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x57f43c | 167 |
| expr_335 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x57f43c | 168 |
| expr_337 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x57f43c | 169 |
| expr_339 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x57f43c | 170 |
| expr_341 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x57f444 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_344 | StmtNode | call | 0x57f448 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000193, 8), (unique, 0... | — | — |
| stmt_346 | StmtNode | assignment | 0x57f448 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x157, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x57f448 | 174 |
| expr_349 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x157, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x57f448 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x157, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x57f448 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x157, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x57f448 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x157, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x57f448 | 178 |
| expr_357 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x157, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x57f448 | 179 |
| expr_359 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x157, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x57f448 | 180 |
| expr_361 | ExprNode | (unique, 0x10000193, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x57f450 | 181 |
| expr_363 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x57f450 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x57f450 | 183 |
| expr_367 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x57f450 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x57f450 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x57f450 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x57f450 | 187 |
| expr_375 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x57f450 | 188 |
| expr_377 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_378 | StmtNode | call | 0x57f454 | 189 |
| expr_379 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x2, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x57f454 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x15b, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x57f454 | 191 |
| expr_383 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x15b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x57f454 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x57f454 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x15b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x57f454 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x15b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x57f454 | 195 |
| expr_391 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x15b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x57f454 | 196 |
| expr_393 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x15b, 4) | — | — |
| stmt_394 | StmtNode | call | 0x57f45c | 197 |
| expr_395 | ExprNode | None (ram, 0x327460, 8), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x57f45c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x15f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x57f45c | 199 |
| expr_399 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x15f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x57f45c | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x57f45c | 201 |
| expr_403 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x15f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x57f45c | 202 |
| expr_405 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x15f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x57f45c | 203 |
| expr_407 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x15f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x57f45c | 204 |
| expr_409 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x15f, 4) | — | — |
| stmt_410 | StmtNode | call | 0x57f468 | 205 |
| expr_411 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x57f468 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x165, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x57f468 | 207 |
| expr_415 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x165, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x57f468 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x165, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x57f468 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x165, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x57f468 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x165, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x57f468 | 211 |
| expr_423 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x165, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x57f468 | 212 |
| expr_425 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x165, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x57f478 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x57f478 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 16) (unique, 0x1000026c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x57f478 | 215 |
| expr_431 | ExprNode | (unique, 0x1000026c, 4) (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | call | 0x57f47c | 216 |
| expr_433 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x57f47c | 217 |
| expr_435 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000270, 16) | — | — |
| stmt_436 | StmtNode | assignment | 0x57f47c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x175, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x57f47c | 219 |
| expr_439 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x175, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x57f47c | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x175, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x57f47c | 221 |
| expr_443 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x175, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x57f47c | 222 |
| expr_445 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x175, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x57f47c | 223 |
| expr_447 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x175, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x57f47c | 224 |
| expr_449 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x175, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x57f47c | 225 |
| expr_451 | ExprNode | (unique, 0x10000270, 16) (register, 0x5000, 16) | — | — |
| stmt_452 | StmtNode | assignment | 0x57f494 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x57f498 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x57f49c | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x57f49c | 229 |
| expr_459 | ExprNode | (register, 0x5000, 16) (unique, 0x10000280, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x57f49c | 230 |
| expr_461 | ExprNode | (unique, 0x10000280, 4) (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | call | 0x57f4a0 | 231 |
| expr_463 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x57f4a0 | 232 |
| expr_465 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000284, 16) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57f29c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x57f2ec | (unique, 0x31500, 1) = bool_and((unique, 0x10000165, 1), (unique, 0x10000166, 1)) | (unique, 0x31500, 1) | (unique, 0x10000165, 1), (unique, 0x10000166, 1) | inferred |
| 2 | 0x57f2ec | if ((unique, 0x31500, 1)) goto (ram, 0x57f30c, 1) |  | (ram, 0x57f30c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x57f2ec | (unique, 0x10000165, 1) = bool_and((unique, 0x10000167, 1), (unique, 0x10000168, 1)) | (unique, 0x10000165, 1) | (unique, 0x10000167, 1), (unique, 0x10000168, 1) | inferred |
| 4 | 0x57f2ec | (unique, 0x10000166, 1) = bool_negate((ram, 0xcba913, 1)) | (unique, 0x10000166, 1) | (ram, 0xcba913, 1) | inferred |
| 5 | 0x57f2ec | (unique, 0x10000167, 1) = bool_negate((ram, 0xcdc595, 1)) | (unique, 0x10000167, 1) | (ram, 0xcdc595, 1) | inferred |
| 6 | 0x57f2ec | (unique, 0x10000168, 1) = bool_negate((ram, 0xcdc594, 1)) | (unique, 0x10000168, 1) | (ram, 0xcdc594, 1) | inferred |
| 7 | 0x57f2f0 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 8 | 0x57f2f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 9 | 0x57f2f0 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 10 | 0x57f2f0 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 11 | 0x57f2f0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 12 | 0x57f2f0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 13 | 0x57f308 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x57f308 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 15 | 0x57f308 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 16 | 0x57f308 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 17 | 0x57f308 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 18 | 0x57f308 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 19 | 0x57f308 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 20 | 0x57f314 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 21 | 0x57f314 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x61, 4) | inferred |
| 22 | 0x57f314 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x61, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x61, 4) | inferred |
| 23 | 0x57f314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 24 | 0x57f314 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x61, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x61, 4) | inferred |
| 25 | 0x57f314 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x61, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x61, 4) | inferred |
| 26 | 0x57f314 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x61, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x61, 4) | inferred |
| 27 | 0x57f314 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x61, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x61, 4) | inferred |
| 28 | 0x57f318 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x57f318 | if ((unique, 0x31600, 1)) goto (ram, 0x57f2f0, 1) |  | (ram, 0x57f2f0, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x57f324 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 31 | 0x57f324 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x68, 4) | inferred |
| 32 | 0x57f324 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x68, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x68, 4) | inferred |
| 33 | 0x57f324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 34 | 0x57f324 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x68, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x68, 4) | inferred |
| 35 | 0x57f324 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x68, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x68, 4) | inferred |
| 36 | 0x57f324 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x68, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x68, 4) | inferred |
| 37 | 0x57f324 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x68, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x68, 4) | inferred |
| 38 | 0x57f328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x57f328 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 40 | 0x57f32c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 41 | 0x57f330 | if ((register, 0x108, 1)) goto (ram, 0x57f2f0, 1) |  | (ram, 0x57f2f0, 1), (register, 0x108, 1) | inferred |
| 42 | 0x57f33c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 43 | 0x57f33c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x7b, 4) | inferred |
| 44 | 0x57f33c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x7b, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x7b, 4) | inferred |
| 45 | 0x57f33c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 46 | 0x57f33c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x7b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x7b, 4) | inferred |
| 47 | 0x57f33c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x7b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x7b, 4) | inferred |
| 48 | 0x57f33c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7b, 4) | inferred |
| 49 | 0x57f33c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7b, 4) | inferred |
| 50 | 0x57f340 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x57f340 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 52 | 0x57f344 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 53 | 0x57f348 | if ((register, 0x108, 1)) goto (ram, 0x57f2f0, 1) |  | (ram, 0x57f2f0, 1), (register, 0x108, 1) | inferred |
| 54 | 0x57f34c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x57f34c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 56 | 0x57f350 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 57 | 0x57f350 | if ((unique, 0x31500, 1)) goto (ram, 0x57f388, 1) |  | (ram, 0x57f388, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x57f354 | (register, 0x4000, 8) = (ram, 0x31bde0, 8)() | (register, 0x4000, 8) | (ram, 0x31bde0, 8) | inferred |
| 59 | 0x57f354 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x90, 4) | inferred |
| 60 | 0x57f354 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x90, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x90, 4) | inferred |
| 61 | 0x57f354 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 62 | 0x57f354 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x90, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x90, 4) | inferred |
| 63 | 0x57f354 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x90, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x90, 4) | inferred |
| 64 | 0x57f354 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x90, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x90, 4) | inferred |
| 65 | 0x57f354 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x90, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x90, 4) | inferred |
| 66 | 0x57f354 | (unique, 0x10000253, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000253, 4) | (ram, 0xcdc558, 4) | inferred |
| 67 | 0x57f358 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x57f358 | if ((unique, 0x31600, 1)) goto (ram, 0x57f388, 1) |  | (ram, 0x57f388, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x57f35c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x57f35c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 71 | 0x57f364 | (unique, 0x1d00, 1) = int_less((unique, 0x10000263, 1), (const, 0x4, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000263, 1), (const, 0x4, 1) | inferred |
| 72 | 0x57f364 | if ((unique, 0x1d00, 1)) goto (ram, 0x57f388, 1) |  | (ram, 0x57f388, 1), (unique, 0x1d00, 1) | inferred |
| 73 | 0x57f364 | (unique, 0x10000263, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000263, 1) | (unique, 0x4a100, 1) | inferred |
| 74 | 0x57f368 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 75 | 0x57f36c | if ((register, 0x108, 1)) goto (ram, 0x57f388, 1) |  | (ram, 0x57f388, 1), (register, 0x108, 1) | inferred |
| 76 | 0x57f37c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 77 | 0x57f37c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xb7, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xb7, 4) | inferred |
| 78 | 0x57f37c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 79 | 0x57f37c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xb7, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xb7, 4) | inferred |
| 80 | 0x57f37c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xb7, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xb7, 4) | inferred |
| 81 | 0x57f37c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb7, 4) | inferred |
| 82 | 0x57f37c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb7, 4) | inferred |
| 83 | 0x57f37c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 84 | 0x57f380 | (unique, 0x22f00, 4) = (unique, 0x10000253, 4) + (const, 0x9c4, 4) | (unique, 0x22f00, 4) | (unique, 0x10000253, 4), (const, 0x9c4, 4) | exact |
| 85 | 0x57f384 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 86 | 0x57f384 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xc0, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xc0, 4) | inferred |
| 87 | 0x57f384 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 88 | 0x57f384 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xc0, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xc0, 4) | inferred |
| 89 | 0x57f384 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xc0, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xc0, 4) | inferred |
| 90 | 0x57f384 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc0, 4) | inferred |
| 91 | 0x57f384 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc0, 4) | inferred |
| 92 | 0x57f384 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 93 | 0x57f388 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 94 | 0x57f388 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 95 | 0x57f388 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 96 | 0x57f388 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 97 | 0x57f388 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 98 | 0x57f388 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 99 | 0x57f388 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 100 | 0x57f390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x57f390 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 102 | 0x57f398 | (register, 0x105, 1) = int_less((ram, 0xcdc558, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | inferred |
| 103 | 0x57f39c | if ((register, 0x105, 1)) goto (ram, 0x57f2f0, 1) |  | (ram, 0x57f2f0, 1), (register, 0x105, 1) | inferred |
| 104 | 0x57f3a0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x57f3a0 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 106 | 0x57f3a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001db, 8), (const, 0x25, 8) | inferred |
| 107 | 0x57f3a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x57f3a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 109 | 0x57f3a8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | exact |
| 110 | 0x57f3a8 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 111 | 0x57f3ac | (register, 0x108, 1) = int_notequal((unique, 0x23d00, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (const, 0xc, 4) | inferred |
| 112 | 0x57f3b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 113 | 0x57f3b0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 114 | 0x57f3b0 | (unique, 0x3b200, 4) = phi((unique, 0x48f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | inferred |
| 115 | 0x57f3b4 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x23d00, 4) | exact |
| 116 | 0x57f3b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 117 | 0x57f3b8 | if ((unique, 0x31500, 1)) goto (ram, 0x57f2f0, 1) |  | (ram, 0x57f2f0, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x57f3c0 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000264, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000264, 4), (const, 0x1, 4) | inferred |
| 119 | 0x57f3c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x57f3d0, 1) |  | (ram, 0x57f3d0, 1), (unique, 0x2b00, 1) | inferred |
| 120 | 0x57f3c0 | (unique, 0x10000264, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000264, 4) | (unique, 0x23d00, 4) | inferred |
| 121 | 0x57f3c4 | (unique, 0x7a800, 4) = (unique, 0x23d00, 4) - (const, 0xd, 4) | (unique, 0x7a800, 4) | (unique, 0x23d00, 4), (const, 0xd, 4) | exact |
| 122 | 0x57f3c4 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 123 | 0x57f3c8 | (unique, 0x3f00, 1) = int_sless((unique, 0x10000268, 4), (const, 0xd, 4)) | (unique, 0x3f00, 1) | (unique, 0x10000268, 4), (const, 0xd, 4) | inferred |
| 124 | 0x57f3c8 | if ((unique, 0x10000173, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000173, 1) | inferred |
| 125 | 0x57f3c8 | (unique, 0x10000173, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x10000173, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 126 | 0x57f3c8 | (unique, 0x1000025b, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x1000025b, 4) | (unique, 0x7a800, 4) | inferred |
| 127 | 0x57f3c8 | (unique, 0x1000025f, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000025f, 4) | (unique, 0x23d00, 4) | inferred |
| 128 | 0x57f3c8 | (unique, 0x10000268, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000268, 4) | (unique, 0x23d00, 4) | inferred |
| 129 | 0x57f3d0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xd, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xd, 4) | exact |
| 130 | 0x57f3d0 | (unique, 0x10000257, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000257, 4) | (unique, 0x22f00, 4) | inferred |
| 131 | 0x57f3d4 | (unique, 0x7c200, 4) = int_sext((unique, 0x7bf00, 1)) | (unique, 0x7c200, 4) | (unique, 0x7bf00, 1) | inferred |
| 132 | 0x57f3d4 | (unique, 0x7bf00, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x7bf00, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 133 | 0x57f3d4 | (register, 0x4040, 4) = phi((unique, 0x10000257, 4), (unique, 0x1000025b, 4), (unique, 0x1000025f, 4)) | (register, 0x4040, 4) | (unique, 0x10000257, 4), (unique, 0x1000025b, 4), (unique, 0x100002... | inferred |
| 134 | 0x57f3d8 | (unique, 0x7a800, 4) = (unique, 0x7c200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x7c200, 4), (const, 0xffffffff, 4) | exact |
| 135 | 0x57f3dc | (unique, 0x2400, 1) = int_sless((unique, 0x7c200, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7c200, 4), (const, 0x1, 4) | inferred |
| 136 | 0x57f3dc | if ((unique, 0x2400, 1)) goto (ram, 0x57f40c, 1) |  | (ram, 0x57f40c, 1), (unique, 0x2400, 1) | inferred |
| 137 | 0x57f3e0 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 138 | 0x57f3e4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xc, 4) | inferred |
| 139 | 0x57f3e8 | if ((register, 0x108, 1)) goto (ram, 0x57f414, 1) |  | (ram, 0x57f414, 1), (register, 0x108, 1) | inferred |
| 140 | 0x57f3ec | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xd, 4) | inferred |
| 141 | 0x57f3f0 | if ((register, 0x108, 1)) goto (ram, 0x57f42c, 1) |  | (ram, 0x57f42c, 1), (register, 0x108, 1) | inferred |
| 142 | 0x57f404 | (unique, 0x10000233, 8) = (const, 0x10000000, 4)((const, 0x46f70e030057f404, 8)) | (unique, 0x10000233, 8) | (const, 0x10000000, 4), (const, 0x46f70e030057f404, 8) | inferred |
| 143 | 0x57f404 | (const, 0x10000004, 4)((unique, 0x1000023b, 8), (unique, 0x10000233, 8), (const, 0x8, 4)) |  | (const, 0x10000004, 4), (unique, 0x1000023b, 8), (unique, 0x1000023... | inferred |
| 144 | 0x57f404 | (unique, 0x1000023b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x1000023b, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 145 | 0x57f404 | (stack, 0xffffffffffffffb8, 8) = indirect((const, 0x0, 8), (const, 0xc58, 4)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8), (const, 0xc58, 4) | inferred |
| 146 | 0x57f408 | branch((ram, 0x57f43c, 1)) |  | (ram, 0x57f43c, 1) | inferred |
| 147 | 0x57f40c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 148 | 0x57f410 | branch((ram, 0x57f450, 1)) |  | (ram, 0x57f450, 1) | inferred |
| 149 | 0x57f424 | (unique, 0x10000243, 8) = (const, 0x10000000, 4)((const, 0xd9a9421b0057f424, 8)) | (unique, 0x10000243, 8) | (const, 0x10000000, 4), (const, 0xd9a9421b0057f424, 8) | inferred |
| 150 | 0x57f424 | (const, 0x10000004, 4)((unique, 0x1000024b, 8), (unique, 0x10000243, 8), (const, 0x8, 4)) |  | (const, 0x10000004, 4), (unique, 0x1000024b, 8), (unique, 0x1000024... | inferred |
| 151 | 0x57f424 | (unique, 0x1000024b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x1000024b, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 152 | 0x57f424 | (stack, 0xffffffffffffffb8, 8) = indirect((const, 0x0, 8), (const, 0xc6b, 4)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8), (const, 0xc6b, 4) | inferred |
| 153 | 0x57f428 | branch((ram, 0x57f43c, 1)) |  | (ram, 0x57f43c, 1) | inferred |
| 154 | 0x57f434 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 155 | 0x57f438 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x1000017b, 8), (unique, 0x7a800, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000017b, 8), ... | inferred |
| 156 | 0x57f438 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x279, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x279, 4) | inferred |
| 157 | 0x57f438 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x279, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x279, 4) | inferred |
| 158 | 0x57f438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x279, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x279, 4) | inferred |
| 159 | 0x57f438 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x279, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x279, 4) | inferred |
| 160 | 0x57f438 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x279, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x279, 4) | inferred |
| 161 | 0x57f438 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x279, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x279, 4) | inferred |
| 162 | 0x57f438 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x279, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x279, 4) | inferred |
| 163 | 0x57f438 | (unique, 0x1000017b, 8) = copy((const, 0x84b3a0, 8)) | (unique, 0x1000017b, 8) | (const, 0x84b3a0, 8) | inferred |
| 164 | 0x57f43c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 165 | 0x57f43c | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 166 | 0x57f43c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 167 | 0x57f43c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 168 | 0x57f43c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 169 | 0x57f43c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 170 | 0x57f43c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 171 | 0x57f444 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 172 | 0x57f448 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000193, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000193, 8), (unique, 0x23700, 8) | inferred |
| 173 | 0x57f448 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x157, 4) | inferred |
| 174 | 0x57f448 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x157, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x157, 4) | inferred |
| 175 | 0x57f448 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x157, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x157, 4) | inferred |
| 176 | 0x57f448 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x157, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x157, 4) | inferred |
| 177 | 0x57f448 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x157, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x157, 4) | inferred |
| 178 | 0x57f448 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x157, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x157, 4) | inferred |
| 179 | 0x57f448 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x157, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x157, 4) | inferred |
| 180 | 0x57f448 | (unique, 0x10000193, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000193, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 181 | 0x57f450 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 182 | 0x57f450 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 183 | 0x57f450 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 184 | 0x57f450 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 185 | 0x57f450 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 186 | 0x57f450 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 187 | 0x57f450 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 188 | 0x57f450 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 189 | 0x57f454 | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 190 | 0x57f454 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x15b, 4) | inferred |
| 191 | 0x57f454 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x15b, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x15b, 4) | inferred |
| 192 | 0x57f454 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15b, 4) | inferred |
| 193 | 0x57f454 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x15b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x15b, 4) | inferred |
| 194 | 0x57f454 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x15b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x15b, 4) | inferred |
| 195 | 0x57f454 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15b, 4) | inferred |
| 196 | 0x57f454 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15b, 4) | inferred |
| 197 | 0x57f45c | (ram, 0x327460, 8)((const, 0x0, 1)) |  | (ram, 0x327460, 8), (const, 0x0, 1) | inferred |
| 198 | 0x57f45c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x15f, 4) | inferred |
| 199 | 0x57f45c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x15f, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x15f, 4) | inferred |
| 200 | 0x57f45c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15f, 4) | inferred |
| 201 | 0x57f45c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x15f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x15f, 4) | inferred |
| 202 | 0x57f45c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x15f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x15f, 4) | inferred |
| 203 | 0x57f45c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15f, 4) | inferred |
| 204 | 0x57f45c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15f, 4) | inferred |
| 205 | 0x57f468 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 206 | 0x57f468 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x165, 4) | inferred |
| 207 | 0x57f468 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x165, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x165, 4) | inferred |
| 208 | 0x57f468 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x165, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x165, 4) | inferred |
| 209 | 0x57f468 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x165, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x165, 4) | inferred |
| 210 | 0x57f468 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x165, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x165, 4) | inferred |
| 211 | 0x57f468 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x165, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x165, 4) | inferred |
| 212 | 0x57f468 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x165, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x165, 4) | inferred |
| 213 | 0x57f478 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 214 | 0x57f478 | (register, 0x5000, 16) = int_zext((unique, 0x1000026c, 4)) | (register, 0x5000, 16) | (unique, 0x1000026c, 4) | inferred |
| 215 | 0x57f478 | (unique, 0x1000026c, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000026c, 4) | (register, 0x5000, 4) | inferred |
| 216 | 0x57f47c | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 217 | 0x57f47c | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000270, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000270, 16) | inferred |
| 218 | 0x57f47c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x175, 4) | inferred |
| 219 | 0x57f47c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x175, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x175, 4) | inferred |
| 220 | 0x57f47c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 221 | 0x57f47c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x175, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x175, 4) | inferred |
| 222 | 0x57f47c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x175, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x175, 4) | inferred |
| 223 | 0x57f47c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x175, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x175, 4) | inferred |
| 224 | 0x57f47c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x175, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x175, 4) | inferred |
| 225 | 0x57f47c | (unique, 0x10000270, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000270, 16) | (register, 0x5000, 16) | inferred |
| 226 | 0x57f494 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 227 | 0x57f498 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 228 | 0x57f49c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 229 | 0x57f49c | (register, 0x5000, 16) = int_zext((unique, 0x10000280, 4)) | (register, 0x5000, 16) | (unique, 0x10000280, 4) | inferred |
| 230 | 0x57f49c | (unique, 0x10000280, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000280, 4) | (register, 0x5000, 4) | inferred |
| 231 | 0x57f4a0 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 232 | 0x57f4a0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000284, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000284, 16) | inferred |
| 233 | 0x57f4a0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x19a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x19a, 4) | inferred |
| 234 | 0x57f4a0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x19a, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x19a, 4) | inferred |
| 235 | 0x57f4a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19a, 4) | inferred |
| 236 | 0x57f4a0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x19a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x19a, 4) | inferred |
| 237 | 0x57f4a0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x19a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x19a, 4) | inferred |
| 238 | 0x57f4a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19a, 4) | inferred |
| 239 | 0x57f4a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x19a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x19a, 4) | inferred |
| 240 | 0x57f4a0 | (unique, 0x10000284, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000284, 16) | (register, 0x5000, 16) | inferred |
| 241 | 0x57f4a8 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 242 | 0x57f4a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x19d, 4) | inferred |
| 243 | 0x57f4a8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x19d, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x19d, 4) | inferred |
| 244 | 0x57f4a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19d, 4) | inferred |
| 245 | 0x57f4a8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x19d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x19d, 4) | inferred |
| 246 | 0x57f4a8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x19d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x19d, 4) | inferred |
| 247 | 0x57f4a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19d, 4) | inferred |
| 248 | 0x57f4a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x19d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x19d, 4) | inferred |
| 249 | 0x57f4b0 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 250 | 0x57f4b0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1a0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1a0, 4) | inferred |
| 251 | 0x57f4b0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1a0, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1a0, 4) | inferred |
| 252 | 0x57f4b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a0, 4) | inferred |
| 253 | 0x57f4b0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1a0, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1a0, 4) | inferred |
| 254 | 0x57f4b0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1a0, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1a0, 4) | inferred |
| 255 | 0x57f4b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a0, 4) | inferred |
| 256 | 0x57f4b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a0, 4) | inferred |
| 257 | 0x57f4b4 | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 258 | 0x57f4b8 | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 259 | 0x57f4b8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000294, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000294, 16) | inferred |
| 260 | 0x57f4b8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1a8, 4) | inferred |
| 261 | 0x57f4b8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1a8, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1a8, 4) | inferred |
| 262 | 0x57f4b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a8, 4) | inferred |
| 263 | 0x57f4b8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1a8, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1a8, 4) | inferred |
| 264 | 0x57f4b8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1a8, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1a8, 4) | inferred |
| 265 | 0x57f4b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a8, 4) | inferred |
| 266 | 0x57f4b8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a8, 4) | inferred |
| 267 | 0x57f4b8 | (unique, 0x10000294, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000294, 16) | (register, 0x5000, 16) | inferred |
| 268 | 0x57f4c0 | (ram, 0x319c70, 8)((const, 0x1, 1)) |  | (ram, 0x319c70, 8), (const, 0x1, 1) | inferred |
| 269 | 0x57f4c0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1ab, 4) | inferred |
| 270 | 0x57f4c0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1ab, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1ab, 4) | inferred |
| 271 | 0x57f4c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ab, 4) | inferred |
| 272 | 0x57f4c0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1ab, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1ab, 4) | inferred |
| 273 | 0x57f4c0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1ab, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1ab, 4) | inferred |
| 274 | 0x57f4c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ab, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ab, 4) | inferred |
| 275 | 0x57f4c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ab, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ab, 4) | inferred |
| 276 | 0x57f4c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 277 | 0x57f4d8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 278 | 0x57f4d8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1bd, 4) | inferred |
| 279 | 0x57f4d8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1bd, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1bd, 4) | inferred |
| 280 | 0x57f4d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bd, 4) | inferred |
| 281 | 0x57f4d8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1bd, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1bd, 4) | inferred |
| 282 | 0x57f4d8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1bd, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1bd, 4) | inferred |
| 283 | 0x57f4d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1bd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1bd, 4) | inferred |
| 284 | 0x57f4d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1bd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1bd, 4) | inferred |
| 285 | 0x57f4dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 286 | 0x57f4e0 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 287 | 0x57f4e0 | (unique, 0x100002a4, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002a4, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 288 | 0x57f4e0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1c6, 4) | inferred |
| 289 | 0x57f4e0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1c6, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1c6, 4) | inferred |
| 290 | 0x57f4e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c6, 4) | inferred |
| 291 | 0x57f4e0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1c6, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1c6, 4) | inferred |
| 292 | 0x57f4e0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1c6, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1c6, 4) | inferred |
| 293 | 0x57f4e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c6, 4) | inferred |
| 294 | 0x57f4e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c6, 4) | inferred |
| 295 | 0x57f4e0 | (register, 0x4000, 4) = cast((unique, 0x100002a4, 4)) | (register, 0x4000, 4) | (unique, 0x100002a4, 4) | inferred |
| 296 | 0x57f4e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x57f4e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 298 | 0x57f4e8 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 299 | 0x57f4e8 | if ((unique, 0x31300, 1)) goto (ram, 0x57f4f4, 1) |  | (ram, 0x57f4f4, 1), (unique, 0x31300, 1) | inferred |
| 300 | 0x57f4ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x57f4ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 302 | 0x57f4f0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 303 | 0x57f4f0 | if ((unique, 0x31500, 1)) goto (ram, 0x57f584, 1) |  | (ram, 0x57f584, 1), (unique, 0x31500, 1) | inferred |
| 304 | 0x57f504 | (ram, 0x324270, 8)((unique, 0x10000183, 8), (const, 0x9, 1)) |  | (ram, 0x324270, 8), (unique, 0x10000183, 8), (const, 0x9, 1) | inferred |
| 305 | 0x57f504 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1dd, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1dd, 4) | inferred |
| 306 | 0x57f504 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1dd, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1dd, 4) | inferred |
| 307 | 0x57f504 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dd, 4) | inferred |
| 308 | 0x57f504 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1dd, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1dd, 4) | inferred |
| 309 | 0x57f504 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1dd, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1dd, 4) | inferred |
| 310 | 0x57f504 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1dd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1dd, 4) | inferred |
| 311 | 0x57f504 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1dd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1dd, 4) | inferred |
| 312 | 0x57f504 | (unique, 0x10000183, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x10000183, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 313 | 0x57f508 | (register, 0x4000, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 314 | 0x57f508 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 315 | 0x57f50c | (ram, 0x32b000, 8)((unique, 0x100002a8, 4)) |  | (ram, 0x32b000, 8), (unique, 0x100002a8, 4) | inferred |
| 316 | 0x57f50c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 317 | 0x57f50c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1e6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1e6, 4) | inferred |
| 318 | 0x57f50c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 319 | 0x57f50c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1e6, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1e6, 4) | inferred |
| 320 | 0x57f50c | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 321 | 0x57f50c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e6, 4) | inferred |
| 322 | 0x57f50c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 323 | 0x57f50c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1e6, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1e6, 4) | inferred |
| 324 | 0x57f50c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 325 | 0x57f50c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1e6, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1e6, 4) | inferred |
| 326 | 0x57f50c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 327 | 0x57f50c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e6, 4) | inferred |
| 328 | 0x57f50c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 329 | 0x57f50c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e6, 4) | inferred |
| 330 | 0x57f50c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 331 | 0x57f50c | (unique, 0x100002a8, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002a8, 4) | (register, 0x4000, 4) | inferred |
| 332 | 0x57f510 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 333 | 0x57f510 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1e8, 4) | inferred |
| 334 | 0x57f510 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1e8, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1e8, 4) | inferred |
| 335 | 0x57f510 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e8, 4) | inferred |
| 336 | 0x57f510 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1e8, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1e8, 4) | inferred |
| 337 | 0x57f510 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1e8, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1e8, 4) | inferred |
| 338 | 0x57f510 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e8, 4) | inferred |
| 339 | 0x57f510 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1e8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1e8, 4) | inferred |
| 340 | 0x57f514 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 341 | 0x57f514 | (register, 0x5100, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5100, 4) | (unique, 0x2b9700, 8) | inferred |
| 342 | 0x57f518 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 343 | 0x57f518 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1f0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1f0, 4) | inferred |
| 344 | 0x57f518 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1f0, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1f0, 4) | inferred |
| 345 | 0x57f518 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f0, 4) | inferred |
| 346 | 0x57f518 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1f0, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1f0, 4) | inferred |
| 347 | 0x57f518 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1f0, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1f0, 4) | inferred |
| 348 | 0x57f518 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f0, 4) | inferred |
| 349 | 0x57f518 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f0, 4) | inferred |
| 350 | 0x57f524 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 351 | 0x57f524 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 352 | 0x57f534 | (register, 0x5000, 4) = float_div((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 353 | 0x57f540 | (register, 0x5000, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5000, 4) | (const, 0x42c80000, 4) | inferred |
| 354 | 0x57f544 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 355 | 0x57f550 | (register, 0x5080, 4) = float_div((register, 0x5020, 4), (const, 0xc3e00000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0xc3e00000, 4) | inferred |
| 356 | 0x57f558 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 357 | 0x57f558 | if ((unique, 0x4100, 1)) goto (ram, 0x57f55c, 1) |  | (ram, 0x57f55c, 1), (unique, 0x4100, 1) | inferred |
| 358 | 0x57f558 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 359 | 0x57f55c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x41a00000, 4) | inferred |
| 360 | 0x57f55c | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 361 | 0x57f55c | (unique, 0x1000015f, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x1000015f, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 362 | 0x57f560 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 363 | 0x57f560 | (register, 0x5140, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 364 | 0x57f564 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 365 | 0x57f564 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x24e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x24e, 4) | inferred |
| 366 | 0x57f564 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x24e, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x24e, 4) | inferred |
| 367 | 0x57f564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24e, 4) | inferred |
| 368 | 0x57f564 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x24e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x24e, 4) | inferred |
| 369 | 0x57f564 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x24e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x24e, 4) | inferred |
| 370 | 0x57f564 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x24e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x24e, 4) | inferred |
| 371 | 0x57f564 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x24e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x24e, 4) | inferred |
| 372 | 0x57f568 | (register, 0x5000, 4) = float_sub((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 373 | 0x57f56c | (unique, 0x100002ac, 4) = (const, 0xa9, 4)((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x100002ac, 4) | (const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 374 | 0x57f56c | (register, 0x5020, 4) = cast((unique, 0x100002ac, 4)) | (register, 0x5020, 4) | (unique, 0x100002ac, 4) | inferred |
| 375 | 0x57f578 | (ram, 0x329bc0, 8)((unique, 0x1000015f, 4), (register, 0x5020, 4), (register, 0x40a0, 8)) |  | (ram, 0x329bc0, 8), (unique, 0x1000015f, 4), (register, 0x5020, 4),... | inferred |
| 376 | 0x57f578 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x25a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x25a, 4) | inferred |
| 377 | 0x57f578 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x25a, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x25a, 4) | inferred |
| 378 | 0x57f578 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25a, 4) | inferred |
| 379 | 0x57f578 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x25a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x25a, 4) | inferred |
| 380 | 0x57f578 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x25a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x25a, 4) | inferred |
| 381 | 0x57f578 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x25a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x25a, 4) | inferred |
| 382 | 0x57f578 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x25a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x25a, 4) | inferred |
| 383 | 0x57f57c | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 384 | 0x57f57c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x25c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x25c, 4) | inferred |
| 385 | 0x57f57c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x25c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x25c, 4) | inferred |
| 386 | 0x57f57c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25c, 4) | inferred |
| 387 | 0x57f57c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x25c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x25c, 4) | inferred |
| 388 | 0x57f57c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x25c, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x25c, 4) | inferred |
| 389 | 0x57f57c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x25c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x25c, 4) | inferred |
| 390 | 0x57f57c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x25c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x25c, 4) | inferred |
| 391 | 0x57f580 | branch((ram, 0x57f2f0, 1)) |  | (ram, 0x57f2f0, 1) | inferred |
| 392 | 0x57f594 | (ram, 0x324270, 8)((unique, 0x1000018b, 8), (const, 0x7, 1)) |  | (ram, 0x324270, 8), (unique, 0x1000018b, 8), (const, 0x7, 1) | inferred |
| 393 | 0x57f594 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x266, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x266, 4) | inferred |
| 394 | 0x57f594 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x266, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x266, 4) | inferred |
| 395 | 0x57f594 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x266, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x266, 4) | inferred |
| 396 | 0x57f594 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x266, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x266, 4) | inferred |
| 397 | 0x57f594 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x266, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x266, 4) | inferred |
| 398 | 0x57f594 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x266, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x266, 4) | inferred |
| 399 | 0x57f594 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x266, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x266, 4) | inferred |
| 400 | 0x57f594 | (unique, 0x1000018b, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x1000018b, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 401 | 0x57f598 | (register, 0x4000, 4) = subpiece((register, 0x8, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 402 | 0x57f59c | branch((ram, 0x57f50c, 1)) |  | (ram, 0x57f50c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x57f29c\n0x57f2ec"]
    BB1["Block 1\n0x57f30c\n0x57f318"]
    BB2["Block 2\n0x57f31c\n0x57f330"]
    BB3["Block 3\n0x57f334\n0x57f348"]
    BB4["Block 4\n0x57f34c\n0x57f350"]
    BB5["Block 5\n0x57f354\n0x57f358"]
    BB6["Block 6\n0x57f35c\n0x57f364"]
    BB7["Block 7\n0x57f368\n0x57f36c"]
    BB8["Block 8\n0x57f370\n0x57f384"]
    BB9["Block 9\n0x57f388\n0x57f39c"]
    BB10["Block 10\n0x57f3a0\n0x57f3b0"]
    BB11["Block 11\n0x57f3b0\n0x57f3b0"]
    BB12["Block 12\n0x57f3b0\n0x57f3b8"]
    BB13["Block 13\n0x57f3bc\n0x57f3c0"]
    BB14["Block 14\n0x57f3d0\n0x57f3d0"]
    BB15["Block 15\n0x57f3c4\n0x57f3c8"]
    BB16["Block 16\n0x57f3c8\n0x57f3c8"]
    BB17["Block 17\n0x57f3d4\n0x57f3dc"]
    BB18["Block 18\n0x57f40c\n0x57f410"]
    BB19["Block 19\n0x57f3e0\n0x57f3e8"]
    BB20["Block 20\n0x57f414\n0x57f428"]
    BB21["Block 21\n0x57f3ec\n0x57f3f0"]
    BB22["Block 22\n0x57f42c\n0x57f438"]
    BB23["Block 23\n0x57f3f4\n0x57f408"]
    BB24["Block 24\n0x57f43c\n0x57f44c"]
    BB25["Block 25\n0x57f450\n0x57f4e8"]
    BB26["Block 26\n0x57f4ec\n0x57f4f0"]
    BB27["Block 27\n0x57f4f4\n0x57f508"]
    BB28["Block 28\n0x57f584\n0x57f59c"]
    BB29["Block 29\n0x57f50c\n0x57f558"]
    BB30["Block 30\n0x57f558\n0x57f558"]
    BB31["Block 31\n0x57f55c\n0x57f580"]
    BB32["Block 32\n0x57f2f0\n0x57f308"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB32
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB32
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB32
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57f29c | 0x57f2ec | 0 | 2 |
| 1 | 0x57f30c | 0x57f318 | 1 | 2 |
| 2 | 0x57f31c | 0x57f330 | 1 | 2 |
| 3 | 0x57f334 | 0x57f348 | 1 | 2 |
| 4 | 0x57f34c | 0x57f350 | 1 | 2 |
| 5 | 0x57f354 | 0x57f358 | 1 | 2 |
| 6 | 0x57f35c | 0x57f364 | 1 | 2 |
| 7 | 0x57f368 | 0x57f36c | 1 | 2 |
| 8 | 0x57f370 | 0x57f384 | 1 | 1 |
| 9 | 0x57f388 | 0x57f39c | 5 | 2 |
| 10 | 0x57f3a0 | 0x57f3b0 | 1 | 2 |
| 11 | 0x57f3b0 | 0x57f3b0 | 1 | 1 |
| 12 | 0x57f3b0 | 0x57f3b8 | 2 | 2 |
| 13 | 0x57f3bc | 0x57f3c0 | 1 | 2 |
| 14 | 0x57f3d0 | 0x57f3d0 | 1 | 1 |
| 15 | 0x57f3c4 | 0x57f3c8 | 1 | 2 |
| 16 | 0x57f3c8 | 0x57f3c8 | 1 | 1 |
| 17 | 0x57f3d4 | 0x57f3dc | 3 | 2 |
| 18 | 0x57f40c | 0x57f410 | 1 | 1 |
| 19 | 0x57f3e0 | 0x57f3e8 | 1 | 2 |
| 20 | 0x57f414 | 0x57f428 | 1 | 1 |
| 21 | 0x57f3ec | 0x57f3f0 | 1 | 2 |
| 22 | 0x57f42c | 0x57f438 | 1 | 1 |
| 23 | 0x57f3f4 | 0x57f408 | 1 | 1 |
| 24 | 0x57f43c | 0x57f44c | 3 | 1 |
| 25 | 0x57f450 | 0x57f4e8 | 2 | 2 |
| 26 | 0x57f4ec | 0x57f4f0 | 1 | 2 |
| 27 | 0x57f4f4 | 0x57f508 | 2 | 1 |
| 28 | 0x57f584 | 0x57f59c | 1 | 1 |
| 29 | 0x57f50c | 0x57f558 | 2 | 2 |
| 30 | 0x57f558 | 0x57f558 | 1 | 1 |
| 31 | 0x57f55c | 0x57f580 | 2 | 1 |
| 32 | 0x57f2f0 | 0x57f308 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x57f29c\n0x57f2ef"]
    BB1["Block 1\n0x57f2f0\n0x57f30b"]
    BB2["Block 2\n0x57f30c\n0x57f31b"]
    BB3["Block 3\n0x57f31c\n0x57f333"]
    BB4["Block 4\n0x57f334\n0x57f34b"]
    BB5["Block 5\n0x57f34c\n0x57f353"]
    BB6["Block 6\n0x57f354\n0x57f35b"]
    BB7["Block 7\n0x57f35c\n0x57f367"]
    BB8["Block 8\n0x57f368\n0x57f36f"]
    BB9["Block 9\n0x57f370\n0x57f387"]
    BB10["Block 10\n0x57f388\n0x57f39f"]
    BB11["Block 11\n0x57f3a0\n0x57f3bb"]
    BB12["Block 12\n0x57f3bc\n0x57f3c3"]
    BB13["Block 13\n0x57f3c4\n0x57f3cf"]
    BB14["Block 14\n0x57f3d0\n0x57f3d3"]
    BB15["Block 15\n0x57f3d4\n0x57f3df"]
    BB16["Block 16\n0x57f3e0\n0x57f3eb"]
    BB17["Block 17\n0x57f3ec\n0x57f3f3"]
    BB18["Block 18\n0x57f3f4\n0x57f40b"]
    BB19["Block 19\n0x57f40c\n0x57f413"]
    BB20["Block 20\n0x57f414\n0x57f42b"]
    BB21["Block 21\n0x57f42c\n0x57f437"]
    BB22["Block 22\n0x57f438\n0x57f43b"]
    BB23["Block 23\n0x57f43c\n0x57f44f"]
    BB24["Block 24\n0x57f450\n0x57f4eb"]
    BB25["Block 25\n0x57f4ec\n0x57f4f3"]
    BB26["Block 26\n0x57f4f4\n0x57f50b"]
    BB27["Block 27\n0x57f50c\n0x57f583"]
    BB28["Block 28\n0x57f584\n0x57f59f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB1
    BB28 -->|"UNCONDITIONAL JUMP"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57f29c | 0x57f2ef | 21 |
| 1 | 0x57f2f0 | 0x57f30b | 7 |
| 2 | 0x57f30c | 0x57f31b | 4 |
| 3 | 0x57f31c | 0x57f333 | 6 |
| 4 | 0x57f334 | 0x57f34b | 6 |
| 5 | 0x57f34c | 0x57f353 | 2 |
| 6 | 0x57f354 | 0x57f35b | 2 |
| 7 | 0x57f35c | 0x57f367 | 3 |
| 8 | 0x57f368 | 0x57f36f | 2 |
| 9 | 0x57f370 | 0x57f387 | 6 |
| 10 | 0x57f388 | 0x57f39f | 6 |
| 11 | 0x57f3a0 | 0x57f3bb | 7 |
| 12 | 0x57f3bc | 0x57f3c3 | 2 |
| 13 | 0x57f3c4 | 0x57f3cf | 3 |
| 14 | 0x57f3d0 | 0x57f3d3 | 1 |
| 15 | 0x57f3d4 | 0x57f3df | 3 |
| 16 | 0x57f3e0 | 0x57f3eb | 3 |
| 17 | 0x57f3ec | 0x57f3f3 | 2 |
| 18 | 0x57f3f4 | 0x57f40b | 6 |
| 19 | 0x57f40c | 0x57f413 | 2 |
| 20 | 0x57f414 | 0x57f42b | 6 |
| 21 | 0x57f42c | 0x57f437 | 3 |
| 22 | 0x57f438 | 0x57f43b | 1 |
| 23 | 0x57f43c | 0x57f44f | 5 |
| 24 | 0x57f450 | 0x57f4eb | 39 |
| 25 | 0x57f4ec | 0x57f4f3 | 2 |
| 26 | 0x57f4f4 | 0x57f50b | 6 |
| 27 | 0x57f50c | 0x57f583 | 30 |
| 28 | 0x57f584 | 0x57f59f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 13 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 19 | 24 |
| 17 | 25 |
| 25 | 26 |
| 25 | 27 |
| 26 | 28 |
| 25 | 29 |
| 29 | 30 |
| 29 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x31bde0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x327460, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x324270, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (const, 0xa9, 4) |

## Call Graph

```mermaid
flowchart LR
    DisplayRadioStationName["DisplayRadioStationName"]
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> DisplayRadioStationName
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DisplayRadioStationName -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DisplayRadioStationName -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DisplayRadioStationName -->|"call"| FindPlayerVehicle_callee
    StaticGetPlayerVehicleAudioSettingsForRadio_callee["StaticGetPlayerVehicleAudioSettingsForRadio"]
    DisplayRadioStationName -->|"call"| StaticGetPlayerVehicleAudioSettingsForRadio_callee
    None_callee[""]
    DisplayRadioStationName -->|"call"| None_callee
    None_callee[""]
    DisplayRadioStationName -->|"call"| None_callee
    None_callee[""]
    DisplayRadioStationName -->|"call"| None_callee
    None_callee[""]
    DisplayRadioStationName -->|"call"| None_callee
    sprintf_callee["sprintf"]
    DisplayRadioStationName -->|"call"| sprintf_callee
    Get_callee["Get"]
    DisplayRadioStationName -->|"call"| Get_callee
    SetFontStyle_callee["SetFontStyle"]
    DisplayRadioStationName -->|"call"| SetFontStyle_callee
    SetJustify_callee["SetJustify"]
    DisplayRadioStationName -->|"call"| SetJustify_callee
    SetBackground_callee["SetBackground"]
    DisplayRadioStationName -->|"call"| SetBackground_callee
    SetWrapx_callee["SetWrapx"]
    DisplayRadioStationName -->|"call"| SetWrapx_callee
    SetScale_callee["SetScale"]
    DisplayRadioStationName -->|"call"| SetScale_callee
    SetProportional_callee["SetProportional"]
    DisplayRadioStationName -->|"call"| SetProportional_callee
    SetOrientation_callee["SetOrientation"]
    DisplayRadioStationName -->|"call"| SetOrientation_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    DisplayRadioStationName -->|"call"| SetRightJustifyWrap_callee
    SetEdge_callee["SetEdge"]
    DisplayRadioStationName -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    DisplayRadioStationName -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DisplayRadioStationName -->|"call"| SetDropColor_callee
    GetRGBA_callee["GetRGBA"]
    DisplayRadioStationName -->|"call"| GetRGBA_callee
    SetColor_callee["SetColor"]
    DisplayRadioStationName -->|"call"| SetColor_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    DisplayRadioStationName -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    DisplayRadioStationName -->|"call"| OS_ScreenGetHeight_callee
    GetHeight_callee["GetHeight"]
    DisplayRadioStationName -->|"call"| GetHeight_callee
    None_callee[""]
    DisplayRadioStationName -->|"call"| None_callee
    PrintString_callee["PrintString"]
    DisplayRadioStationName -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    DisplayRadioStationName -->|"call"| RenderFontBuffer_callee
    GetRGBA_callee["GetRGBA"]
    DisplayRadioStationName -->|"call"| GetRGBA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x321870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x57f314` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x57f324` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x57f33c` | No | Yes | FindPlayerVehicle |
| `StaticGetPlayerVehicleAudioSettingsForRadio` | `CAEVehicleAudioEntity` | `0x31bde0` | `0x57f354` | No | Yes | StaticGetPlayerVehicleAudioSettingsForRadio |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x57f404` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x57f404` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x57f424` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x57f424` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x57f438` | No | Yes | sprintf |
| `Get` | `CText` | `0x319730` | `0x57f448` | No | Yes | Get |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x57f454` | No | Yes | SetFontStyle |
| `SetJustify` | `CFont` | `0x327460` | `0x57f45c` | No | Yes | SetJustify |
| `SetBackground` | `CFont` | `0x31f520` | `0x57f468` | No | Yes | SetBackground |
| `SetWrapx` | `CFont` | `0x32a390` | `0x57f47c` | No | Yes | SetWrapx |
| `SetScale` | `CFont` | `0x320440` | `0x57f4a0` | No | Yes | SetScale |
| `SetProportional` | `CFont` | `0x3248c0` | `0x57f4a8` | No | Yes | SetProportional |
| `SetOrientation` | `CFont` | `0x32f160` | `0x57f4b0` | No | Yes | SetOrientation |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x57f4b8` | No | Yes | SetRightJustifyWrap |
| `SetEdge` | `CFont` | `0x319c70` | `0x57f4c0` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x57f4d8` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x57f4e0` | No | Yes | SetDropColor |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x57f504` | No | Yes | GetRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x57f50c` | No | Yes | SetColor |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x57f510` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x57f518` | No | Yes | OS_ScreenGetHeight |
| `GetHeight` | `CFont` | `0x32deb0` | `0x57f564` | No | Yes | GetHeight |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x57f56c` | No | No |  |
| `PrintString` | `CFont` | `0x329bc0` | `0x57f578` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x57f57c` | No | Yes | RenderFontBuffer |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x57f594` | No | Yes | GetRGBA |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ce8` | — | — | DATA | No | Yes |
| `0x32187c` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876b30` | — | — | INDIRECTION | No | Yes |
| `0x8c8918` | — | — | DATA | No | Yes |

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

