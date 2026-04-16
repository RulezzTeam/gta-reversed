# Function: `SaveGameForPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a61c` |
| **Signature** | `bool SaveGameForPause(eSaveTypes state, char * Scriptname)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x80a61c` .. `0x80a7b7` |

## Function Metadata

**Comment:**

GameState.cpp:513
DWARF DIE: 134b39d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80a61c
 * Signature: bool SaveGameForPause(eSaveTypes state, char * Scriptname)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * CALLEE: SaveSlot @ 0x32ca50 | C_PcSave
 * CALLEE: SaveFailed @ 0x32fe20 | MobileMenu
 * CALLEE: PopulateSlotInfo @ 0x321bc0 | C_PcSave
 * CALLEE: Resume @ 0x32f900 | CTimer
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: GxtChar * | GxtChar
 * TYPE: eSaveTypes | eSaveTypes
 */

/* GameState.cpp:513
   DWARF DIE: 134b39d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool SaveGameForPause(eSaveTypes state,char *Scriptname)

{
  bool bVar1;
  GxtChar *pHelpMsg;
  int8 SlotNum;
  
                    /* Unresolved local var: int saveSlot@[???]
                       Unresolved local var: bool DidSave@[???] */
  CTimer::Suspend();
  if (state == eStartmissionSave) {
    OS_ServiceAppCommand("Analytic",Scriptname);
  }
  bVar1 = CTheScripts::bAlreadyRunningAMissionScript == '\0';
  SaveGameStateType = state;
  if ((gGameState == 9) &&
     ((((state == eCheckpointSave || (state == eStartmissionSave)) ||
       (state == eExitSave && CTheScripts::bAlreadyRunningAMissionScript == '\0')) ||
      (bVar1 && (state == eTeminateSave || (state == eOddjobSave || state == eAutoSave)))))) {
    if ((state | eOddjobSave) == eOddjobSave) {
                    /* Begin: lexical_block_0
                       Unresolved local var: GxtChar * pString@[???] */
      pHelpMsg = CText::Get(&TheText,"CKP_SAV");
      CHud::SetHelpMessage("CKP_SAV",pHelpMsg,false,false,false,0);
    }
    SlotNum = '\b';
    if (state == eExitSave ||
        (bVar1 || (state == eStartmissionSave || (state | eOddjobSave) == eOddjobSave))) {
      SlotNum = '\t';
    }
    if (bVar1 && (state == eAutoSave || state == eTeminateSave)) {
      SlotNum = '\b';
    }
    C_PcSave::SaveSlot(&PcSaveHelper,SlotNum,true);
                    /* Begin: inline bool GetStorageFailed(void) */
    if (CGenericGameStorage::ms_bFailed != false) {
      CGenericGameStorage::ms_bFailed = false;
      MobileMenu::SaveFailed(&gMobileMenu);
    }
    C_PcSave::PopulateSlotInfo(&PcSaveHelper);
    CTimer::Resume();
    bVar1 = true;
  }
  else {
    CTimer::Resume();
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a634` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 1 | `0x80a634` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x80a634` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x80a634` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x80a634` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x80a638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 6 | `0x80a63c` | **CBRANCH** | `` | `(ram, 0x80a650, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x80a64c` | **CALL** | `` | `(ram, 0x331610, 8), (unique, 0x100000ea, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x80a64c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x80a64c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x80a64c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x80a64c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x80a64c` | **COPY** | `(unique, 0x100000ea, 8)` | `(const, 0x865610, 8)` | Direct copy/assignment of a value |
| 13 | `0x80a650` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x80a650` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x80a650` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x80a660` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 17 | `0x80a668` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Bitwise OR |
| 18 | `0x80a670` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 19 | `0x80a67c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff398, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x80a684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 21 | `0x80a68c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 22 | `0x80a694` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 23 | `0x80a69c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe3d640, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 24 | `0x80a6ac` | **CBRANCH** | `` | `(ram, 0x80a7a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x80a6ac` | **COPY** | `(unique, 0x1000012e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 26 | `0x80a6b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x80a6b8` | **CBRANCH** | `` | `(ram, 0x80a6c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x80a6bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 29 | `0x80a6c0` | **CBRANCH** | `` | `(ram, 0x80a76c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x80a6c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 31 | `0x80a6d8` | **CBRANCH** | `` | `(ram, 0x80a710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x80a6f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000011a, 8), (unique, 0x100000f2, 8)` | Direct function call |
| 33 | `0x80a6f0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(unique, 0x1000012e, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x80a6f0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x80a6f0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x80a6f0` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x80a6f0` | **COPY** | `(unique, 0x100000f2, 8)` | `(const, 0x865619, 8)` | Direct copy/assignment of a value |
| 38 | `0x80a6f0` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x80a70c` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x100000fa, 8), (register, 0x4000, 8), (...` | Direct function call |
| 40 | `0x80a70c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x80a70c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x80a70c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x80a70c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x80a70c` | **COPY** | `(unique, 0x100000fa, 8)` | `(const, 0x865619, 8)` | Direct copy/assignment of a value |
| 45 | `0x80a710` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(unique, 0x1000012e, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x80a710` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x80a710` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x80a710` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x80a720` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000d3, 1)` | Conditional branch based on boolean condition |
| 50 | `0x80a720` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x4040, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x80a720` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 52 | `0x80a720` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 53 | `0x80a720` | **BOOL_OR** | `(unique, 0x100000d3, 1)` | `(register, 0x108, 1), (unique, 0x100000d5, 1)` | Boolean OR |
| 54 | `0x80a720` | **BOOL_OR** | `(unique, 0x100000d5, 1)` | `(register, 0x108, 1), (unique, 0x100000d7, 1)` | Boolean OR |
| 55 | `0x80a720` | **BOOL_OR** | `(unique, 0x100000d7, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 56 | `0x80a728` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000da, 1)` | Conditional branch based on boolean condition |
| 57 | `0x80a728` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 58 | `0x80a728` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x34700, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x80a728` | **BOOL_AND** | `(unique, 0x100000da, 1)` | `(register, 0x108, 1), (unique, 0x100000dc, 1)` | Boolean AND |
| 60 | `0x80a728` | **BOOL_OR** | `(unique, 0x100000dc, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 61 | `0x80a730` | **CALL** | `` | `(ram, 0x32ca50, 8), (unique, 0x1000010a, 8), (unique, 0x3b200, 1), (c...` | Direct function call |
| 62 | `0x80a730` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x80a730` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x80a730` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x80a730` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x80a730` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x80a740` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9ae20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x80a740` | **CBRANCH** | `` | `(ram, 0x80a754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x80a744` | **COPY** | `(ram, 0xd9ae20, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x80a750` | **CALL** | `` | `(ram, 0x32fe20, 8), (unique, 0x10000102, 8)` | Direct function call |
| 71 | `0x80a750` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x80a750` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x80a750` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x80a750` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x80a750` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x80a754` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x80a754` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x80a754` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x80a754` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x80a75c` | **CALL** | `` | `(ram, 0x321bc0, 8), (unique, 0x10000112, 8)` | Direct function call |
| 81 | `0x80a75c` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x80a75c` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x80a75c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x80a75c` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x80a75c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xd9b318, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x80a760` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 87 | `0x80a760` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x80a760` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x80a760` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x80a760` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x80a764` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 92 | `0x80a768` | **BRANCH** | `` | `(ram, 0x80a7a8, 1)` | Unconditional jump to target address |
| 93 | `0x80a76c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 94 | `0x80a774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff398, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x80a77c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 96 | `0x80a78c` | **CBRANCH** | `` | `(ram, 0x80a6c4, 1), (unique, 0x100000e0, 1)` | Conditional branch based on boolean condition |
| 97 | `0x80a78c` | **BOOL_AND** | `(unique, 0x100000e0, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 98 | `0x80a79c` | **CBRANCH** | `` | `(ram, 0x80a6c4, 1), (unique, 0x100000e3, 1)` | Conditional branch based on boolean condition |
| 99 | `0x80a79c` | **BOOL_AND** | `(unique, 0x100000e3, 1)` | `(register, 0x108, 1), (unique, 0x100000e5, 1)` | Boolean AND |
| 100 | `0x80a79c` | **BOOL_OR** | `(unique, 0x100000e5, 1)` | `(register, 0x108, 1), (unique, 0x100000e7, 1)` | Boolean OR |
| 101 | `0x80a79c` | **BOOL_OR** | `(unique, 0x100000e7, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 102 | `0x80a7a0` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 103 | `0x80a7a0` | **INDIRECT** | `(ram, 0x98f850, 4)` | `(unique, 0x1000012e, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x80a7a0` | **INDIRECT** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x80a7a0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x80a7a0` | **INDIRECT** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x80a7a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x80a7a8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x80a7a8` | **MULTIEQUAL** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4), (ram, 0x98f850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x80a7a8` | **MULTIEQUAL** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1), (ram, 0xaff398, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x80a7a8` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x80a7a8` | **MULTIEQUAL** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4), (ram, 0xe3d640, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x80a7b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 114 | `0x80a7b4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 115 | `0x80a7b4` | **COPY** | `(ram, 0x98f850, 4)` | `(ram, 0x98f850, 4)` | Direct copy/assignment of a value |
| 116 | `0x80a7b4` | **COPY** | `(ram, 0xaff398, 1)` | `(ram, 0xaff398, 1)` | Direct copy/assignment of a value |
| 117 | `0x80a7b4` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 118 | `0x80a7b4` | **COPY** | `(ram, 0xe3d640, 4)` | `(ram, 0xe3d640, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| PTRSUB | Pointer subtraction or struct field offset access |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x108, 1) | ? | — | 92 | 1087 | 995 |
| bVar1 | (register, 0x4000, 1) | ? | — | 573 | 1096 | 523 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1094 | 1096 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 1095 | 1096 | 1 |
| Scriptname | (register, 0x4008, 8) | ? | — | 48 | 48 | 0 |
| SlotNum | (unique, 0x34700, 1) | ? | — | 943 | 977 | 34 |
| SlotNum | (unique, 0x34700, 1) | ? | — | 977 | 981 | 4 |
| SlotNum | (unique, 0x3b200, 1) | ? | — | 252 | 943 | 691 |
| SlotNum | (unique, 0x3b200, 1) | ? | — | 942 | 943 | 1 |
| SlotNum | (register, 0x4040, 1) | ? | — | 977 | 982 | 5 |
| pHelpMsg | (register, 0x4000, 8) | ? | — | 203 | 215 | 12 |
| state | (register, 0x4000, 4) | ? | — | 31 | 1163 | 1132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Scriptname | char * | 1 |
| state | eSaveTypes | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x80a7a8 | COPY@0x80a7b4 |
| SlotNum | (unique, 0x34700, 1) | 0x80a720 | MULTIEQUAL@0x80a728 |
| SlotNum | (unique, 0x3b200, 1) | 0x80a728 | CALL@0x80a730 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 34

## Decompiler AST

Nodes: 257 | Edges: 256

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80a61c | — |
| block_1 | BlockNode | B1 | 0x80a640 | — |
| block_2 | BlockNode | B2 | 0x80a650 | — |
| block_3 | BlockNode | B3 | 0x80a6b0 | — |
| block_4 | BlockNode | B4 | 0x80a6bc | — |
| block_5 | BlockNode | B5 | 0x80a76c | — |
| block_6 | BlockNode | B6 | 0x80a790 | — |
| block_7 | BlockNode | B7 | 0x80a7a0 | — |
| block_8 | BlockNode | B8 | 0x80a6c4 | — |
| block_9 | BlockNode | B9 | 0x80a6dc | — |
| block_10 | BlockNode | B10 | 0x80a710 | — |
| block_11 | BlockNode | B11 | 0x80a720 | — |
| block_12 | BlockNode | B12 | 0x80a720 | — |
| block_13 | BlockNode | B13 | 0x80a728 | — |
| block_14 | BlockNode | B14 | 0x80a728 | — |
| block_15 | BlockNode | B15 | 0x80a744 | — |
| block_16 | BlockNode | B16 | 0x80a754 | — |
| block_17 | BlockNode | B17 | 0x80a7a8 | — |
| stmt_0 | StmtNode | call | 0x80a634 | 0 |
| expr_1 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x80a634 | 1 |
| expr_3 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x80a634 | 2 |
| expr_5 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x80a634 | 3 |
| expr_7 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x80a634 | 4 |
| expr_9 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x80a638 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x80a63c | 6 |
| expr_13 | ExprNode | None (ram, 0x80a650, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x80a64c | 7 |
| expr_15 | ExprNode | None (ram, 0x331610, 8), (unique, 0x100000ea, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x80a64c | 8 |
| expr_17 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x80a64c | 9 |
| expr_19 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x80a64c | 10 |
| expr_21 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x80a64c | 11 |
| expr_23 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x80a64c | 12 |
| expr_25 | ExprNode | (unique, 0x100000ea, 8) (const, 0x865610, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x80a650 | 13 |
| expr_27 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (ram, 0xaff398, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x80a650 | 14 |
| expr_29 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x80a650 | 15 |
| expr_31 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x80a660 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x80a668 | 17 |
| expr_35 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x80a670 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x80a67c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (ram, 0xaff398, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x80a684 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x80a68c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x80a694 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x80a69c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (ram, 0xe3d640, 4), (const, 0x9, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x80a6ac | 24 |
| expr_49 | ExprNode | None (ram, 0x80a7a0, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x80a6ac | 25 |
| expr_51 | ExprNode | (unique, 0x1000012e, 4) (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x80a6b8 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x80a6b8 | 27 |
| expr_55 | ExprNode | None (ram, 0x80a6c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x80a6bc | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x80a6c0 | 29 |
| expr_59 | ExprNode | None (ram, 0x80a76c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x80a6c8 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x4, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x80a6d8 | 31 |
| expr_63 | ExprNode | None (ram, 0x80a710, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | call | 0x80a6f0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000011a, 8), (unique, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x80a6f0 | 33 |
| expr_67 | ExprNode | (ram, 0x98f850, 4) (unique, 0x1000012e, 4), (const, 0xcb, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x80a6f0 | 34 |
| expr_69 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0xcb, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x80a6f0 | 35 |
| expr_71 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xcb, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x80a6f0 | 36 |
| expr_73 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0xcb, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x80a6f0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f2, 8) (const, 0x865619, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x80a6f0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000011a, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_78 | StmtNode | call | 0x80a70c | 39 |
| expr_79 | ExprNode | None (ram, 0x321a00, 8), (unique, 0x100000fa, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_80 | StmtNode | assignment | 0x80a70c | 40 |
| expr_81 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0xd7, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x80a70c | 41 |
| expr_83 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0xd7, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x80a70c | 42 |
| expr_85 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xd7, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x80a70c | 43 |
| expr_87 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0xd7, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x80a70c | 44 |
| expr_89 | ExprNode | (unique, 0x100000fa, 8) (const, 0x865619, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x80a710 | 45 |
| expr_91 | ExprNode | (ram, 0x98f850, 4) (unique, 0x1000012e, 4), (ram, 0x98f850, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x80a710 | 46 |
| expr_93 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (ram, 0xaff398, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x80a710 | 47 |
| expr_95 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x80a710 | 48 |
| expr_97 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x80a720 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (unique, 0x100000d3, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x80a720 | 50 |
| expr_101 | ExprNode | (unique, 0x34700, 1) (register, 0x4040, 1), (unique, 0x34700, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x80a720 | 51 |
| expr_103 | ExprNode | (unique, 0x34700, 1) (const, 0x9, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x80a720 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 1) (const, 0x8, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x80a720 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d3, 1) (register, 0x108, 1), (unique, 0x100000d5, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x80a720 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d5, 1) (register, 0x108, 1), (unique, 0x100000d7, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x80a720 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d7, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x80a728 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (unique, 0x100000da, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x80a728 | 57 |
| expr_115 | ExprNode | (unique, 0x3b200, 1) (const, 0x8, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x80a728 | 58 |
| expr_117 | ExprNode | (unique, 0x3b200, 1) (unique, 0x34700, 1), (unique, 0x3b200, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x80a728 | 59 |
| expr_119 | ExprNode | (unique, 0x100000da, 1) (register, 0x108, 1), (unique, 0x100000dc, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x80a728 | 60 |
| expr_121 | ExprNode | (unique, 0x100000dc, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | call | 0x80a730 | 61 |
| expr_123 | ExprNode | None (ram, 0x32ca50, 8), (unique, 0x1000010a, 8), (unique, 0x3b200, 1), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x80a730 | 62 |
| expr_125 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0xfc, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x80a730 | 63 |
| expr_127 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0xfc, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x80a730 | 64 |
| expr_129 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xfc, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x80a730 | 65 |
| expr_131 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0xfc, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x80a730 | 66 |
| expr_133 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0xd9b318, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x80a740 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9ae20, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x80a740 | 68 |
| expr_137 | ExprNode | None (ram, 0x80a754, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x80a744 | 69 |
| expr_139 | ExprNode | (ram, 0xd9ae20, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | call | 0x80a750 | 70 |
| expr_141 | ExprNode | None (ram, 0x32fe20, 8), (unique, 0x10000102, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x80a750 | 71 |
| expr_143 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x10d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x80a750 | 72 |
| expr_145 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x10d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x80a750 | 73 |
| expr_147 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x10d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x80a750 | 74 |
| expr_149 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x10d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x80a750 | 75 |
| expr_151 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x80a754 | 76 |
| expr_153 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (ram, 0x98f850, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x80a754 | 77 |
| expr_155 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (ram, 0xaff398, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x80a754 | 78 |
| expr_157 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x80a754 | 79 |
| expr_159 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_160 | StmtNode | call | 0x80a75c | 80 |
| expr_161 | ExprNode | None (ram, 0x321bc0, 8), (unique, 0x10000112, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x80a75c | 81 |
| expr_163 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x112, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x80a75c | 82 |
| expr_165 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x112, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x80a75c | 83 |
| expr_167 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x112, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x80a75c | 84 |
| expr_169 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x112, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x80a75c | 85 |
| expr_171 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xd9b318, 8) | — | — |
| stmt_172 | StmtNode | call | 0x80a760 | 86 |
| expr_173 | ExprNode | None (ram, 0x32f900, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x80a760 | 87 |
| expr_175 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (const, 0x114, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x80a760 | 88 |
| expr_177 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x114, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x80a760 | 89 |
| expr_179 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x114, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x80a760 | 90 |
| expr_181 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x114, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x80a764 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x80a768 | 92 |
| expr_185 | ExprNode | None (ram, 0x80a7a8, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x80a76c | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x80a774 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (ram, 0xaff398, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x80a77c | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x80a78c | 96 |
| expr_193 | ExprNode | None (ram, 0x80a6c4, 1), (unique, 0x100000e0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x80a78c | 97 |
| expr_195 | ExprNode | (unique, 0x100000e0, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x80a79c | 98 |
| expr_197 | ExprNode | None (ram, 0x80a6c4, 1), (unique, 0x100000e3, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x80a79c | 99 |
| expr_199 | ExprNode | (unique, 0x100000e3, 1) (register, 0x108, 1), (unique, 0x100000e5, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x80a79c | 100 |
| expr_201 | ExprNode | (unique, 0x100000e5, 1) (register, 0x108, 1), (unique, 0x100000e7, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x80a79c | 101 |
| expr_203 | ExprNode | (unique, 0x100000e7, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | call | 0x80a7a0 | 102 |
| expr_205 | ExprNode | None (ram, 0x32f900, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x80a7a0 | 103 |
| expr_207 | ExprNode | (ram, 0x98f850, 4) (unique, 0x1000012e, 4), (const, 0x166, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x80a7a0 | 104 |
| expr_209 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (const, 0x166, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x80a7a0 | 105 |
| expr_211 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x166, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x80a7a0 | 106 |
| expr_213 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (const, 0x166, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x80a7a4 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x80a7a8 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x80a7a8 | 109 |
| expr_219 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4), (ram, 0x98f850, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x80a7a8 | 110 |
| expr_221 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1), (ram, 0xaff398, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x80a7a8 | 111 |
| expr_223 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x80a7a8 | 112 |
| expr_225 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | — | — |
| stmt_226 | StmtNode | return | 0x80a7b4 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x80a7b4 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x80a7b4 | 115 |
| expr_231 | ExprNode | (ram, 0x98f850, 4) (ram, 0x98f850, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x80a7b4 | 116 |
| expr_233 | ExprNode | (ram, 0xaff398, 1) (ram, 0xaff398, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x80a7b4 | 117 |
| expr_235 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x80a7b4 | 118 |
| expr_237 | ExprNode | (ram, 0xe3d640, 4) (ram, 0xe3d640, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80a634 | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 1 | 0x80a634 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x19, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x19, 4) | inferred |
| 2 | 0x80a634 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x19, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x19, 4) | inferred |
| 3 | 0x80a634 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x19, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x19, 4) | inferred |
| 4 | 0x80a634 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x19, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x19, 4) | inferred |
| 5 | 0x80a638 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 6 | 0x80a63c | if ((register, 0x108, 1)) goto (ram, 0x80a650, 1) |  | (ram, 0x80a650, 1), (register, 0x108, 1) | inferred |
| 7 | 0x80a64c | (ram, 0x331610, 8)((unique, 0x100000ea, 8), (register, 0x4008, 8)) |  | (ram, 0x331610, 8), (unique, 0x100000ea, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x80a64c | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x30, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x30, 4) | inferred |
| 9 | 0x80a64c | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x30, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x30, 4) | inferred |
| 10 | 0x80a64c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x30, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x30, 4) | inferred |
| 11 | 0x80a64c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x30, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x30, 4) | inferred |
| 12 | 0x80a64c | (unique, 0x100000ea, 8) = copy((const, 0x865610, 8)) | (unique, 0x100000ea, 8) | (const, 0x865610, 8) | inferred |
| 13 | 0x80a650 | (ram, 0xaff398, 1) = phi((ram, 0xaff398, 1), (ram, 0xaff398, 1)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (ram, 0xaff398, 1) | inferred |
| 14 | 0x80a650 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 15 | 0x80a650 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 16 | 0x80a660 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 17 | 0x80a668 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 18 | 0x80a670 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x4, 4) | inferred |
| 19 | 0x80a67c | (register, 0x108, 1) = int_equal((ram, 0xaff398, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xaff398, 1), (const, 0x0, 1) | inferred |
| 20 | 0x80a684 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 21 | 0x80a68c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 22 | 0x80a694 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 23 | 0x80a69c | (register, 0x108, 1) = int_equal((ram, 0xe3d640, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (ram, 0xe3d640, 4), (const, 0x9, 4) | inferred |
| 24 | 0x80a6ac | if ((register, 0x108, 1)) goto (ram, 0x80a7a0, 1) |  | (ram, 0x80a7a0, 1), (register, 0x108, 1) | inferred |
| 25 | 0x80a6ac | (unique, 0x1000012e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000012e, 4) | (register, 0x4000, 4) | inferred |
| 26 | 0x80a6b8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x80a6b8 | if ((unique, 0x31500, 1)) goto (ram, 0x80a6c4, 1) |  | (ram, 0x80a6c4, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x80a6bc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 29 | 0x80a6c0 | if ((register, 0x108, 1)) goto (ram, 0x80a76c, 1) |  | (ram, 0x80a76c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x80a6c8 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x4, 4) | inferred |
| 31 | 0x80a6d8 | if ((register, 0x108, 1)) goto (ram, 0x80a710, 1) |  | (ram, 0x80a710, 1), (register, 0x108, 1) | inferred |
| 32 | 0x80a6f0 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000011a, 8), (unique, 0x100000f2, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000011a, 8), (unique, 0x100000f2, 8) | inferred |
| 33 | 0x80a6f0 | (ram, 0x98f850, 4) = indirect((unique, 0x1000012e, 4), (const, 0xcb, 4)) | (ram, 0x98f850, 4) | (unique, 0x1000012e, 4), (const, 0xcb, 4) | inferred |
| 34 | 0x80a6f0 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xcb, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xcb, 4) | inferred |
| 35 | 0x80a6f0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xcb, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xcb, 4) | inferred |
| 36 | 0x80a6f0 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0xcb, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0xcb, 4) | inferred |
| 37 | 0x80a6f0 | (unique, 0x100000f2, 8) = copy((const, 0x865619, 8)) | (unique, 0x100000f2, 8) | (const, 0x865619, 8) | inferred |
| 38 | 0x80a6f0 | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 39 | 0x80a70c | (ram, 0x321a00, 8)((unique, 0x100000fa, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x321a00, 8), (unique, 0x100000fa, 8), (register, 0x4000, 8),... | inferred |
| 40 | 0x80a70c | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0xd7, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0xd7, 4) | inferred |
| 41 | 0x80a70c | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xd7, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xd7, 4) | inferred |
| 42 | 0x80a70c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xd7, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xd7, 4) | inferred |
| 43 | 0x80a70c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0xd7, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0xd7, 4) | inferred |
| 44 | 0x80a70c | (unique, 0x100000fa, 8) = copy((const, 0x865619, 8)) | (unique, 0x100000fa, 8) | (const, 0x865619, 8) | inferred |
| 45 | 0x80a710 | (ram, 0x98f850, 4) = phi((unique, 0x1000012e, 4), (ram, 0x98f850, 4)) | (ram, 0x98f850, 4) | (unique, 0x1000012e, 4), (ram, 0x98f850, 4) | inferred |
| 46 | 0x80a710 | (ram, 0xaff398, 1) = phi((ram, 0xaff398, 1), (ram, 0xaff398, 1)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (ram, 0xaff398, 1) | inferred |
| 47 | 0x80a710 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 48 | 0x80a710 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 49 | 0x80a720 | if ((unique, 0x100000d3, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000d3, 1) | inferred |
| 50 | 0x80a720 | (unique, 0x34700, 1) = phi((register, 0x4040, 1), (unique, 0x34700, 1)) | (unique, 0x34700, 1) | (register, 0x4040, 1), (unique, 0x34700, 1) | inferred |
| 51 | 0x80a720 | (unique, 0x34700, 1) = copy((const, 0x9, 1)) | (unique, 0x34700, 1) | (const, 0x9, 1) | inferred |
| 52 | 0x80a720 | (register, 0x4040, 1) = copy((const, 0x8, 1)) | (register, 0x4040, 1) | (const, 0x8, 1) | inferred |
| 53 | 0x80a720 | (unique, 0x100000d3, 1) = bool_or((register, 0x108, 1), (unique, 0x100000d5, 1)) | (unique, 0x100000d3, 1) | (register, 0x108, 1), (unique, 0x100000d5, 1) | inferred |
| 54 | 0x80a720 | (unique, 0x100000d5, 1) = bool_or((register, 0x108, 1), (unique, 0x100000d7, 1)) | (unique, 0x100000d5, 1) | (register, 0x108, 1), (unique, 0x100000d7, 1) | inferred |
| 55 | 0x80a720 | (unique, 0x100000d7, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000d7, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 56 | 0x80a728 | if ((unique, 0x100000da, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000da, 1) | inferred |
| 57 | 0x80a728 | (unique, 0x3b200, 1) = copy((const, 0x8, 1)) | (unique, 0x3b200, 1) | (const, 0x8, 1) | inferred |
| 58 | 0x80a728 | (unique, 0x3b200, 1) = phi((unique, 0x34700, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (unique, 0x34700, 1), (unique, 0x3b200, 1) | inferred |
| 59 | 0x80a728 | (unique, 0x100000da, 1) = bool_and((register, 0x108, 1), (unique, 0x100000dc, 1)) | (unique, 0x100000da, 1) | (register, 0x108, 1), (unique, 0x100000dc, 1) | inferred |
| 60 | 0x80a728 | (unique, 0x100000dc, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000dc, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 61 | 0x80a730 | (ram, 0x32ca50, 8)((unique, 0x1000010a, 8), (unique, 0x3b200, 1), (const, 0x1, 1)) |  | (ram, 0x32ca50, 8), (unique, 0x1000010a, 8), (unique, 0x3b200, 1), ... | inferred |
| 62 | 0x80a730 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0xfc, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0xfc, 4) | inferred |
| 63 | 0x80a730 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0xfc, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0xfc, 4) | inferred |
| 64 | 0x80a730 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xfc, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xfc, 4) | inferred |
| 65 | 0x80a730 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0xfc, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0xfc, 4) | inferred |
| 66 | 0x80a730 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 67 | 0x80a740 | (unique, 0x31500, 1) = int_notequal((ram, 0xd9ae20, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd9ae20, 1), (const, 0x0, 1) | inferred |
| 68 | 0x80a740 | if ((unique, 0x31500, 1)) goto (ram, 0x80a754, 1) |  | (ram, 0x80a754, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x80a744 | (ram, 0xd9ae20, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ae20, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x80a750 | (ram, 0x32fe20, 8)((unique, 0x10000102, 8)) |  | (ram, 0x32fe20, 8), (unique, 0x10000102, 8) | inferred |
| 71 | 0x80a750 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x10d, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x10d, 4) | inferred |
| 72 | 0x80a750 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x10d, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x10d, 4) | inferred |
| 73 | 0x80a750 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x10d, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x10d, 4) | inferred |
| 74 | 0x80a750 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x10d, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x10d, 4) | inferred |
| 75 | 0x80a750 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 76 | 0x80a754 | (ram, 0x98f850, 4) = phi((ram, 0x98f850, 4), (ram, 0x98f850, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (ram, 0x98f850, 4) | inferred |
| 77 | 0x80a754 | (ram, 0xaff398, 1) = phi((ram, 0xaff398, 1), (ram, 0xaff398, 1)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (ram, 0xaff398, 1) | inferred |
| 78 | 0x80a754 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 79 | 0x80a754 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 80 | 0x80a75c | (ram, 0x321bc0, 8)((unique, 0x10000112, 8)) |  | (ram, 0x321bc0, 8), (unique, 0x10000112, 8) | inferred |
| 81 | 0x80a75c | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x112, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x112, 4) | inferred |
| 82 | 0x80a75c | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x112, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x112, 4) | inferred |
| 83 | 0x80a75c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x112, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x112, 4) | inferred |
| 84 | 0x80a75c | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x112, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x112, 4) | inferred |
| 85 | 0x80a75c | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b318, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xd9b318, 8) | inferred |
| 86 | 0x80a760 | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 87 | 0x80a760 | (ram, 0x98f850, 4) = indirect((ram, 0x98f850, 4), (const, 0x114, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (const, 0x114, 4) | inferred |
| 88 | 0x80a760 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x114, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x114, 4) | inferred |
| 89 | 0x80a760 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x114, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x114, 4) | inferred |
| 90 | 0x80a760 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x114, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x114, 4) | inferred |
| 91 | 0x80a764 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 92 | 0x80a768 | branch((ram, 0x80a7a8, 1)) |  | (ram, 0x80a7a8, 1) | inferred |
| 93 | 0x80a76c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 94 | 0x80a774 | (register, 0x108, 1) = int_equal((ram, 0xaff398, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xaff398, 1), (const, 0x0, 1) | inferred |
| 95 | 0x80a77c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 96 | 0x80a78c | if ((unique, 0x100000e0, 1)) goto (ram, 0x80a6c4, 1) |  | (ram, 0x80a6c4, 1), (unique, 0x100000e0, 1) | inferred |
| 97 | 0x80a78c | (unique, 0x100000e0, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000e0, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 98 | 0x80a79c | if ((unique, 0x100000e3, 1)) goto (ram, 0x80a6c4, 1) |  | (ram, 0x80a6c4, 1), (unique, 0x100000e3, 1) | inferred |
| 99 | 0x80a79c | (unique, 0x100000e3, 1) = bool_and((register, 0x108, 1), (unique, 0x100000e5, 1)) | (unique, 0x100000e3, 1) | (register, 0x108, 1), (unique, 0x100000e5, 1) | inferred |
| 100 | 0x80a79c | (unique, 0x100000e5, 1) = bool_or((register, 0x108, 1), (unique, 0x100000e7, 1)) | (unique, 0x100000e5, 1) | (register, 0x108, 1), (unique, 0x100000e7, 1) | inferred |
| 101 | 0x80a79c | (unique, 0x100000e7, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000e7, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 102 | 0x80a7a0 | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 103 | 0x80a7a0 | (ram, 0x98f850, 4) = indirect((unique, 0x1000012e, 4), (const, 0x166, 4)) | (ram, 0x98f850, 4) | (unique, 0x1000012e, 4), (const, 0x166, 4) | inferred |
| 104 | 0x80a7a0 | (ram, 0xaff398, 1) = indirect((ram, 0xaff398, 1), (const, 0x166, 4)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (const, 0x166, 4) | inferred |
| 105 | 0x80a7a0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x166, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x166, 4) | inferred |
| 106 | 0x80a7a0 | (ram, 0xe3d640, 4) = indirect((ram, 0xe3d640, 4), (const, 0x166, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (const, 0x166, 4) | inferred |
| 107 | 0x80a7a4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x80a7a8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 109 | 0x80a7a8 | (ram, 0x98f850, 4) = phi((ram, 0x98f850, 4), (ram, 0x98f850, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4), (ram, 0x98f850, 4) | inferred |
| 110 | 0x80a7a8 | (ram, 0xaff398, 1) = phi((ram, 0xaff398, 1), (ram, 0xaff398, 1)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1), (ram, 0xaff398, 1) | inferred |
| 111 | 0x80a7a8 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 112 | 0x80a7a8 | (ram, 0xe3d640, 4) = phi((ram, 0xe3d640, 4), (ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4), (ram, 0xe3d640, 4) | inferred |
| 113 | 0x80a7b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 114 | 0x80a7b4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 115 | 0x80a7b4 | (ram, 0x98f850, 4) = copy((ram, 0x98f850, 4)) | (ram, 0x98f850, 4) | (ram, 0x98f850, 4) | inferred |
| 116 | 0x80a7b4 | (ram, 0xaff398, 1) = copy((ram, 0xaff398, 1)) | (ram, 0xaff398, 1) | (ram, 0xaff398, 1) | inferred |
| 117 | 0x80a7b4 | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |
| 118 | 0x80a7b4 | (ram, 0xe3d640, 4) = copy((ram, 0xe3d640, 4)) | (ram, 0xe3d640, 4) | (ram, 0xe3d640, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x80a61c\n0x80a63c"]
    BB1["Block 1\n0x80a640\n0x80a64c"]
    BB2["Block 2\n0x80a650\n0x80a6ac"]
    BB3["Block 3\n0x80a6b0\n0x80a6b8"]
    BB4["Block 4\n0x80a6bc\n0x80a6c0"]
    BB5["Block 5\n0x80a76c\n0x80a78c"]
    BB6["Block 6\n0x80a790\n0x80a79c"]
    BB7["Block 7\n0x80a7a0\n0x80a7a4"]
    BB8["Block 8\n0x80a6c4\n0x80a6d8"]
    BB9["Block 9\n0x80a6dc\n0x80a70c"]
    BB10["Block 10\n0x80a710\n0x80a720"]
    BB11["Block 11\n0x80a720\n0x80a720"]
    BB12["Block 12\n0x80a720\n0x80a728"]
    BB13["Block 13\n0x80a728\n0x80a728"]
    BB14["Block 14\n0x80a728\n0x80a740"]
    BB15["Block 15\n0x80a744\n0x80a750"]
    BB16["Block 16\n0x80a754\n0x80a768"]
    BB17["Block 17\n0x80a7a8\n0x80a7b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a61c | 0x80a63c | 0 | 2 |
| 1 | 0x80a640 | 0x80a64c | 1 | 1 |
| 2 | 0x80a650 | 0x80a6ac | 2 | 2 |
| 3 | 0x80a6b0 | 0x80a6b8 | 1 | 2 |
| 4 | 0x80a6bc | 0x80a6c0 | 1 | 2 |
| 5 | 0x80a76c | 0x80a78c | 1 | 2 |
| 6 | 0x80a790 | 0x80a79c | 1 | 2 |
| 7 | 0x80a7a0 | 0x80a7a4 | 2 | 1 |
| 8 | 0x80a6c4 | 0x80a6d8 | 4 | 2 |
| 9 | 0x80a6dc | 0x80a70c | 1 | 1 |
| 10 | 0x80a710 | 0x80a720 | 2 | 2 |
| 11 | 0x80a720 | 0x80a720 | 1 | 1 |
| 12 | 0x80a720 | 0x80a728 | 2 | 2 |
| 13 | 0x80a728 | 0x80a728 | 1 | 1 |
| 14 | 0x80a728 | 0x80a740 | 2 | 2 |
| 15 | 0x80a744 | 0x80a750 | 1 | 1 |
| 16 | 0x80a754 | 0x80a768 | 2 | 1 |
| 17 | 0x80a7a8 | 0x80a7b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x80a61c\n0x80a63f"]
    BB1["Block 1\n0x80a640\n0x80a64f"]
    BB2["Block 2\n0x80a650\n0x80a6af"]
    BB3["Block 3\n0x80a6b0\n0x80a6bb"]
    BB4["Block 4\n0x80a6bc\n0x80a6c3"]
    BB5["Block 5\n0x80a6c4\n0x80a6db"]
    BB6["Block 6\n0x80a6dc\n0x80a70f"]
    BB7["Block 7\n0x80a710\n0x80a743"]
    BB8["Block 8\n0x80a744\n0x80a753"]
    BB9["Block 9\n0x80a754\n0x80a76b"]
    BB10["Block 10\n0x80a76c\n0x80a78f"]
    BB11["Block 11\n0x80a790\n0x80a79f"]
    BB12["Block 12\n0x80a7a0\n0x80a7a7"]
    BB13["Block 13\n0x80a7a8\n0x80a7b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80a61c | 0x80a63f | 9 |
| 1 | 0x80a640 | 0x80a64f | 4 |
| 2 | 0x80a650 | 0x80a6af | 24 |
| 3 | 0x80a6b0 | 0x80a6bb | 3 |
| 4 | 0x80a6bc | 0x80a6c3 | 2 |
| 5 | 0x80a6c4 | 0x80a6db | 6 |
| 6 | 0x80a6dc | 0x80a70f | 13 |
| 7 | 0x80a710 | 0x80a743 | 13 |
| 8 | 0x80a744 | 0x80a753 | 4 |
| 9 | 0x80a754 | 0x80a76b | 6 |
| 10 | 0x80a76c | 0x80a78f | 9 |
| 11 | 0x80a790 | 0x80a79f | 4 |
| 12 | 0x80a7a0 | 0x80a7a7 | 2 |
| 13 | 0x80a7a8 | 0x80a7b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Scriptname | char * |
| parameter | state | eSaveTypes |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x331610, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x321a00, 8) |
| call_arg | callee: (ram, 0x32ca50, 8) |
| call_arg | callee: (ram, 0x32fe20, 8) |
| call_arg | callee: (ram, 0x321bc0, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SaveGameForPause["SaveGameForPause"]
    SaveGameForPause_caller["SaveGameForPause"]
    SaveGameForPause_caller --> SaveGameForPause
    Suspend_callee["Suspend"]
    SaveGameForPause -->|"call"| Suspend_callee
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    SaveGameForPause -->|"call"| OS_ServiceAppCommand_callee
    Get_callee["Get"]
    SaveGameForPause -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    SaveGameForPause -->|"call"| SetHelpMessage_callee
    SaveSlot_callee["SaveSlot"]
    SaveGameForPause -->|"call"| SaveSlot_callee
    SaveFailed_callee["SaveFailed"]
    SaveGameForPause -->|"call"| SaveFailed_callee
    PopulateSlotInfo_callee["PopulateSlotInfo"]
    SaveGameForPause -->|"call"| PopulateSlotInfo_callee
    Resume_callee["Resume"]
    SaveGameForPause -->|"call"| Resume_callee
    Resume_callee["Resume"]
    SaveGameForPause -->|"call"| Resume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveGameForPause` | `—` | `0x320170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Suspend` | `CTimer` | `0x326440` | `0x80a634` | No | Yes | Suspend |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x80a64c` | No | Yes | OS_ServiceAppCommand |
| `Get` | `CText` | `0x319730` | `0x80a6f0` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x80a70c` | No | Yes | SetHelpMessage |
| `SaveSlot` | `C_PcSave` | `0x32ca50` | `0x80a730` | No | Yes | SaveSlot |
| `SaveFailed` | `MobileMenu` | `0x32fe20` | `0x80a750` | No | Yes | SaveFailed |
| `PopulateSlotInfo` | `C_PcSave` | `0x321bc0` | `0x80a75c` | No | Yes | PopulateSlotInfo |
| `Resume` | `CTimer` | `0x32f900` | `0x80a760` | No | Yes | Resume |
| `Resume` | `CTimer` | `0x32f900` | `0x80a7a0` | No | Yes | Resume |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941168` | — | — | DATA | No | Yes |
| `0x32017c` | SaveGameForPause | — | COMPUTED_CALL | Yes | Yes |
| `0x887cb8` | — | — | INDIRECTION | No | Yes |
| `0x9109a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | SaveGameForPause | — | WRITE | Yes | Yes |
