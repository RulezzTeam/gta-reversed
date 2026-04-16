# Function: `ProcessFileActions`

> **Qualified Name:** `CMenuManager::ProcessFileActions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x616bd8` |
| **Signature** | `void ProcessFileActions(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 278 |
| **Body Range** | `0x616bd8` .. `0x61702f` |

## Function Metadata

**Comment:**

Frontend.cpp:2456
DWARF DIE: ae6549
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessFileActions(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x616bd8
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void ProcessFileActions(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteSlot @ 0x32f250 | C_PcSave
 * CALLEE: PopulateSlotInfo @ 0x321bc0 | C_PcSave
 * CALLEE: ResetHelperText @ 0x330e20 | CMenuManager
 * CALLEE: CheckSlotDataValid @ 0x325720 | CGenericGameStorage
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: SaveSlot @ 0x32ca50 | C_PcSave
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: undefined8 | undefined8
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* Frontend.cpp:2456
   DWARF DIE: ae6549
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessFileActions(CMenuManager * this) */

void __thiscall CMenuManager::ProcessFileActions(CMenuManager *this)

{
  char cVar1;
  uint8 uVar2;
  bool bVar3;
  Int8 IVar4;
  u_native id;
  undefined8 uVar5;
  
                    /* Unresolved local var: bool8 CurrentlyDeleting@[???]
                       Unresolved local var: bool8 CurrentlySaving@[???]
                       Unresolved local var: bool8 action_done@[???] */
  cVar1 = this->CurrentScreen;
  if (cVar1 == '\r') {
    if (ProcessFileActions::CurrentlyLoading == '\0') {
      ProcessFileActions::CurrentlyLoading = '\x01';
      return;
    }
    bVar3 = CGenericGameStorage::CheckSlotDataValid(gMobileMenu.SelectedSlot,true);
    if (!bVar3) {
                    /* Begin: inline void JumpToGenericMessageScreen(CMenuManager * this, int8
                       NewScreen, char * HeadingText, char * ErrorText)
                       Begin: inline void SwitchToNewScreen(CMenuManager * this, int8
                       newCurrentScreen) */
      this->PreviousScreen = this->CurrentScreen;
      this->DisplayWarningScreenForUnboundControls = '\0';
      ResetHelperText(this);
      if (this->CurrentScreen == '\x04') {
        this->m_PrefsAntiAliasingDisp = this->m_PrefsAntiAliasing;
        this->m_PrefsResolutionDisp = this->m_PrefsResolution;
      }
      this->CurrentOption = 0;
      this->CurrentScreen = '\x14';
      DAT_00987d26 = 1;
      strncpy(aScreens + (long)this->CurrentScreen * 0xe2,"FET_LG",8);
      builtin_strncpy(s_FES_PLA_00986b63 + (long)this->CurrentScreen * 0xe2,"FES_LCE",8);
      ProcessFileActions::CurrentlyLoading = '\0';
      return;
    }
    ProcessFileActions::CurrentlyLoading = '\0';
    gMobileMenu.WantsToLoad = true;
    CGame::bMissionPackGame = '\0';
    return;
  }
  if (cVar1 != '\x12') {
    if (cVar1 != '\x0e') {
      return;
    }
    if ((ProcessFileActions()::CurrentlyDeleting & 1) == 0) {
      ProcessFileActions()::CurrentlyDeleting = 1;
      return;
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: bool DeleteSuccessFull@[???] */
    bVar3 = C_PcSave::DeleteSlot(&PcSaveHelper,(int8)gMobileMenu.SelectedSlot);
    if (!bVar3) {
                    /* Begin: inline void JumpToGenericMessageScreen(CMenuManager * this, int8
                       NewScreen, char * HeadingText, char * ErrorText)
                       Begin: inline void SwitchToNewScreen(CMenuManager * this, int8
                       newCurrentScreen) */
      this->PreviousScreen = this->CurrentScreen;
      this->DisplayWarningScreenForUnboundControls = '\0';
      ResetHelperText(this);
      if (this->CurrentScreen == '\x04') {
        this->m_PrefsAntiAliasingDisp = this->m_PrefsAntiAliasing;
        this->m_PrefsResolutionDisp = this->m_PrefsResolution;
      }
      this->CurrentOption = 0;
      this->CurrentScreen = '\x14';
      DAT_00987d26 = 1;
      builtin_strncpy(aScreens + (long)this->CurrentScreen * 0xe2,"FES_DEL",8);
      ProcessFileActions()::CurrentlyDeleting = 0;
      builtin_strncpy(s_FES_PLA_00986b63 + (long)this->CurrentScreen * 0xe2,"FES_DEE",8);
      return;
    }
    C_PcSave::PopulateSlotInfo(&PcSaveHelper);
                    /* Begin: inline void SwitchToNewScreen(CMenuManager * this, int8
                       newCurrentScreen) */
    this->PreviousScreen = this->CurrentScreen;
    this->DisplayWarningScreenForUnboundControls = '\0';
    ResetHelperText(this);
    if (this->CurrentScreen == '\x04') {
      this->m_PrefsAntiAliasingDisp = this->m_PrefsAntiAliasing;
      this->m_PrefsResolutionDisp = this->m_PrefsResolution;
    }
    this->CurrentScreen = '\x0f';
    this->CurrentOption = 1;
    ProcessFileActions()::CurrentlyDeleting = 0;
    return;
  }
  if ((ProcessFileActions()::CurrentlySaving & 1) == 0) {
    ProcessFileActions()::CurrentlySaving = 1;
    return;
  }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: Int8 SaveSucessFull@[???]
                       Unresolved local var: bool8 found_pack@[???] */
  if (CGame::bMissionPackGame == '\0') {
LAB_00616d20:
    bVar3 = true;
LAB_00616d24:
    IVar4 = C_PcSave::SaveSlot(&PcSaveHelper,(int8)gMobileMenu.SelectedSlot,SaveGameFromMenu);
    C_PcSave::PopulateSlotInfo(&PcSaveHelper);
    if (IVar4 != '\0') goto LAB_00616ed0;
  }
  else {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: u_native fid@[???] */
    CFileMgr::SetDirMyDocuments();
    sprintf(gString,"MPACK//MPACK%d//SCR.SCM",(uint)CGame::bMissionPackGame);
    id = CFileMgr::OpenFile(gString,"rb");
    if (id != 0) {
      CFileMgr::CloseFile(id);
      goto LAB_00616d20;
    }
    bVar3 = false;
    if (CGame::bMissionPackGame == '\0') goto LAB_00616d24;
  }
  if ((bVar3) || (CGame::bMissionPackGame == '\0')) {
                    /* Begin: inline void SwitchToNewScreen(CMenuManager * this, int8
                       newCurrentScreen) */
    this->PreviousScreen = this->CurrentScreen;
    this->DisplayWarningScreenForUnboundControls = '\0';
    ResetHelperText(this);
    if (this->CurrentScreen == '\x04') {
      this->m_PrefsAntiAliasingDisp = this->m_PrefsAntiAliasing;
      this->m_PrefsResolutionDisp = this->m_PrefsResolution;
    }
    this->CurrentOption = 0;
    this->CurrentScreen = '\x13';
    ProcessFileActions()::CurrentlySaving = 0;
    return;
  }
  bVar3 = false;
LAB_00616ed0:
  uVar2 = CGame::bMissionPackGame;
                    /* Begin: inline void JumpToGenericMessageScreen(CMenuManager * this, int8
                       NewScreen, char * HeadingText, char * ErrorText)
                       Begin: inline void SwitchToNewScreen(CMenuManager * this, int8
                       newCurrentScreen) */
  this->PreviousScreen = this->CurrentScreen;
  this->DisplayWarningScreenForUnboundControls = '\0';
  ResetHelperText(this);
  if ((bVar3) || (uVar2 == '\0')) {
    if (this->CurrentScreen == '\x04') {
      this->m_PrefsAntiAliasingDisp = this->m_PrefsAntiAliasing;
      this->m_PrefsResolutionDisp = this->m_PrefsResolution;
    }
    this->CurrentOption = 0;
    this->CurrentScreen = '\x15';
    DAT_00987e08 = 0x10;
    strncpy(aScreens + (long)this->CurrentScreen * 0xe2,"FET_SG",8);
    cVar1 = this->CurrentScreen;
    uVar5 = 0x504d435f534546;
  }
  else {
                    /* Begin: inline void JumpToGenericMessageScreen(CMenuManager * this, int8
                       NewScreen, char * HeadingText, char * ErrorText)
                       Begin: inline void SwitchToNewScreen(CMenuManager * this, int8
                       newCurrentScreen) */
    if (this->CurrentScreen == '\x04') {
      this->m_PrefsAntiAliasingDisp = this->m_PrefsAntiAliasing;
      this->m_PrefsResolutionDisp = this->m_PrefsResolution;
    }
    this->CurrentOption = 0;
    this->CurrentScreen = '\x15';
    DAT_00987e08 = 0x10;
    strncpy(aScreens + (long)this->CurrentScreen * 0xe2,"FET_SG",8);
    cVar1 = this->CurrentScreen;
    uVar5 = 0x4d494e5f534546;
  }
  *(undefined8 *)(s_FES_PLA_00986b63 + (long)cVar1 * 0xe2) = uVar5;
  ProcessFileActions()::CurrentlySaving = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x616bf0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x616bf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x616bf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 3 | `0x616bf8` | **CBRANCH** | `` | `(ram, 0x616c8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x616bfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x12, 1)` | Integer inequality comparison (!=) |
| 5 | `0x616c00` | **CBRANCH** | `` | `(ram, 0x616ccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x616c04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0xe, 1)` | Integer inequality comparison (!=) |
| 7 | `0x616c08` | **CBRANCH** | `` | `(ram, 0x61701c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x616c14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x616c14` | **CBRANCH** | `` | `(ram, 0x616d64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x616c14` | **INT_AND** | `(unique, 0x100000cd, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x616c2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f250, 8), (unique, 0x10000151, 8), (register, 0x4008, 1)` | Direct function call |
| 12 | `0x616c2c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0x9be7f0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x616c2c` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x616c2c` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x616c2c` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x616c2c` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x616c2c` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x616c2c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x616c2c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x616c2c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x616c2c` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x616c2c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x616c30` | **CBRANCH** | `` | `(ram, 0x616e1c, 1), (unique, 0x10000380, 1)` | Conditional branch based on boolean condition |
| 24 | `0x616c30` | **BOOL_NEGATE** | `(unique, 0x10000380, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 25 | `0x616c3c` | **CALL** | `` | `(ram, 0x321bc0, 8), (unique, 0x10000159, 8)` | Direct function call |
| 26 | `0x616c3c` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x616c3c` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x616c3c` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x616c3c` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x616c3c` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x616c3c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x616c3c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x616c3c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x616c3c` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x616c3c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x616c40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x616c40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x616c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 39 | `0x616c4c` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x616c4c` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x616c4c` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x616c4c` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x616c4c` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x616c4c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x616c4c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x616c4c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x616c4c` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x616c4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19a, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x616c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x616c50` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x616c50` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x616c50` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x616c50` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x616c50` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x616c50` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x616c50` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x616c50` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x616c50` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x616c50` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b25, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x616c54` | **CALL** | `` | `(ram, 0x330e20, 8), (register, 0x4000, 8)` | Direct function call |
| 61 | `0x616c54` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x616c54` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x616c54` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x616c54` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x616c54` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x616c54` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x616c54` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x616c54` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x616c54` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x616c58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x616c58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x616c5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 73 | `0x616c60` | **CBRANCH** | `` | `(ram, 0x616c74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x616c64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x616c64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x616c68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x616c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x616c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 79 | `0x616c6c` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x616c6c` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x616c6c` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x616c6c` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x616c6c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x616c6c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x616c6c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x616c6c` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x616c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x616c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 89 | `0x616c70` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x616c70` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x616c70` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x616c70` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x616c70` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x616c70` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x616c70` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x616c70` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x616c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x616c74` | **MULTIEQUAL** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x616c74` | **MULTIEQUAL** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x616c74` | **MULTIEQUAL** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (ram, 0x987d26, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x616c74` | **MULTIEQUAL** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (ram, 0x987e08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x616c74` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x616c74` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x616c74` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x616c74` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x616c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xf, 1)` | Store value to memory address |
| 107 | `0x616c7c` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x616c7c` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x616c7c` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x616c7c` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x616c7c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x616c7c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x616c7c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x616c7c` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x616c7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x616c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 117 | `0x616c80` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x616c80` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x616c80` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x616c80` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x616c80` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x616c80` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x616c80` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x616c80` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x616c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x616c94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x616c94` | **CBRANCH** | `` | `(ram, 0x616d7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x616cac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325720, 8), (ram, 0x9be7f0, 4), (const, 0x1, 1)` | Direct function call |
| 129 | `0x616cac` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x616cac` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x616cac` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x616cac` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x616cac` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x616cac` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x616cac` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x616cac` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x616cac` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x616cb0` | **CBRANCH** | `` | `(ram, 0x616d84, 1), (unique, 0x10000381, 1)` | Conditional branch based on boolean condition |
| 139 | `0x616cb0` | **BOOL_NEGATE** | `(unique, 0x10000381, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 140 | `0x616cd4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ce, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 141 | `0x616cd4` | **CBRANCH** | `` | `(ram, 0x616d70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x616cd4` | **INT_AND** | `(unique, 0x100000ce, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x1, 1)` | Bitwise AND |
| 143 | `0x616ce4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2410, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 144 | `0x616ce4` | **CBRANCH** | `` | `(ram, 0x616d20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 145 | `0x616ce8` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 146 | `0x616ce8` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x616ce8` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x616ce8` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x616ce8` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x616ce8` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x616ce8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x616ce8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x616ce8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x616ce8` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x616d04` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000141, 8), (unique, 0x10000101, 8),...` | Direct function call |
| 156 | `0x616d04` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(ram, 0xcc2410, 1)` | Zero-extend integer to a larger bit-width |
| 157 | `0x616d04` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x616d04` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x616d04` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x616d04` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x616d04` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x616d04` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x616d04` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x616d04` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x616d04` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x616d04` | **COPY** | `(unique, 0x10000101, 8)` | `(const, 0x841500, 8)` | Direct copy/assignment of a value |
| 167 | `0x616d04` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x616d14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000149, 8), (unique, 0x100000f9, 8)` | Direct function call |
| 169 | `0x616d14` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x616d14` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x616d14` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x616d14` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x616d14` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x616d14` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x616d14` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x616d14` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x616d14` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x616d14` | **COPY** | `(unique, 0x100000f9, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 179 | `0x616d14` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x616d18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 181 | `0x616d18` | **CBRANCH** | `` | `(ram, 0x616eb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 182 | `0x616d1c` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 183 | `0x616d1c` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x616d1c` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x616d1c` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x616d1c` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x616d1c` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x616d1c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x616d1c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x616d1c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x616d1c` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x616d20` | **MULTIEQUAL** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x616d20` | **MULTIEQUAL** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x616d20` | **MULTIEQUAL** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x616d20` | **COPY** | `(unique, 0x100000db, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 196 | `0x616d20` | **MULTIEQUAL** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (ram, 0x987d26, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x616d20` | **MULTIEQUAL** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (ram, 0x987e08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x616d20` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x616d20` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x616d20` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x616d20` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x616d24` | **MULTIEQUAL** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x616d24` | **MULTIEQUAL** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x616d24` | **MULTIEQUAL** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x616d24` | **MULTIEQUAL** | `(unique, 0x100000d8, 1)` | `(unique, 0x100000db, 1), (unique, 0x100000d7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x616d24` | **MULTIEQUAL** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (ram, 0x987d26, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x616d24` | **MULTIEQUAL** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (ram, 0x987e08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x616d24` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x616d24` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x616d24` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x616d24` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x616d48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ca50, 8), (unique, 0x10000161, 8), (register, 0x4008, 1), (...` | Direct function call |
| 213 | `0x616d48` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0x9be7f0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x616d48` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x616d48` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x616d48` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x616d48` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x616d48` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x616d48` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x616d48` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x616d48` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x616d48` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x616d48` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x616d54` | **CALL** | `` | `(ram, 0x321bc0, 8), (unique, 0x10000169, 8)` | Direct function call |
| 225 | `0x616d54` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x616d54` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x616d54` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x616d54` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x616d54` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x616d54` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x616d54` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x616d54` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x616d54` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x616d54` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x616d5c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 236 | `0x616d5c` | **CBRANCH** | `` | `(ram, 0x616ed0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 237 | `0x616d84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 238 | `0x616d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x616d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 240 | `0x616d90` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x616d90` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x616d90` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x616d90` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x616d90` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x616d90` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x616d90` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x616d90` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x616d90` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x616d90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19a, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x616d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 251 | `0x616d94` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x616d94` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x616d94` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x616d94` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x616d94` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x616d94` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x616d94` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x616d94` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x616d94` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x616d94` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b25, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x616d98` | **CALL** | `` | `(ram, 0x330e20, 8), (register, 0x4000, 8)` | Direct function call |
| 262 | `0x616d98` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x616d98` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x616d98` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x616d98` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x616d98` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x616d98` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x616d98` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x616d98` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x616d98` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x616d9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 272 | `0x616d9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x616da0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 274 | `0x616da4` | **CBRANCH** | `` | `(ram, 0x616db8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x616da8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x616da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x616dac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x616dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x616db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 280 | `0x616db0` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x616db0` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x616db0` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x616db0` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x616db0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x616db0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x616db0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x616db0` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x616db0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x616db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 290 | `0x616db4` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x616db4` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x616db4` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x616db4` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x616db4` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x616db4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x616db4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x616db4` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x616db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x616db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 300 | `0x616db8` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x616db8` | **MULTIEQUAL** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x616db8` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x616db8` | **MULTIEQUAL** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x616db8` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x616db8` | **MULTIEQUAL** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x616db8` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x616db8` | **MULTIEQUAL** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (ram, 0x987e08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x616db8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x616db8` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x616db8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x616db8` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x616db8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x616db8` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x616db8` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x616db8` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x616db8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x616dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 318 | `0x616dd0` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x616dd0` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x616dd0` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x616dd0` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x616dd0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x616dd0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x616dd0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x616dd0` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x616dd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x616dd4` | **COPY** | `(ram, 0x987d26, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 328 | `0x616dd8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 329 | `0x616dd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 330 | `0x616dd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x616de8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 332 | `0x616de8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000109, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x616de8` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0x986b58, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x616df0` | **CALL** | `` | `(ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x100000e1, 8), (...` | Direct function call |
| 335 | `0x616df0` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x616df0` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x616df0` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x616df0` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x616df0` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x616df0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x616df0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x616df0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x616df0` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x616df0` | **COPY** | `(unique, 0x100000e1, 8)` | `(const, 0x83aec0, 8)` | Direct copy/assignment of a value |
| 345 | `0x616df4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 346 | `0x616df4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 347 | `0x616df4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x616e08` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe2, 8)` | Integer multiplication |
| 349 | `0x616e10` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0x986b63, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x616e10` | **CALLOTHER** | `(unique, 0x100003c3, 8)` | `(const, 0x10000000, 4), (const, 0x480e45b700616e10, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 351 | `0x616e10` | **PTRADD** | `(unique, 0x100003cb, 8)` | `(unique, 0x10000129, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x616e10` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100003cb, 8), (unique, 0x100003c3,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 353 | `0x616e10` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x616e10` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x616e10` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x616e10` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x616e10` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x616e10` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x616e10` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x616e10` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x616e1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 362 | `0x616e1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x616e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 364 | `0x616e28` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x616e28` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x616e28` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x616e28` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x616e28` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x616e28` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x616e28` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x616e28` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x616e28` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x616e28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19a, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x616e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 375 | `0x616e2c` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x616e2c` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x616e2c` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x616e2c` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x616e2c` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x616e2c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x616e2c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x616e2c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x616e2c` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x616e2c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b25, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x616e30` | **CALL** | `` | `(ram, 0x330e20, 8), (register, 0x4000, 8)` | Direct function call |
| 386 | `0x616e30` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x616e30` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x616e30` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x616e30` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x616e30` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x616e30` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x616e30` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x616e30` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x616e30` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x616e34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 396 | `0x616e34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x616e38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 398 | `0x616e3c` | **CBRANCH** | `` | `(ram, 0x616e50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x616e40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 400 | `0x616e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x616e44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 402 | `0x616e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x616e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 404 | `0x616e48` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x616e48` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x616e48` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x616e48` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x616e48` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x616e48` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x616e48` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x616e48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x616e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 413 | `0x616e4c` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x616e4c` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x616e4c` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x616e4c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x616e4c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x616e4c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x616e4c` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x616e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x616e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 422 | `0x616e50` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x616e50` | **MULTIEQUAL** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x616e50` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x616e50` | **MULTIEQUAL** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x616e50` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x616e50` | **MULTIEQUAL** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (ram, 0x987e08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x616e50` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x616e50` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x616e50` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x616e50` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x616e50` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x616e50` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x616e50` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x616e50` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x616e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x616e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 438 | `0x616e68` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x616e68` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x616e68` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x616e68` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x616e68` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x616e68` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x616e68` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x616e68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x616e6c` | **COPY** | `(ram, 0x987d26, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 447 | `0x616e70` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 448 | `0x616e70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 449 | `0x616e70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x616e88` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 451 | `0x616e8c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0x986b58, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x616e8c` | **CALLOTHER** | `(unique, 0x10000413, 8)` | `(const, 0x10000000, 4), (const, 0x58f5aaa300616e8c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 453 | `0x616e8c` | **PTRADD** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000111, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x616e8c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000041b, 8), (unique, 0x10000413,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 455 | `0x616e8c` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x616e8c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x616e8c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x616e8c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x616e8c` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x616e8c` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x616e8c` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x616e8c` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x616e90` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 464 | `0x616e90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 465 | `0x616e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x616e94` | **COPY** | `(ram, 0xd1f9d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 467 | `0x616e9c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 468 | `0x616eb0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0x986b63, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x616eb0` | **CALLOTHER** | `(unique, 0x10000463, 8)` | `(const, 0x10000000, 4), (const, 0x893711ea00616eb0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 470 | `0x616eb0` | **PTRADD** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000131, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x616eb0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x1000046b, 8), (unique, 0x10000463,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 472 | `0x616eb0` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x616eb0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x616eb0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x616eb0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x616eb0` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x616eb0` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x616eb0` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x616eb0` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x616eb0` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0xb06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x616ebc` | **COPY** | `(unique, 0x100000d7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 482 | `0x616ec0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2410, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 483 | `0x616ec0` | **CBRANCH** | `` | `(ram, 0x616d24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 484 | `0x616ec4` | **CBRANCH** | `` | `(ram, 0x616fd8, 1), (unique, 0x100000d6, 1)` | Conditional branch based on boolean condition |
| 485 | `0x616ec4` | **MULTIEQUAL** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x616ec4` | **MULTIEQUAL** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x616ec4` | **MULTIEQUAL** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x616ec4` | **MULTIEQUAL** | `(unique, 0x100000d6, 1)` | `(unique, 0x100000d7, 1), (unique, 0x100000d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x616ec4` | **MULTIEQUAL** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (ram, 0x987d26, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x616ec4` | **MULTIEQUAL** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (ram, 0x987e08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x616ec4` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x616ec4` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x616ec4` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x616ec4` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x616ec8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2410, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 496 | `0x616ec8` | **CBRANCH** | `` | `(ram, 0x616fd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 497 | `0x616ecc` | **COPY** | `(unique, 0x100000da, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 498 | `0x616ed0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 499 | `0x616ed0` | **MULTIEQUAL** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x616ed0` | **MULTIEQUAL** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x616ed0` | **MULTIEQUAL** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x616ed0` | **MULTIEQUAL** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000d8, 1), (unique, 0x100000da, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x616ed0` | **MULTIEQUAL** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (ram, 0x987d26, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x616ed0` | **MULTIEQUAL** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (ram, 0x987e08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x616ed0` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x616ed0` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x616ed0` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x616ed0` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x616ed0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x616ed0` | **COPY** | `(unique, 0x10000473, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 511 | `0x616edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 512 | `0x616edc` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x616edc` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x616edc` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x616edc` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x616edc` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x616edc` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x616edc` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x616edc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x616edc` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x616edc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19a, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x616ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 523 | `0x616ee0` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x616ee0` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x616ee0` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x616ee0` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x616ee0` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x616ee0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x616ee0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x616ee0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x616ee0` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x616ee0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b25, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x616ee4` | **CALL** | `` | `(ram, 0x330e20, 8), (register, 0x4000, 8)` | Direct function call |
| 534 | `0x616ee4` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x616ee4` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x616ee4` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x616ee4` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x616ee4` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x616ee4` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x616ee4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x616ee4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x616ee4` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x616ee8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 544 | `0x616ee8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x616eec` | **CBRANCH** | `` | `(ram, 0x616f64, 1), (unique, 0x100000d9, 1)` | Conditional branch based on boolean condition |
| 546 | `0x616ef0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000473, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 547 | `0x616ef0` | **CBRANCH** | `` | `(ram, 0x616f64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 548 | `0x616ef4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 549 | `0x616ef8` | **CBRANCH** | `` | `(ram, 0x616f0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 550 | `0x616efc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 551 | `0x616efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x616f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 553 | `0x616f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x616f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 555 | `0x616f04` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x616f04` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x616f04` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x616f04` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x616f04` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x616f04` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x616f04` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x616f04` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x616f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x616f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 565 | `0x616f08` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x616f08` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x616f08` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x616f08` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x616f08` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x616f08` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x616f08` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x616f08` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x616f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x616f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 575 | `0x616f0c` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x616f0c` | **MULTIEQUAL** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x616f0c` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x616f0c` | **MULTIEQUAL** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x616f0c` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x616f0c` | **MULTIEQUAL** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x616f0c` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x616f0c` | **MULTIEQUAL** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (ram, 0x987d26, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x616f0c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x616f0c` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x616f0c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x616f0c` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x616f0c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x616f0c` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x616f0c` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x616f0c` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x616f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x616f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x15, 1)` | Store value to memory address |
| 593 | `0x616f24` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x616f24` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x616f24` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x616f24` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x616f24` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x616f24` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x616f24` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x616f24` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x616f24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x616f28` | **COPY** | `(ram, 0x987e08, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 603 | `0x616f2c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 604 | `0x616f2c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 605 | `0x616f2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x616f3c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 607 | `0x616f3c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000119, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x616f3c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0x986b58, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x616f44` | **CALL** | `` | `(ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x100000e9, 8), (...` | Direct function call |
| 610 | `0x616f44` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x616f44` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x616f44` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x616f44` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x616f44` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x616f44` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x616f44` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x616f44` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x616f44` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x616f44` | **COPY** | `(unique, 0x100000e9, 8)` | `(const, 0x83b2ae, 8)` | Direct copy/assignment of a value |
| 620 | `0x616f48` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 621 | `0x616f48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 622 | `0x616f48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x616f58` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 624 | `0x616f5c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4d494e5f534546, 8)` | Direct copy/assignment of a value |
| 625 | `0x616f60` | **BRANCH** | `` | `(ram, 0x616fd0, 1)` | Unconditional jump to target address |
| 626 | `0x616f64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 627 | `0x616f68` | **CBRANCH** | `` | `(ram, 0x616f7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 628 | `0x616f6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 629 | `0x616f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x616f70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 631 | `0x616f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x616f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 633 | `0x616f74` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x616f74` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x616f74` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x616f74` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x616f74` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x616f74` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x616f74` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x616f74` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x616f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x616f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 643 | `0x616f78` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x616f78` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x616f78` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x616f78` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x616f78` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x616f78` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x616f78` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x616f78` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x616f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x616f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 653 | `0x616f7c` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x616f7c` | **MULTIEQUAL** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x616f7c` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x616f7c` | **MULTIEQUAL** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x616f7c` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x616f7c` | **MULTIEQUAL** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x616f7c` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x616f7c` | **MULTIEQUAL** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (ram, 0x987d26, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x616f7c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x616f7c` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x616f7c` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x616f7c` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x616f7c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x616f7c` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x616f7c` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x616f7c` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x616f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x616f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x15, 1)` | Store value to memory address |
| 671 | `0x616f94` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x616f94` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x616f94` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x616f94` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x616f94` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x616f94` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x616f94` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x616f94` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x616f94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x616f98` | **COPY** | `(ram, 0x987e08, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 681 | `0x616f9c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 682 | `0x616f9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 683 | `0x616f9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x616fac` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe2, 8)` | Integer multiplication |
| 685 | `0x616fac` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000121, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x616fac` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0x986b58, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x616fb4` | **CALL** | `` | `(ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x100000f1, 8), (...` | Direct function call |
| 688 | `0x616fb4` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x616fb4` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x616fb4` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x616fb4` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x616fb4` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x616fb4` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x616fb4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x616fb4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x616fb4` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x616fb4` | **COPY** | `(unique, 0x100000f1, 8)` | `(const, 0x83b2ae, 8)` | Direct copy/assignment of a value |
| 698 | `0x616fb8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 699 | `0x616fb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x616fcc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x504d435f534546, 8)` | Direct copy/assignment of a value |
| 701 | `0x616fd0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000139, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x616fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000474, 8), (register, 0x4048, 8)` | Store value to memory address |
| 703 | `0x616fd0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x616fd0` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x616fd0` | **MULTIEQUAL** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x616fd0` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x616fd0` | **MULTIEQUAL** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x616fd0` | **MULTIEQUAL** | `(unique, 0x4b100, 1)` | `(unique, 0x4b100, 1), (unique, 0x4b100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x616fd0` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x616fd0` | **MULTIEQUAL** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (ram, 0x987d26, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x616fd0` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x616fd0` | **MULTIEQUAL** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (ram, 0x987e08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x616fd0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x616fd0` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x616fd0` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x616fd0` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x616fd0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x616fd0` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x616fd0` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x616fd0` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x616fd0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0x986b63, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x616fd0` | **CAST** | `(unique, 0x10000474, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 723 | `0x616fd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 724 | `0x616fd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x616fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 726 | `0x616fe4` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x616fe4` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x616fe4` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x616fe4` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x616fe4` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x616fe4` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x616fe4` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x616fe4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x616fe4` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x616fe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19a, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x616fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 737 | `0x616fe8` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x616fe8` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x616fe8` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x616fe8` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x616fe8` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x616fe8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x616fe8` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x616fe8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x616fe8` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x616fe8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b25, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x616fec` | **CALL** | `` | `(ram, 0x330e20, 8), (register, 0x4000, 8)` | Direct function call |
| 748 | `0x616fec` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x616fec` | **INDIRECT** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x616fec` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x616fec` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x616fec` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x616fec` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x616fec` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x616fec` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x616fec` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x616ff0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 758 | `0x616ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x616ff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 760 | `0x616ff8` | **CBRANCH** | `` | `(ram, 0x61700c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 761 | `0x616ffc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 762 | `0x616ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x617000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 764 | `0x617000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x617004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 766 | `0x617004` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x617004` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x617004` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x617004` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x617004` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x617004` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x617004` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x617004` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x617004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x617008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 776 | `0x617008` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x617008` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x617008` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x617008` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x617008` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x617008` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x617008` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x617008` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x617008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x61700c` | **MULTIEQUAL** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x61700c` | **MULTIEQUAL** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x61700c` | **MULTIEQUAL** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (ram, 0x987d26, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x61700c` | **MULTIEQUAL** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (ram, 0x987e08, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x61700c` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x61700c` | **MULTIEQUAL** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x61700c` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x61700c` | **MULTIEQUAL** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x617010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 794 | `0x617010` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x617010` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x617010` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x617010` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x617010` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x617010` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x617010` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x617010` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x617010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x617014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x13, 1)` | Store value to memory address |
| 804 | `0x617014` | **INDIRECT** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x617014` | **INDIRECT** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x617014` | **INDIRECT** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x617014` | **INDIRECT** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x617014` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x617014` | **INDIRECT** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x617014` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x617014` | **INDIRECT** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x617014` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x61701c` | **COPY** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1)` | Direct copy/assignment of a value |
| 814 | `0x61701c` | **COPY** | `(ram, 0xd1f9d1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 815 | `0x61701c` | **COPY** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1)` | Direct copy/assignment of a value |
| 816 | `0x61701c` | **COPY** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1)` | Direct copy/assignment of a value |
| 817 | `0x61701c` | **COPY** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1)` | Direct copy/assignment of a value |
| 818 | `0x61701c` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 819 | `0x61701c` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 820 | `0x61701c` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 821 | `0x61701c` | **COPY** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1)` | Direct copy/assignment of a value |
| 822 | `0x61702c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 823 | `0x61702c` | **COPY** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1)` | Direct copy/assignment of a value |
| 824 | `0x61702c` | **COPY** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1)` | Direct copy/assignment of a value |
| 825 | `0x61702c` | **COPY** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1)` | Direct copy/assignment of a value |
| 826 | `0x61702c` | **COPY** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1)` | Direct copy/assignment of a value |
| 827 | `0x61702c` | **COPY** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1)` | Direct copy/assignment of a value |
| 828 | `0x61702c` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 829 | `0x61702c` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 830 | `0x61702c` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 831 | `0x61702c` | **COPY** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1)` | Direct copy/assignment of a value |
| 832 | `0x61702c` | **COPY** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1)` | Direct copy/assignment of a value |
| 833 | `0x61702c` | **COPY** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1)` | Direct copy/assignment of a value |
| 834 | `0x61702c` | **COPY** | `(ram, 0xd1f9d4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 835 | `0x61702c` | **COPY** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1)` | Direct copy/assignment of a value |
| 836 | `0x61702c` | **COPY** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1)` | Direct copy/assignment of a value |
| 837 | `0x61702c` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 838 | `0x61702c` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 839 | `0x61702c` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 840 | `0x61702c` | **COPY** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1)` | Direct copy/assignment of a value |
| 841 | `0x61702c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 842 | `0x61702c` | **COPY** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1)` | Direct copy/assignment of a value |
| 843 | `0x61702c` | **COPY** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1)` | Direct copy/assignment of a value |
| 844 | `0x61702c` | **COPY** | `(ram, 0xd1f9d4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 845 | `0x61702c` | **COPY** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1)` | Direct copy/assignment of a value |
| 846 | `0x61702c` | **COPY** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1)` | Direct copy/assignment of a value |
| 847 | `0x61702c` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 848 | `0x61702c` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 849 | `0x61702c` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 850 | `0x61702c` | **COPY** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1)` | Direct copy/assignment of a value |
| 851 | `0x61702c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 852 | `0x61702c` | **COPY** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1)` | Direct copy/assignment of a value |
| 853 | `0x61702c` | **COPY** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1)` | Direct copy/assignment of a value |
| 854 | `0x61702c` | **COPY** | `(ram, 0xd1f9d4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 855 | `0x61702c` | **COPY** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1)` | Direct copy/assignment of a value |
| 856 | `0x61702c` | **COPY** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1)` | Direct copy/assignment of a value |
| 857 | `0x61702c` | **COPY** | `(ram, 0x9be7ed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 858 | `0x61702c` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 859 | `0x61702c` | **COPY** | `(ram, 0xcc2410, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 860 | `0x61702c` | **COPY** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1)` | Direct copy/assignment of a value |
| 861 | `0x61702c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 862 | `0x61702c` | **COPY** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1)` | Direct copy/assignment of a value |
| 863 | `0x61702c` | **COPY** | `(ram, 0xd1f9d1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 864 | `0x61702c` | **COPY** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1)` | Direct copy/assignment of a value |
| 865 | `0x61702c` | **COPY** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1)` | Direct copy/assignment of a value |
| 866 | `0x61702c` | **COPY** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1)` | Direct copy/assignment of a value |
| 867 | `0x61702c` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 868 | `0x61702c` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 869 | `0x61702c` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 870 | `0x61702c` | **COPY** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1)` | Direct copy/assignment of a value |
| 871 | `0x61702c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 872 | `0x61702c` | **COPY** | `(ram, 0xd1f9d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 873 | `0x61702c` | **COPY** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1)` | Direct copy/assignment of a value |
| 874 | `0x61702c` | **COPY** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1)` | Direct copy/assignment of a value |
| 875 | `0x61702c` | **COPY** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1)` | Direct copy/assignment of a value |
| 876 | `0x61702c` | **COPY** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1)` | Direct copy/assignment of a value |
| 877 | `0x61702c` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 878 | `0x61702c` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 879 | `0x61702c` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 880 | `0x61702c` | **COPY** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1)` | Direct copy/assignment of a value |
| 881 | `0x61702c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 882 | `0x61702c` | **COPY** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1)` | Direct copy/assignment of a value |
| 883 | `0x61702c` | **COPY** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1)` | Direct copy/assignment of a value |
| 884 | `0x61702c` | **COPY** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1)` | Direct copy/assignment of a value |
| 885 | `0x61702c` | **COPY** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1)` | Direct copy/assignment of a value |
| 886 | `0x61702c` | **COPY** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1)` | Direct copy/assignment of a value |
| 887 | `0x61702c` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 888 | `0x61702c` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 889 | `0x61702c` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 890 | `0x61702c` | **COPY** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1)` | Direct copy/assignment of a value |
| 891 | `0x61702c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 892 | `0x61702c` | **COPY** | `(ram, 0xd1f9d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 893 | `0x61702c` | **COPY** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1)` | Direct copy/assignment of a value |
| 894 | `0x61702c` | **COPY** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1)` | Direct copy/assignment of a value |
| 895 | `0x61702c` | **COPY** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1)` | Direct copy/assignment of a value |
| 896 | `0x61702c` | **COPY** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1)` | Direct copy/assignment of a value |
| 897 | `0x61702c` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 898 | `0x61702c` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 899 | `0x61702c` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 900 | `0x61702c` | **COPY** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1)` | Direct copy/assignment of a value |
| 901 | `0x61702c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 902 | `0x61702c` | **COPY** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1)` | Direct copy/assignment of a value |
| 903 | `0x61702c` | **COPY** | `(ram, 0xd1f9d1, 1)` | `(ram, 0xd1f9d1, 1)` | Direct copy/assignment of a value |
| 904 | `0x61702c` | **COPY** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1)` | Direct copy/assignment of a value |
| 905 | `0x61702c` | **COPY** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1)` | Direct copy/assignment of a value |
| 906 | `0x61702c` | **COPY** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1)` | Direct copy/assignment of a value |
| 907 | `0x61702c` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 908 | `0x61702c` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 909 | `0x61702c` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 910 | `0x61702c` | **COPY** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1)` | Direct copy/assignment of a value |
| 911 | `0x61702c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 912 | `0x61702c` | **COPY** | `(ram, 0xd1f9d0, 1)` | `(ram, 0xd1f9d0, 1)` | Direct copy/assignment of a value |
| 913 | `0x61702c` | **COPY** | `(ram, 0xd1f9d1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 914 | `0x61702c` | **COPY** | `(ram, 0xd1f9d4, 1)` | `(ram, 0xd1f9d4, 1)` | Direct copy/assignment of a value |
| 915 | `0x61702c` | **COPY** | `(ram, 0x987d26, 1)` | `(ram, 0x987d26, 1)` | Direct copy/assignment of a value |
| 916 | `0x61702c` | **COPY** | `(ram, 0x987e08, 1)` | `(ram, 0x987e08, 1)` | Direct copy/assignment of a value |
| 917 | `0x61702c` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 918 | `0x61702c` | **COPY** | `(ram, 0x9be7f0, 4)` | `(ram, 0x9be7f0, 4)` | Direct copy/assignment of a value |
| 919 | `0x61702c` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 920 | `0x61702c` | **COPY** | `(ram, 0xd1de3e, 1)` | `(ram, 0xd1de3e, 1)` | Direct copy/assignment of a value |
| 921 | `0x61702c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 115 | 2563 | 2448 |
| id | (register, 0x4000, 8) | ? | — | 331 | 335 | 4 |
| IVar4 | (register, 0x4000, 1) | ? | — | 354 | 363 | 9 |
| uVar5 | (register, 0x4048, 8) | ? | — | 474 | 1400 | 926 |
| uVar5 | (register, 0x4048, 8) | ? | — | 470 | 1400 | 930 |
| uVar5 | (register, 0x4048, 8) | ? | — | 548 | 1400 | 852 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 33 | 62 | 29 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 461 | 2054 | 1593 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 460 | 2054 | 1594 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 538 | 2054 | 1516 |
| bVar3 | (unique, 0x100000d6, 1) | ? | — | 370 | 2042 | 1672 |
| bVar3 | (unique, 0x100000d7, 1) | ? | — | 2042 | 2044 | 2 |
| bVar3 | (unique, 0x100000d8, 1) | ? | — | 2042 | 2045 | 3 |
| bVar3 | (unique, 0x100000d9, 1) | ? | — | 399 | 2045 | 1646 |
| bVar3 | (unique, 0x100000da, 1) | ? | — | 2045 | 2046 | 1 |
| bVar3 | (unique, 0x100000db, 1) | ? | — | 2044 | 2047 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 625 | 2751 | 2126 |
| bVar3 | (register, 0x4000, 1) | ? | — | 88 | 2750 | 2662 |
| uVar2 | (unique, 0x10000473, 1) | ? | — | 400 | 2832 | 2432 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4048, 8) | 0x616fd0 | STORE@0x616fd0 |
| cVar1 | (unique, 0x4b100, 1) | 0x616fd0 | INT_SEXT@0x616f48 |
| bVar3 | (unique, 0x100000d6, 1) | 0x616ec4 | CBRANCH@0x616ec4 |
| bVar3 | (unique, 0x100000d8, 1) | 0x616d24 | MULTIEQUAL@0x616ec4, MULTIEQUAL@0x616ed0 |
| bVar3 | (unique, 0x100000d9, 1) | 0x616ed0 | CBRANCH@0x616eec |

### SSA Def-Use Graph

Nodes: 19 | Edges: 111

## Decompiler AST

Nodes: 1888 | Edges: 1887

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x616bd8 | — |
| block_1 | BlockNode | B1 | 0x616c8c | — |
| block_2 | BlockNode | B2 | 0x616d7c | — |
| block_3 | BlockNode | B3 | 0x616c98 | — |
| block_4 | BlockNode | B4 | 0x616cb4 | — |
| block_5 | BlockNode | B5 | 0x616d84 | — |
| block_6 | BlockNode | B6 | 0x616da8 | — |
| block_7 | BlockNode | B7 | 0x616db8 | — |
| block_8 | BlockNode | B8 | 0x616bfc | — |
| block_9 | BlockNode | B9 | 0x616c04 | — |
| block_10 | BlockNode | B10 | 0x61701c | — |
| block_11 | BlockNode | B11 | 0x616c0c | — |
| block_12 | BlockNode | B12 | 0x616c18 | — |
| block_13 | BlockNode | B13 | 0x616c34 | — |
| block_14 | BlockNode | B14 | 0x616c64 | — |
| block_15 | BlockNode | B15 | 0x616c74 | — |
| block_16 | BlockNode | B16 | 0x616e1c | — |
| block_17 | BlockNode | B17 | 0x616e40 | — |
| block_18 | BlockNode | B18 | 0x616e50 | — |
| block_19 | BlockNode | B19 | 0x616d64 | — |
| block_20 | BlockNode | B20 | 0x616ccc | — |
| block_21 | BlockNode | B21 | 0x616d70 | — |
| block_22 | BlockNode | B22 | 0x616cd8 | — |
| block_23 | BlockNode | B23 | 0x616ce8 | — |
| block_24 | BlockNode | B24 | 0x616d1c | — |
| block_25 | BlockNode | B25 | 0x616d20 | — |
| block_26 | BlockNode | B26 | 0x616eb8 | — |
| block_27 | BlockNode | B27 | 0x616d24 | — |
| block_28 | BlockNode | B28 | 0x616ec4 | — |
| block_29 | BlockNode | B29 | 0x616ec8 | — |
| block_30 | BlockNode | B30 | 0x616fd8 | — |
| block_31 | BlockNode | B31 | 0x616ffc | — |
| block_32 | BlockNode | B32 | 0x61700c | — |
| block_33 | BlockNode | B33 | 0x616ecc | — |
| block_34 | BlockNode | B34 | 0x616ed0 | — |
| block_35 | BlockNode | B35 | 0x616ef0 | — |
| block_36 | BlockNode | B36 | 0x616f64 | — |
| block_37 | BlockNode | B37 | 0x616f6c | — |
| block_38 | BlockNode | B38 | 0x616f7c | — |
| block_39 | BlockNode | B39 | 0x616ef4 | — |
| block_40 | BlockNode | B40 | 0x616efc | — |
| block_41 | BlockNode | B41 | 0x616f0c | — |
| block_42 | BlockNode | B42 | 0x616fd0 | — |
| stmt_0 | StmtNode | load | 0x616bf0 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x616bf0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x616bf4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0xd, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x616bf8 | 3 |
| expr_7 | ExprNode | None (ram, 0x616c8c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x616bfc | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x12, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x616c00 | 5 |
| expr_11 | ExprNode | None (ram, 0x616ccc, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x616c04 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0xe, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x616c08 | 7 |
| expr_15 | ExprNode | None (ram, 0x61701c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x616c14 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cd, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x616c14 | 9 |
| expr_19 | ExprNode | None (ram, 0x616d64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x616c14 | 10 |
| expr_21 | ExprNode | (unique, 0x100000cd, 1) (ram, 0xd1f9d0, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | call | 0x616c2c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x32f250, 8), (unique, 0x10000151, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x616c2c | 12 |
| expr_25 | ExprNode | (register, 0x4008, 1) (ram, 0x9be7f0, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x616c2c | 13 |
| expr_27 | ExprNode | (ram, 0xd1f9d0, 1) (ram, 0xd1f9d0, 1), (const, 0x58, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x616c2c | 14 |
| expr_29 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x58, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x616c2c | 15 |
| expr_31 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x58, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x616c2c | 16 |
| expr_33 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (const, 0x58, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x616c2c | 17 |
| expr_35 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (const, 0x58, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x616c2c | 18 |
| expr_37 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x58, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x616c2c | 19 |
| expr_39 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x58, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x616c2c | 20 |
| expr_41 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x58, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x616c2c | 21 |
| expr_43 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x58, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x616c2c | 22 |
| expr_45 | ExprNode | (unique, 0x10000151, 8) (const, 0x0, 8), (const, 0xd9b318, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x616c30 | 23 |
| expr_47 | ExprNode | None (ram, 0x616e1c, 1), (unique, 0x10000380, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x616c30 | 24 |
| expr_49 | ExprNode | (unique, 0x10000380, 1) (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | call | 0x616c3c | 25 |
| expr_51 | ExprNode | None (ram, 0x321bc0, 8), (unique, 0x10000159, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x616c3c | 26 |
| expr_53 | ExprNode | (ram, 0xd1f9d0, 1) (ram, 0xd1f9d0, 1), (const, 0x62, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x616c3c | 27 |
| expr_55 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x62, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x616c3c | 28 |
| expr_57 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x62, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x616c3c | 29 |
| expr_59 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (const, 0x62, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x616c3c | 30 |
| expr_61 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (const, 0x62, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x616c3c | 31 |
| expr_63 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x62, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x616c3c | 32 |
| expr_65 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x62, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x616c3c | 33 |
| expr_67 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x62, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x616c3c | 34 |
| expr_69 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x62, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x616c3c | 35 |
| expr_71 | ExprNode | (unique, 0x10000159, 8) (const, 0x0, 8), (const, 0xd9b318, 8) | — | — |
| stmt_72 | StmtNode | load | 0x616c40 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x616c40 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_76 | StmtNode | store | 0x616c4c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x616c4c | 39 |
| expr_79 | ExprNode | (ram, 0xd1f9d0, 1) (ram, 0xd1f9d0, 1), (const, 0x6a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x616c4c | 40 |
| expr_81 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x6a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x616c4c | 41 |
| expr_83 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x616c4c | 42 |
| expr_85 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (const, 0x6a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x616c4c | 43 |
| expr_87 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (const, 0x6a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x616c4c | 44 |
| expr_89 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x6a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x616c4c | 45 |
| expr_91 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x6a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x616c4c | 46 |
| expr_93 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x6a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x616c4c | 47 |
| expr_95 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x6a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x616c4c | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19a, 8) | — | — |
| stmt_98 | StmtNode | store | 0x616c50 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x616c50 | 50 |
| expr_101 | ExprNode | (ram, 0xd1f9d0, 1) (ram, 0xd1f9d0, 1), (const, 0x71, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x616c50 | 51 |
| expr_103 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x71, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x616c50 | 52 |
| expr_105 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x71, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x616c50 | 53 |
| expr_107 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (const, 0x71, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x616c50 | 54 |
| expr_109 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (const, 0x71, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x616c50 | 55 |
| expr_111 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x71, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x616c50 | 56 |
| expr_113 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x71, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x616c50 | 57 |
| expr_115 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x71, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x616c50 | 58 |
| expr_117 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x71, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x616c50 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x1b25, 8) | — | — |
| stmt_120 | StmtNode | call | 0x616c54 | 60 |
| expr_121 | ExprNode | None (ram, 0x330e20, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x616c54 | 61 |
| expr_123 | ExprNode | (ram, 0xd1f9d0, 1) (ram, 0xd1f9d0, 1), (const, 0x73, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x616c54 | 62 |
| expr_125 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x73, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x616c54 | 63 |
| expr_127 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x73, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x616c54 | 64 |
| expr_129 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (const, 0x73, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x616c54 | 65 |
| expr_131 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (const, 0x73, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x616c54 | 66 |
| expr_133 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x73, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x616c54 | 67 |
| expr_135 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x73, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x616c54 | 68 |
| expr_137 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x73, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x616c54 | 69 |
| expr_139 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x73, 4) | — | — |
| stmt_140 | StmtNode | load | 0x616c58 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x616c58 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x616c5c | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x616c60 | 73 |
| expr_147 | ExprNode | None (ram, 0x616c74, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | load | 0x616c64 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x616c64 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_152 | StmtNode | load | 0x616c68 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x616c68 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x616c6c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x616c6c | 79 |
| expr_159 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x8a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x616c6c | 80 |
| expr_161 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x8a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x616c6c | 81 |
| expr_163 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (const, 0x8a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x616c6c | 82 |
| expr_165 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (const, 0x8a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x616c6c | 83 |
| expr_167 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x8a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x616c6c | 84 |
| expr_169 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x8a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x616c6c | 85 |
| expr_171 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x8a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x616c6c | 86 |
| expr_173 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x8a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x616c6c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_176 | StmtNode | store | 0x616c70 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x616c70 | 89 |
| expr_179 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x8c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x616c70 | 90 |
| expr_181 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x8c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x616c70 | 91 |
| expr_183 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (const, 0x8c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x616c70 | 92 |
| expr_185 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (const, 0x8c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x616c70 | 93 |
| expr_187 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x8c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x616c70 | 94 |
| expr_189 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x8c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x616c70 | 95 |
| expr_191 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x8c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x616c70 | 96 |
| expr_193 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x8c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x616c70 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x616c74 | 98 |
| expr_197 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x616c74 | 99 |
| expr_199 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x616c74 | 100 |
| expr_201 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (ram, 0x987d26, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x616c74 | 101 |
| expr_203 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (ram, 0x987e08, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x616c74 | 102 |
| expr_205 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x616c74 | 103 |
| expr_207 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x616c74 | 104 |
| expr_209 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x616c74 | 105 |
| expr_211 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | — | — |
| stmt_212 | StmtNode | store | 0x616c7c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xf, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x616c7c | 107 |
| expr_215 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x93, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x616c7c | 108 |
| expr_217 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x93, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x616c7c | 109 |
| expr_219 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (const, 0x93, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x616c7c | 110 |
| expr_221 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (const, 0x93, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x616c7c | 111 |
| expr_223 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x93, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x616c7c | 112 |
| expr_225 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x93, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x616c7c | 113 |
| expr_227 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x93, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x616c7c | 114 |
| expr_229 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x93, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x616c7c | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_232 | StmtNode | store | 0x616c80 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x616c80 | 117 |
| expr_235 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x95, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x616c80 | 118 |
| expr_237 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x95, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x616c80 | 119 |
| expr_239 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (const, 0x95, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x616c80 | 120 |
| expr_241 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (const, 0x95, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x616c80 | 121 |
| expr_243 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x95, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x616c80 | 122 |
| expr_245 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x95, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x616c80 | 123 |
| expr_247 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x95, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x616c80 | 124 |
| expr_249 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x95, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x616c80 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x616c94 | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1f9d4, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x616c94 | 127 |
| expr_255 | ExprNode | None (ram, 0x616d7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | call | 0x616cac | 128 |
| expr_257 | ExprNode | (register, 0x4000, 1) (ram, 0x325720, 8), (ram, 0x9be7f0, 4), (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x616cac | 129 |
| expr_259 | ExprNode | (ram, 0xd1f9d0, 1) (ram, 0xd1f9d0, 1), (const, 0x271, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x616cac | 130 |
| expr_261 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x271, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x616cac | 131 |
| expr_263 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x271, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x616cac | 132 |
| expr_265 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (const, 0x271, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x616cac | 133 |
| expr_267 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (const, 0x271, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x616cac | 134 |
| expr_269 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x271, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x616cac | 135 |
| expr_271 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x271, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x616cac | 136 |
| expr_273 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x271, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x616cac | 137 |
| expr_275 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x271, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x616cb0 | 138 |
| expr_277 | ExprNode | None (ram, 0x616d84, 1), (unique, 0x10000381, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x616cb0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000381, 1) (register, 0x4000, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x616cd4 | 140 |
| expr_281 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ce, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x616cd4 | 141 |
| expr_283 | ExprNode | None (ram, 0x616d70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x616cd4 | 142 |
| expr_285 | ExprNode | (unique, 0x100000ce, 1) (ram, 0xd1f9d1, 1), (const, 0x1, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x616ce4 | 143 |
| expr_287 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2410, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x616ce4 | 144 |
| expr_289 | ExprNode | None (ram, 0x616d20, 1), (unique, 0x31500, 1) | — | — |
| stmt_290 | StmtNode | call | 0x616ce8 | 145 |
| expr_291 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x616ce8 | 146 |
| expr_293 | ExprNode | (ram, 0xd1f9d0, 1) (ram, 0xd1f9d0, 1), (const, 0x12f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x616ce8 | 147 |
| expr_295 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x12f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x616ce8 | 148 |
| expr_297 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x12f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x616ce8 | 149 |
| expr_299 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (const, 0x12f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x616ce8 | 150 |
| expr_301 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (const, 0x12f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x616ce8 | 151 |
| expr_303 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x12f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x616ce8 | 152 |
| expr_305 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x12f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x616ce8 | 153 |
| expr_307 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x12f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x616ce8 | 154 |
| expr_309 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x12f, 4) | — | — |
| stmt_310 | StmtNode | call | 0x616d04 | 155 |
| expr_311 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000141, 8), (unique, 0x10000101, 8), (r... | — | — |
| stmt_312 | StmtNode | assignment | 0x616d04 | 156 |
| expr_313 | ExprNode | (register, 0x4010, 4) (ram, 0xcc2410, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x616d04 | 157 |
| expr_315 | ExprNode | (ram, 0xd1f9d0, 1) (ram, 0xd1f9d0, 1), (const, 0x140, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x616d04 | 158 |
| expr_317 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x140, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x616d04 | 159 |
| expr_319 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x140, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x616d04 | 160 |
| expr_321 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (const, 0x140, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x616d04 | 161 |
| expr_323 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (const, 0x140, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x616d04 | 162 |
| expr_325 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x140, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x616d04 | 163 |
| expr_327 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x140, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x616d04 | 164 |
| expr_329 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x140, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x616d04 | 165 |
| expr_331 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x140, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x616d04 | 166 |
| expr_333 | ExprNode | (unique, 0x10000101, 8) (const, 0x841500, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x616d04 | 167 |
| expr_335 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_336 | StmtNode | call | 0x616d14 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000149, 8), (unique, 0... | — | — |
| stmt_338 | StmtNode | assignment | 0x616d14 | 169 |
| expr_339 | ExprNode | (ram, 0xd1f9d0, 1) (ram, 0xd1f9d0, 1), (const, 0x14b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x616d14 | 170 |
| expr_341 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x14b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x616d14 | 171 |
| expr_343 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x14b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x616d14 | 172 |
| expr_345 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (const, 0x14b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x616d14 | 173 |
| expr_347 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (const, 0x14b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x616d14 | 174 |
| expr_349 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x14b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x616d14 | 175 |
| expr_351 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x14b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x616d14 | 176 |
| expr_353 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x14b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x616d14 | 177 |
| expr_355 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x14b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x616d14 | 178 |
| expr_357 | ExprNode | (unique, 0x100000f9, 8) (const, 0x83e378, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x616d14 | 179 |
| expr_359 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x616d18 | 180 |
| expr_361 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x616d18 | 181 |
| expr_363 | ExprNode | None (ram, 0x616eb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_364 | StmtNode | call | 0x616d1c | 182 |
| expr_365 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x616d1c | 183 |
| expr_367 | ExprNode | (ram, 0xd1f9d0, 1) (ram, 0xd1f9d0, 1), (const, 0x14f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x616d1c | 184 |
| expr_369 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x14f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x616d1c | 185 |
| expr_371 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x14f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x616d1c | 186 |
| expr_373 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (const, 0x14f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x616d1c | 187 |
| expr_375 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (const, 0x14f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x616d1c | 188 |
| expr_377 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x14f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x616d1c | 189 |
| expr_379 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x14f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x616d1c | 190 |
| expr_381 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x14f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x616d1c | 191 |
| expr_383 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x14f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x616d20 | 192 |
| expr_385 | ExprNode | (ram, 0xd1f9d0, 1) (ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x616d20 | 193 |
| expr_387 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x616d20 | 194 |
| expr_389 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x616d20 | 195 |
| expr_391 | ExprNode | (unique, 0x100000db, 1) (const, 0x1, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x616d20 | 196 |
| expr_393 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (ram, 0x987d26, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x616d20 | 197 |
| expr_395 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (ram, 0x987e08, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x616d20 | 198 |
| expr_397 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x616d20 | 199 |
| expr_399 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x616d20 | 200 |
| expr_401 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x616d20 | 201 |
| expr_403 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x616d24 | 202 |
| expr_405 | ExprNode | (ram, 0xd1f9d0, 1) (ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x616d24 | 203 |
| expr_407 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x616d24 | 204 |
| expr_409 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x616d24 | 205 |
| expr_411 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x100000db, 1), (unique, 0x100000d7, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x616d24 | 206 |
| expr_413 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (ram, 0x987d26, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x616d24 | 207 |
| expr_415 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (ram, 0x987e08, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x616d24 | 208 |
| expr_417 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x616d24 | 209 |
| expr_419 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x616d24 | 210 |
| expr_421 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x616d24 | 211 |
| expr_423 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | — | — |
| stmt_424 | StmtNode | call | 0x616d48 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 1) (ram, 0x32ca50, 8), (unique, 0x10000161, 8), (register,... | — | — |
| stmt_426 | StmtNode | assignment | 0x616d48 | 213 |
| expr_427 | ExprNode | (register, 0x4008, 1) (ram, 0x9be7f0, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x616d48 | 214 |
| expr_429 | ExprNode | (ram, 0xd1f9d0, 1) (ram, 0xd1f9d0, 1), (const, 0x162, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x616d48 | 215 |
| expr_431 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x162, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x616d48 | 216 |
| expr_433 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x162, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x616d48 | 217 |
| expr_435 | ExprNode | (ram, 0x987d26, 1) (ram, 0x987d26, 1), (const, 0x162, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x616d48 | 218 |
| expr_437 | ExprNode | (ram, 0x987e08, 1) (ram, 0x987e08, 1), (const, 0x162, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x616d48 | 219 |
| expr_439 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x162, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x616d48 | 220 |
| expr_441 | ExprNode | (ram, 0x9be7f0, 4) (ram, 0x9be7f0, 4), (const, 0x162, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x616d48 | 221 |
| expr_443 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x162, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x616d48 | 222 |
| expr_445 | ExprNode | (ram, 0xd1de3e, 1) (ram, 0xd1de3e, 1), (const, 0x162, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x616d48 | 223 |
| expr_447 | ExprNode | (unique, 0x10000161, 8) (const, 0x0, 8), (const, 0xd9b318, 8) | — | — |
| stmt_448 | StmtNode | call | 0x616d54 | 224 |
| expr_449 | ExprNode | None (ram, 0x321bc0, 8), (unique, 0x10000169, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x616d54 | 225 |
| expr_451 | ExprNode | (ram, 0xd1f9d0, 1) (ram, 0xd1f9d0, 1), (const, 0x167, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x616d54 | 226 |
| expr_453 | ExprNode | (ram, 0xd1f9d1, 1) (ram, 0xd1f9d1, 1), (const, 0x167, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x616d54 | 227 |
| expr_455 | ExprNode | (ram, 0xd1f9d4, 1) (ram, 0xd1f9d4, 1), (const, 0x167, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x616bf0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x616bf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 2 | 0x616bf4 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0xd, 1) | inferred |
| 3 | 0x616bf8 | if ((register, 0x108, 1)) goto (ram, 0x616c8c, 1) |  | (ram, 0x616c8c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x616bfc | (register, 0x108, 1) = int_notequal((unique, 0x4ab00, 1), (const, 0x12, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x12, 1) | inferred |
| 5 | 0x616c00 | if ((register, 0x108, 1)) goto (ram, 0x616ccc, 1) |  | (ram, 0x616ccc, 1), (register, 0x108, 1) | inferred |
| 6 | 0x616c04 | (register, 0x108, 1) = int_notequal((unique, 0x4ab00, 1), (const, 0xe, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0xe, 1) | inferred |
| 7 | 0x616c08 | if ((register, 0x108, 1)) goto (ram, 0x61701c, 1) |  | (ram, 0x61701c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x616c14 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cd, 1), (const, 0x0, 1) | inferred |
| 9 | 0x616c14 | if ((unique, 0x30c00, 1)) goto (ram, 0x616d64, 1) |  | (ram, 0x616d64, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x616c14 | (unique, 0x100000cd, 1) = int_and((ram, 0xd1f9d0, 1), (const, 0x1, 1)) | (unique, 0x100000cd, 1) | (ram, 0xd1f9d0, 1), (const, 0x1, 1) | inferred |
| 11 | 0x616c2c | (register, 0x4000, 1) = (ram, 0x32f250, 8)((unique, 0x10000151, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x32f250, 8), (unique, 0x10000151, 8), (register, 0x4008, 1) | inferred |
| 12 | 0x616c2c | (register, 0x4008, 1) = subpiece((ram, 0x9be7f0, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (ram, 0x9be7f0, 4), (const, 0x0, 4) | inferred |
| 13 | 0x616c2c | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x58, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x58, 4) | inferred |
| 14 | 0x616c2c | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x58, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x58, 4) | inferred |
| 15 | 0x616c2c | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x58, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x58, 4) | inferred |
| 16 | 0x616c2c | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x58, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x58, 4) | inferred |
| 17 | 0x616c2c | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x58, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x58, 4) | inferred |
| 18 | 0x616c2c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x58, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x58, 4) | inferred |
| 19 | 0x616c2c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x58, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x58, 4) | inferred |
| 20 | 0x616c2c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x58, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x58, 4) | inferred |
| 21 | 0x616c2c | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x58, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x58, 4) | inferred |
| 22 | 0x616c2c | (unique, 0x10000151, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x10000151, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 23 | 0x616c30 | if ((unique, 0x10000380, 1)) goto (ram, 0x616e1c, 1) |  | (ram, 0x616e1c, 1), (unique, 0x10000380, 1) | inferred |
| 24 | 0x616c30 | (unique, 0x10000380, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000380, 1) | (register, 0x4000, 1) | inferred |
| 25 | 0x616c3c | (ram, 0x321bc0, 8)((unique, 0x10000159, 8)) |  | (ram, 0x321bc0, 8), (unique, 0x10000159, 8) | inferred |
| 26 | 0x616c3c | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x62, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x62, 4) | inferred |
| 27 | 0x616c3c | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x62, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x62, 4) | inferred |
| 28 | 0x616c3c | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x62, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x62, 4) | inferred |
| 29 | 0x616c3c | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x62, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x62, 4) | inferred |
| 30 | 0x616c3c | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x62, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x62, 4) | inferred |
| 31 | 0x616c3c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x62, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x62, 4) | inferred |
| 32 | 0x616c3c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x62, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x62, 4) | inferred |
| 33 | 0x616c3c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x62, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x62, 4) | inferred |
| 34 | 0x616c3c | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x62, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x62, 4) | inferred |
| 35 | 0x616c3c | (unique, 0x10000159, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x10000159, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 36 | 0x616c40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x616c40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 38 | 0x616c4c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 39 | 0x616c4c | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x6a, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x6a, 4) | inferred |
| 40 | 0x616c4c | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x6a, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x6a, 4) | inferred |
| 41 | 0x616c4c | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x6a, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x6a, 4) | inferred |
| 42 | 0x616c4c | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x6a, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x6a, 4) | inferred |
| 43 | 0x616c4c | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x6a, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x6a, 4) | inferred |
| 44 | 0x616c4c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x6a, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x6a, 4) | inferred |
| 45 | 0x616c4c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x6a, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x6a, 4) | inferred |
| 46 | 0x616c4c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x6a, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x6a, 4) | inferred |
| 47 | 0x616c4c | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x6a, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x6a, 4) | inferred |
| 48 | 0x616c4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19a, 8) | inferred |
| 49 | 0x616c50 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 50 | 0x616c50 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x71, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x71, 4) | inferred |
| 51 | 0x616c50 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x71, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x71, 4) | inferred |
| 52 | 0x616c50 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x71, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x71, 4) | inferred |
| 53 | 0x616c50 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x71, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x71, 4) | inferred |
| 54 | 0x616c50 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x71, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x71, 4) | inferred |
| 55 | 0x616c50 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x71, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x71, 4) | inferred |
| 56 | 0x616c50 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x71, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x71, 4) | inferred |
| 57 | 0x616c50 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x71, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x71, 4) | inferred |
| 58 | 0x616c50 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x71, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x71, 4) | inferred |
| 59 | 0x616c50 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b25, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x1b25, 8) | inferred |
| 60 | 0x616c54 | (ram, 0x330e20, 8)((register, 0x4000, 8)) |  | (ram, 0x330e20, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x616c54 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x73, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x73, 4) | inferred |
| 62 | 0x616c54 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x73, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x73, 4) | inferred |
| 63 | 0x616c54 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x73, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x73, 4) | inferred |
| 64 | 0x616c54 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x73, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x73, 4) | inferred |
| 65 | 0x616c54 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x73, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x73, 4) | inferred |
| 66 | 0x616c54 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x73, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x73, 4) | inferred |
| 67 | 0x616c54 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x73, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x73, 4) | inferred |
| 68 | 0x616c54 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x73, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x73, 4) | inferred |
| 69 | 0x616c54 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x73, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x73, 4) | inferred |
| 70 | 0x616c58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x616c58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 72 | 0x616c5c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 73 | 0x616c60 | if ((register, 0x108, 1)) goto (ram, 0x616c74, 1) |  | (ram, 0x616c74, 1), (register, 0x108, 1) | inferred |
| 74 | 0x616c64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x616c64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 76 | 0x616c68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x616c68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 78 | 0x616c6c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 79 | 0x616c6c | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x8a, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x8a, 4) | inferred |
| 80 | 0x616c6c | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x8a, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x8a, 4) | inferred |
| 81 | 0x616c6c | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x8a, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x8a, 4) | inferred |
| 82 | 0x616c6c | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x8a, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x8a, 4) | inferred |
| 83 | 0x616c6c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x8a, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x8a, 4) | inferred |
| 84 | 0x616c6c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x8a, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x8a, 4) | inferred |
| 85 | 0x616c6c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x8a, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x8a, 4) | inferred |
| 86 | 0x616c6c | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x8a, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x8a, 4) | inferred |
| 87 | 0x616c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 88 | 0x616c70 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 89 | 0x616c70 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x8c, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x8c, 4) | inferred |
| 90 | 0x616c70 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x8c, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x8c, 4) | inferred |
| 91 | 0x616c70 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x8c, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x8c, 4) | inferred |
| 92 | 0x616c70 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x8c, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x8c, 4) | inferred |
| 93 | 0x616c70 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x8c, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x8c, 4) | inferred |
| 94 | 0x616c70 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x8c, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x8c, 4) | inferred |
| 95 | 0x616c70 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x8c, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x8c, 4) | inferred |
| 96 | 0x616c70 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x8c, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x8c, 4) | inferred |
| 97 | 0x616c70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 98 | 0x616c74 | (ram, 0xd1f9d1, 1) = phi((ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1) | inferred |
| 99 | 0x616c74 | (ram, 0xd1f9d4, 1) = phi((ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1) | inferred |
| 100 | 0x616c74 | (ram, 0x987d26, 1) = phi((ram, 0x987d26, 1), (ram, 0x987d26, 1)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (ram, 0x987d26, 1) | inferred |
| 101 | 0x616c74 | (ram, 0x987e08, 1) = phi((ram, 0x987e08, 1), (ram, 0x987e08, 1)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (ram, 0x987e08, 1) | inferred |
| 102 | 0x616c74 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 103 | 0x616c74 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 104 | 0x616c74 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 105 | 0x616c74 | (ram, 0xd1de3e, 1) = phi((ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | inferred |
| 106 | 0x616c7c | *((unique, 0xbc00, 8)) = (const, 0xf, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xf, 1) | exact |
| 107 | 0x616c7c | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x93, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x93, 4) | inferred |
| 108 | 0x616c7c | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x93, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x93, 4) | inferred |
| 109 | 0x616c7c | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x93, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x93, 4) | inferred |
| 110 | 0x616c7c | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x93, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x93, 4) | inferred |
| 111 | 0x616c7c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x93, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x93, 4) | inferred |
| 112 | 0x616c7c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x93, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x93, 4) | inferred |
| 113 | 0x616c7c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x93, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x93, 4) | inferred |
| 114 | 0x616c7c | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x93, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x93, 4) | inferred |
| 115 | 0x616c7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 116 | 0x616c80 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 117 | 0x616c80 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x95, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x95, 4) | inferred |
| 118 | 0x616c80 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x95, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x95, 4) | inferred |
| 119 | 0x616c80 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x95, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x95, 4) | inferred |
| 120 | 0x616c80 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x95, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x95, 4) | inferred |
| 121 | 0x616c80 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x95, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x95, 4) | inferred |
| 122 | 0x616c80 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x95, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x95, 4) | inferred |
| 123 | 0x616c80 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x95, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x95, 4) | inferred |
| 124 | 0x616c80 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x95, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x95, 4) | inferred |
| 125 | 0x616c80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 126 | 0x616c94 | (unique, 0x31500, 1) = int_equal((ram, 0xd1f9d4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd1f9d4, 1), (const, 0x0, 1) | inferred |
| 127 | 0x616c94 | if ((unique, 0x31500, 1)) goto (ram, 0x616d7c, 1) |  | (ram, 0x616d7c, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x616cac | (register, 0x4000, 1) = (ram, 0x325720, 8)((ram, 0x9be7f0, 4), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325720, 8), (ram, 0x9be7f0, 4), (const, 0x1, 1) | inferred |
| 129 | 0x616cac | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x271, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x271, 4) | inferred |
| 130 | 0x616cac | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x271, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x271, 4) | inferred |
| 131 | 0x616cac | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x271, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x271, 4) | inferred |
| 132 | 0x616cac | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x271, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x271, 4) | inferred |
| 133 | 0x616cac | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x271, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x271, 4) | inferred |
| 134 | 0x616cac | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x271, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x271, 4) | inferred |
| 135 | 0x616cac | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x271, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x271, 4) | inferred |
| 136 | 0x616cac | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x271, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x271, 4) | inferred |
| 137 | 0x616cac | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x271, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x271, 4) | inferred |
| 138 | 0x616cb0 | if ((unique, 0x10000381, 1)) goto (ram, 0x616d84, 1) |  | (ram, 0x616d84, 1), (unique, 0x10000381, 1) | inferred |
| 139 | 0x616cb0 | (unique, 0x10000381, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000381, 1) | (register, 0x4000, 1) | inferred |
| 140 | 0x616cd4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ce, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ce, 1), (const, 0x0, 1) | inferred |
| 141 | 0x616cd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x616d70, 1) |  | (ram, 0x616d70, 1), (unique, 0x30c00, 1) | inferred |
| 142 | 0x616cd4 | (unique, 0x100000ce, 1) = int_and((ram, 0xd1f9d1, 1), (const, 0x1, 1)) | (unique, 0x100000ce, 1) | (ram, 0xd1f9d1, 1), (const, 0x1, 1) | inferred |
| 143 | 0x616ce4 | (unique, 0x31500, 1) = int_equal((ram, 0xcc2410, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc2410, 1), (const, 0x0, 1) | inferred |
| 144 | 0x616ce4 | if ((unique, 0x31500, 1)) goto (ram, 0x616d20, 1) |  | (ram, 0x616d20, 1), (unique, 0x31500, 1) | inferred |
| 145 | 0x616ce8 | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 146 | 0x616ce8 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x12f, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x12f, 4) | inferred |
| 147 | 0x616ce8 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x12f, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x12f, 4) | inferred |
| 148 | 0x616ce8 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x12f, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x12f, 4) | inferred |
| 149 | 0x616ce8 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x12f, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x12f, 4) | inferred |
| 150 | 0x616ce8 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x12f, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x12f, 4) | inferred |
| 151 | 0x616ce8 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x12f, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x12f, 4) | inferred |
| 152 | 0x616ce8 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x12f, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x12f, 4) | inferred |
| 153 | 0x616ce8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x12f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x12f, 4) | inferred |
| 154 | 0x616ce8 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x12f, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x12f, 4) | inferred |
| 155 | 0x616d04 | (ram, 0x32ef30, 8)((unique, 0x10000141, 8), (unique, 0x10000101, 8), (register, 0x4010, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x10000141, 8), (unique, 0x10000101, 8... | inferred |
| 156 | 0x616d04 | (register, 0x4010, 4) = int_zext((ram, 0xcc2410, 1)) | (register, 0x4010, 4) | (ram, 0xcc2410, 1) | inferred |
| 157 | 0x616d04 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x140, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x140, 4) | inferred |
| 158 | 0x616d04 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x140, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x140, 4) | inferred |
| 159 | 0x616d04 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x140, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x140, 4) | inferred |
| 160 | 0x616d04 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x140, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x140, 4) | inferred |
| 161 | 0x616d04 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x140, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x140, 4) | inferred |
| 162 | 0x616d04 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x140, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x140, 4) | inferred |
| 163 | 0x616d04 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x140, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x140, 4) | inferred |
| 164 | 0x616d04 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x140, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x140, 4) | inferred |
| 165 | 0x616d04 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x140, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x140, 4) | inferred |
| 166 | 0x616d04 | (unique, 0x10000101, 8) = copy((const, 0x841500, 8)) | (unique, 0x10000101, 8) | (const, 0x841500, 8) | inferred |
| 167 | 0x616d04 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 168 | 0x616d14 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000149, 8), (unique, 0x100000f9, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000149, 8), (unique, 0x100000f9, 8) | inferred |
| 169 | 0x616d14 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x14b, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x14b, 4) | inferred |
| 170 | 0x616d14 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x14b, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x14b, 4) | inferred |
| 171 | 0x616d14 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x14b, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x14b, 4) | inferred |
| 172 | 0x616d14 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x14b, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x14b, 4) | inferred |
| 173 | 0x616d14 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x14b, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x14b, 4) | inferred |
| 174 | 0x616d14 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x14b, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x14b, 4) | inferred |
| 175 | 0x616d14 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x14b, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x14b, 4) | inferred |
| 176 | 0x616d14 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x14b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x14b, 4) | inferred |
| 177 | 0x616d14 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x14b, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x14b, 4) | inferred |
| 178 | 0x616d14 | (unique, 0x100000f9, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100000f9, 8) | (const, 0x83e378, 8) | inferred |
| 179 | 0x616d14 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 180 | 0x616d18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x616d18 | if ((unique, 0x31600, 1)) goto (ram, 0x616eb8, 1) |  | (ram, 0x616eb8, 1), (unique, 0x31600, 1) | inferred |
| 182 | 0x616d1c | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x616d1c | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x14f, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x14f, 4) | inferred |
| 184 | 0x616d1c | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x14f, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x14f, 4) | inferred |
| 185 | 0x616d1c | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x14f, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x14f, 4) | inferred |
| 186 | 0x616d1c | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x14f, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x14f, 4) | inferred |
| 187 | 0x616d1c | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x14f, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x14f, 4) | inferred |
| 188 | 0x616d1c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x14f, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x14f, 4) | inferred |
| 189 | 0x616d1c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x14f, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x14f, 4) | inferred |
| 190 | 0x616d1c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x14f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x14f, 4) | inferred |
| 191 | 0x616d1c | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x14f, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x14f, 4) | inferred |
| 192 | 0x616d20 | (ram, 0xd1f9d0, 1) = phi((ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1) | inferred |
| 193 | 0x616d20 | (ram, 0xd1f9d1, 1) = phi((ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1) | inferred |
| 194 | 0x616d20 | (ram, 0xd1f9d4, 1) = phi((ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1) | inferred |
| 195 | 0x616d20 | (unique, 0x100000db, 1) = copy((const, 0x1, 1)) | (unique, 0x100000db, 1) | (const, 0x1, 1) | inferred |
| 196 | 0x616d20 | (ram, 0x987d26, 1) = phi((ram, 0x987d26, 1), (ram, 0x987d26, 1)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (ram, 0x987d26, 1) | inferred |
| 197 | 0x616d20 | (ram, 0x987e08, 1) = phi((ram, 0x987e08, 1), (ram, 0x987e08, 1)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (ram, 0x987e08, 1) | inferred |
| 198 | 0x616d20 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 199 | 0x616d20 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 200 | 0x616d20 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 201 | 0x616d20 | (ram, 0xd1de3e, 1) = phi((ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | inferred |
| 202 | 0x616d24 | (ram, 0xd1f9d0, 1) = phi((ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1) | inferred |
| 203 | 0x616d24 | (ram, 0xd1f9d1, 1) = phi((ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1) | inferred |
| 204 | 0x616d24 | (ram, 0xd1f9d4, 1) = phi((ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1) | inferred |
| 205 | 0x616d24 | (unique, 0x100000d8, 1) = phi((unique, 0x100000db, 1), (unique, 0x100000d7, 1)) | (unique, 0x100000d8, 1) | (unique, 0x100000db, 1), (unique, 0x100000d7, 1) | inferred |
| 206 | 0x616d24 | (ram, 0x987d26, 1) = phi((ram, 0x987d26, 1), (ram, 0x987d26, 1)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (ram, 0x987d26, 1) | inferred |
| 207 | 0x616d24 | (ram, 0x987e08, 1) = phi((ram, 0x987e08, 1), (ram, 0x987e08, 1)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (ram, 0x987e08, 1) | inferred |
| 208 | 0x616d24 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 209 | 0x616d24 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 210 | 0x616d24 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 211 | 0x616d24 | (ram, 0xd1de3e, 1) = phi((ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | inferred |
| 212 | 0x616d48 | (register, 0x4000, 1) = (ram, 0x32ca50, 8)((unique, 0x10000161, 8), (register, 0x4008, 1), (ram, 0xd1de3e, 1)) | (register, 0x4000, 1) | (ram, 0x32ca50, 8), (unique, 0x10000161, 8), (register, 0x4008, 1),... | inferred |
| 213 | 0x616d48 | (register, 0x4008, 1) = subpiece((ram, 0x9be7f0, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (ram, 0x9be7f0, 4), (const, 0x0, 4) | inferred |
| 214 | 0x616d48 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x162, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x162, 4) | inferred |
| 215 | 0x616d48 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x162, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x162, 4) | inferred |
| 216 | 0x616d48 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x162, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x162, 4) | inferred |
| 217 | 0x616d48 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x162, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x162, 4) | inferred |
| 218 | 0x616d48 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x162, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x162, 4) | inferred |
| 219 | 0x616d48 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x162, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x162, 4) | inferred |
| 220 | 0x616d48 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x162, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x162, 4) | inferred |
| 221 | 0x616d48 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x162, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x162, 4) | inferred |
| 222 | 0x616d48 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x162, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x162, 4) | inferred |
| 223 | 0x616d48 | (unique, 0x10000161, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x10000161, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 224 | 0x616d54 | (ram, 0x321bc0, 8)((unique, 0x10000169, 8)) |  | (ram, 0x321bc0, 8), (unique, 0x10000169, 8) | inferred |
| 225 | 0x616d54 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x167, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x167, 4) | inferred |
| 226 | 0x616d54 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x167, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x167, 4) | inferred |
| 227 | 0x616d54 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x167, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x167, 4) | inferred |
| 228 | 0x616d54 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x167, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x167, 4) | inferred |
| 229 | 0x616d54 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x167, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x167, 4) | inferred |
| 230 | 0x616d54 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x167, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x167, 4) | inferred |
| 231 | 0x616d54 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x167, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x167, 4) | inferred |
| 232 | 0x616d54 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x167, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x167, 4) | inferred |
| 233 | 0x616d54 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x167, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x167, 4) | inferred |
| 234 | 0x616d54 | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 235 | 0x616d5c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 236 | 0x616d5c | if ((unique, 0x31300, 1)) goto (ram, 0x616ed0, 1) |  | (ram, 0x616ed0, 1), (unique, 0x31300, 1) | inferred |
| 237 | 0x616d84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 238 | 0x616d84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 239 | 0x616d90 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 240 | 0x616d90 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x28f, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x28f, 4) | inferred |
| 241 | 0x616d90 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x28f, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x28f, 4) | inferred |
| 242 | 0x616d90 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x28f, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x28f, 4) | inferred |
| 243 | 0x616d90 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x28f, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x28f, 4) | inferred |
| 244 | 0x616d90 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x28f, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x28f, 4) | inferred |
| 245 | 0x616d90 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x28f, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x28f, 4) | inferred |
| 246 | 0x616d90 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x28f, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x28f, 4) | inferred |
| 247 | 0x616d90 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x28f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x28f, 4) | inferred |
| 248 | 0x616d90 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x28f, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x28f, 4) | inferred |
| 249 | 0x616d90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19a, 8) | inferred |
| 250 | 0x616d94 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 251 | 0x616d94 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x296, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x296, 4) | inferred |
| 252 | 0x616d94 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x296, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x296, 4) | inferred |
| 253 | 0x616d94 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x296, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x296, 4) | inferred |
| 254 | 0x616d94 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x296, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x296, 4) | inferred |
| 255 | 0x616d94 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x296, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x296, 4) | inferred |
| 256 | 0x616d94 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x296, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x296, 4) | inferred |
| 257 | 0x616d94 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x296, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x296, 4) | inferred |
| 258 | 0x616d94 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x296, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x296, 4) | inferred |
| 259 | 0x616d94 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x296, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x296, 4) | inferred |
| 260 | 0x616d94 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b25, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x1b25, 8) | inferred |
| 261 | 0x616d98 | (ram, 0x330e20, 8)((register, 0x4000, 8)) |  | (ram, 0x330e20, 8), (register, 0x4000, 8) | inferred |
| 262 | 0x616d98 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x298, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x298, 4) | inferred |
| 263 | 0x616d98 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x298, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x298, 4) | inferred |
| 264 | 0x616d98 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x298, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x298, 4) | inferred |
| 265 | 0x616d98 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x298, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x298, 4) | inferred |
| 266 | 0x616d98 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x298, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x298, 4) | inferred |
| 267 | 0x616d98 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x298, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x298, 4) | inferred |
| 268 | 0x616d98 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x298, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x298, 4) | inferred |
| 269 | 0x616d98 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x298, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x298, 4) | inferred |
| 270 | 0x616d98 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x298, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x298, 4) | inferred |
| 271 | 0x616d9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 272 | 0x616d9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 273 | 0x616da0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 274 | 0x616da4 | if ((register, 0x108, 1)) goto (ram, 0x616db8, 1) |  | (ram, 0x616db8, 1), (register, 0x108, 1) | inferred |
| 275 | 0x616da8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x616da8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 277 | 0x616dac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x616dac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 279 | 0x616db0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 280 | 0x616db0 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x2af, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x2af, 4) | inferred |
| 281 | 0x616db0 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x2af, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x2af, 4) | inferred |
| 282 | 0x616db0 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x2af, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x2af, 4) | inferred |
| 283 | 0x616db0 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x2af, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x2af, 4) | inferred |
| 284 | 0x616db0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x2af, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x2af, 4) | inferred |
| 285 | 0x616db0 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2af, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2af, 4) | inferred |
| 286 | 0x616db0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x2af, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x2af, 4) | inferred |
| 287 | 0x616db0 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x2af, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x2af, 4) | inferred |
| 288 | 0x616db0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 289 | 0x616db4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 290 | 0x616db4 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x2b1, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x2b1, 4) | inferred |
| 291 | 0x616db4 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x2b1, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x2b1, 4) | inferred |
| 292 | 0x616db4 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x2b1, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x2b1, 4) | inferred |
| 293 | 0x616db4 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x2b1, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x2b1, 4) | inferred |
| 294 | 0x616db4 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x2b1, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x2b1, 4) | inferred |
| 295 | 0x616db4 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2b1, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2b1, 4) | inferred |
| 296 | 0x616db4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x2b1, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x2b1, 4) | inferred |
| 297 | 0x616db4 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x2b1, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x2b1, 4) | inferred |
| 298 | 0x616db4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 299 | 0x616db8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 300 | 0x616db8 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x2b4, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x2b4, 4) | inferred |
| 301 | 0x616db8 | (ram, 0xd1f9d0, 1) = phi((ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1) | inferred |
| 302 | 0x616db8 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x2b4, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x2b4, 4) | inferred |
| 303 | 0x616db8 | (ram, 0xd1f9d1, 1) = phi((ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1) | inferred |
| 304 | 0x616db8 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x2b4, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x2b4, 4) | inferred |
| 305 | 0x616db8 | (ram, 0xd1f9d4, 1) = phi((ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1) | inferred |
| 306 | 0x616db8 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x2b4, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x2b4, 4) | inferred |
| 307 | 0x616db8 | (ram, 0x987e08, 1) = phi((ram, 0x987e08, 1), (ram, 0x987e08, 1)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (ram, 0x987e08, 1) | inferred |
| 308 | 0x616db8 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x2b4, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x2b4, 4) | inferred |
| 309 | 0x616db8 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 310 | 0x616db8 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2b4, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2b4, 4) | inferred |
| 311 | 0x616db8 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 312 | 0x616db8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x2b4, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x2b4, 4) | inferred |
| 313 | 0x616db8 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 314 | 0x616db8 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x2b4, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x2b4, 4) | inferred |
| 315 | 0x616db8 | (ram, 0xd1de3e, 1) = phi((ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | inferred |
| 316 | 0x616db8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 317 | 0x616dd0 | *((unique, 0xbc00, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | exact |
| 318 | 0x616dd0 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x2bd, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x2bd, 4) | inferred |
| 319 | 0x616dd0 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x2bd, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x2bd, 4) | inferred |
| 320 | 0x616dd0 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x2bd, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x2bd, 4) | inferred |
| 321 | 0x616dd0 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x2bd, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x2bd, 4) | inferred |
| 322 | 0x616dd0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x2bd, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x2bd, 4) | inferred |
| 323 | 0x616dd0 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2bd, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2bd, 4) | inferred |
| 324 | 0x616dd0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x2bd, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x2bd, 4) | inferred |
| 325 | 0x616dd0 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x2bd, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x2bd, 4) | inferred |
| 326 | 0x616dd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 327 | 0x616dd4 | (ram, 0x987d26, 1) = copy((const, 0x1, 1)) | (ram, 0x987d26, 1) | (const, 0x1, 1) | inferred |
| 328 | 0x616dd8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 329 | 0x616dd8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 330 | 0x616dd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 331 | 0x616de8 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 332 | 0x616de8 | (register, 0x4000, 8) = ptradd((unique, 0x10000109, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (unique, 0x10000109, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 333 | 0x616de8 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0x986b58, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0x986b58, 8) | inferred |
| 334 | 0x616df0 | (ram, 0x32f890, 8)((register, 0x4000, 8), (unique, 0x100000e1, 8), (const, 0x8, 8)) |  | (ram, 0x32f890, 8), (register, 0x4000, 8), (unique, 0x100000e1, 8),... | inferred |
| 335 | 0x616df0 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0x2d4, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0x2d4, 4) | inferred |
| 336 | 0x616df0 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0x2d4, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0x2d4, 4) | inferred |
| 337 | 0x616df0 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0x2d4, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0x2d4, 4) | inferred |
| 338 | 0x616df0 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0x2d4, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0x2d4, 4) | inferred |
| 339 | 0x616df0 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0x2d4, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0x2d4, 4) | inferred |
| 340 | 0x616df0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x2d4, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x2d4, 4) | inferred |
| 341 | 0x616df0 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0x2d4, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0x2d4, 4) | inferred |
| 342 | 0x616df0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x2d4, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x2d4, 4) | inferred |
| 343 | 0x616df0 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0x2d4, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0x2d4, 4) | inferred |
| 344 | 0x616df0 | (unique, 0x100000e1, 8) = copy((const, 0x83aec0, 8)) | (unique, 0x100000e1, 8) | (const, 0x83aec0, 8) | inferred |
| 345 | 0x616df4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 346 | 0x616df4 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 347 | 0x616df4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 348 | 0x616e08 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0xe2, 8) | inferred |
| 349 | 0x616e10 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0x986b63, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0x986b63, 8) | inferred |
| 350 | 0x616e10 | (unique, 0x100003c3, 8) = (const, 0x10000000, 4)((const, 0x480e45b700616e10, 8)) | (unique, 0x100003c3, 8) | (const, 0x10000000, 4), (const, 0x480e45b700616e10, 8) | inferred |
| 351 | 0x616e10 | (unique, 0x100003cb, 8) = ptradd((unique, 0x10000129, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0x100003cb, 8) | (unique, 0x10000129, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 352 | 0x616e10 | (const, 0x10000004, 4)((unique, 0x100003cb, 8), (unique, 0x100003c3, 8), (const, 0x8, 4)) |  | (const, 0x10000004, 4), (unique, 0x100003cb, 8), (unique, 0x100003c... | inferred |
| 353 | 0x616e10 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0xad2, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0xad2, 4) | inferred |
| 354 | 0x616e10 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xad2, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xad2, 4) | inferred |
| 355 | 0x616e10 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0xad2, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0xad2, 4) | inferred |
| 356 | 0x616e10 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xad2, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xad2, 4) | inferred |
| 357 | 0x616e10 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0xad2, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0xad2, 4) | inferred |
| 358 | 0x616e10 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0xad2, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0xad2, 4) | inferred |
| 359 | 0x616e10 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0xad2, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0xad2, 4) | inferred |
| 360 | 0x616e10 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0xad2, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0xad2, 4) | inferred |
| 361 | 0x616e1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 362 | 0x616e1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 363 | 0x616e28 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 364 | 0x616e28 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0xbd, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0xbd, 4) | inferred |
| 365 | 0x616e28 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0xbd, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0xbd, 4) | inferred |
| 366 | 0x616e28 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0xbd, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0xbd, 4) | inferred |
| 367 | 0x616e28 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0xbd, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0xbd, 4) | inferred |
| 368 | 0x616e28 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0xbd, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0xbd, 4) | inferred |
| 369 | 0x616e28 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xbd, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xbd, 4) | inferred |
| 370 | 0x616e28 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0xbd, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0xbd, 4) | inferred |
| 371 | 0x616e28 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xbd, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xbd, 4) | inferred |
| 372 | 0x616e28 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0xbd, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0xbd, 4) | inferred |
| 373 | 0x616e28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19a, 8) | inferred |
| 374 | 0x616e2c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 375 | 0x616e2c | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0xc4, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0xc4, 4) | inferred |
| 376 | 0x616e2c | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0xc4, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0xc4, 4) | inferred |
| 377 | 0x616e2c | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0xc4, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0xc4, 4) | inferred |
| 378 | 0x616e2c | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0xc4, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0xc4, 4) | inferred |
| 379 | 0x616e2c | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0xc4, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0xc4, 4) | inferred |
| 380 | 0x616e2c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xc4, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xc4, 4) | inferred |
| 381 | 0x616e2c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0xc4, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0xc4, 4) | inferred |
| 382 | 0x616e2c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xc4, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xc4, 4) | inferred |
| 383 | 0x616e2c | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0xc4, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0xc4, 4) | inferred |
| 384 | 0x616e2c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b25, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x1b25, 8) | inferred |
| 385 | 0x616e30 | (ram, 0x330e20, 8)((register, 0x4000, 8)) |  | (ram, 0x330e20, 8), (register, 0x4000, 8) | inferred |
| 386 | 0x616e30 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0xc6, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0xc6, 4) | inferred |
| 387 | 0x616e30 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0xc6, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0xc6, 4) | inferred |
| 388 | 0x616e30 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0xc6, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0xc6, 4) | inferred |
| 389 | 0x616e30 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0xc6, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0xc6, 4) | inferred |
| 390 | 0x616e30 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0xc6, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0xc6, 4) | inferred |
| 391 | 0x616e30 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xc6, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xc6, 4) | inferred |
| 392 | 0x616e30 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0xc6, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0xc6, 4) | inferred |
| 393 | 0x616e30 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xc6, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xc6, 4) | inferred |
| 394 | 0x616e30 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0xc6, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0xc6, 4) | inferred |
| 395 | 0x616e34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 396 | 0x616e34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 397 | 0x616e38 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 398 | 0x616e3c | if ((register, 0x108, 1)) goto (ram, 0x616e50, 1) |  | (ram, 0x616e50, 1), (register, 0x108, 1) | inferred |
| 399 | 0x616e40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 400 | 0x616e40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 401 | 0x616e44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 402 | 0x616e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 403 | 0x616e48 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 404 | 0x616e48 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0xdd, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0xdd, 4) | inferred |
| 405 | 0x616e48 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0xdd, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0xdd, 4) | inferred |
| 406 | 0x616e48 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0xdd, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0xdd, 4) | inferred |
| 407 | 0x616e48 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xdd, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xdd, 4) | inferred |
| 408 | 0x616e48 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0xdd, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0xdd, 4) | inferred |
| 409 | 0x616e48 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xdd, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xdd, 4) | inferred |
| 410 | 0x616e48 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0xdd, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0xdd, 4) | inferred |
| 411 | 0x616e48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 412 | 0x616e4c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 413 | 0x616e4c | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0xdf, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0xdf, 4) | inferred |
| 414 | 0x616e4c | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0xdf, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0xdf, 4) | inferred |
| 415 | 0x616e4c | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0xdf, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0xdf, 4) | inferred |
| 416 | 0x616e4c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xdf, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xdf, 4) | inferred |
| 417 | 0x616e4c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0xdf, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0xdf, 4) | inferred |
| 418 | 0x616e4c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xdf, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xdf, 4) | inferred |
| 419 | 0x616e4c | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0xdf, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0xdf, 4) | inferred |
| 420 | 0x616e4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 421 | 0x616e50 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 422 | 0x616e50 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0xe2, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0xe2, 4) | inferred |
| 423 | 0x616e50 | (ram, 0xd1f9d1, 1) = phi((ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1) | inferred |
| 424 | 0x616e50 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0xe2, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0xe2, 4) | inferred |
| 425 | 0x616e50 | (ram, 0xd1f9d4, 1) = phi((ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1) | inferred |
| 426 | 0x616e50 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0xe2, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0xe2, 4) | inferred |
| 427 | 0x616e50 | (ram, 0x987e08, 1) = phi((ram, 0x987e08, 1), (ram, 0x987e08, 1)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (ram, 0x987e08, 1) | inferred |
| 428 | 0x616e50 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xe2, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xe2, 4) | inferred |
| 429 | 0x616e50 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 430 | 0x616e50 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0xe2, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0xe2, 4) | inferred |
| 431 | 0x616e50 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 432 | 0x616e50 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xe2, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xe2, 4) | inferred |
| 433 | 0x616e50 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 434 | 0x616e50 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0xe2, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0xe2, 4) | inferred |
| 435 | 0x616e50 | (ram, 0xd1de3e, 1) = phi((ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | inferred |
| 436 | 0x616e50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 437 | 0x616e68 | *((unique, 0xbc00, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | exact |
| 438 | 0x616e68 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0xeb, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0xeb, 4) | inferred |
| 439 | 0x616e68 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0xeb, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0xeb, 4) | inferred |
| 440 | 0x616e68 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0xeb, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0xeb, 4) | inferred |
| 441 | 0x616e68 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xeb, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xeb, 4) | inferred |
| 442 | 0x616e68 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0xeb, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0xeb, 4) | inferred |
| 443 | 0x616e68 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xeb, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xeb, 4) | inferred |
| 444 | 0x616e68 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0xeb, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0xeb, 4) | inferred |
| 445 | 0x616e68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 446 | 0x616e6c | (ram, 0x987d26, 1) = copy((const, 0x1, 1)) | (ram, 0x987d26, 1) | (const, 0x1, 1) | inferred |
| 447 | 0x616e70 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 448 | 0x616e70 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 449 | 0x616e70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 450 | 0x616e88 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 451 | 0x616e8c | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0x986b58, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0x986b58, 8) | inferred |
| 452 | 0x616e8c | (unique, 0x10000413, 8) = (const, 0x10000000, 4)((const, 0x58f5aaa300616e8c, 8)) | (unique, 0x10000413, 8) | (const, 0x10000000, 4), (const, 0x58f5aaa300616e8c, 8) | inferred |
| 453 | 0x616e8c | (unique, 0x1000041b, 8) = ptradd((unique, 0x10000111, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000111, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 454 | 0x616e8c | (const, 0x10000004, 4)((unique, 0x1000041b, 8), (unique, 0x10000413, 8), (const, 0x8, 4)) |  | (const, 0x10000004, 4), (unique, 0x1000041b, 8), (unique, 0x1000041... | inferred |
| 455 | 0x616e8c | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0xaec, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0xaec, 4) | inferred |
| 456 | 0x616e8c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xaec, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xaec, 4) | inferred |
| 457 | 0x616e8c | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0xaec, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0xaec, 4) | inferred |
| 458 | 0x616e8c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xaec, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xaec, 4) | inferred |
| 459 | 0x616e8c | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0xaec, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0xaec, 4) | inferred |
| 460 | 0x616e8c | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0xaec, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0xaec, 4) | inferred |
| 461 | 0x616e8c | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0xaec, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0xaec, 4) | inferred |
| 462 | 0x616e8c | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0xaec, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0xaec, 4) | inferred |
| 463 | 0x616e90 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 464 | 0x616e90 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 465 | 0x616e90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 466 | 0x616e94 | (ram, 0xd1f9d0, 1) = copy((const, 0x0, 1)) | (ram, 0xd1f9d0, 1) | (const, 0x0, 1) | inferred |
| 467 | 0x616e9c | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe2, 8) | inferred |
| 468 | 0x616eb0 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0x986b63, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0x986b63, 8) | inferred |
| 469 | 0x616eb0 | (unique, 0x10000463, 8) = (const, 0x10000000, 4)((const, 0x893711ea00616eb0, 8)) | (unique, 0x10000463, 8) | (const, 0x10000000, 4), (const, 0x893711ea00616eb0, 8) | inferred |
| 470 | 0x616eb0 | (unique, 0x1000046b, 8) = ptradd((unique, 0x10000131, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000131, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 471 | 0x616eb0 | (const, 0x10000004, 4)((unique, 0x1000046b, 8), (unique, 0x10000463, 8), (const, 0x8, 4)) |  | (const, 0x10000004, 4), (unique, 0x1000046b, 8), (unique, 0x1000046... | inferred |
| 472 | 0x616eb0 | (ram, 0xd1de3e, 1) = indirect((ram, 0xd1de3e, 1), (const, 0xb06, 4)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (const, 0xb06, 4) | inferred |
| 473 | 0x616eb0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xb06, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xb06, 4) | inferred |
| 474 | 0x616eb0 | (ram, 0x9be7f0, 4) = indirect((ram, 0x9be7f0, 4), (const, 0xb06, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (const, 0xb06, 4) | inferred |
| 475 | 0x616eb0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xb06, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xb06, 4) | inferred |
| 476 | 0x616eb0 | (ram, 0x987e08, 1) = indirect((ram, 0x987e08, 1), (const, 0xb06, 4)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (const, 0xb06, 4) | inferred |
| 477 | 0x616eb0 | (ram, 0x987d26, 1) = indirect((ram, 0x987d26, 1), (const, 0xb06, 4)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (const, 0xb06, 4) | inferred |
| 478 | 0x616eb0 | (ram, 0xd1f9d4, 1) = indirect((ram, 0xd1f9d4, 1), (const, 0xb06, 4)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (const, 0xb06, 4) | inferred |
| 479 | 0x616eb0 | (ram, 0xd1f9d1, 1) = indirect((ram, 0xd1f9d1, 1), (const, 0xb06, 4)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (const, 0xb06, 4) | inferred |
| 480 | 0x616eb0 | (ram, 0xd1f9d0, 1) = indirect((ram, 0xd1f9d0, 1), (const, 0xb06, 4)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (const, 0xb06, 4) | inferred |
| 481 | 0x616ebc | (unique, 0x100000d7, 1) = copy((const, 0x0, 1)) | (unique, 0x100000d7, 1) | (const, 0x0, 1) | inferred |
| 482 | 0x616ec0 | (unique, 0x31500, 1) = int_equal((ram, 0xcc2410, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc2410, 1), (const, 0x0, 1) | inferred |
| 483 | 0x616ec0 | if ((unique, 0x31500, 1)) goto (ram, 0x616d24, 1) |  | (ram, 0x616d24, 1), (unique, 0x31500, 1) | inferred |
| 484 | 0x616ec4 | if ((unique, 0x100000d6, 1)) goto (ram, 0x616fd8, 1) |  | (ram, 0x616fd8, 1), (unique, 0x100000d6, 1) | inferred |
| 485 | 0x616ec4 | (ram, 0xd1f9d0, 1) = phi((ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1) | inferred |
| 486 | 0x616ec4 | (ram, 0xd1f9d1, 1) = phi((ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1)) | (ram, 0xd1f9d1, 1) | (ram, 0xd1f9d1, 1), (ram, 0xd1f9d1, 1) | inferred |
| 487 | 0x616ec4 | (ram, 0xd1f9d4, 1) = phi((ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1)) | (ram, 0xd1f9d4, 1) | (ram, 0xd1f9d4, 1), (ram, 0xd1f9d4, 1) | inferred |
| 488 | 0x616ec4 | (unique, 0x100000d6, 1) = phi((unique, 0x100000d7, 1), (unique, 0x100000d8, 1)) | (unique, 0x100000d6, 1) | (unique, 0x100000d7, 1), (unique, 0x100000d8, 1) | inferred |
| 489 | 0x616ec4 | (ram, 0x987d26, 1) = phi((ram, 0x987d26, 1), (ram, 0x987d26, 1)) | (ram, 0x987d26, 1) | (ram, 0x987d26, 1), (ram, 0x987d26, 1) | inferred |
| 490 | 0x616ec4 | (ram, 0x987e08, 1) = phi((ram, 0x987e08, 1), (ram, 0x987e08, 1)) | (ram, 0x987e08, 1) | (ram, 0x987e08, 1), (ram, 0x987e08, 1) | inferred |
| 491 | 0x616ec4 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 492 | 0x616ec4 | (ram, 0x9be7f0, 4) = phi((ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4)) | (ram, 0x9be7f0, 4) | (ram, 0x9be7f0, 4), (ram, 0x9be7f0, 4) | inferred |
| 493 | 0x616ec4 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 494 | 0x616ec4 | (ram, 0xd1de3e, 1) = phi((ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1)) | (ram, 0xd1de3e, 1) | (ram, 0xd1de3e, 1), (ram, 0xd1de3e, 1) | inferred |
| 495 | 0x616ec8 | (unique, 0x31500, 1) = int_equal((ram, 0xcc2410, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc2410, 1), (const, 0x0, 1) | inferred |
| 496 | 0x616ec8 | if ((unique, 0x31500, 1)) goto (ram, 0x616fd8, 1) |  | (ram, 0x616fd8, 1), (unique, 0x31500, 1) | inferred |
| 497 | 0x616ecc | (unique, 0x100000da, 1) = copy((const, 0x0, 1)) | (unique, 0x100000da, 1) | (const, 0x0, 1) | inferred |
| 498 | 0x616ed0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 499 | 0x616ed0 | (ram, 0xd1f9d0, 1) = phi((ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1)) | (ram, 0xd1f9d0, 1) | (ram, 0xd1f9d0, 1), (ram, 0xd1f9d0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x616bd8\n0x616bf8"]
    BB1["Block 1\n0x616c8c\n0x616c94"]
    BB2["Block 2\n0x616d7c\n0x61702c"]
    BB3["Block 3\n0x616c98\n0x616cb0"]
    BB4["Block 4\n0x616cb4\n0x61702c"]
    BB5["Block 5\n0x616d84\n0x616da4"]
    BB6["Block 6\n0x616da8\n0x616db4"]
    BB7["Block 7\n0x616db8\n0x61702c"]
    BB8["Block 8\n0x616bfc\n0x616c00"]
    BB9["Block 9\n0x616c04\n0x616c08"]
    BB10["Block 10\n0x61701c\n0x61702c"]
    BB11["Block 11\n0x616c0c\n0x616c14"]
    BB12["Block 12\n0x616c18\n0x616c30"]
    BB13["Block 13\n0x616c34\n0x616c60"]
    BB14["Block 14\n0x616c64\n0x616c70"]
    BB15["Block 15\n0x616c74\n0x61702c"]
    BB16["Block 16\n0x616e1c\n0x616e3c"]
    BB17["Block 17\n0x616e40\n0x616e4c"]
    BB18["Block 18\n0x616e50\n0x61702c"]
    BB19["Block 19\n0x616d64\n0x61702c"]
    BB20["Block 20\n0x616ccc\n0x616cd4"]
    BB21["Block 21\n0x616d70\n0x61702c"]
    BB22["Block 22\n0x616cd8\n0x616ce4"]
    BB23["Block 23\n0x616ce8\n0x616d18"]
    BB24["Block 24\n0x616d1c\n0x616d1c"]
    BB25["Block 25\n0x616d20\n0x616d20"]
    BB26["Block 26\n0x616eb8\n0x616ec0"]
    BB27["Block 27\n0x616d24\n0x616d5c"]
    BB28["Block 28\n0x616ec4\n0x616ec4"]
    BB29["Block 29\n0x616ec8\n0x616ec8"]
    BB30["Block 30\n0x616fd8\n0x616ff8"]
    BB31["Block 31\n0x616ffc\n0x617008"]
    BB32["Block 32\n0x61700c\n0x61702c"]
    BB33["Block 33\n0x616ecc\n0x616ecc"]
    BB34["Block 34\n0x616ed0\n0x616eec"]
    BB35["Block 35\n0x616ef0\n0x616ef0"]
    BB36["Block 36\n0x616f64\n0x616f68"]
    BB37["Block 37\n0x616f6c\n0x616f78"]
    BB38["Block 38\n0x616f7c\n0x616fcc"]
    BB39["Block 39\n0x616ef4\n0x616ef8"]
    BB40["Block 40\n0x616efc\n0x616f08"]
    BB41["Block 41\n0x616f0c\n0x616f60"]
    BB42["Block 42\n0x616fd0\n0x61702c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB34
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x616bd8 | 0x616bf8 | 0 | 2 |
| 1 | 0x616c8c | 0x616c94 | 1 | 2 |
| 2 | 0x616d7c | 0x61702c | 1 | 0 |
| 3 | 0x616c98 | 0x616cb0 | 1 | 2 |
| 4 | 0x616cb4 | 0x61702c | 1 | 0 |
| 5 | 0x616d84 | 0x616da4 | 1 | 2 |
| 6 | 0x616da8 | 0x616db4 | 1 | 1 |
| 7 | 0x616db8 | 0x61702c | 2 | 0 |
| 8 | 0x616bfc | 0x616c00 | 1 | 2 |
| 9 | 0x616c04 | 0x616c08 | 1 | 2 |
| 10 | 0x61701c | 0x61702c | 1 | 0 |
| 11 | 0x616c0c | 0x616c14 | 1 | 2 |
| 12 | 0x616c18 | 0x616c30 | 1 | 2 |
| 13 | 0x616c34 | 0x616c60 | 1 | 2 |
| 14 | 0x616c64 | 0x616c70 | 1 | 1 |
| 15 | 0x616c74 | 0x61702c | 2 | 0 |
| 16 | 0x616e1c | 0x616e3c | 1 | 2 |
| 17 | 0x616e40 | 0x616e4c | 1 | 1 |
| 18 | 0x616e50 | 0x61702c | 2 | 0 |
| 19 | 0x616d64 | 0x61702c | 1 | 0 |
| 20 | 0x616ccc | 0x616cd4 | 1 | 2 |
| 21 | 0x616d70 | 0x61702c | 1 | 0 |
| 22 | 0x616cd8 | 0x616ce4 | 1 | 2 |
| 23 | 0x616ce8 | 0x616d18 | 1 | 2 |
| 24 | 0x616d1c | 0x616d1c | 1 | 1 |
| 25 | 0x616d20 | 0x616d20 | 2 | 1 |
| 26 | 0x616eb8 | 0x616ec0 | 1 | 2 |
| 27 | 0x616d24 | 0x616d5c | 2 | 2 |
| 28 | 0x616ec4 | 0x616ec4 | 2 | 2 |
| 29 | 0x616ec8 | 0x616ec8 | 1 | 2 |
| 30 | 0x616fd8 | 0x616ff8 | 2 | 2 |
| 31 | 0x616ffc | 0x617008 | 1 | 1 |
| 32 | 0x61700c | 0x61702c | 2 | 0 |
| 33 | 0x616ecc | 0x616ecc | 1 | 1 |
| 34 | 0x616ed0 | 0x616eec | 2 | 2 |
| 35 | 0x616ef0 | 0x616ef0 | 1 | 2 |
| 36 | 0x616f64 | 0x616f68 | 2 | 2 |
| 37 | 0x616f6c | 0x616f78 | 1 | 1 |
| 38 | 0x616f7c | 0x616fcc | 2 | 1 |
| 39 | 0x616ef4 | 0x616ef8 | 1 | 2 |
| 40 | 0x616efc | 0x616f08 | 1 | 1 |
| 41 | 0x616f0c | 0x616f60 | 2 | 1 |
| 42 | 0x616fd0 | 0x61702c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x616bd8\n0x616bfb"]
    BB1["Block 1\n0x616bfc\n0x616c03"]
    BB2["Block 2\n0x616c04\n0x616c0b"]
    BB3["Block 3\n0x616c0c\n0x616c17"]
    BB4["Block 4\n0x616c18\n0x616c33"]
    BB5["Block 5\n0x616c34\n0x616c63"]
    BB6["Block 6\n0x616c64\n0x616c73"]
    BB7["Block 7\n0x616c74\n0x616c8b"]
    BB8["Block 8\n0x616c8c\n0x616c97"]
    BB9["Block 9\n0x616c98\n0x616cb3"]
    BB10["Block 10\n0x616cb4\n0x616ccb"]
    BB11["Block 11\n0x616ccc\n0x616cd7"]
    BB12["Block 12\n0x616cd8\n0x616ce7"]
    BB13["Block 13\n0x616ce8\n0x616d03"]
    BB14["Block 14\n0x616d04\n0x616d1b"]
    BB15["Block 15\n0x616d1c\n0x616d1f"]
    BB16["Block 16\n0x616d20\n0x616d23"]
    BB17["Block 17\n0x616d24\n0x616d5f"]
    BB18["Block 18\n0x616d60\n0x616d63"]
    BB19["Block 19\n0x616d64\n0x616d6f"]
    BB20["Block 20\n0x616d70\n0x616d7b"]
    BB21["Block 21\n0x616d7c\n0x616d83"]
    BB22["Block 22\n0x616d84\n0x616da7"]
    BB23["Block 23\n0x616da8\n0x616db7"]
    BB24["Block 24\n0x616db8\n0x616e13"]
    BB25["Block 25\n0x616e14\n0x616e1b"]
    BB26["Block 26\n0x616e1c\n0x616e3f"]
    BB27["Block 27\n0x616e40\n0x616e4f"]
    BB28["Block 28\n0x616e50\n0x616eb7"]
    BB29["Block 29\n0x616eb8\n0x616ec3"]
    BB30["Block 30\n0x616ec4\n0x616ec7"]
    BB31["Block 31\n0x616ec8\n0x616ecb"]
    BB32["Block 32\n0x616ecc\n0x616ecf"]
    BB33["Block 33\n0x616ed0\n0x616eef"]
    BB34["Block 34\n0x616ef0\n0x616ef3"]
    BB35["Block 35\n0x616ef4\n0x616efb"]
    BB36["Block 36\n0x616efc\n0x616f0b"]
    BB37["Block 37\n0x616f0c\n0x616f63"]
    BB38["Block 38\n0x616f64\n0x616f6b"]
    BB39["Block 39\n0x616f6c\n0x616f7b"]
    BB40["Block 40\n0x616f7c\n0x616fcf"]
    BB41["Block 41\n0x616fd0\n0x616fd7"]
    BB42["Block 42\n0x616fd8\n0x616ffb"]
    BB43["Block 43\n0x616ffc\n0x61700b"]
    BB44["Block 44\n0x61700c\n0x617017"]
    BB45["Block 45\n0x617018\n0x61701b"]
    BB46["Block 46\n0x61701c\n0x61702f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB46
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB46
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB25
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB33
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB30
    BB19 -->|"UNCONDITIONAL JUMP"| BB46
    BB20 -->|"UNCONDITIONAL JUMP"| BB46
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB46
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB46
    BB29 -->|"CONDITIONAL JUMP"| BB17
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB42
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB42
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB45
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x616bd8 | 0x616bfb | 9 |
| 1 | 0x616bfc | 0x616c03 | 2 |
| 2 | 0x616c04 | 0x616c0b | 2 |
| 3 | 0x616c0c | 0x616c17 | 3 |
| 4 | 0x616c18 | 0x616c33 | 7 |
| 5 | 0x616c34 | 0x616c63 | 12 |
| 6 | 0x616c64 | 0x616c73 | 4 |
| 7 | 0x616c74 | 0x616c8b | 6 |
| 8 | 0x616c8c | 0x616c97 | 3 |
| 9 | 0x616c98 | 0x616cb3 | 7 |
| 10 | 0x616cb4 | 0x616ccb | 6 |
| 11 | 0x616ccc | 0x616cd7 | 3 |
| 12 | 0x616cd8 | 0x616ce7 | 4 |
| 13 | 0x616ce8 | 0x616d03 | 7 |
| 14 | 0x616d04 | 0x616d1b | 6 |
| 15 | 0x616d1c | 0x616d1f | 1 |
| 16 | 0x616d20 | 0x616d23 | 1 |
| 17 | 0x616d24 | 0x616d5f | 15 |
| 18 | 0x616d60 | 0x616d63 | 1 |
| 19 | 0x616d64 | 0x616d6f | 3 |
| 20 | 0x616d70 | 0x616d7b | 3 |
| 21 | 0x616d7c | 0x616d83 | 2 |
| 22 | 0x616d84 | 0x616da7 | 9 |
| 23 | 0x616da8 | 0x616db7 | 4 |
| 24 | 0x616db8 | 0x616e13 | 23 |
| 25 | 0x616e14 | 0x616e1b | 2 |
| 26 | 0x616e1c | 0x616e3f | 9 |
| 27 | 0x616e40 | 0x616e4f | 4 |
| 28 | 0x616e50 | 0x616eb7 | 26 |
| 29 | 0x616eb8 | 0x616ec3 | 3 |
| 30 | 0x616ec4 | 0x616ec7 | 1 |
| 31 | 0x616ec8 | 0x616ecb | 1 |
| 32 | 0x616ecc | 0x616ecf | 1 |
| 33 | 0x616ed0 | 0x616eef | 8 |
| 34 | 0x616ef0 | 0x616ef3 | 1 |
| 35 | 0x616ef4 | 0x616efb | 2 |
| 36 | 0x616efc | 0x616f0b | 4 |
| 37 | 0x616f0c | 0x616f63 | 22 |
| 38 | 0x616f64 | 0x616f6b | 2 |
| 39 | 0x616f6c | 0x616f7b | 4 |
| 40 | 0x616f7c | 0x616fcf | 21 |
| 41 | 0x616fd0 | 0x616fd7 | 2 |
| 42 | 0x616fd8 | 0x616ffb | 9 |
| 43 | 0x616ffc | 0x61700b | 4 |
| 44 | 0x61700c | 0x617017 | 3 |
| 45 | 0x617018 | 0x61701b | 1 |
| 46 | 0x61701c | 0x61702f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 11 | 19 |
| 8 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 23 | 26 |
| 22 | 27 |
| 22 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 29 | 33 |
| 22 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 35 | 39 |
| 39 | 40 |
| 39 | 41 |
| 34 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f250, 8) |
| call_arg | callee: (ram, 0x321bc0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x330e20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325720, 8) |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x32ca50, 8) |
| call_arg | callee: (ram, 0x321bc0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x330e20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x330e20, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessFileActions["ProcessFileActions"]
    Process_caller["Process"]
    Process_caller --> ProcessFileActions
    DeleteSlot_callee["DeleteSlot"]
    ProcessFileActions -->|"call"| DeleteSlot_callee
    PopulateSlotInfo_callee["PopulateSlotInfo"]
    ProcessFileActions -->|"call"| PopulateSlotInfo_callee
    ResetHelperText_callee["ResetHelperText"]
    ProcessFileActions -->|"call"| ResetHelperText_callee
    CheckSlotDataValid_callee["CheckSlotDataValid"]
    ProcessFileActions -->|"call"| CheckSlotDataValid_callee
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    ProcessFileActions -->|"call"| SetDirMyDocuments_callee
    sprintf_callee["sprintf"]
    ProcessFileActions -->|"call"| sprintf_callee
    OpenFile_callee["OpenFile"]
    ProcessFileActions -->|"call"| OpenFile_callee
    CloseFile_callee["CloseFile"]
    ProcessFileActions -->|"call"| CloseFile_callee
    SaveSlot_callee["SaveSlot"]
    ProcessFileActions -->|"call"| SaveSlot_callee
    PopulateSlotInfo_callee["PopulateSlotInfo"]
    ProcessFileActions -->|"call"| PopulateSlotInfo_callee
    ResetHelperText_callee["ResetHelperText"]
    ProcessFileActions -->|"call"| ResetHelperText_callee
    strncpy_callee["strncpy"]
    ProcessFileActions -->|"call"| strncpy_callee
    None_callee[""]
    ProcessFileActions -->|"call"| None_callee
    None_callee[""]
    ProcessFileActions -->|"call"| None_callee
    ResetHelperText_callee["ResetHelperText"]
    ProcessFileActions -->|"call"| ResetHelperText_callee
    None_callee[""]
    ProcessFileActions -->|"call"| None_callee
    None_callee[""]
    ProcessFileActions -->|"call"| None_callee
    None_callee[""]
    ProcessFileActions -->|"call"| None_callee
    None_callee[""]
    ProcessFileActions -->|"call"| None_callee
    ResetHelperText_callee["ResetHelperText"]
    ProcessFileActions -->|"call"| ResetHelperText_callee
    strncpy_callee["strncpy"]
    ProcessFileActions -->|"call"| strncpy_callee
    strncpy_callee["strncpy"]
    ProcessFileActions -->|"call"| strncpy_callee
    ResetHelperText_callee["ResetHelperText"]
    ProcessFileActions -->|"call"| ResetHelperText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMenuManager` | `0x616b84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteSlot` | `C_PcSave` | `0x32f250` | `0x616c2c` | No | Yes | DeleteSlot |
| `PopulateSlotInfo` | `C_PcSave` | `0x321bc0` | `0x616c3c` | No | Yes | PopulateSlotInfo |
| `ResetHelperText` | `CMenuManager` | `0x330e20` | `0x616c54` | No | Yes | ResetHelperText |
| `CheckSlotDataValid` | `CGenericGameStorage` | `0x325720` | `0x616cac` | No | Yes | CheckSlotDataValid |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x616ce8` | No | Yes | SetDirMyDocuments |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x616d04` | No | Yes | sprintf |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x616d14` | No | Yes | OpenFile |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x616d1c` | No | Yes | CloseFile |
| `SaveSlot` | `C_PcSave` | `0x32ca50` | `0x616d48` | No | Yes | SaveSlot |
| `PopulateSlotInfo` | `C_PcSave` | `0x321bc0` | `0x616d54` | No | Yes | PopulateSlotInfo |
| `ResetHelperText` | `CMenuManager` | `0x330e20` | `0x616d98` | No | Yes | ResetHelperText |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x616df0` | No | Yes | strncpy |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x616e10` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x616e10` | No | No |  |
| `ResetHelperText` | `CMenuManager` | `0x330e20` | `0x616e30` | No | Yes | ResetHelperText |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x616e8c` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x616e8c` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x616eb0` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x616eb0` | No | No |  |
| `ResetHelperText` | `CMenuManager` | `0x330e20` | `0x616ee4` | No | Yes | ResetHelperText |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x616f44` | No | Yes | strncpy |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x616fb4` | No | Yes | strncpy |
| `ResetHelperText` | `CMenuManager` | `0x330e20` | `0x616fec` | No | Yes | ResetHelperText |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879fb8` | — | — | INDIRECTION | No | Yes |
| `0x8d6448` | — | — | DATA | No | Yes |
| `0x616ba8` | CMenuManager::Process | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CMenuManager::ProcessFileActions | CMenuManager | WRITE | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

