# Function: `HandleInput`

> **Qualified Name:** `SelectScreen::SettingSelection::HandleInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x461e70` |
| **Signature** | `void HandleInput(SettingSelection * this, SelectScreen * fromScreen, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen::SettingSelection` |
| **Class** | `SettingSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x461e70` .. `0x462007` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1531
DWARF DIE: 2c5165
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandleInput(SettingSelection * this, SelectScreen * fromScreen, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x461e70
 * Qualified namespace: SelectScreen::SettingSelection
 * Class / struct (namespace): SettingSelection
 * Signature: void HandleInput(SettingSelection * this, SelectScreen * fromScreen, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: IsPressedNegative @ 0x322af0 | CHID
 * CALLEE: IsPressedPositive @ 0x31fc80 | CHID
 * CALLEE: NeedsAmazonDownload @ 0x328780 | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: RightPressed @ 0x32a890 | (global)
 * CALLEE: e843419@00cc_00000e3e_194 @ 0x4622e4 | (global)
 * CALLEE: LeftPressed @ 0x325020 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Menu_ApplyAudioSettings @ 0x31f3d0 | (global)
 * CALLEE: SetupLayoutObjects @ 0x31dfd0 | CTouchInterface
 * CALLEE: RetuneRadio @ 0x32c0d0 | CAudioEngine
 * CALLEE: SetHRTF @ 0x327b50 | CAEAudioHardware
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: MobileSetting | MobileSetting
 * TYPE: int | int
 * TYPE: SettingSelection * | SettingSelection
 * TYPE: bool | bool
 * TYPE: int32 * | int32
 */

/* WARNING: Removing unreachable block (ram,0x00462070) */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* MobileMenu.cpp:1531
   DWARF DIE: 2c5165
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandleInput(SettingSelection * this, SelectScreen * fromScreen,
   float deltaTime) */

void __thiscall
SelectScreen::SettingSelection::HandleInput
          (SettingSelection *this,SelectScreen *fromScreen,float deltaTime)

{
  MobileSetting MVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int32 *piVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: bool changed@[???]
                       Unresolved local var: bool isRange@[???] */
                    /* Begin: inline MobileSettingType GetType(MobileSetting setting) */
  if (MobileSettings::settings[this->forSetting].type == MST_Range) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float moveReq@[???]
                       Begin: inline bool LeftHeld(void) */
    bVar3 = CHID::Implements(HID_MAPPING_MENU_LEFT);
    if (bVar3) {
LAB_00461ed0:
      bVar3 = CHID::IsPressed(HID_MAPPING_MENU_LEFT,(float *)0x0);
      if (!bVar3) {
        bVar3 = CHID::IsPressedNegative(HID_MAPPING_PED_MOVE_X);
        fVar8 = 0.0;
        if (!bVar3) goto LAB_00461ef4;
      }
      fVar8 = -1.0;
    }
    else {
      bVar3 = CHID::Implements(HID_MAPPING_PED_MOVE_X);
      fVar8 = 0.0;
      if (bVar3) goto LAB_00461ed0;
    }
LAB_00461ef4:
                    /* Begin: inline bool RightHeld(void) */
    bVar3 = CHID::Implements(HID_MAPPING_MENU_RIGHT);
    if ((bVar3) || (bVar3 = CHID::Implements(HID_MAPPING_PED_MOVE_X), bVar3)) {
      bVar3 = CHID::IsPressed(HID_MAPPING_MENU_RIGHT,(float *)0x0);
      fVar10 = 1.0;
      if ((!bVar3) &&
         (bVar3 = CHID::IsPressedPositive(HID_MAPPING_PED_MOVE_X), fVar10 = 1.0, !bVar3))
      goto LAB_00461f2c;
LAB_00461f38:
      fVar8 = fVar10;
                    /* Begin: inline void PlaySelectSound(void) */
      if ((this->curMoveReq == 0.0) && (bVar3 = NeedsAmazonDownload(), !bVar3)) {
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
      }
    }
    else {
LAB_00461f2c:
      fVar10 = fVar8;
      if (fVar8 != 0.0) goto LAB_00461f38;
    }
    pfVar7 = &this->curMoveReq;
    fVar8 = *pfVar7 + fVar8 * deltaTime * 20.0;
    *pfVar7 = fVar8;
    if (fVar8 <= 1.0) {
      bVar3 = false;
    }
    else {
      do {
                    /* Begin: inline int32 Get(MobileSetting setting) */
        iVar5 = MobileSettings::settings[this->forSetting].value;
        if (iVar5 != MobileSettings::settings[this->forSetting].max) {
                    /* Begin: inline void Set(MobileSetting setting, int32 with)
                       Begin: inline void Set(Setting * this, int32 with) */
          MobileSettings::settings[this->forSetting].value = iVar5 + 1;
          fVar8 = *pfVar7;
        }
        fVar8 = fVar8 + -1.0;
        *pfVar7 = fVar8;
      } while (1.0 < fVar8);
      bVar3 = true;
    }
    if (fVar8 < -1.0) {
      do {
        iVar5 = MobileSettings::settings[this->forSetting].value;
        if (iVar5 != MobileSettings::settings[this->forSetting].min) {
          MobileSettings::settings[this->forSetting].value = iVar5 + -1;
          fVar8 = *pfVar7;
        }
        fVar8 = fVar8 + 1.0;
        *pfVar7 = fVar8;
      } while (fVar8 < -1.0);
      bVar3 = true;
    }
    if (gMobileMenu.pointerMode == false) {
      if (this->sliding != false) {
        this->sliding = false;
      }
    }
    else {
      fVar8 = (gMobileMenu.pointerCoords[lastDevice].x - this->sliderX1) /
              (this->sliderX2 - this->sliderX1);
      if (((fVar8 < 1.0) && (gMobileMenu.pointerState[lastDevice] == OSPS_ButtonPressed)) &&
         (0.0 < fVar8)) {
        this->sliding = true;
        bVar4 = NeedsAmazonDownload();
        if (!bVar4) {
          CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
        }
      }
      if (this->sliding != false) {
        if (gMobileMenu.pointerState[lastDevice] == OSPS_ButtonReleased) {
          (*(this->super_MenuSelection)._vptr_MenuSelection[8])(this);
        }
        else if (gMobileMenu.pointerState[lastDevice] == OSPS_ButtonDown) {
          MVar1 = this->forSetting;
          fVar9 = (float)NEON_fminnm(fVar8,0x3f800000);
          fVar10 = 0.0;
          if (0.0 <= fVar8) {
            fVar10 = fVar9;
          }
          iVar5 = MobileSettings::settings[MVar1].min +
                  (int)(fVar10 * (float)(MobileSettings::settings[MVar1].max -
                                        MobileSettings::settings[MVar1].min));
          if (iVar5 != MobileSettings::settings[MVar1].value) {
            MobileSettings::settings[MVar1].value = iVar5;
            goto LAB_00462234;
          }
        }
      }
    }
    if (!bVar3) goto switchD_00462254_caseD_a;
  }
  else {
                    /* Begin: inline bool SelectPressed(void) */
    bVar3 = CHID::Implements(HID_MAPPING_MENU_ACCEPT);
    if (((!bVar3) || (bVar3 = CHID::IsReleased(HID_MAPPING_MENU_ACCEPT), !bVar3)) &&
       (bVar3 = RightPressed(), !bVar3)) {
      e843419_00cc_00000e3e_194((long)lastDevice);
      return;
    }
    MVar1 = this->forSetting;
    piVar6 = &MobileSettings::settings[MVar1].value;
    iVar2 = *piVar6;
    iVar5 = MobileSettings::settings[MVar1].max;
    *piVar6 = iVar2 + 1;
    if (iVar5 <= iVar2) {
      *piVar6 = MobileSettings::settings[MVar1].min;
    }
    bVar3 = NeedsAmazonDownload();
    if (bVar3) {
      bVar3 = LeftPressed();
      if (bVar3) {
LAB_004621cc:
        MVar1 = this->forSetting;
        iVar5 = MobileSettings::settings[MVar1].value;
        if (MobileSettings::settings[MVar1].min < iVar5) {
          iVar5 = iVar5 + -1;
        }
        else {
          iVar5 = MobileSettings::settings[MVar1].max;
        }
        MobileSettings::settings[MVar1].value = iVar5;
        bVar3 = NeedsAmazonDownload();
        if (!bVar3) {
          CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
        }
      }
    }
    else {
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
      bVar3 = LeftPressed();
      if (bVar3) goto LAB_004621cc;
    }
  }
LAB_00462234:
  switch(this->forSetting) {
  case MS_TouchLayout:
    CTouchInterface::SetupLayoutObjects();
    break;
  case MS_SFXVolume:
  case MS_MusicVolume:
    Menu_ApplyAudioSettings();
    break;
  case MS_DefaultStation:
    CAudioEngine::RetuneRadio(&AudioEngine,(Int8)MobileSettings::settings[0xe].value);
    break;
  case MS_HRTF:
    CAEAudioHardware::SetHRTF(&AEAudioHardware,MobileSettings::settings[0x21].value);
  }
switchD_00462254_caseD_a:
  if (HandleInput::WaitingForScreenRecordingResponse != false) {
    MobileSettings::settings[0x24].value = 0;
    HandleInput::WaitingForScreenRecordingResponse = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x461e94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x461e94` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x461e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x461ea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x461ea8` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x461ea8` | **PTRADD** | `(unique, 0x100003e9, 8)` | `(unique, 0x100002a1, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x461ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e9, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x461eac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 8 | `0x461eb0` | **CBRANCH** | `` | `(ram, 0x461fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x461eb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x3e, 4)` | Direct function call |
| 10 | `0x461eb8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x461eb8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x461eb8` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x461eb8` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x461eb8` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x461eb8` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x461ebc` | **CBRANCH** | `` | `(ram, 0x461ed0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x461ec4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1e, 4)` | Direct function call |
| 18 | `0x461ec4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x461ec4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x461ec4` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x461ec4` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x461ec4` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x461ec4` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x461ec8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x461ecc` | **CBRANCH** | `` | `(ram, 0x461ef4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 26 | `0x461ed0` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x461ed0` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x461ed0` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x461ed0` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x461ed0` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x461ed0` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x461ed8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x3e, 4), (const, 0x0, 8)` | Direct function call |
| 33 | `0x461ed8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x461ed8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x461ed8` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x461ed8` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x461ed8` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x461ed8` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x461edc` | **CBRANCH** | `` | `(ram, 0x461ef0, 1), (unique, 0x10000174, 1)` | Conditional branch based on boolean condition |
| 40 | `0x461edc` | **BOOL_NEGATE** | `(unique, 0x10000174, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 41 | `0x461ee4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x1e, 4)` | Direct function call |
| 42 | `0x461ee4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x461ee4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x461ee4` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x461ee4` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x461ee4` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x461ee4` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x461ee8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x461eec` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 50 | `0x461eec` | **CBRANCH** | `` | `(ram, 0x461ef4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x461ef0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 52 | `0x461ef0` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x461ef0` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x461ef0` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x461ef0` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x461ef0` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x461ef0` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x461ef4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x461ef4` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x461ef4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x461ef4` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x461ef4` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x461ef4` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x461ef4` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x461ef8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x3f, 4)` | Direct function call |
| 66 | `0x461ef8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x461ef8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x461ef8` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x461ef8` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x461ef8` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x461ef8` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x461efc` | **CBRANCH** | `` | `(ram, 0x461f0c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 73 | `0x461f04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1e, 4)` | Direct function call |
| 74 | `0x461f04` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x461f04` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x461f04` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x461f04` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x461f04` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x461f04` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x461f08` | **CBRANCH** | `` | `(ram, 0x461f2c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 81 | `0x461f0c` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x461f0c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x461f0c` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x461f0c` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x461f0c` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x461f0c` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x461f14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x3f, 4), (const, 0x0, 8)` | Direct function call |
| 88 | `0x461f14` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x461f14` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x461f14` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x461f14` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x461f14` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x461f14` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x461f18` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 95 | `0x461f18` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 96 | `0x461f1c` | **CBRANCH** | `` | `(ram, 0x461f38, 1), (unique, 0x10000176, 1)` | Conditional branch based on boolean condition |
| 97 | `0x461f1c` | **BOOL_NEGATE** | `(unique, 0x10000176, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 98 | `0x461f1c` | **COPY** | `(unique, 0x1000055e, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 99 | `0x461f24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc80, 8), (const, 0x1e, 4)` | Direct function call |
| 100 | `0x461f24` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x461f24` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x461f24` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x461f24` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x461f24` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x461f24` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x461f28` | **CBRANCH** | `` | `(ram, 0x461f38, 1), (unique, 0x10000177, 1)` | Conditional branch based on boolean condition |
| 107 | `0x461f28` | **BOOL_NEGATE** | `(unique, 0x10000177, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 108 | `0x461f28` | **COPY** | `(unique, 0x10000562, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 109 | `0x461f2c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 110 | `0x461f2c` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x461f2c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x461f2c` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x461f2c` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x461f2c` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x461f2c` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x461f30` | **CBRANCH** | `` | `(ram, 0x462290, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 117 | `0x461f30` | **COPY** | `(unique, 0x10000566, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 118 | `0x461f38` | **MULTIEQUAL** | `(unique, 0x1000056a, 4)` | `(unique, 0x1000055e, 4), (unique, 0x10000562, 4), (unique, 0x10000566...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x461f38` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x461f38` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x461f38` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x461f38` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x461f38` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x461f38` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x461f38` | **COPY** | `(register, 0x5140, 4)` | `(unique, 0x1000056a, 4)` | Direct copy/assignment of a value |
| 126 | `0x461f3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 127 | `0x461f3c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x461f40` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 129 | `0x461f44` | **CBRANCH** | `` | `(ram, 0x461f68, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 130 | `0x461f48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 131 | `0x461f48` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x461f48` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x461f48` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x461f48` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x461f48` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x461f48` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x461f4c` | **CBRANCH** | `` | `(ram, 0x461f68, 1), (unique, 0x1000017c, 1)` | Conditional branch based on boolean condition |
| 138 | `0x461f4c` | **BOOL_NEGATE** | `(unique, 0x1000017c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 139 | `0x461f64` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100002b9, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 140 | `0x461f64` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x461f64` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x461f64` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x461f64` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x461f64` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x461f64` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x461f64` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x461f6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 148 | `0x461f6c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x461f6c` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x461f6c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x461f6c` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x461f6c` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x461f6c` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x461f6c` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x461f6c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x461f70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 157 | `0x461f7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 158 | `0x461f7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x461f84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 160 | `0x461f84` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x461f84` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x461f84` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x461f84` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x461f84` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x461f84` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x461f88` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 167 | `0x461f88` | **CBRANCH** | `` | `(ram, 0x462074, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x461f94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x461f94` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x461f94` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x461f94` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x461f94` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x461f94` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x461f94` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x461f94` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x461f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x461f94` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 178 | `0x461f94` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 179 | `0x461fa0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 180 | `0x461fa0` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x461fa0` | **PTRADD** | `(unique, 0x100003f9, 8)` | `(unique, 0x100001d1, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x461fa0` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x100003f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x461fa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x461fa4` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x461fa4` | **PTRADD** | `(unique, 0x10000409, 8)` | `(unique, 0x10000271, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x461fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000409, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x461fa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 188 | `0x461fac` | **CBRANCH** | `` | `(ram, 0x461fbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x461fb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer addition |
| 190 | `0x461fb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 191 | `0x461fb4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x461fb4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x461fb4` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x461fb4` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x461fb4` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x461fb4` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x461fb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 198 | `0x461fbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 199 | `0x461fbc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x461fbc` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x461fbc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x461fbc` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x461fbc` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x461fbc` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x461fbc` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x461fc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 207 | `0x461fc4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x461fc4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x461fc4` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x461fc4` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x461fc4` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x461fc4` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x461fc8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 214 | `0x461fc8` | **CBRANCH** | `` | `(ram, 0x461f94, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 215 | `0x461fcc` | **COPY** | `(unique, 0x10000199, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 216 | `0x461fd0` | **BRANCH** | `` | `(ram, 0x462078, 1)` | Unconditional jump to target address |
| 217 | `0x461fd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x40, 4)` | Direct function call |
| 218 | `0x461fd8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x461fd8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x461fd8` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x461fd8` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x461fd8` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x461fd8` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x461fdc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 225 | `0x461fdc` | **CBRANCH** | `` | `(ram, 0x461fec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 226 | `0x461fe4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x40, 4)` | Direct function call |
| 227 | `0x461fe4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x461fe4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x461fe4` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x461fe4` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x461fe4` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x461fe4` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x461fe8` | **CBRANCH** | `` | `(ram, 0x462024, 1), (unique, 0x10000180, 1)` | Conditional branch based on boolean condition |
| 234 | `0x461fe8` | **BOOL_NEGATE** | `(unique, 0x10000180, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 235 | `0x461fec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a890, 8)` | Direct function call |
| 236 | `0x461fec` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x461fec` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x461fec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x461fec` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x461fec` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x461fec` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x461fec` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x461fec` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x461fec` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x461fec` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x461fec` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x461fec` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x461ff0` | **CBRANCH** | `` | `(ram, 0x462024, 1), (unique, 0x10000181, 1)` | Conditional branch based on boolean condition |
| 249 | `0x461ff0` | **BOOL_NEGATE** | `(unique, 0x10000181, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 250 | `0x462000` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 251 | `0x462004` | **CALL** | `` | `(ram, 0x4622e4, 8), (register, 0x4040, 8)` | Direct function call |
| 252 | `0x462004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 253 | `0x462004` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x462004` | **COPY** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1)` | Direct copy/assignment of a value |
| 255 | `0x462004` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x462004` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 257 | `0x462004` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x462004` | **COPY** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1)` | Direct copy/assignment of a value |
| 259 | `0x462004` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x462004` | **COPY** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4)` | Direct copy/assignment of a value |
| 261 | `0x462004` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x462004` | **COPY** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4)` | Direct copy/assignment of a value |
| 263 | `0x462004` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x462004` | **COPY** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4)` | Direct copy/assignment of a value |
| 265 | `0x462024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x462024` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x462024` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x462024` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x462024` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x462024` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x462024` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x462024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x462024` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 274 | `0x462024` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 275 | `0x462024` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 276 | `0x462030` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 277 | `0x462030` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x462030` | **PTRADD** | `(unique, 0x10000419, 8)` | `(unique, 0x100001e1, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x462030` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000419, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x462034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x462034` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x462034` | **PTRADD** | `(unique, 0x10000429, 8)` | `(unique, 0x10000281, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x462034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000429, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x462038` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer addition |
| 285 | `0x46203c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 286 | `0x46203c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x46203c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x46203c` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x46203c` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x46203c` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x46203c` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x462044` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | Signed integer less-than-or-equal (<=) |
| 293 | `0x462044` | **CBRANCH** | `` | `(ram, 0x462058, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 294 | `0x462050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x462050` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x462050` | **PTRADD** | `(unique, 0x10000439, 8)` | `(unique, 0x10000221, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x462050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000439, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x462054` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 299 | `0x462054` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x462054` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x462054` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x462054` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x462054` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x462054` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x462058` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 306 | `0x462058` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x462058` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x462058` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x462058` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x462058` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x462058` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x462058` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x462058` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x462058` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x462058` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x462058` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x462058` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x46205c` | **CBRANCH** | `` | `(ram, 0x4621a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 319 | `0x462064` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325020, 8)` | Direct function call |
| 320 | `0x462064` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x462064` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x462064` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x462064` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x462064` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x462064` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x462068` | **CBRANCH** | `` | `(ram, 0x4621cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 327 | `0x462074` | **COPY** | `(unique, 0x10000198, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 328 | `0x462078` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x462078` | **MULTIEQUAL** | `(unique, 0x10000197, 1)` | `(unique, 0x10000199, 1), (unique, 0x10000198, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x462078` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x462078` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x462078` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x462078` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x462078` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x462078` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x46207c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 337 | `0x462080` | **CBRANCH** | `` | `(ram, 0x4620c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 338 | `0x462088` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 339 | `0x462088` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x462088` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x462088` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x462088` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x462088` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x462088` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x462088` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x462088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x462088` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 348 | `0x462088` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 349 | `0x462094` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 350 | `0x462094` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x462094` | **PTRADD** | `(unique, 0x10000449, 8)` | `(unique, 0x100001f1, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x462094` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000449, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x462098` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 354 | `0x462098` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x462098` | **PTRADD** | `(unique, 0x10000459, 8)` | `(unique, 0x10000231, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x462098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000459, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x46209c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 358 | `0x4620a0` | **CBRANCH** | `` | `(ram, 0x4620b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 359 | `0x4620a4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x49300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 360 | `0x4620a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 361 | `0x4620a8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4620a8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4620a8` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4620a8` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4620a8` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4620a8` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4620ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 368 | `0x4620b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 369 | `0x4620b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x4620b0` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x4620b0` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4620b0` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x4620b0` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4620b0` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x4620b0` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x4620b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 377 | `0x4620b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 378 | `0x4620b8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4620b8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4620b8` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4620b8` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4620b8` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4620b8` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4620bc` | **CBRANCH** | `` | `(ram, 0x462088, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 385 | `0x4620c0` | **COPY** | `(unique, 0x10000196, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 386 | `0x4620c4` | **MULTIEQUAL** | `(unique, 0x10000195, 1)` | `(unique, 0x10000197, 1), (unique, 0x10000196, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x4620c4` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x4620c4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x4620c4` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x4620c4` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x4620c4` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4620c4` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4620d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 394 | `0x4620d0` | **CBRANCH** | `` | `(ram, 0x4621f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 395 | `0x4620dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 396 | `0x4620dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 397 | `0x4620dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4620dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4620e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 400 | `0x4620e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000545, 8)` | Load value from memory address |
| 401 | `0x4620e8` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4620e8` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x100001a1, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4620e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000471, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x4620e8` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4620ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 406 | `0x4620f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 407 | `0x4620f4` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 408 | `0x4620f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 409 | `0x4620fc` | **CBRANCH** | `` | `(ram, 0x462140, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 410 | `0x462104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 411 | `0x462104` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x462104` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x100001b1, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x462104` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000489, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x462108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 415 | `0x46210c` | **CBRANCH** | `` | `(ram, 0x462140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 416 | `0x462114` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 417 | `0x462114` | **CBRANCH** | `` | `(ram, 0x462140, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 418 | `0x46211c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 419 | `0x46211c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x46211c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x46211c` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x46211c` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x46211c` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x46211c` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x46211c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x462120` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 427 | `0x462120` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x462120` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x462120` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x462120` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x462120` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x462120` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x462124` | **CBRANCH** | `` | `(ram, 0x462140, 1), (unique, 0x1000018d, 1)` | Conditional branch based on boolean condition |
| 434 | `0x462124` | **BOOL_NEGATE** | `(unique, 0x1000018d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 435 | `0x46213c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100002c1, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 436 | `0x46213c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x46213c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x46213c` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x46213c` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x46213c` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x46213c` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x46213c` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x462140` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 444 | `0x462140` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x462140` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x462140` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x462140` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x462140` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x462140` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x462140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x462144` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 452 | `0x462144` | **CBRANCH** | `` | `(ram, 0x4621fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 453 | `0x462148` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 454 | `0x462150` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 455 | `0x462150` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x462150` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x100001c1, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x462150` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004a1, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x462154` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 459 | `0x462154` | **CBRANCH** | `` | `(ram, 0x462298, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 460 | `0x462158` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 461 | `0x46215c` | **CBRANCH** | `` | `(ram, 0x4621fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 462 | `0x462160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 463 | `0x462160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x462160` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 465 | `0x462160` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 466 | `0x462160` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 467 | `0x462168` | **CALLOTHER** | `(unique, 0x1000056e, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 468 | `0x462168` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| 469 | `0x46216c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 470 | `0x462174` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 471 | `0x462174` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x462174` | **PTRADD** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000201, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x462174` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100004b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x46217c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 475 | `0x46217c` | **CBRANCH** | `` | `(ram, 0x462180, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 476 | `0x46217c` | **COPY** | `(unique, 0x10000556, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 477 | `0x46217c` | **COPY** | `(unique, 0x1000055a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 478 | `0x462180` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 479 | `0x462180` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 480 | `0x462180` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000556, 4), (unique, 0x1000055a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x462180` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x462180` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x462180` | **PTRADD** | `(unique, 0x100004c1, 8)` | `(unique, 0x10000241, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x462180` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x462180` | **PTRADD** | `(unique, 0x100004d1, 8)` | `(unique, 0x10000291, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x462180` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100004d1, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x462184` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 488 | `0x462188` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 489 | `0x46218c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 490 | `0x462190` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 491 | `0x462194` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (register, 0x4058, 4)` | Integer addition |
| 492 | `0x462198` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (unique, 0x49300, 4)` | Integer inequality comparison (!=) |
| 493 | `0x46219c` | **CBRANCH** | `` | `(ram, 0x4621fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 494 | `0x4621a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 495 | `0x4621a0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4621a0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4621a0` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4621a0` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4621a0` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4621a0` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4621a4` | **BRANCH** | `` | `(ram, 0x462234, 1)` | Unconditional jump to target address |
| 502 | `0x4621c0` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100002c9, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 503 | `0x4621c0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4621c0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4621c0` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4621c0` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4621c0` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4621c0` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4621c0` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x4621c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325020, 8)` | Direct function call |
| 511 | `0x4621c4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4621c4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4621c4` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4621c4` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4621c4` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4621c4` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4621c8` | **CBRANCH** | `` | `(ram, 0x46206c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 518 | `0x4621cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 519 | `0x4621cc` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x4621cc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4621cc` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4621cc` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4621cc` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4621cc` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4621cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4621cc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 527 | `0x4621cc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 528 | `0x4621cc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 529 | `0x4621d8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 530 | `0x4621d8` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4621d8` | **PTRADD** | `(unique, 0x100004e1, 8)` | `(unique, 0x10000211, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x4621d8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100004e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x4621dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 534 | `0x4621dc` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x4621dc` | **PTRADD** | `(unique, 0x100004f1, 8)` | `(unique, 0x10000251, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x4621dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x4621e4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 538 | `0x4621e4` | **CBRANCH** | `` | `(ram, 0x462204, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 539 | `0x4621e8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x49300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 540 | `0x4621ec` | **BRANCH** | `` | `(ram, 0x462210, 1)` | Unconditional jump to target address |
| 541 | `0x4621f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 542 | `0x4621f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x4621f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 544 | `0x4621f4` | **CBRANCH** | `` | `(ram, 0x4621fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 545 | `0x4621f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 546 | `0x4621f8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4621f8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4621f8` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4621f8` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4621f8` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4621f8` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4621f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x4621fc` | **CBRANCH** | `` | `(ram, 0x462234, 1), (unique, 0x10000511, 1)` | Conditional branch based on boolean condition |
| 554 | `0x4621fc` | **BOOL_NEGATE** | `(unique, 0x10000511, 1)` | `(unique, 0x10000195, 1)` | Boolean NOT (logical negation) |
| 555 | `0x4621fc` | **MULTIEQUAL** | `(unique, 0x10000512, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x4621fc` | **MULTIEQUAL** | `(unique, 0x10000513, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x4621fc` | **MULTIEQUAL** | `(unique, 0x10000517, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x4621fc` | **MULTIEQUAL** | `(unique, 0x10000518, 4)` | `(ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x4621fc` | **MULTIEQUAL** | `(unique, 0x1000051c, 4)` | `(ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x4621fc` | **MULTIEQUAL** | `(unique, 0x10000520, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x46220c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 562 | `0x46220c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x46220c` | **PTRADD** | `(unique, 0x10000501, 8)` | `(unique, 0x10000261, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x46220c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000501, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x462210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4)` | Store value to memory address |
| 566 | `0x462210` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x462210` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x462210` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x462210` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x462210` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x462210` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x462210` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x462214` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 574 | `0x462214` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x462214` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x462214` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x462214` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x462214` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x462214` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x462218` | **CBRANCH** | `` | `(ram, 0x462234, 1), (unique, 0x1000019b, 1)` | Conditional branch based on boolean condition |
| 581 | `0x462218` | **BOOL_NEGATE** | `(unique, 0x1000019b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 582 | `0x462230` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100002d1, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 583 | `0x462230` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x462230` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x462230` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x462230` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x462230` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x462230` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x462230` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x462234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 591 | `0x462234` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (unique, 0x10000512, 1), (ram, 0x9be80e, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x462234` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (unique, 0x10000513, 4), (ram, 0x9be850, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x462234` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (unique, 0x10000517, 1), (ram, 0x9be8f0, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x462234` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (unique, 0x10000518, 4), (ram, 0x9bed78, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x462234` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (unique, 0x1000051c, 4), (ram, 0x9bf070, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x462234` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (unique, 0x10000520, 4), (ram, 0x9bf0e8, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x462234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x462254` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 599 | `0x462258` | **CALL** | `` | `(ram, 0x31f3d0, 8)` | Direct function call |
| 600 | `0x462258` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x462258` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x462258` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x462258` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x462258` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x462258` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x46225c` | **BRANCH** | `` | `(ram, 0x4622ac, 1)` | Unconditional jump to target address |
| 607 | `0x462260` | **CALL** | `` | `(ram, 0x31dfd0, 8)` | Direct function call |
| 608 | `0x462260` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x462260` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x462260` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x462260` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x462260` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x462260` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x462264` | **BRANCH** | `` | `(ram, 0x4622ac, 1)` | Unconditional jump to target address |
| 615 | `0x462274` | **CALL** | `` | `(ram, 0x32c0d0, 8), (unique, 0x100002d9, 8), (register, 0x4008, 1)` | Direct function call |
| 616 | `0x462274` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0x9bed78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 617 | `0x462274` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x462274` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x462274` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x462274` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x462274` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x462274` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x462274` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x462278` | **BRANCH** | `` | `(ram, 0x4622ac, 1)` | Unconditional jump to target address |
| 625 | `0x462288` | **CALL** | `` | `(ram, 0x327b50, 8), (unique, 0x100002b1, 8), (ram, 0x9bf070, 4)` | Direct function call |
| 626 | `0x462288` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x462288` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x462288` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x462288` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x462288` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x462288` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x462288` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x46228c` | **BRANCH** | `` | `(ram, 0x4622ac, 1)` | Unconditional jump to target address |
| 634 | `0x462298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000053d, 8)` | Load value from memory address |
| 635 | `0x462298` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x462298` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x4622a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 638 | `0x4622a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x4622a4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 640 | `0x4622a4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4622a4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4622a4` | **INDIRECT** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4622a4` | **INDIRECT** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4622a4` | **INDIRECT** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4622a4` | **INDIRECT** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4622ac` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (unique, 0x10000512, 1), (ram, 0x9be80e, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x4622ac` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (unique, 0x10000513, 4), (ram, 0x9be850, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x4622ac` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (unique, 0x10000517, 1), (ram, 0x9be8f0, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x4622ac` | **MULTIEQUAL** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4), (unique, 0x10000518, 4), (ram, 0x9bed78, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x4622ac` | **MULTIEQUAL** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4), (unique, 0x1000051c, 4), (ram, 0x9bf070, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4622ac` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (unique, 0x10000520, 4), (ram, 0x9bf0e8, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x4622b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be8f0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 653 | `0x4622b8` | **CBRANCH** | `` | `(ram, 0x4622c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 654 | `0x4622bc` | **COPY** | `(ram, 0x9bf0e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 655 | `0x4622c0` | **COPY** | `(ram, 0x9be8f0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 656 | `0x4622c4` | **MULTIEQUAL** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x4622c4` | **MULTIEQUAL** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x4622dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 659 | `0x4622dc` | **COPY** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1)` | Direct copy/assignment of a value |
| 660 | `0x4622dc` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 661 | `0x4622dc` | **COPY** | `(ram, 0x9be8f0, 1)` | `(ram, 0x9be8f0, 1)` | Direct copy/assignment of a value |
| 662 | `0x4622dc` | **COPY** | `(ram, 0x9bed78, 4)` | `(ram, 0x9bed78, 4)` | Direct copy/assignment of a value |
| 663 | `0x4622dc` | **COPY** | `(ram, 0x9bf070, 4)` | `(ram, 0x9bf070, 4)` | Direct copy/assignment of a value |
| 664 | `0x4622dc` | **COPY** | `(ram, 0x9bf0e8, 4)` | `(ram, 0x9bf0e8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deltaTime | (register, 0x5000, 4) | ? | — | 237 | 237 | 0 |
| fromScreen | (register, 0x4008, 8) | ? | — | — | — | — |
| MVar1 | (unique, 0x48f00, 4) | ? | — | 823 | 4635 | 3812 |
| MVar1 | (unique, 0x48f00, 4) | ? | — | 881 | 4643 | 3762 |
| MVar1 | (unique, 0x48f00, 4) | ? | — | 581 | 4640 | 4059 |
| iVar2 | (unique, 0x49300, 4) | ? | — | 829 | 852 | 23 |
| this | (register, 0x4000, 8) | ? | — | 768 | 4578 | 3810 |
| bVar3 | (unique, 0x10000195, 1) | ? | — | 4114 | 4119 | 5 |
| bVar3 | (unique, 0x10000196, 1) | ? | — | 4114 | 4115 | 1 |
| bVar3 | (unique, 0x10000197, 1) | ? | — | 4114 | 4116 | 2 |
| bVar3 | (unique, 0x10000198, 1) | ? | — | 4116 | 4117 | 1 |
| bVar3 | (unique, 0x10000199, 1) | ? | — | 4116 | 4118 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 792 | 795 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 800 | 4093 | 3293 |
| bVar3 | (register, 0x4000, 1) | ? | — | 807 | 4094 | 3287 |
| bVar3 | (register, 0x4000, 1) | ? | — | 863 | 868 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 958 | 963 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 871 | 876 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 910 | 4120 | 3210 |
| bVar3 | (register, 0x4000, 1) | ? | — | 65 | 70 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 75 | 86 | 11 |
| bVar3 | (register, 0x4000, 1) | ? | — | 92 | 4081 | 3989 |
| bVar3 | (register, 0x4000, 1) | ? | — | 102 | 111 | 9 |
| bVar3 | (register, 0x4000, 1) | ? | — | 123 | 128 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 133 | 138 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 144 | 4083 | 3939 |
| bVar3 | (register, 0x4000, 1) | ? | — | 159 | 4084 | 3925 |
| bVar3 | (register, 0x4000, 1) | ? | — | 205 | 4089 | 3884 |
| bVar4 | (register, 0x4000, 1) | ? | — | 524 | 4106 | 3582 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 647 | 662 | 15 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 832 | 852 | 20 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 937 | 3643 | 2706 |
| iVar5 | (unique, 0x49300, 4) | ? | — | 887 | 904 | 17 |
| iVar5 | (unique, 0x49300, 4) | ? | — | 283 | 301 | 18 |
| iVar5 | (unique, 0x49300, 4) | ? | — | 364 | 379 | 15 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 904 | 3643 | 2739 |
| iVar5 | (register, 0x4048, 4) | ? | — | 908 | 3643 | 2735 |
| piVar6 | (register, 0x4048, 8) | ? | — | 829 | 4586 | 3757 |
| pfVar7 | (register, 0x40a8, 8) | ? | — | 232 | 4549 | 4317 |
| fVar8 | (register, 0x5000, 4) | ? | — | 313 | 2412 | 2099 |
| fVar8 | (register, 0x5000, 4) | ? | — | 2411 | 2412 | 1 |
| fVar8 | (register, 0x5000, 4) | ? | — | 389 | 2409 | 2020 |
| fVar8 | (register, 0x5000, 4) | ? | — | 2408 | 2409 | 1 |
| fVar8 | (register, 0x5000, 4) | ? | — | 389 | 3598 | 3209 |
| fVar8 | (register, 0x5000, 4) | ? | — | 2408 | 3589 | 1181 |
| fVar8 | (register, 0x5000, 4) | ? | — | 384 | 2409 | 2025 |
| fVar8 | (register, 0x5000, 4) | ? | — | 313 | 2411 | 2098 |
| fVar8 | (register, 0x5000, 4) | ? | — | 253 | 2411 | 2158 |
| fVar8 | (register, 0x5000, 4) | ? | — | 308 | 2412 | 2104 |
| fVar8 | (register, 0x5120, 4) | ? | — | 237 | 3526 | 3289 |
| fVar8 | (register, 0x5120, 4) | ? | — | 3525 | 4648 | 1123 |
| fVar8 | (register, 0x5120, 4) | ? | — | 3229 | 3525 | 296 |
| fVar8 | (register, 0x5120, 4) | ? | — | 3525 | 3532 | 7 |
| fVar8 | (register, 0x5120, 4) | ? | — | 3525 | 3531 | 6 |
| fVar8 | (register, 0x5120, 4) | ? | — | 461 | 3624 | 3163 |
| fVar8 | (register, 0x5140, 4) | ? | — | 3526 | 4649 | 1123 |
| fVar9 | (register, 0x5000, 4) | ? | — | 4645 | 4650 | 5 |
| fVar10 | (unique, 0x10000556, 4) | ? | — | 2404 | 4644 | 2240 |
| fVar10 | (unique, 0x1000055a, 4) | ? | — | 2404 | 4645 | 2241 |
| fVar10 | (unique, 0x1000055e, 4) | ? | — | 3528 | 4646 | 1118 |
| fVar10 | (unique, 0x10000562, 4) | ? | — | 3528 | 4647 | 1119 |
| fVar10 | (unique, 0x10000566, 4) | ? | — | 3528 | 4648 | 1120 |
| fVar10 | (unique, 0x1000056a, 4) | ? | — | 3528 | 4649 | 1121 |
| fVar10 | (register, 0x5000, 4) | ? | — | 637 | 2404 | 1767 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |
| fromScreen | SelectScreen * | 1 |
| this | SettingSelection * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000195, 1) | 0x4620c4 | BOOL_NEGATE@0x4621fc |
| bVar3 | (unique, 0x10000197, 1) | 0x462078 | MULTIEQUAL@0x4620c4 |
| iVar5 | (register, 0x4048, 4) | 0x462210 | STORE@0x462210 |
| fVar8 | (register, 0x5000, 4) | 0x461fbc | FLOAT_ADD@0x461fbc |
| fVar8 | (register, 0x5000, 4) | 0x461f94 | MULTIEQUAL@0x461fbc |
| fVar8 | (register, 0x5000, 4) | 0x4620b0 | FLOAT_ADD@0x4620b0 |
| fVar8 | (register, 0x5000, 4) | 0x462088 | MULTIEQUAL@0x4620b0 |
| fVar8 | (register, 0x5000, 4) | 0x462078 | FLOAT_LESS@0x46207c, MULTIEQUAL@0x462088 |
| fVar8 | (register, 0x5120, 4) | 0x461f6c | FLOAT_MULT@0x461f70 |
| fVar8 | (register, 0x5120, 4) | 0x461ef4 | FLOAT_NOTEQUAL@0x461f2c, COPY@0x461f30, MULTIEQUAL@0x461f6c |
| fVar10 | (unique, 0x1000056a, 4) | 0x461f38 | COPY@0x461f38 |
| fVar10 | (register, 0x5000, 4) | 0x462180 | FLOAT_MULT@0x46218c |

### SSA Def-Use Graph

Nodes: 64 | Edges: 174

## Decompiler AST

Nodes: 1395 | Edges: 1394

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x461e70 | — |
| block_1 | BlockNode | B1 | 0x461fd4 | — |
| block_2 | BlockNode | B2 | 0x461fe0 | — |
| block_3 | BlockNode | B3 | 0x461fec | — |
| block_4 | BlockNode | B4 | 0x461ff4 | — |
| block_5 | BlockNode | B5 | 0x462024 | — |
| block_6 | BlockNode | B6 | 0x462048 | — |
| block_7 | BlockNode | B7 | 0x462058 | — |
| block_8 | BlockNode | B8 | 0x4621a8 | — |
| block_9 | BlockNode | B9 | 0x462060 | — |
| block_10 | BlockNode | B10 | 0x4621cc | — |
| block_11 | BlockNode | B11 | 0x462204 | — |
| block_12 | BlockNode | B12 | 0x4621e8 | — |
| block_13 | BlockNode | B13 | 0x462210 | — |
| block_14 | BlockNode | B14 | 0x46221c | — |
| block_15 | BlockNode | B15 | 0x461eb4 | — |
| block_16 | BlockNode | B16 | 0x461ec0 | — |
| block_17 | BlockNode | B17 | 0x461ed0 | — |
| block_18 | BlockNode | B18 | 0x461ee0 | — |
| block_19 | BlockNode | B19 | 0x461ef0 | — |
| block_20 | BlockNode | B20 | 0x461ef4 | — |
| block_21 | BlockNode | B21 | 0x461f00 | — |
| block_22 | BlockNode | B22 | 0x461f0c | — |
| block_23 | BlockNode | B23 | 0x461f20 | — |
| block_24 | BlockNode | B24 | 0x461f2c | — |
| block_25 | BlockNode | B25 | 0x461f38 | — |
| block_26 | BlockNode | B26 | 0x461f48 | — |
| block_27 | BlockNode | B27 | 0x461f50 | — |
| block_28 | BlockNode | B28 | 0x461f6c | — |
| block_29 | BlockNode | B29 | 0x462074 | — |
| block_30 | BlockNode | B30 | 0x461f94 | — |
| block_31 | BlockNode | B31 | 0x461fb0 | — |
| block_32 | BlockNode | B32 | 0x461fbc | — |
| block_33 | BlockNode | B33 | 0x461fcc | — |
| block_34 | BlockNode | B34 | 0x462078 | — |
| block_35 | BlockNode | B35 | 0x462088 | — |
| block_36 | BlockNode | B36 | 0x4620a4 | — |
| block_37 | BlockNode | B37 | 0x4620b0 | — |
| block_38 | BlockNode | B38 | 0x4620c0 | — |
| block_39 | BlockNode | B39 | 0x4620c4 | — |
| block_40 | BlockNode | B40 | 0x4621f0 | — |
| block_41 | BlockNode | B41 | 0x4621f8 | — |
| block_42 | BlockNode | B42 | 0x4620d4 | — |
| block_43 | BlockNode | B43 | 0x462100 | — |
| block_44 | BlockNode | B44 | 0x462110 | — |
| block_45 | BlockNode | B45 | 0x462118 | — |
| block_46 | BlockNode | B46 | 0x462128 | — |
| block_47 | BlockNode | B47 | 0x462140 | — |
| block_48 | BlockNode | B48 | 0x462148 | — |
| block_49 | BlockNode | B49 | 0x462158 | — |
| block_50 | BlockNode | B50 | 0x462160 | — |
| block_51 | BlockNode | B51 | 0x46217c | — |
| block_52 | BlockNode | B52 | 0x462180 | — |
| block_53 | BlockNode | B53 | 0x4621a0 | — |
| block_54 | BlockNode | B54 | 0x462298 | — |
| block_55 | BlockNode | B55 | 0x4621fc | — |
| block_56 | BlockNode | B56 | 0x462234 | — |
| block_57 | BlockNode | B57 | 0x46227c | — |
| block_58 | BlockNode | B58 | 0x462268 | — |
| block_59 | BlockNode | B59 | 0x462258 | — |
| block_60 | BlockNode | B60 | 0x462260 | — |
| block_61 | BlockNode | B61 | 0x4622ac | — |
| block_62 | BlockNode | B62 | 0x4622bc | — |
| block_63 | BlockNode | B63 | 0x4622c4 | — |
| stmt_0 | StmtNode | load | 0x461e94 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x461e94 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x461e94 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x461ea8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x461ea8 | 4 |
| expr_9 | ExprNode | (unique, 0x100002a1, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x461ea8 | 5 |
| expr_11 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x100002a1, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x461ea8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e9, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x461eac | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x461eb0 | 8 |
| expr_17 | ExprNode | None (ram, 0x461fd4, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x461eb8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x461eb8 | 10 |
| expr_21 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x461eb8 | 11 |
| expr_23 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x461eb8 | 12 |
| expr_25 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x461eb8 | 13 |
| expr_27 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x461eb8 | 14 |
| expr_29 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x461eb8 | 15 |
| expr_31 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x461ebc | 16 |
| expr_33 | ExprNode | None (ram, 0x461ed0, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | call | 0x461ec4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x1e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x461ec4 | 18 |
| expr_37 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x4b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x461ec4 | 19 |
| expr_39 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x461ec4 | 20 |
| expr_41 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (const, 0x4b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x461ec4 | 21 |
| expr_43 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x461ec4 | 22 |
| expr_45 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x461ec4 | 23 |
| expr_47 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x461ec8 | 24 |
| expr_49 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x461ecc | 25 |
| expr_51 | ExprNode | None (ram, 0x461ef4, 1), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x461ed0 | 26 |
| expr_53 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x461ed0 | 27 |
| expr_55 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x461ed0 | 28 |
| expr_57 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x461ed0 | 29 |
| expr_59 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x461ed0 | 30 |
| expr_61 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x461ed0 | 31 |
| expr_63 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | — | — |
| stmt_64 | StmtNode | call | 0x461ed8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x3e, 4), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x461ed8 | 33 |
| expr_67 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x5c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x461ed8 | 34 |
| expr_69 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x5c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x461ed8 | 35 |
| expr_71 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x461ed8 | 36 |
| expr_73 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x5c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x461ed8 | 37 |
| expr_75 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x461ed8 | 38 |
| expr_77 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x5c, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x461edc | 39 |
| expr_79 | ExprNode | None (ram, 0x461ef0, 1), (unique, 0x10000174, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x461edc | 40 |
| expr_81 | ExprNode | (unique, 0x10000174, 1) (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | call | 0x461ee4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x322af0, 8), (const, 0x1e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x461ee4 | 42 |
| expr_85 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x66, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x461ee4 | 43 |
| expr_87 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x66, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x461ee4 | 44 |
| expr_89 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (const, 0x66, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x461ee4 | 45 |
| expr_91 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x66, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x461ee4 | 46 |
| expr_93 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (const, 0x66, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x461ee4 | 47 |
| expr_95 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x66, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x461ee8 | 48 |
| expr_97 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x461eec | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x461eec | 50 |
| expr_101 | ExprNode | None (ram, 0x461ef4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x461ef0 | 51 |
| expr_103 | ExprNode | (register, 0x5120, 4) (const, 0xbf800000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x461ef0 | 52 |
| expr_105 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x461ef0 | 53 |
| expr_107 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x461ef0 | 54 |
| expr_109 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x461ef0 | 55 |
| expr_111 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x461ef0 | 56 |
| expr_113 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x461ef0 | 57 |
| expr_115 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x461ef4 | 58 |
| expr_117 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_118 | StmtNode | assignment | 0x461ef4 | 59 |
| expr_119 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x461ef4 | 60 |
| expr_121 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x461ef4 | 61 |
| expr_123 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x461ef4 | 62 |
| expr_125 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x461ef4 | 63 |
| expr_127 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x461ef4 | 64 |
| expr_129 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | — | — |
| stmt_130 | StmtNode | call | 0x461ef8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x3f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x461ef8 | 66 |
| expr_133 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x7b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x461ef8 | 67 |
| expr_135 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x7b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x461ef8 | 68 |
| expr_137 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (const, 0x7b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x461ef8 | 69 |
| expr_139 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x7b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x461ef8 | 70 |
| expr_141 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (const, 0x7b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x461ef8 | 71 |
| expr_143 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x7b, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x461efc | 72 |
| expr_145 | ExprNode | None (ram, 0x461f0c, 1), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | call | 0x461f04 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x1e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x461f04 | 74 |
| expr_149 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x85, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x461f04 | 75 |
| expr_151 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x85, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x461f04 | 76 |
| expr_153 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (const, 0x85, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x461f04 | 77 |
| expr_155 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x85, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x461f04 | 78 |
| expr_157 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (const, 0x85, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x461f04 | 79 |
| expr_159 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x85, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x461f08 | 80 |
| expr_161 | ExprNode | None (ram, 0x461f2c, 1), (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x461f0c | 81 |
| expr_163 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x461f0c | 82 |
| expr_165 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x461f0c | 83 |
| expr_167 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x461f0c | 84 |
| expr_169 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x461f0c | 85 |
| expr_171 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x461f0c | 86 |
| expr_173 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | — | — |
| stmt_174 | StmtNode | call | 0x461f14 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x3f, 4), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x461f14 | 88 |
| expr_177 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x90, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x461f14 | 89 |
| expr_179 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x90, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x461f14 | 90 |
| expr_181 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (const, 0x90, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x461f14 | 91 |
| expr_183 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x90, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x461f14 | 92 |
| expr_185 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (const, 0x90, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x461f14 | 93 |
| expr_187 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x90, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x461f18 | 94 |
| expr_189 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x461f18 | 95 |
| expr_191 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x461f1c | 96 |
| expr_193 | ExprNode | None (ram, 0x461f38, 1), (unique, 0x10000176, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x461f1c | 97 |
| expr_195 | ExprNode | (unique, 0x10000176, 1) (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x461f1c | 98 |
| expr_197 | ExprNode | (unique, 0x1000055e, 4) (register, 0x5140, 4) | — | — |
| stmt_198 | StmtNode | call | 0x461f24 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (ram, 0x31fc80, 8), (const, 0x1e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x461f24 | 100 |
| expr_201 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x9f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x461f24 | 101 |
| expr_203 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x9f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x461f24 | 102 |
| expr_205 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (const, 0x9f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x461f24 | 103 |
| expr_207 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x9f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x461f24 | 104 |
| expr_209 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (const, 0x9f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x461f24 | 105 |
| expr_211 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x9f, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x461f28 | 106 |
| expr_213 | ExprNode | None (ram, 0x461f38, 1), (unique, 0x10000177, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x461f28 | 107 |
| expr_215 | ExprNode | (unique, 0x10000177, 1) (register, 0x4000, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x461f28 | 108 |
| expr_217 | ExprNode | (unique, 0x10000562, 4) (register, 0x5140, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x461f2c | 109 |
| expr_219 | ExprNode | (register, 0x101, 1) (register, 0x5120, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x461f2c | 110 |
| expr_221 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x461f2c | 111 |
| expr_223 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x461f2c | 112 |
| expr_225 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x461f2c | 113 |
| expr_227 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x461f2c | 114 |
| expr_229 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x461f2c | 115 |
| expr_231 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x461f30 | 116 |
| expr_233 | ExprNode | None (ram, 0x462290, 1), (register, 0x101, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x461f30 | 117 |
| expr_235 | ExprNode | (unique, 0x10000566, 4) (register, 0x5120, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x461f38 | 118 |
| expr_237 | ExprNode | (unique, 0x1000056a, 4) (unique, 0x1000055e, 4), (unique, 0x10000562, 4), (un... | — | — |
| stmt_238 | StmtNode | assignment | 0x461f38 | 119 |
| expr_239 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x461f38 | 120 |
| expr_241 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x461f38 | 121 |
| expr_243 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x461f38 | 122 |
| expr_245 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x461f38 | 123 |
| expr_247 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x461f38 | 124 |
| expr_249 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x461f38 | 125 |
| expr_251 | ExprNode | (register, 0x5140, 4) (unique, 0x1000056a, 4) | — | — |
| stmt_252 | StmtNode | load | 0x461f3c | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x461f3c | 127 |
| expr_255 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x461f40 | 128 |
| expr_257 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x461f44 | 129 |
| expr_259 | ExprNode | None (ram, 0x461f68, 1), (register, 0x101, 1) | — | — |
| stmt_260 | StmtNode | call | 0x461f48 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (ram, 0x328780, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x461f48 | 131 |
| expr_263 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xcd, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x461f48 | 132 |
| expr_265 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xcd, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x461f48 | 133 |
| expr_267 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (const, 0xcd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x461f48 | 134 |
| expr_269 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0xcd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x461f48 | 135 |
| expr_271 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (const, 0xcd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x461f48 | 136 |
| expr_273 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0xcd, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x461f4c | 137 |
| expr_275 | ExprNode | None (ram, 0x461f68, 1), (unique, 0x1000017c, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x461f4c | 138 |
| expr_277 | ExprNode | (unique, 0x1000017c, 1) (register, 0x4000, 1) | — | — |
| stmt_278 | StmtNode | call | 0x461f64 | 139 |
| expr_279 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100002b9, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_280 | StmtNode | assignment | 0x461f64 | 140 |
| expr_281 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xe3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x461f64 | 141 |
| expr_283 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xe3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x461f64 | 142 |
| expr_285 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (const, 0xe3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x461f64 | 143 |
| expr_287 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0xe3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x461f64 | 144 |
| expr_289 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (const, 0xe3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x461f64 | 145 |
| expr_291 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0xe3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x461f64 | 146 |
| expr_293 | ExprNode | (unique, 0x100002b9, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_294 | StmtNode | load | 0x461f6c | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x461f6c | 148 |
| expr_297 | ExprNode | (register, 0x5120, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_298 | StmtNode | assignment | 0x461f6c | 149 |
| expr_299 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)... | — | — |
| stmt_300 | StmtNode | assignment | 0x461f6c | 150 |
| expr_301 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)... | — | — |
| stmt_302 | StmtNode | assignment | 0x461f6c | 151 |
| expr_303 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)... | — | — |
| stmt_304 | StmtNode | assignment | 0x461f6c | 152 |
| expr_305 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4)... | — | — |
| stmt_306 | StmtNode | assignment | 0x461f6c | 153 |
| expr_307 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4)... | — | — |
| stmt_308 | StmtNode | assignment | 0x461f6c | 154 |
| expr_309 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)... | — | — |
| stmt_310 | StmtNode | assignment | 0x461f6c | 155 |
| expr_311 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x461f70 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x461f7c | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x41a00000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x461f7c | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | store | 0x461f84 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x461f84 | 160 |
| expr_321 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x10b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x461f84 | 161 |
| expr_323 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x10b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x461f84 | 162 |
| expr_325 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (const, 0x10b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x461f84 | 163 |
| expr_327 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x10b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x461f84 | 164 |
| expr_329 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (const, 0x10b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x461f84 | 165 |
| expr_331 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x10b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x461f88 | 166 |
| expr_333 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x461f88 | 167 |
| expr_335 | ExprNode | None (ram, 0x462074, 1), (unique, 0x2b00, 1) | — | — |
| stmt_336 | StmtNode | load | 0x461f94 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x461f94 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x461f94 | 170 |
| expr_341 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x461f94 | 171 |
| expr_343 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x461f94 | 172 |
| expr_345 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x461f94 | 173 |
| expr_347 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x461f94 | 174 |
| expr_349 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x461f94 | 175 |
| expr_351 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x461f94 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x461f94 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x461f94 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_358 | StmtNode | load | 0x461fa0 | 179 |
| expr_359 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x461fa0 | 180 |
| expr_361 | ExprNode | (unique, 0x100001d1, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x461fa0 | 181 |
| expr_363 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100001d1, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_364 | StmtNode | assignment | 0x461fa0 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 8) (unique, 0x100003f9, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | load | 0x461fa4 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x461fa4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000271, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x461fa4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000271, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_372 | StmtNode | assignment | 0x461fa4 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000409, 8), (const, 0x1c, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x461fa8 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x461fac | 188 |
| expr_377 | ExprNode | None (ram, 0x461fbc, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x461fb0 | 189 |
| expr_379 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_380 | StmtNode | store | 0x461fb4 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22f00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x461fb4 | 191 |
| expr_383 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x132, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x461fb4 | 192 |
| expr_385 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x132, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x461fb4 | 193 |
| expr_387 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (const, 0x132, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x461fb4 | 194 |
| expr_389 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x132, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x461fb4 | 195 |
| expr_391 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (const, 0x132, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x461fb4 | 196 |
| expr_393 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x132, 4) | — | — |
| stmt_394 | StmtNode | load | 0x461fb8 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x461fbc | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x461fbc | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x461fbc | 200 |
| expr_401 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x461fbc | 201 |
| expr_403 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x461fbc | 202 |
| expr_405 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x461fbc | 203 |
| expr_407 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x461fbc | 204 |
| expr_409 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x461fbc | 205 |
| expr_411 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | — | — |
| stmt_412 | StmtNode | store | 0x461fc4 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x461fc4 | 207 |
| expr_415 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x14b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x461fc4 | 208 |
| expr_417 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x14b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x461fc4 | 209 |
| expr_419 | ExprNode | (ram, 0x9be8f0, 1) (ram, 0x9be8f0, 1), (const, 0x14b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x461fc4 | 210 |
| expr_421 | ExprNode | (ram, 0x9bed78, 4) (ram, 0x9bed78, 4), (const, 0x14b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x461fc4 | 211 |
| expr_423 | ExprNode | (ram, 0x9bf070, 4) (ram, 0x9bf070, 4), (const, 0x14b, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x461fc4 | 212 |
| expr_425 | ExprNode | (ram, 0x9bf0e8, 4) (ram, 0x9bf0e8, 4), (const, 0x14b, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x461fc8 | 213 |
| expr_427 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x461fc8 | 214 |
| expr_429 | ExprNode | None (ram, 0x461f94, 1), (unique, 0x2800, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x461fcc | 215 |
| expr_431 | ExprNode | (unique, 0x10000199, 1) (const, 0x1, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x461fd0 | 216 |
| expr_433 | ExprNode | None (ram, 0x462078, 1) | — | — |
| stmt_434 | StmtNode | call | 0x461fd8 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x461e94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x461e94 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x461e94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x461ea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x461ea8 | (unique, 0x100002a1, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100002a1, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 5 | 0x461ea8 | (unique, 0x100003e9, 8) = ptradd((unique, 0x100002a1, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100002a1, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 6 | 0x461ea8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e9, 8), (const, 0x24, 8) | inferred |
| 7 | 0x461eac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 8 | 0x461eb0 | if ((register, 0x108, 1)) goto (ram, 0x461fd4, 1) |  | (ram, 0x461fd4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x461eb8 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x3e, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x3e, 4) | inferred |
| 10 | 0x461eb8 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x41, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x41, 4) | inferred |
| 11 | 0x461eb8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x41, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x41, 4) | inferred |
| 12 | 0x461eb8 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x41, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x41, 4) | inferred |
| 13 | 0x461eb8 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x41, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x41, 4) | inferred |
| 14 | 0x461eb8 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x41, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x41, 4) | inferred |
| 15 | 0x461eb8 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x41, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x41, 4) | inferred |
| 16 | 0x461ebc | if ((register, 0x4000, 1)) goto (ram, 0x461ed0, 1) |  | (ram, 0x461ed0, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x461ec4 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x1e, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x1e, 4) | inferred |
| 18 | 0x461ec4 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x4b, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x4b, 4) | inferred |
| 19 | 0x461ec4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x4b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x4b, 4) | inferred |
| 20 | 0x461ec4 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x4b, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x4b, 4) | inferred |
| 21 | 0x461ec4 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x4b, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x4b, 4) | inferred |
| 22 | 0x461ec4 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x4b, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x4b, 4) | inferred |
| 23 | 0x461ec4 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x4b, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x4b, 4) | inferred |
| 24 | 0x461ec8 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x461ecc | if ((register, 0x4000, 1)) goto (ram, 0x461ef4, 1) |  | (ram, 0x461ef4, 1), (register, 0x4000, 1) | inferred |
| 26 | 0x461ed0 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 27 | 0x461ed0 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 28 | 0x461ed0 | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | inferred |
| 29 | 0x461ed0 | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | inferred |
| 30 | 0x461ed0 | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | inferred |
| 31 | 0x461ed0 | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 32 | 0x461ed8 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x3e, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x3e, 4), (const, 0x0, 8) | inferred |
| 33 | 0x461ed8 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x5c, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x5c, 4) | inferred |
| 34 | 0x461ed8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x5c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x5c, 4) | inferred |
| 35 | 0x461ed8 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x5c, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x5c, 4) | inferred |
| 36 | 0x461ed8 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x5c, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x5c, 4) | inferred |
| 37 | 0x461ed8 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x5c, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x5c, 4) | inferred |
| 38 | 0x461ed8 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x5c, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x5c, 4) | inferred |
| 39 | 0x461edc | if ((unique, 0x10000174, 1)) goto (ram, 0x461ef0, 1) |  | (ram, 0x461ef0, 1), (unique, 0x10000174, 1) | inferred |
| 40 | 0x461edc | (unique, 0x10000174, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000174, 1) | (register, 0x4000, 1) | inferred |
| 41 | 0x461ee4 | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x1e, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x1e, 4) | inferred |
| 42 | 0x461ee4 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x66, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x66, 4) | inferred |
| 43 | 0x461ee4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x66, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x66, 4) | inferred |
| 44 | 0x461ee4 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x66, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x66, 4) | inferred |
| 45 | 0x461ee4 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x66, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x66, 4) | inferred |
| 46 | 0x461ee4 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x66, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x66, 4) | inferred |
| 47 | 0x461ee4 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x66, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x66, 4) | inferred |
| 48 | 0x461ee8 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x461eec | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 50 | 0x461eec | if ((unique, 0x30c00, 1)) goto (ram, 0x461ef4, 1) |  | (ram, 0x461ef4, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x461ef0 | (register, 0x5120, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5120, 4) | (const, 0xbf800000, 4) | inferred |
| 52 | 0x461ef0 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 53 | 0x461ef0 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 54 | 0x461ef0 | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | inferred |
| 55 | 0x461ef0 | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | inferred |
| 56 | 0x461ef0 | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | inferred |
| 57 | 0x461ef0 | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 58 | 0x461ef4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 59 | 0x461ef4 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 60 | 0x461ef4 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 61 | 0x461ef4 | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | inferred |
| 62 | 0x461ef4 | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | inferred |
| 63 | 0x461ef4 | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | inferred |
| 64 | 0x461ef4 | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 65 | 0x461ef8 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x3f, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x3f, 4) | inferred |
| 66 | 0x461ef8 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x7b, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x7b, 4) | inferred |
| 67 | 0x461ef8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x7b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x7b, 4) | inferred |
| 68 | 0x461ef8 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x7b, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x7b, 4) | inferred |
| 69 | 0x461ef8 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x7b, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x7b, 4) | inferred |
| 70 | 0x461ef8 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x7b, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x7b, 4) | inferred |
| 71 | 0x461ef8 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x7b, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x7b, 4) | inferred |
| 72 | 0x461efc | if ((register, 0x4000, 1)) goto (ram, 0x461f0c, 1) |  | (ram, 0x461f0c, 1), (register, 0x4000, 1) | inferred |
| 73 | 0x461f04 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x1e, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x1e, 4) | inferred |
| 74 | 0x461f04 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x85, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x85, 4) | inferred |
| 75 | 0x461f04 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x85, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x85, 4) | inferred |
| 76 | 0x461f04 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x85, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x85, 4) | inferred |
| 77 | 0x461f04 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x85, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x85, 4) | inferred |
| 78 | 0x461f04 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x85, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x85, 4) | inferred |
| 79 | 0x461f04 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x85, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x85, 4) | inferred |
| 80 | 0x461f08 | if ((register, 0x4000, 1)) goto (ram, 0x461f2c, 1) |  | (ram, 0x461f2c, 1), (register, 0x4000, 1) | inferred |
| 81 | 0x461f0c | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 82 | 0x461f0c | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 83 | 0x461f0c | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | inferred |
| 84 | 0x461f0c | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | inferred |
| 85 | 0x461f0c | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | inferred |
| 86 | 0x461f0c | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 87 | 0x461f14 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x3f, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x3f, 4), (const, 0x0, 8) | inferred |
| 88 | 0x461f14 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x90, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x90, 4) | inferred |
| 89 | 0x461f14 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x90, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x90, 4) | inferred |
| 90 | 0x461f14 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x90, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x90, 4) | inferred |
| 91 | 0x461f14 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x90, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x90, 4) | inferred |
| 92 | 0x461f14 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x90, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x90, 4) | inferred |
| 93 | 0x461f14 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x90, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x90, 4) | inferred |
| 94 | 0x461f18 | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 95 | 0x461f18 | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 96 | 0x461f1c | if ((unique, 0x10000176, 1)) goto (ram, 0x461f38, 1) |  | (ram, 0x461f38, 1), (unique, 0x10000176, 1) | inferred |
| 97 | 0x461f1c | (unique, 0x10000176, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000176, 1) | (register, 0x4000, 1) | inferred |
| 98 | 0x461f1c | (unique, 0x1000055e, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000055e, 4) | (register, 0x5140, 4) | inferred |
| 99 | 0x461f24 | (register, 0x4000, 1) = (ram, 0x31fc80, 8)((const, 0x1e, 4)) | (register, 0x4000, 1) | (ram, 0x31fc80, 8), (const, 0x1e, 4) | inferred |
| 100 | 0x461f24 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x9f, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x9f, 4) | inferred |
| 101 | 0x461f24 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x9f, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x9f, 4) | inferred |
| 102 | 0x461f24 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x9f, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x9f, 4) | inferred |
| 103 | 0x461f24 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x9f, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x9f, 4) | inferred |
| 104 | 0x461f24 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x9f, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x9f, 4) | inferred |
| 105 | 0x461f24 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x9f, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x9f, 4) | inferred |
| 106 | 0x461f28 | if ((unique, 0x10000177, 1)) goto (ram, 0x461f38, 1) |  | (ram, 0x461f38, 1), (unique, 0x10000177, 1) | inferred |
| 107 | 0x461f28 | (unique, 0x10000177, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000177, 1) | (register, 0x4000, 1) | inferred |
| 108 | 0x461f28 | (unique, 0x10000562, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000562, 4) | (register, 0x5140, 4) | inferred |
| 109 | 0x461f2c | (register, 0x101, 1) = float_notequal((register, 0x5120, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 110 | 0x461f2c | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 111 | 0x461f2c | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 112 | 0x461f2c | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | inferred |
| 113 | 0x461f2c | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | inferred |
| 114 | 0x461f2c | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | inferred |
| 115 | 0x461f2c | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 116 | 0x461f30 | if ((register, 0x101, 1)) goto (ram, 0x462290, 1) |  | (ram, 0x462290, 1), (register, 0x101, 1) | inferred |
| 117 | 0x461f30 | (unique, 0x10000566, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000566, 4) | (register, 0x5120, 4) | inferred |
| 118 | 0x461f38 | (unique, 0x1000056a, 4) = phi((unique, 0x1000055e, 4), (unique, 0x10000562, 4), (unique, 0x10000566, 4)) | (unique, 0x1000056a, 4) | (unique, 0x1000055e, 4), (unique, 0x10000562, 4), (unique, 0x100005... | inferred |
| 119 | 0x461f38 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 120 | 0x461f38 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 121 | 0x461f38 | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | inferred |
| 122 | 0x461f38 | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | inferred |
| 123 | 0x461f38 | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | inferred |
| 124 | 0x461f38 | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 125 | 0x461f38 | (register, 0x5140, 4) = copy((unique, 0x1000056a, 4)) | (register, 0x5140, 4) | (unique, 0x1000056a, 4) | inferred |
| 126 | 0x461f3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 127 | 0x461f3c | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 128 | 0x461f40 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 129 | 0x461f44 | if ((register, 0x101, 1)) goto (ram, 0x461f68, 1) |  | (ram, 0x461f68, 1), (register, 0x101, 1) | inferred |
| 130 | 0x461f48 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 131 | 0x461f48 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xcd, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xcd, 4) | inferred |
| 132 | 0x461f48 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xcd, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xcd, 4) | inferred |
| 133 | 0x461f48 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0xcd, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0xcd, 4) | inferred |
| 134 | 0x461f48 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xcd, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xcd, 4) | inferred |
| 135 | 0x461f48 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0xcd, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0xcd, 4) | inferred |
| 136 | 0x461f48 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0xcd, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0xcd, 4) | inferred |
| 137 | 0x461f4c | if ((unique, 0x1000017c, 1)) goto (ram, 0x461f68, 1) |  | (ram, 0x461f68, 1), (unique, 0x1000017c, 1) | inferred |
| 138 | 0x461f4c | (unique, 0x1000017c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000017c, 1) | (register, 0x4000, 1) | inferred |
| 139 | 0x461f64 | (ram, 0x31f390, 8)((unique, 0x100002b9, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100002b9, 8), (const, 0x1, 4), (cons... | inferred |
| 140 | 0x461f64 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xe3, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xe3, 4) | inferred |
| 141 | 0x461f64 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xe3, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xe3, 4) | inferred |
| 142 | 0x461f64 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0xe3, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0xe3, 4) | inferred |
| 143 | 0x461f64 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0xe3, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0xe3, 4) | inferred |
| 144 | 0x461f64 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0xe3, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0xe3, 4) | inferred |
| 145 | 0x461f64 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0xe3, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0xe3, 4) | inferred |
| 146 | 0x461f64 | (unique, 0x100002b9, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100002b9, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 147 | 0x461f6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 148 | 0x461f6c | (register, 0x5120, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 149 | 0x461f6c | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0... | inferred |
| 150 | 0x461f6c | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0... | inferred |
| 151 | 0x461f6c | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0... | inferred |
| 152 | 0x461f6c | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0... | inferred |
| 153 | 0x461f6c | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0... | inferred |
| 154 | 0x461f6c | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0... | inferred |
| 155 | 0x461f6c | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 156 | 0x461f70 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x461f7c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41a00000, 4) | inferred |
| 158 | 0x461f7c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x461f84 | *((register, 0x40a8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | exact |
| 160 | 0x461f84 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x10b, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x10b, 4) | inferred |
| 161 | 0x461f84 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x10b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x10b, 4) | inferred |
| 162 | 0x461f84 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x10b, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x10b, 4) | inferred |
| 163 | 0x461f84 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x10b, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x10b, 4) | inferred |
| 164 | 0x461f84 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x10b, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x10b, 4) | inferred |
| 165 | 0x461f84 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x10b, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x10b, 4) | inferred |
| 166 | 0x461f88 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 167 | 0x461f88 | if ((unique, 0x2b00, 1)) goto (ram, 0x462074, 1) |  | (ram, 0x462074, 1), (unique, 0x2b00, 1) | inferred |
| 168 | 0x461f94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x461f94 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x461f94 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 171 | 0x461f94 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 172 | 0x461f94 | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | inferred |
| 173 | 0x461f94 | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | inferred |
| 174 | 0x461f94 | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | inferred |
| 175 | 0x461f94 | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 176 | 0x461f94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 177 | 0x461f94 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 178 | 0x461f94 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 179 | 0x461fa0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 180 | 0x461fa0 | (unique, 0x100001d1, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100001d1, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 181 | 0x461fa0 | (unique, 0x100003f9, 8) = ptradd((unique, 0x100001d1, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100001d1, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 182 | 0x461fa0 | (register, 0x4048, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (unique, 0x100003f9, 8), (const, 0x10, 8) | inferred |
| 183 | 0x461fa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x461fa4 | (unique, 0x10000271, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x10000271, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 185 | 0x461fa4 | (unique, 0x10000409, 8) = ptradd((unique, 0x10000271, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000271, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 186 | 0x461fa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000409, 8), (const, 0x1c, 8) | inferred |
| 187 | 0x461fa8 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | inferred |
| 188 | 0x461fac | if ((register, 0x108, 1)) goto (ram, 0x461fbc, 1) |  | (ram, 0x461fbc, 1), (register, 0x108, 1) | inferred |
| 189 | 0x461fb0 | (unique, 0x22f00, 4) = (unique, 0x49300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49300, 4), (const, 0x1, 4) | exact |
| 190 | 0x461fb4 | *((register, 0x4048, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22f00, 4) | exact |
| 191 | 0x461fb4 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x132, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x132, 4) | inferred |
| 192 | 0x461fb4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x132, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x132, 4) | inferred |
| 193 | 0x461fb4 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x132, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x132, 4) | inferred |
| 194 | 0x461fb4 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x132, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x132, 4) | inferred |
| 195 | 0x461fb4 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x132, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x132, 4) | inferred |
| 196 | 0x461fb4 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x132, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x132, 4) | inferred |
| 197 | 0x461fb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 198 | 0x461fbc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 199 | 0x461fbc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 200 | 0x461fbc | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 201 | 0x461fbc | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 202 | 0x461fbc | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | inferred |
| 203 | 0x461fbc | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | inferred |
| 204 | 0x461fbc | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | inferred |
| 205 | 0x461fbc | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 206 | 0x461fc4 | *((register, 0x40a8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | exact |
| 207 | 0x461fc4 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x14b, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x14b, 4) | inferred |
| 208 | 0x461fc4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x14b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x14b, 4) | inferred |
| 209 | 0x461fc4 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x14b, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x14b, 4) | inferred |
| 210 | 0x461fc4 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x14b, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x14b, 4) | inferred |
| 211 | 0x461fc4 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x14b, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x14b, 4) | inferred |
| 212 | 0x461fc4 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x14b, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x14b, 4) | inferred |
| 213 | 0x461fc8 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 214 | 0x461fc8 | if ((unique, 0x2800, 1)) goto (ram, 0x461f94, 1) |  | (ram, 0x461f94, 1), (unique, 0x2800, 1) | inferred |
| 215 | 0x461fcc | (unique, 0x10000199, 1) = copy((const, 0x1, 1)) | (unique, 0x10000199, 1) | (const, 0x1, 1) | inferred |
| 216 | 0x461fd0 | branch((ram, 0x462078, 1)) |  | (ram, 0x462078, 1) | inferred |
| 217 | 0x461fd8 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x40, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x40, 4) | inferred |
| 218 | 0x461fd8 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x318, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x318, 4) | inferred |
| 219 | 0x461fd8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x318, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x318, 4) | inferred |
| 220 | 0x461fd8 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x318, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x318, 4) | inferred |
| 221 | 0x461fd8 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x318, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x318, 4) | inferred |
| 222 | 0x461fd8 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x318, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x318, 4) | inferred |
| 223 | 0x461fd8 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x318, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x318, 4) | inferred |
| 224 | 0x461fdc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 225 | 0x461fdc | if ((unique, 0x30c00, 1)) goto (ram, 0x461fec, 1) |  | (ram, 0x461fec, 1), (unique, 0x30c00, 1) | inferred |
| 226 | 0x461fe4 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x40, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x40, 4) | inferred |
| 227 | 0x461fe4 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x320, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x320, 4) | inferred |
| 228 | 0x461fe4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x320, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x320, 4) | inferred |
| 229 | 0x461fe4 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x320, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x320, 4) | inferred |
| 230 | 0x461fe4 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x320, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x320, 4) | inferred |
| 231 | 0x461fe4 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x320, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x320, 4) | inferred |
| 232 | 0x461fe4 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x320, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x320, 4) | inferred |
| 233 | 0x461fe8 | if ((unique, 0x10000180, 1)) goto (ram, 0x462024, 1) |  | (ram, 0x462024, 1), (unique, 0x10000180, 1) | inferred |
| 234 | 0x461fe8 | (unique, 0x10000180, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000180, 1) | (register, 0x4000, 1) | inferred |
| 235 | 0x461fec | (register, 0x4000, 1) = (ram, 0x32a890, 8)() | (register, 0x4000, 1) | (ram, 0x32a890, 8) | inferred |
| 236 | 0x461fec | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x327, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x327, 4) | inferred |
| 237 | 0x461fec | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 238 | 0x461fec | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x327, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x327, 4) | inferred |
| 239 | 0x461fec | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 240 | 0x461fec | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x327, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x327, 4) | inferred |
| 241 | 0x461fec | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | inferred |
| 242 | 0x461fec | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x327, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x327, 4) | inferred |
| 243 | 0x461fec | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | inferred |
| 244 | 0x461fec | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x327, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x327, 4) | inferred |
| 245 | 0x461fec | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | inferred |
| 246 | 0x461fec | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x327, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x327, 4) | inferred |
| 247 | 0x461fec | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 248 | 0x461ff0 | if ((unique, 0x10000181, 1)) goto (ram, 0x462024, 1) |  | (ram, 0x462024, 1), (unique, 0x10000181, 1) | inferred |
| 249 | 0x461ff0 | (unique, 0x10000181, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000181, 1) | (register, 0x4000, 1) | inferred |
| 250 | 0x462000 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 251 | 0x462004 | (ram, 0x4622e4, 8)((register, 0x4040, 8)) |  | (ram, 0x4622e4, 8), (register, 0x4040, 8) | inferred |
| 252 | 0x462004 | return  |  | (const, 0x0, 8) | inferred |
| 253 | 0x462004 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x334, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x334, 4) | inferred |
| 254 | 0x462004 | (ram, 0x9be80e, 1) = copy((ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1) | inferred |
| 255 | 0x462004 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x334, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x334, 4) | inferred |
| 256 | 0x462004 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 257 | 0x462004 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x334, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x334, 4) | inferred |
| 258 | 0x462004 | (ram, 0x9be8f0, 1) = copy((ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1) | inferred |
| 259 | 0x462004 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x334, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x334, 4) | inferred |
| 260 | 0x462004 | (ram, 0x9bed78, 4) = copy((ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4) | inferred |
| 261 | 0x462004 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x334, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x334, 4) | inferred |
| 262 | 0x462004 | (ram, 0x9bf070, 4) = copy((ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4) | inferred |
| 263 | 0x462004 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x334, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x334, 4) | inferred |
| 264 | 0x462004 | (ram, 0x9bf0e8, 4) = copy((ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4) | inferred |
| 265 | 0x462024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x462024 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 267 | 0x462024 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 268 | 0x462024 | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | inferred |
| 269 | 0x462024 | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | inferred |
| 270 | 0x462024 | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | inferred |
| 271 | 0x462024 | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 272 | 0x462024 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 273 | 0x462024 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 274 | 0x462024 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 275 | 0x462024 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 276 | 0x462030 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 277 | 0x462030 | (unique, 0x100001e1, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100001e1, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 278 | 0x462030 | (unique, 0x10000419, 8) = ptradd((unique, 0x100001e1, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000419, 8) | (unique, 0x100001e1, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 279 | 0x462030 | (register, 0x4048, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (unique, 0x10000419, 8), (const, 0x10, 8) | inferred |
| 280 | 0x462034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x462034 | (unique, 0x10000281, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x10000281, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 282 | 0x462034 | (unique, 0x10000429, 8) = ptradd((unique, 0x10000281, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000281, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 283 | 0x462034 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000429, 8), (const, 0x1c, 8) | inferred |
| 284 | 0x462038 | (unique, 0x22f00, 4) = (unique, 0x49300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x49300, 4), (const, 0x1, 4) | exact |
| 285 | 0x46203c | *((register, 0x4048, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22f00, 4) | exact |
| 286 | 0x46203c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x34a, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x34a, 4) | inferred |
| 287 | 0x46203c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x34a, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x34a, 4) | inferred |
| 288 | 0x46203c | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x34a, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x34a, 4) | inferred |
| 289 | 0x46203c | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x34a, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x34a, 4) | inferred |
| 290 | 0x46203c | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x34a, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x34a, 4) | inferred |
| 291 | 0x46203c | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x34a, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x34a, 4) | inferred |
| 292 | 0x462044 | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 293 | 0x462044 | if ((unique, 0x2400, 1)) goto (ram, 0x462058, 1) |  | (ram, 0x462058, 1), (unique, 0x2400, 1) | inferred |
| 294 | 0x462050 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x462050 | (unique, 0x10000221, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x10000221, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 296 | 0x462050 | (unique, 0x10000439, 8) = ptradd((unique, 0x10000221, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000221, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 297 | 0x462050 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000439, 8), (const, 0x18, 8) | inferred |
| 298 | 0x462054 | *((register, 0x4048, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x48f00, 4) | exact |
| 299 | 0x462054 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x35d, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x35d, 4) | inferred |
| 300 | 0x462054 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x35d, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x35d, 4) | inferred |
| 301 | 0x462054 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x35d, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x35d, 4) | inferred |
| 302 | 0x462054 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x35d, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x35d, 4) | inferred |
| 303 | 0x462054 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x35d, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x35d, 4) | inferred |
| 304 | 0x462054 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x35d, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x35d, 4) | inferred |
| 305 | 0x462058 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 306 | 0x462058 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x35f, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x35f, 4) | inferred |
| 307 | 0x462058 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 308 | 0x462058 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x35f, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x35f, 4) | inferred |
| 309 | 0x462058 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 310 | 0x462058 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x35f, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x35f, 4) | inferred |
| 311 | 0x462058 | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | inferred |
| 312 | 0x462058 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x35f, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x35f, 4) | inferred |
| 313 | 0x462058 | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | inferred |
| 314 | 0x462058 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x35f, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x35f, 4) | inferred |
| 315 | 0x462058 | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | inferred |
| 316 | 0x462058 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x35f, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x35f, 4) | inferred |
| 317 | 0x462058 | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 318 | 0x46205c | if ((register, 0x4000, 1)) goto (ram, 0x4621a8, 1) |  | (ram, 0x4621a8, 1), (register, 0x4000, 1) | inferred |
| 319 | 0x462064 | (register, 0x4000, 1) = (ram, 0x325020, 8)() | (register, 0x4000, 1) | (ram, 0x325020, 8) | inferred |
| 320 | 0x462064 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x367, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x367, 4) | inferred |
| 321 | 0x462064 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x367, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x367, 4) | inferred |
| 322 | 0x462064 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x367, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x367, 4) | inferred |
| 323 | 0x462064 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x367, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x367, 4) | inferred |
| 324 | 0x462064 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x367, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x367, 4) | inferred |
| 325 | 0x462064 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x367, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x367, 4) | inferred |
| 326 | 0x462068 | if ((register, 0x4000, 1)) goto (ram, 0x4621cc, 1) |  | (ram, 0x4621cc, 1), (register, 0x4000, 1) | inferred |
| 327 | 0x462074 | (unique, 0x10000198, 1) = copy((const, 0x0, 1)) | (unique, 0x10000198, 1) | (const, 0x0, 1) | inferred |
| 328 | 0x462078 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 329 | 0x462078 | (unique, 0x10000197, 1) = phi((unique, 0x10000199, 1), (unique, 0x10000198, 1)) | (unique, 0x10000197, 1) | (unique, 0x10000199, 1), (unique, 0x10000198, 1) | inferred |
| 330 | 0x462078 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 331 | 0x462078 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 332 | 0x462078 | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | inferred |
| 333 | 0x462078 | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | inferred |
| 334 | 0x462078 | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | inferred |
| 335 | 0x462078 | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 336 | 0x46207c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 337 | 0x462080 | if ((register, 0x100, 1)) goto (ram, 0x4620c4, 1) |  | (ram, 0x4620c4, 1), (register, 0x100, 1) | inferred |
| 338 | 0x462088 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 339 | 0x462088 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 340 | 0x462088 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 341 | 0x462088 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 342 | 0x462088 | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | inferred |
| 343 | 0x462088 | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | inferred |
| 344 | 0x462088 | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | inferred |
| 345 | 0x462088 | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 346 | 0x462088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 347 | 0x462088 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 348 | 0x462088 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 349 | 0x462094 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 350 | 0x462094 | (unique, 0x100001f1, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x100001f1, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 351 | 0x462094 | (unique, 0x10000449, 8) = ptradd((unique, 0x100001f1, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000449, 8) | (unique, 0x100001f1, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 352 | 0x462094 | (register, 0x4048, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (unique, 0x10000449, 8), (const, 0x10, 8) | inferred |
| 353 | 0x462098 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 354 | 0x462098 | (unique, 0x10000231, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x10000231, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 355 | 0x462098 | (unique, 0x10000459, 8) = ptradd((unique, 0x10000231, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000231, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 356 | 0x462098 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000459, 8), (const, 0x18, 8) | inferred |
| 357 | 0x46209c | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | inferred |
| 358 | 0x4620a0 | if ((register, 0x108, 1)) goto (ram, 0x4620b0, 1) |  | (ram, 0x4620b0, 1), (register, 0x108, 1) | inferred |
| 359 | 0x4620a4 | (unique, 0x78c00, 4) = (unique, 0x49300, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x49300, 4), (const, 0xffffffff, 4) | exact |
| 360 | 0x4620a8 | *((register, 0x4048, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x78c00, 4) | exact |
| 361 | 0x4620a8 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x17e, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x17e, 4) | inferred |
| 362 | 0x4620a8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x17e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x17e, 4) | inferred |
| 363 | 0x4620a8 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x17e, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x17e, 4) | inferred |
| 364 | 0x4620a8 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x17e, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x17e, 4) | inferred |
| 365 | 0x4620a8 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x17e, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x17e, 4) | inferred |
| 366 | 0x4620a8 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x17e, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x17e, 4) | inferred |
| 367 | 0x4620ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 368 | 0x4620b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 369 | 0x4620b0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 370 | 0x4620b0 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 371 | 0x4620b0 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 372 | 0x4620b0 | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | inferred |
| 373 | 0x4620b0 | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | inferred |
| 374 | 0x4620b0 | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | inferred |
| 375 | 0x4620b0 | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 376 | 0x4620b4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 377 | 0x4620b8 | *((register, 0x40a8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | exact |
| 378 | 0x4620b8 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x197, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x197, 4) | inferred |
| 379 | 0x4620b8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x197, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x197, 4) | inferred |
| 380 | 0x4620b8 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x197, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x197, 4) | inferred |
| 381 | 0x4620b8 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x197, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x197, 4) | inferred |
| 382 | 0x4620b8 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x197, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x197, 4) | inferred |
| 383 | 0x4620b8 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x197, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x197, 4) | inferred |
| 384 | 0x4620bc | if ((register, 0x100, 1)) goto (ram, 0x462088, 1) |  | (ram, 0x462088, 1), (register, 0x100, 1) | inferred |
| 385 | 0x4620c0 | (unique, 0x10000196, 1) = copy((const, 0x1, 1)) | (unique, 0x10000196, 1) | (const, 0x1, 1) | inferred |
| 386 | 0x4620c4 | (unique, 0x10000195, 1) = phi((unique, 0x10000197, 1), (unique, 0x10000196, 1)) | (unique, 0x10000195, 1) | (unique, 0x10000197, 1), (unique, 0x10000196, 1) | inferred |
| 387 | 0x4620c4 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 388 | 0x4620c4 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 389 | 0x4620c4 | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1) | inferred |
| 390 | 0x4620c4 | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4) | inferred |
| 391 | 0x4620c4 | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4) | inferred |
| 392 | 0x4620c4 | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4) | inferred |
| 393 | 0x4620d0 | (unique, 0x31500, 1) = int_equal((ram, 0x9be80e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be80e, 1), (const, 0x0, 1) | inferred |
| 394 | 0x4620d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4621f0, 1) |  | (ram, 0x4621f0, 1), (unique, 0x31500, 1) | inferred |
| 395 | 0x4620dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 396 | 0x4620dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 397 | 0x4620dc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 398 | 0x4620dc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 399 | 0x4620e0 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 400 | 0x4620e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000545, 8) | exact |
| 401 | 0x4620e8 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 402 | 0x4620e8 | (unique, 0x10000471, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x90, 8)) | (unique, 0x10000471, 8) | (unique, 0x100001a1, 8), (const, 0x90, 8) | inferred |
| 403 | 0x4620e8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000471, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000471, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 404 | 0x4620e8 | (unique, 0x10000545, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000545, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x4620ec | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 406 | 0x4620f0 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 407 | 0x4620f4 | (register, 0x5120, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 408 | 0x4620f8 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0x3f800000, 4) | inferred |
| 409 | 0x4620fc | if ((register, 0x100, 1)) goto (ram, 0x462140, 1) |  | (ram, 0x462140, 1), (register, 0x100, 1) | inferred |
| 410 | 0x462104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 411 | 0x462104 | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 412 | 0x462104 | (unique, 0x10000489, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0xb0, 8)) | (unique, 0x10000489, 8) | (unique, 0x100001b1, 8), (const, 0xb0, 8) | inferred |
| 413 | 0x462104 | (unique, 0xc000, 8) = ptradd((unique, 0x10000489, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000489, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 414 | 0x462108 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 415 | 0x46210c | if ((register, 0x108, 1)) goto (ram, 0x462140, 1) |  | (ram, 0x462140, 1), (register, 0x108, 1) | inferred |
| 416 | 0x462114 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5120, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5120, 4) | inferred |
| 417 | 0x462114 | if ((unique, 0x2b00, 1)) goto (ram, 0x462140, 1) |  | (ram, 0x462140, 1), (unique, 0x2b00, 1) | inferred |
| 418 | 0x46211c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 419 | 0x46211c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x20a, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x20a, 4) | inferred |
| 420 | 0x46211c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x20a, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x20a, 4) | inferred |
| 421 | 0x46211c | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x20a, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x20a, 4) | inferred |
| 422 | 0x46211c | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x20a, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x20a, 4) | inferred |
| 423 | 0x46211c | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x20a, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x20a, 4) | inferred |
| 424 | 0x46211c | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x20a, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x20a, 4) | inferred |
| 425 | 0x46211c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 426 | 0x462120 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 427 | 0x462120 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x20c, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x20c, 4) | inferred |
| 428 | 0x462120 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x20c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x20c, 4) | inferred |
| 429 | 0x462120 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x20c, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x20c, 4) | inferred |
| 430 | 0x462120 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x20c, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x20c, 4) | inferred |
| 431 | 0x462120 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x20c, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x20c, 4) | inferred |
| 432 | 0x462120 | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x20c, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x20c, 4) | inferred |
| 433 | 0x462124 | if ((unique, 0x1000018d, 1)) goto (ram, 0x462140, 1) |  | (ram, 0x462140, 1), (unique, 0x1000018d, 1) | inferred |
| 434 | 0x462124 | (unique, 0x1000018d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000018d, 1) | (register, 0x4000, 1) | inferred |
| 435 | 0x46213c | (ram, 0x31f390, 8)((unique, 0x100002c1, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100002c1, 8), (const, 0x1, 4), (cons... | inferred |
| 436 | 0x46213c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x222, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x222, 4) | inferred |
| 437 | 0x46213c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x222, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x222, 4) | inferred |
| 438 | 0x46213c | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x222, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x222, 4) | inferred |
| 439 | 0x46213c | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x222, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x222, 4) | inferred |
| 440 | 0x46213c | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x222, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x222, 4) | inferred |
| 441 | 0x46213c | (ram, 0x9bf0e8, 4) = indirect((ram, 0x9bf0e8, 4), (const, 0x222, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (const, 0x222, 4) | inferred |
| 442 | 0x46213c | (unique, 0x100002c1, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100002c1, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 443 | 0x462140 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 444 | 0x462140 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0... | inferred |
| 445 | 0x462140 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0... | inferred |
| 446 | 0x462140 | (ram, 0x9be8f0, 1) = phi((ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0x9be8f0, 1), (ram, 0... | inferred |
| 447 | 0x462140 | (ram, 0x9bed78, 4) = phi((ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0x9bed78, 4), (ram, 0... | inferred |
| 448 | 0x462140 | (ram, 0x9bf070, 4) = phi((ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0x9bf070, 4), (ram, 0... | inferred |
| 449 | 0x462140 | (ram, 0x9bf0e8, 4) = phi((ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4)) | (ram, 0x9bf0e8, 4) | (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0x9bf0e8, 4), (ram, 0... | inferred |
| 450 | 0x462140 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 451 | 0x462144 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 452 | 0x462144 | if ((unique, 0x31500, 1)) goto (ram, 0x4621fc, 1) |  | (ram, 0x4621fc, 1), (unique, 0x31500, 1) | inferred |
| 453 | 0x462148 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 454 | 0x462150 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 455 | 0x462150 | (unique, 0x100001c1, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100001c1, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 456 | 0x462150 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0xb0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x100001c1, 8), (const, 0xb0, 8) | inferred |
| 457 | 0x462150 | (unique, 0xc000, 8) = ptradd((unique, 0x100004a1, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a1, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 458 | 0x462154 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 459 | 0x462154 | if ((unique, 0x31500, 1)) goto (ram, 0x462298, 1) |  | (ram, 0x462298, 1), (unique, 0x31500, 1) | inferred |
| 460 | 0x462158 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 461 | 0x46215c | if ((register, 0x108, 1)) goto (ram, 0x4621fc, 1) |  | (ram, 0x4621fc, 1), (register, 0x108, 1) | inferred |
| 462 | 0x462160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 463 | 0x462160 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 464 | 0x462160 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 465 | 0x462160 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 466 | 0x462160 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 467 | 0x462168 | (unique, 0x1000056e, 4) = (const, 0xa9, 4)((register, 0x5120, 4), (const, 0x3f800000, 4)) | (unique, 0x1000056e, 4) | (const, 0xa9, 4), (register, 0x5120, 4), (const, 0x3f800000, 4) | inferred |
| 468 | 0x462168 | (register, 0x5000, 4) = cast((unique, 0x1000056e, 4)) | (register, 0x5000, 4) | (unique, 0x1000056e, 4) | inferred |
| 469 | 0x46216c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5120, 4) | inferred |
| 470 | 0x462174 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 471 | 0x462174 | (unique, 0x10000201, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x10000201, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 472 | 0x462174 | (unique, 0x100004b1, 8) = ptradd((unique, 0x10000201, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100004b1, 8) | (unique, 0x10000201, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 473 | 0x462174 | (register, 0x4040, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100004b1, 8), (const, 0x10, 8) | inferred |
| 474 | 0x46217c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 475 | 0x46217c | if ((register, 0x100, 1)) goto (ram, 0x462180, 1) |  | (ram, 0x462180, 1), (register, 0x100, 1) | inferred |
| 476 | 0x46217c | (unique, 0x10000556, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000556, 4) | (register, 0x5000, 4) | inferred |
| 477 | 0x46217c | (unique, 0x1000055a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000055a, 4) | (register, 0x5000, 4) | inferred |
| 478 | 0x462180 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 479 | 0x462180 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 480 | 0x462180 | (register, 0x5000, 4) = phi((unique, 0x10000556, 4), (unique, 0x1000055a, 4)) | (register, 0x5000, 4) | (unique, 0x10000556, 4), (unique, 0x1000055a, 4) | inferred |
| 481 | 0x462180 | (unique, 0x10000241, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x10000241, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 482 | 0x462180 | (unique, 0x10000291, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x10000291, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 483 | 0x462180 | (unique, 0x100004c1, 8) = ptradd((unique, 0x10000241, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100004c1, 8) | (unique, 0x10000241, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 484 | 0x462180 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100004c1, 8), (const, 0x18, 8) | inferred |
| 485 | 0x462180 | (unique, 0x100004d1, 8) = ptradd((unique, 0x10000291, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100004d1, 8) | (unique, 0x10000291, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 486 | 0x462180 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (unique, 0x100004d1, 8), (const, 0x1c, 8) | inferred |
| 487 | 0x462184 | (unique, 0x79a00, 4) = (unique, 0x48000, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | exact |
| 488 | 0x462188 | (register, 0x5020, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 4) | (unique, 0x79a00, 4) | inferred |
| 489 | 0x46218c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 490 | 0x462190 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 491 | 0x462194 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (register, 0x4058, 4) | exact |
| 492 | 0x462198 | (register, 0x108, 1) = int_notequal((unique, 0x23d00, 4), (unique, 0x49300, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (unique, 0x49300, 4) | inferred |
| 493 | 0x46219c | if ((register, 0x108, 1)) goto (ram, 0x4621fc, 1) |  | (ram, 0x4621fc, 1), (register, 0x108, 1) | inferred |
| 494 | 0x4621a0 | *((register, 0x4040, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x23d00, 4) | exact |
| 495 | 0x4621a0 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x296, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x296, 4) | inferred |
| 496 | 0x4621a0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x296, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x296, 4) | inferred |
| 497 | 0x4621a0 | (ram, 0x9be8f0, 1) = indirect((ram, 0x9be8f0, 1), (const, 0x296, 4)) | (ram, 0x9be8f0, 1) | (ram, 0x9be8f0, 1), (const, 0x296, 4) | inferred |
| 498 | 0x4621a0 | (ram, 0x9bed78, 4) = indirect((ram, 0x9bed78, 4), (const, 0x296, 4)) | (ram, 0x9bed78, 4) | (ram, 0x9bed78, 4), (const, 0x296, 4) | inferred |
| 499 | 0x4621a0 | (ram, 0x9bf070, 4) = indirect((ram, 0x9bf070, 4), (const, 0x296, 4)) | (ram, 0x9bf070, 4) | (ram, 0x9bf070, 4), (const, 0x296, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x461e70\n0x461eb0"]
    BB1["Block 1\n0x461fd4\n0x461fdc"]
    BB2["Block 2\n0x461fe0\n0x461fe8"]
    BB3["Block 3\n0x461fec\n0x461ff0"]
    BB4["Block 4\n0x461ff4\n0x462004"]
    BB5["Block 5\n0x462024\n0x462044"]
    BB6["Block 6\n0x462048\n0x462054"]
    BB7["Block 7\n0x462058\n0x46205c"]
    BB8["Block 8\n0x4621a8\n0x4621c8"]
    BB9["Block 9\n0x462060\n0x462068"]
    BB10["Block 10\n0x4621cc\n0x4621e4"]
    BB11["Block 11\n0x462204\n0x46220c"]
    BB12["Block 12\n0x4621e8\n0x4621ec"]
    BB13["Block 13\n0x462210\n0x462218"]
    BB14["Block 14\n0x46221c\n0x462230"]
    BB15["Block 15\n0x461eb4\n0x461ebc"]
    BB16["Block 16\n0x461ec0\n0x461ecc"]
    BB17["Block 17\n0x461ed0\n0x461edc"]
    BB18["Block 18\n0x461ee0\n0x461eec"]
    BB19["Block 19\n0x461ef0\n0x461ef0"]
    BB20["Block 20\n0x461ef4\n0x461efc"]
    BB21["Block 21\n0x461f00\n0x461f08"]
    BB22["Block 22\n0x461f0c\n0x461f1c"]
    BB23["Block 23\n0x461f20\n0x461f28"]
    BB24["Block 24\n0x461f2c\n0x461f30"]
    BB25["Block 25\n0x461f38\n0x461f44"]
    BB26["Block 26\n0x461f48\n0x461f4c"]
    BB27["Block 27\n0x461f50\n0x461f64"]
    BB28["Block 28\n0x461f6c\n0x461f88"]
    BB29["Block 29\n0x462074\n0x462074"]
    BB30["Block 30\n0x461f94\n0x461fac"]
    BB31["Block 31\n0x461fb0\n0x461fb8"]
    BB32["Block 32\n0x461fbc\n0x461fc8"]
    BB33["Block 33\n0x461fcc\n0x461fd0"]
    BB34["Block 34\n0x462078\n0x462080"]
    BB35["Block 35\n0x462088\n0x4620a0"]
    BB36["Block 36\n0x4620a4\n0x4620ac"]
    BB37["Block 37\n0x4620b0\n0x4620bc"]
    BB38["Block 38\n0x4620c0\n0x4620c0"]
    BB39["Block 39\n0x4620c4\n0x4620d0"]
    BB40["Block 40\n0x4621f0\n0x4621f4"]
    BB41["Block 41\n0x4621f8\n0x4621f8"]
    BB42["Block 42\n0x4620d4\n0x4620fc"]
    BB43["Block 43\n0x462100\n0x46210c"]
    BB44["Block 44\n0x462110\n0x462114"]
    BB45["Block 45\n0x462118\n0x462124"]
    BB46["Block 46\n0x462128\n0x46213c"]
    BB47["Block 47\n0x462140\n0x462144"]
    BB48["Block 48\n0x462148\n0x462154"]
    BB49["Block 49\n0x462158\n0x46215c"]
    BB50["Block 50\n0x462160\n0x46217c"]
    BB51["Block 51\n0x46217c\n0x46217c"]
    BB52["Block 52\n0x462180\n0x46219c"]
    BB53["Block 53\n0x4621a0\n0x4621a4"]
    BB54["Block 54\n0x462298\n0x4622a8"]
    BB55["Block 55\n0x4621fc\n0x4621fc"]
    BB56["Block 56\n0x462234\n0x462254"]
    BB57["Block 57\n0x46227c\n0x46228c"]
    BB58["Block 58\n0x462268\n0x462278"]
    BB59["Block 59\n0x462258\n0x46225c"]
    BB60["Block 60\n0x462260\n0x462264"]
    BB61["Block 61\n0x4622ac\n0x4622b8"]
    BB62["Block 62\n0x4622bc\n0x4622c0"]
    BB63["Block 63\n0x4622c4\n0x4622dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB56
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB56
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB56
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB56
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB30
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB35
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB55
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB55
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB55
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB54
    BB49 -->|"branch false"| BB55
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB56
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB61
    BB56 -->|"switch case"| BB60
    BB56 -->|"switch case"| BB61
    BB56 -->|"switch case"| BB59
    BB56 -->|"switch case"| BB58
    BB56 -->|"switch case"| BB57
    BB57 -->|"fallthrough"| BB61
    BB58 -->|"fallthrough"| BB61
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x461e70 | 0x461eb0 | 0 | 2 |
| 1 | 0x461fd4 | 0x461fdc | 1 | 2 |
| 2 | 0x461fe0 | 0x461fe8 | 1 | 2 |
| 3 | 0x461fec | 0x461ff0 | 2 | 2 |
| 4 | 0x461ff4 | 0x462004 | 1 | 0 |
| 5 | 0x462024 | 0x462044 | 2 | 2 |
| 6 | 0x462048 | 0x462054 | 1 | 1 |
| 7 | 0x462058 | 0x46205c | 2 | 2 |
| 8 | 0x4621a8 | 0x4621c8 | 1 | 2 |
| 9 | 0x462060 | 0x462068 | 1 | 2 |
| 10 | 0x4621cc | 0x4621e4 | 2 | 2 |
| 11 | 0x462204 | 0x46220c | 1 | 1 |
| 12 | 0x4621e8 | 0x4621ec | 1 | 1 |
| 13 | 0x462210 | 0x462218 | 2 | 2 |
| 14 | 0x46221c | 0x462230 | 1 | 1 |
| 15 | 0x461eb4 | 0x461ebc | 1 | 2 |
| 16 | 0x461ec0 | 0x461ecc | 1 | 2 |
| 17 | 0x461ed0 | 0x461edc | 2 | 2 |
| 18 | 0x461ee0 | 0x461eec | 1 | 2 |
| 19 | 0x461ef0 | 0x461ef0 | 2 | 1 |
| 20 | 0x461ef4 | 0x461efc | 3 | 2 |
| 21 | 0x461f00 | 0x461f08 | 1 | 2 |
| 22 | 0x461f0c | 0x461f1c | 2 | 2 |
| 23 | 0x461f20 | 0x461f28 | 1 | 2 |
| 24 | 0x461f2c | 0x461f30 | 2 | 2 |
| 25 | 0x461f38 | 0x461f44 | 3 | 2 |
| 26 | 0x461f48 | 0x461f4c | 1 | 2 |
| 27 | 0x461f50 | 0x461f64 | 1 | 1 |
| 28 | 0x461f6c | 0x461f88 | 4 | 2 |
| 29 | 0x462074 | 0x462074 | 1 | 1 |
| 30 | 0x461f94 | 0x461fac | 2 | 2 |
| 31 | 0x461fb0 | 0x461fb8 | 1 | 1 |
| 32 | 0x461fbc | 0x461fc8 | 2 | 2 |
| 33 | 0x461fcc | 0x461fd0 | 1 | 1 |
| 34 | 0x462078 | 0x462080 | 2 | 2 |
| 35 | 0x462088 | 0x4620a0 | 2 | 2 |
| 36 | 0x4620a4 | 0x4620ac | 1 | 1 |
| 37 | 0x4620b0 | 0x4620bc | 2 | 2 |
| 38 | 0x4620c0 | 0x4620c0 | 1 | 1 |
| 39 | 0x4620c4 | 0x4620d0 | 2 | 2 |
| 40 | 0x4621f0 | 0x4621f4 | 1 | 2 |
| 41 | 0x4621f8 | 0x4621f8 | 1 | 1 |
| 42 | 0x4620d4 | 0x4620fc | 1 | 2 |
| 43 | 0x462100 | 0x46210c | 1 | 2 |
| 44 | 0x462110 | 0x462114 | 1 | 2 |
| 45 | 0x462118 | 0x462124 | 1 | 2 |
| 46 | 0x462128 | 0x46213c | 1 | 1 |
| 47 | 0x462140 | 0x462144 | 5 | 2 |
| 48 | 0x462148 | 0x462154 | 1 | 2 |
| 49 | 0x462158 | 0x46215c | 1 | 2 |
| 50 | 0x462160 | 0x46217c | 1 | 2 |
| 51 | 0x46217c | 0x46217c | 1 | 1 |
| 52 | 0x462180 | 0x46219c | 2 | 2 |
| 53 | 0x4621a0 | 0x4621a4 | 1 | 1 |
| 54 | 0x462298 | 0x4622a8 | 1 | 1 |
| 55 | 0x4621fc | 0x4621fc | 6 | 2 |
| 56 | 0x462234 | 0x462254 | 6 | 5 |
| 57 | 0x46227c | 0x46228c | 1 | 1 |
| 58 | 0x462268 | 0x462278 | 1 | 1 |
| 59 | 0x462258 | 0x46225c | 1 | 1 |
| 60 | 0x462260 | 0x462264 | 1 | 1 |
| 61 | 0x4622ac | 0x4622b8 | 6 | 2 |
| 62 | 0x4622bc | 0x4622c0 | 1 | 1 |
| 63 | 0x4622c4 | 0x4622dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x461e70\n0x461eb3"]
    BB1["Block 1\n0x461eb4\n0x461ebf"]
    BB2["Block 2\n0x461ec0\n0x461ecf"]
    BB3["Block 3\n0x461ed0\n0x461edf"]
    BB4["Block 4\n0x461ee0\n0x461eef"]
    BB5["Block 5\n0x461ef0\n0x461ef3"]
    BB6["Block 6\n0x461ef4\n0x461eff"]
    BB7["Block 7\n0x461f00\n0x461f0b"]
    BB8["Block 8\n0x461f0c\n0x461f1f"]
    BB9["Block 9\n0x461f20\n0x461f2b"]
    BB10["Block 10\n0x461f2c\n0x461f33"]
    BB11["Block 11\n0x461f34\n0x461f37"]
    BB12["Block 12\n0x461f38\n0x461f47"]
    BB13["Block 13\n0x461f48\n0x461f4f"]
    BB14["Block 14\n0x461f50\n0x461f67"]
    BB15["Block 15\n0x461f68\n0x461f6b"]
    BB16["Block 16\n0x461f6c\n0x461f8b"]
    BB17["Block 17\n0x461f8c\n0x461f93"]
    BB18["Block 18\n0x461f94\n0x461faf"]
    BB19["Block 19\n0x461fb0\n0x461fbb"]
    BB20["Block 20\n0x461fbc\n0x461fcb"]
    BB21["Block 21\n0x461fcc\n0x461fd3"]
    BB22["Block 22\n0x461fd4\n0x461fdf"]
    BB23["Block 23\n0x461fe0\n0x461feb"]
    BB24["Block 24\n0x461fec\n0x461ff3"]
    BB25["Block 25\n0x461ff4\n0x462007"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB18
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x461e70 | 0x461eb3 | 17 |
| 1 | 0x461eb4 | 0x461ebf | 3 |
| 2 | 0x461ec0 | 0x461ecf | 4 |
| 3 | 0x461ed0 | 0x461edf | 4 |
| 4 | 0x461ee0 | 0x461eef | 4 |
| 5 | 0x461ef0 | 0x461ef3 | 1 |
| 6 | 0x461ef4 | 0x461eff | 3 |
| 7 | 0x461f00 | 0x461f0b | 3 |
| 8 | 0x461f0c | 0x461f1f | 5 |
| 9 | 0x461f20 | 0x461f2b | 3 |
| 10 | 0x461f2c | 0x461f33 | 2 |
| 11 | 0x461f34 | 0x461f37 | 1 |
| 12 | 0x461f38 | 0x461f47 | 4 |
| 13 | 0x461f48 | 0x461f4f | 2 |
| 14 | 0x461f50 | 0x461f67 | 6 |
| 15 | 0x461f68 | 0x461f6b | 1 |
| 16 | 0x461f6c | 0x461f8b | 8 |
| 17 | 0x461f8c | 0x461f93 | 2 |
| 18 | 0x461f94 | 0x461faf | 7 |
| 19 | 0x461fb0 | 0x461fbb | 3 |
| 20 | 0x461fbc | 0x461fcb | 4 |
| 21 | 0x461fcc | 0x461fd3 | 2 |
| 22 | 0x461fd4 | 0x461fdf | 3 |
| 23 | 0x461fe0 | 0x461feb | 3 |
| 24 | 0x461fec | 0x461ff3 | 2 |
| 25 | 0x461ff4 | 0x462007 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 0 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 20 | 24 |
| 20 | 25 |
| 25 | 26 |
| 26 | 27 |
| 20 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 28 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 34 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 42 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 48 | 54 |
| 39 | 55 |
| 0 | 56 |
| 56 | 57 |
| 56 | 58 |
| 56 | 59 |
| 56 | 60 |
| 0 | 61 |
| 61 | 62 |
| 61 | 63 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 56 | — | 5 | 0..4 | 60, 61, 59, 58, 57 | out_edges=5 |
| jump_table_candidate | 56 | 0x462254 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | float |
| parameter | fromScreen | SelectScreen * |
| parameter | this | SettingSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x322af0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x31fc80, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x32a890, 8) |
| call_arg | callee: (ram, 0x4622e4, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x325020, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |

## Call Graph

```mermaid
flowchart LR
    HandleInput["HandleInput"]
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> HandleInput
    Implements_callee["Implements"]
    HandleInput -->|"call"| Implements_callee
    Implements_callee["Implements"]
    HandleInput -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    HandleInput -->|"call"| IsPressed_callee
    IsPressedNegative_callee["IsPressedNegative"]
    HandleInput -->|"call"| IsPressedNegative_callee
    Implements_callee["Implements"]
    HandleInput -->|"call"| Implements_callee
    Implements_callee["Implements"]
    HandleInput -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    HandleInput -->|"call"| IsPressed_callee
    IsPressedPositive_callee["IsPressedPositive"]
    HandleInput -->|"call"| IsPressedPositive_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    HandleInput -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    HandleInput -->|"call"| ReportFrontendAudioEvent_callee
    Implements_callee["Implements"]
    HandleInput -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    HandleInput -->|"call"| IsReleased_callee
    RightPressed_callee["RightPressed"]
    HandleInput -->|"call"| RightPressed_callee
    e843419_00cc_00000e3e_194_callee["e843419@00cc_00000e3e_194"]
    HandleInput -->|"call"| e843419_00cc_00000e3e_194_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    HandleInput -->|"call"| NeedsAmazonDownload_callee
    LeftPressed_callee["LeftPressed"]
    HandleInput -->|"call"| LeftPressed_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    HandleInput -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    HandleInput -->|"call"| ReportFrontendAudioEvent_callee
    None_callee[""]
    HandleInput -->|"call"| None_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    HandleInput -->|"call"| ReportFrontendAudioEvent_callee
    LeftPressed_callee["LeftPressed"]
    HandleInput -->|"call"| LeftPressed_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    HandleInput -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    HandleInput -->|"call"| ReportFrontendAudioEvent_callee
    Menu_ApplyAudioSettings_callee["Menu_ApplyAudioSettings"]
    HandleInput -->|"call"| Menu_ApplyAudioSettings_callee
    SetupLayoutObjects_callee["SetupLayoutObjects"]
    HandleInput -->|"call"| SetupLayoutObjects_callee
    RetuneRadio_callee["RetuneRadio"]
    HandleInput -->|"call"| RetuneRadio_callee
    SetHRTF_callee["SetHRTF"]
    HandleInput -->|"call"| SetHRTF_callee
    None_callee[""]
    HandleInput --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleInput` | `SelectScreen::SettingSelection` | `0x32fec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x461eb8` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x461ec4` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x461ed8` | No | Yes | IsPressed |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x461ee4` | No | Yes | IsPressedNegative |
| `Implements` | `CHID` | `0x321cd0` | `0x461ef8` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x461f04` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x461f14` | No | Yes | IsPressed |
| `IsPressedPositive` | `CHID` | `0x31fc80` | `0x461f24` | No | Yes | IsPressedPositive |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x461f48` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x461f64` | No | Yes | ReportFrontendAudioEvent |
| `Implements` | `CHID` | `0x321cd0` | `0x461fd8` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x461fe4` | No | Yes | IsReleased |
| `RightPressed` | `—` | `0x32a890` | `0x461fec` | No | Yes | RightPressed |
| `e843419@00cc_00000e3e_194` | `—` | `0x4622e4` | `0x462004` | No | No |  |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x462058` | No | Yes | NeedsAmazonDownload |
| `LeftPressed` | `—` | `0x325020` | `0x462064` | No | Yes | LeftPressed |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x462120` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x46213c` | No | Yes | ReportFrontendAudioEvent |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x462168` | No | No |  |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4621c0` | No | Yes | ReportFrontendAudioEvent |
| `LeftPressed` | `—` | `0x325020` | `0x4621c4` | No | Yes | LeftPressed |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x462214` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x462230` | No | Yes | ReportFrontendAudioEvent |
| `Menu_ApplyAudioSettings` | `—` | `0x31f3d0` | `0x462258` | No | Yes | Menu_ApplyAudioSettings |
| `SetupLayoutObjects` | `CTouchInterface` | `0x31dfd0` | `0x462260` | No | Yes | SetupLayoutObjects |
| `RetuneRadio` | `CAudioEngine` | `0x32c0d0` | `0x462274` | No | Yes | RetuneRadio |
| `SetHRTF` | `CAEAudioHardware` | `0x327b50` | `0x462288` | No | Yes | SetHRTF |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4622a4` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949010` | — | — | DATA | No | Yes |
| `0x32fecc` | SelectScreen::SettingSelection::HandleInput | SettingSelection | COMPUTED_CALL | Yes | Yes |
| `0x86ecb8` | — | — | INDIRECTION | No | Yes |
| `0x8a8710` | — | — | DATA | No | Yes |
| `0x925fc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | SelectScreen::SettingSelection::HandleInput | SettingSelection | WRITE | Yes | Yes |

## Class Context: `SettingSelection`

```mermaid
classDiagram
    class SettingSelection {
        MenuSelection super_MenuSelection
        MobileSetting forSetting
        float curMoveReq
        float sliderX1
        float sliderX2
        HandleInput()
        ~SettingSelection()
        Render()
        HandleInput()
        SetDefault()
    }
    note "No inheritance relations found"
```

