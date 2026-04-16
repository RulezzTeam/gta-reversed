# Function: `InputStandardMenu`

> **Qualified Name:** `CMenuSystem::InputStandardMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x621928` |
| **Signature** | `void InputStandardMenu(uint8 id)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 232 |
| **Body Range** | `0x621928` .. `0x621cc7` |

## Function Metadata

**Comment:**

MenuSystem.cpp:276
DWARF DIE: b1c9fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x621928
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void InputStandardMenu(uint8 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: IsPressedNegative @ 0x322af0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: IsPressedPositive @ 0x31fc80 | CHID
 * TYPE: CPad * | CPad
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CSelectableMenu * | CSelectableMenu
 * TYPE: double | double
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MenuSystem.cpp:276
   DWARF DIE: b1c9fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMenuSystem::InputStandardMenu(uint8 id)

{
  char cVar1;
  bool8 bVar2;
  bool bVar3;
  int iVar4;
  CPad *pCVar5;
  CSelectableMenu *pCVar6;
  long lVar7;
  double dVar8;
  
  if (CurrentMenuInUse < '\0') {
    CurrentMenuInUse = '\x01';
  }
  for (; (bVar2 = MenuInUse[CurrentMenuInUse], '\0' < CurrentMenuInUse && (bVar2 == '\0'));
      CurrentMenuInUse = CurrentMenuInUse + -1) {
  }
  if (CurrentMenuInUse < '\x02') goto LAB_00621994;
  CurrentMenuInUse = '\0';
  while( true ) {
    bVar2 = MenuInUse[CurrentMenuInUse];
LAB_00621994:
    if (('\x01' < CurrentMenuInUse) || (bVar2 != '\0')) break;
    CurrentMenuInUse = CurrentMenuInUse + '\x01';
  }
  pCVar5 = CPad::GetPad(0);
                    /* Begin: inline bool ButtonTriangleJustDown(CPad * this) */
  if (((pCVar5->NewState).ButtonTriangle != 0) &&
     (((pCVar5->OldState).ButtonTriangle == 0 &&
      (CTimer::m_CodePause == false && CTimer::m_UserPause == false)))) {
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,2,0.0,1.0);
  }
  pCVar5 = CPad::GetPad(0);
                    /* Begin: inline bool ButtonCrossJustDown(CPad * this) */
  if ((((pCVar5->NewState).ButtonCross != 0) && ((pCVar5->OldState).ButtonCross == 0)) ||
     ((CTimer::m_CodePause != false || CTimer::m_UserPause != false &&
      (iVar4 = LIB_KeyboardPressed(KK_ENTER), iVar4 != 0)))) {
    if (CTimer::m_CodePause == false && CTimer::m_UserPause == false) {
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
    }
    pCVar6 = MenuNumber[id];
    if (pCVar6->ItemActive[pCVar6->CurrentSelectedItem] != '\0') {
      pCVar6->CurrentOptionInUse = pCVar6->CurrentSelectedItem;
    }
  }
  pCVar6 = MenuNumber[id];
  if (pCVar6->CurrentOptionInUse != pCVar6->CurrentSelectedItem) {
    pCVar6->CurrentOptionInUse = -99;
    pCVar6 = MenuNumber[id];
  }
  if (1 < pCVar6->TotalItemsInThisMenu) {
    dVar8 = OS_TimeAccurate();
    if (0.15000000596046448 < dVar8 - (double)m_fLastAnalogTime) {
      bVar3 = CHID::IsPressedNegative(HID_MAPPING_PED_MOVE_Y);
      if ((bVar3) ||
         ((MenuNumber[id]->UseDPad != '\0' &&
          (bVar3 = CHID::IsPressed(HID_MAPPING_MENU_UP,(float *)0x0), bVar3)))) {
        dVar8 = OS_TimeAccurate();
        m_fLastAnalogTime = (float)dVar8;
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,3,0.0,1.0);
        pCVar6 = MenuNumber[id];
        cVar1 = pCVar6->CurrentSelectedItem;
        do {
          pCVar6->CurrentSelectedItem = cVar1 + -1;
          pCVar6 = MenuNumber[id];
          cVar1 = pCVar6->CurrentSelectedItem;
          if ((pCVar6->ItemActive[cVar1] != '\0') && (pCVar6->Item[0][cVar1][0] != '\0')) break;
        } while (-1 < cVar1);
      }
      bVar3 = CHID::IsPressedPositive(HID_MAPPING_PED_MOVE_Y);
      if ((bVar3) ||
         ((MenuNumber[id]->UseDPad != '\0' &&
          (bVar3 = CHID::IsPressed(HID_MAPPING_MENU_DOWN,(float *)0x0), bVar3)))) {
        dVar8 = OS_TimeAccurate();
        m_fLastAnalogTime = (float)dVar8;
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,3,0.0,1.0);
        pCVar6 = MenuNumber[id];
        cVar1 = pCVar6->CurrentSelectedItem;
        do {
          pCVar6->CurrentSelectedItem = cVar1 + '\x01';
          pCVar6 = MenuNumber[id];
          cVar1 = pCVar6->CurrentSelectedItem;
          if ((pCVar6->ItemActive[cVar1] != '\0') && (pCVar6->Item[0][cVar1][0] != '\0')) break;
        } while ((int)cVar1 < (int)(uint)pCVar6->TotalItemsInThisMenu);
      }
    }
    pCVar6 = MenuNumber[id];
    lVar7 = (long)pCVar6->CurrentSelectedItem;
    if (pCVar6->CurrentSelectedItem < '\0') {
      pCVar6->CurrentSelectedItem = pCVar6->TotalItemsInThisMenu + 0xff;
      while( true ) {
        pCVar6 = MenuNumber[id];
        cVar1 = pCVar6->CurrentSelectedItem;
        lVar7 = (long)cVar1;
        if (((pCVar6->ItemActive[lVar7] != '\0') && (pCVar6->Item[0][lVar7][0] != '\0')) ||
           (cVar1 < '\0')) break;
        pCVar6->CurrentSelectedItem = cVar1 + -1;
      }
    }
    if ((int)(uint)pCVar6->TotalItemsInThisMenu <= (int)lVar7) {
      pCVar6->CurrentSelectedItem = '\0';
      while( true ) {
        pCVar6 = MenuNumber[id];
        cVar1 = pCVar6->CurrentSelectedItem;
        if (((pCVar6->ItemActive[cVar1] != '\0') && (pCVar6->Item[0][cVar1][0] != '\0')) ||
           ((int)(uint)pCVar6->TotalItemsInThisMenu <= (int)cVar1)) break;
        pCVar6->CurrentSelectedItem = cVar1 + '\x01';
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x621928` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x621948` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xd21062, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 2 | `0x621948` | **CBRANCH** | `` | `(ram, 0x621954, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x62194c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x621954` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (register, 0x4048, 1), (unique, 0x78c00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x62195c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xd21062, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x621968` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013f, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x621968` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x621968` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xd21060, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62196c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (ram, 0xd21062, 1)` | Signed integer less-than (<) |
| 10 | `0x62196c` | **CBRANCH** | `` | `(ram, 0x62197c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x621970` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x621970` | **CBRANCH** | `` | `(ram, 0x62197c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x621974` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(ram, 0xd21062, 1), (const, 0xff, 1)` | Integer addition |
| 14 | `0x621978` | **BRANCH** | `` | `(ram, 0x621950, 1)` | Unconditional jump to target address |
| 15 | `0x621980` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0xd21062, 1), (const, 0x2, 1)` | Signed integer less-than (<) |
| 16 | `0x621980` | **CBRANCH** | `` | `(ram, 0x621994, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x621984` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x621988` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x621988` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x62198c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000147, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x62198c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x62198c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xd21060, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x621994` | **MULTIEQUAL** | `(unique, 0x4a300, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x621994` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x62199c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 1), (ram, 0xd21062, 1)` | Signed integer less-than (<) |
| 26 | `0x62199c` | **CBRANCH** | `` | `(ram, 0x6219ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6219a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x6219a0` | **CBRANCH** | `` | `(ram, 0x6219ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6219a4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xd21062, 1), (const, 0x1, 1)` | Integer addition |
| 30 | `0x6219a8` | **BRANCH** | `` | `(ram, 0x621988, 1)` | Unconditional jump to target address |
| 31 | `0x6219b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 32 | `0x6219b0` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6219b0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6219b0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6219b0` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6219b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 37 | `0x6219b4` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6219b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001af, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6219b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 40 | `0x6219b8` | **CBRANCH** | `` | `(ram, 0x621a00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6219bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 42 | `0x6219bc` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6219bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001bf, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6219c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 45 | `0x6219c0` | **CBRANCH** | `` | `(ram, 0x621a00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6219e4` | **CBRANCH** | `` | `(ram, 0x621a00, 1), (unique, 0x10000101, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6219e4` | **INT_EQUAL** | `(unique, 0x100000f9, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x6219e4` | **INT_EQUAL** | `(unique, 0x100000fa, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x6219e4` | **BOOL_AND** | `(unique, 0x10000101, 1)` | `(unique, 0x100000f9, 1), (unique, 0x100000fa, 1)` | Boolean AND |
| 50 | `0x6219fc` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000011f, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 51 | `0x6219fc` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6219fc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6219fc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6219fc` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6219fc` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x621a00` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x621a00` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x621a00` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x621a00` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x621a04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 61 | `0x621a04` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x621a04` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x621a04` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x621a04` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x621a08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 66 | `0x621a08` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x621a08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001cf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x621a0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 69 | `0x621a0c` | **CBRANCH** | `` | `(ram, 0x621a18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x621a10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x621a10` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x621a10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001df, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x621a14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 74 | `0x621a14` | **CBRANCH** | `` | `(ram, 0x621a48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 75 | `0x621a38` | **CBRANCH** | `` | `(ram, 0x621aac, 1), (unique, 0x10000105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x621a38` | **INT_NOTEQUAL** | `(unique, 0x100000fb, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x621a38` | **INT_NOTEQUAL** | `(unique, 0x100000fc, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x621a38` | **BOOL_OR** | `(unique, 0x10000105, 1)` | `(unique, 0x100000fb, 1), (unique, 0x100000fc, 1)` | Boolean OR |
| 79 | `0x621a40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x35, 4)` | Direct function call |
| 80 | `0x621a40` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x621a40` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x621a40` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x621a40` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x621a44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x621a44` | **CBRANCH** | `` | `(ram, 0x621aac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x621a48` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x621a48` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x621a48` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x621a48` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x621a68` | **CBRANCH** | `` | `(ram, 0x621a84, 1), (unique, 0x10000109, 1)` | Conditional branch based on boolean condition |
| 91 | `0x621a68` | **INT_EQUAL** | `(unique, 0x100000fd, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 92 | `0x621a68` | **INT_EQUAL** | `(unique, 0x100000fe, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 93 | `0x621a68` | **BOOL_AND** | `(unique, 0x10000109, 1)` | `(unique, 0x100000fd, 1), (unique, 0x100000fe, 1)` | Boolean AND |
| 94 | `0x621a80` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000127, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 95 | `0x621a80` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x621a80` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x621a80` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x621a80` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x621a80` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x621a84` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x621a84` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x621a84` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x621a84` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x621a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 105 | `0x621a90` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x621a90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014f, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x621a94` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x621a94` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 109 | `0x621a94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x621a9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x621a9c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4040, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x621a9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028a, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x621aa0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x621aa0` | **CBRANCH** | `` | `(ram, 0x621aac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x621aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4b100, 1)` | Store value to memory address |
| 116 | `0x621aa8` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x621aa8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x621aa8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x621aa8` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x621aa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x416, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x621aac` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x621aac` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x621aac` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x621aac` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x621ab4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x621ab4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x621ab4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x621ab4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 129 | `0x621ab4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x621ab4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x621ab4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 132 | `0x621ab4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 133 | `0x621ab4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x621ab4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 135 | `0x621ab4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 136 | `0x621ab8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 137 | `0x621ab8` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x621ab8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000157, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x621abc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x621abc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x416, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x621ac0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 142 | `0x621ac0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x621ac4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 144 | `0x621ac8` | **CBRANCH** | `` | `(ram, 0x621ad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x621ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9d, 1)` | Store value to memory address |
| 146 | `0x621ad0` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x621ad0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x621ad0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x621ad0` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x621ad0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x416, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x621ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 152 | `0x621ad4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x621ad4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x621ad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x621ad8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x621ad8` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x621ad8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x621ad8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x621ad8` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x621ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x621adc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 162 | `0x621ae0` | **CBRANCH** | `` | `(ram, 0x621cb8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 163 | `0x621ae4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 164 | `0x621ae4` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x621ae4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x621ae4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x621ae4` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x621af8` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(ram, 0xd21078, 4)` | P-code operation |
| 169 | `0x621afc` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 170 | `0x621b04` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fc3333340000000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 171 | `0x621b04` | **CBRANCH** | `` | `(ram, 0x621c20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x621b0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x1f, 4)` | Direct function call |
| 173 | `0x621b0c` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x621b0c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x621b0c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x621b0c` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x621b10` | **CBRANCH** | `` | `(ram, 0x621b30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 178 | `0x621b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 179 | `0x621b14` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x621b14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000167, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x621b18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x621b18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f9, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x621b1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 184 | `0x621b1c` | **CBRANCH** | `` | `(ram, 0x621b90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 185 | `0x621b28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x3d, 4), (const, 0x0, 8)` | Direct function call |
| 186 | `0x621b28` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x621b28` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x621b28` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x621b28` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x621b2c` | **CBRANCH** | `` | `(ram, 0x621b90, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 191 | `0x621b30` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 192 | `0x621b30` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x621b30` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x621b30` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x621b30` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x621b30` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x621b30` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x621b30` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x621b30` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x621b34` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 201 | `0x621b50` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000012f, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 202 | `0x621b50` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(register, 0x5000, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x621b50` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x621b50` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x621b50` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x621b50` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x621b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 208 | `0x621b54` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x621b54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x621b5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x621b5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x621b60` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x100000ef, 1), (const, 0xff, 1)` | Integer addition |
| 213 | `0x621b60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x621b60` | **MULTIEQUAL** | `(unique, 0x100000ef, 1)` | `(unique, 0x4a100, 1), (unique, 0x4b100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x621b60` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x621b60` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x621b60` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x621b60` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x621b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 220 | `0x621b64` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x621b64` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x621b64` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x621b64` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x621b64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x621b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 226 | `0x621b68` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x621b68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000177, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x621b6c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 229 | `0x621b6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x621b6c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 231 | `0x621b6c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 232 | `0x621b74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 233 | `0x621b74` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4040, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x621b74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f2, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x621b7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 236 | `0x621b7c` | **CBRANCH** | `` | `(ram, 0x621b8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 237 | `0x621b84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000049a, 8)` | Load value from memory address |
| 238 | `0x621b84` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x621b84` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x621b84` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x621b84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000045a, 8), (register, 0x4058, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x621b88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 243 | `0x621b88` | **CBRANCH** | `` | `(ram, 0x621b90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 244 | `0x621b8c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 245 | `0x621b8c` | **CBRANCH** | `` | `(ram, 0x621b60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 246 | `0x621b90` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x621b90` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x621b90` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x621b90` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x621b94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc80, 8), (const, 0x1f, 4)` | Direct function call |
| 251 | `0x621b94` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x621b94` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x621b94` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x621b94` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x621b98` | **CBRANCH** | `` | `(ram, 0x621bb8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 256 | `0x621b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 257 | `0x621b9c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x621b9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x621ba0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x621ba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f9, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x621ba4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 262 | `0x621ba4` | **CBRANCH** | `` | `(ram, 0x621c20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 263 | `0x621bb0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x3c, 4), (const, 0x0, 8)` | Direct function call |
| 264 | `0x621bb0` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x621bb0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x621bb0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x621bb0` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x621bb4` | **CBRANCH** | `` | `(ram, 0x621c20, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 269 | `0x621bb8` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 270 | `0x621bb8` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x621bb8` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x621bb8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x621bb8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x621bb8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x621bb8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x621bb8` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x621bb8` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x621bbc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 279 | `0x621bd8` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000137, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 280 | `0x621bd8` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(register, 0x5000, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x621bd8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x621bd8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x621bd8` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x621bd8` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x621bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 286 | `0x621bdc` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x621bdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000187, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x621be4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 289 | `0x621be4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x621be8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x100000f2, 1), (const, 0x1, 1)` | Integer addition |
| 291 | `0x621be8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x621be8` | **MULTIEQUAL** | `(unique, 0x100000f2, 1)` | `(unique, 0x4a100, 1), (unique, 0x4b100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x621be8` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x621be8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x621be8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x621be8` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x621bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 298 | `0x621bec` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x621bec` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x621bec` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x621bec` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x621bec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x621bf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 304 | `0x621bf0` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x621bf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000018f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x621bf4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 307 | `0x621bf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x621bf4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 309 | `0x621bf4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 310 | `0x621bfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 311 | `0x621bfc` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4040, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x621bfc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000352, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x621c00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 314 | `0x621c00` | **CBRANCH** | `` | `(ram, 0x621c10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 315 | `0x621c08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004aa, 8)` | Load value from memory address |
| 316 | `0x621c08` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x621c08` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x621c08` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x621c08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046a, 8), (register, 0x4050, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x621c0c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 321 | `0x621c0c` | **CBRANCH** | `` | `(ram, 0x621c20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 322 | `0x621c10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 323 | `0x621c10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x621c14` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 325 | `0x621c14` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 326 | `0x621c1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 4), (unique, 0x100004da, 4)` | Signed integer less-than (<) |
| 327 | `0x621c1c` | **CBRANCH** | `` | `(ram, 0x621be8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 328 | `0x621c1c` | **CAST** | `(unique, 0x100004da, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 329 | `0x621c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 330 | `0x621c20` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x621c20` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x621c20` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x621c20` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x621c20` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x621c20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000197, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x621c24` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 337 | `0x621c24` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 338 | `0x621c24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x621c28` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 340 | `0x621c28` | **CBRANCH** | `` | `(ram, 0x621c6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 341 | `0x621c2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 342 | `0x621c2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x621c34` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 344 | `0x621c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 345 | `0x621c38` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x621c38` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x621c38` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x621c38` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x621c38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x621c3c` | **BRANCH** | `` | `(ram, 0x621c48, 1)` | Unconditional jump to target address |
| 351 | `0x621c40` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4b100, 1), (const, 0xff, 1)` | Integer addition |
| 352 | `0x621c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 353 | `0x621c44` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x621c44` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x621c44` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x621c44` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x621c44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x621c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 359 | `0x621c48` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x621c48` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x621c48` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x621c48` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x621c48` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x621c48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000019f, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x621c4c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 366 | `0x621c4c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 367 | `0x621c4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x621c54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 369 | `0x621c54` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4040, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x621c54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c2, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x621c58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 372 | `0x621c58` | **CBRANCH** | `` | `(ram, 0x621c68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 373 | `0x621c60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004ba, 8)` | Load value from memory address |
| 374 | `0x621c60` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4040, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x621c60` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x621c60` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x621c60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000047a, 8), (register, 0x4048, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x621c64` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 379 | `0x621c64` | **CBRANCH** | `` | `(ram, 0x621c6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 380 | `0x621c68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4b100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 381 | `0x621c68` | **CBRANCH** | `` | `(ram, 0x621c40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 382 | `0x621c6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 383 | `0x621c6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x621c6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x621c6c` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x621c6c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x621c6c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x621c6c` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x621c6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x621c70` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 391 | `0x621c70` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 392 | `0x621c74` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x100004de, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 393 | `0x621c74` | **CBRANCH** | `` | `(ram, 0x621cb8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 394 | `0x621c74` | **CAST** | `(unique, 0x100004de, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 395 | `0x621c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 396 | `0x621c78` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x621c78` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x621c78` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x621c78` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x621c78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x621c80` | **BRANCH** | `` | `(ram, 0x621c8c, 1)` | Unconditional jump to target address |
| 402 | `0x621c84` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4b100, 1), (const, 0x1, 1)` | Integer addition |
| 403 | `0x621c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 404 | `0x621c88` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x621c88` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x621c88` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x621c88` | **INDIRECT** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x621c88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x621c8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 410 | `0x621c8c` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x621c8c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x621c8c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x621c8c` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x621c8c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x621c8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a7, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x621c90` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 417 | `0x621c90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x621c90` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 419 | `0x621c90` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 420 | `0x621c98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 421 | `0x621c98` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4048, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x621c98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000422, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x621c9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 424 | `0x621c9c` | **CBRANCH** | `` | `(ram, 0x621cac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 425 | `0x621ca4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004ca, 8)` | Load value from memory address |
| 426 | `0x621ca4` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x4048, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x621ca4` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x621ca4` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x621ca4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048a, 8), (register, 0x4050, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x621ca8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 431 | `0x621ca8` | **CBRANCH** | `` | `(ram, 0x621cb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 432 | `0x621cac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 433 | `0x621cac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x621cb0` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 435 | `0x621cb0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 436 | `0x621cb4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x100004e2, 4), (register, 0x4050, 4)` | Signed integer less-than-or-equal (<=) |
| 437 | `0x621cb4` | **CBRANCH** | `` | `(ram, 0x621c84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 438 | `0x621cb4` | **CAST** | `(unique, 0x100004e2, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 439 | `0x621cb8` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x621cb8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x621cb8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x621cb8` | **MULTIEQUAL** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x621cc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 444 | `0x621cc4` | **COPY** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4)` | Direct copy/assignment of a value |
| 445 | `0x621cc4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 446 | `0x621cc4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 447 | `0x621cc4` | **COPY** | `(ram, 0xd21062, 1)` | `(ram, 0xd21062, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | ? | — | 125 | 2509 | 2384 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 174 | 2513 | 2339 |
| iVar4 | (register, 0x4000, 4) | ? | — | 205 | 206 | 1 |
| lVar7 | (register, 0x4048, 8) | ? | — | 1530 | 1555 | 25 |
| lVar7 | (register, 0x4048, 8) | ? | — | 594 | 1555 | 961 |
| lVar7 | (register, 0x4048, 8) | ? | — | 622 | 2608 | 1986 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 252 | 2539 | 2287 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1501 | 2543 | 1042 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 282 | 2542 | 2260 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 307 | 1501 | 1194 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1496 | 2546 | 1050 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 422 | 2545 | 2123 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 436 | 2554 | 2118 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1490 | 2558 | 1068 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 529 | 2557 | 2028 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 548 | 2568 | 2020 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1494 | 2583 | 1089 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 591 | 2571 | 1980 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 619 | 2580 | 1961 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 671 | 2594 | 1923 |
| dVar8 | (register, 0x5000, 8) | ? | — | 324 | 342 | 18 |
| dVar8 | (register, 0x5000, 8) | ? | — | 391 | 392 | 1 |
| dVar8 | (register, 0x5000, 8) | ? | — | 498 | 499 | 1 |
| id | (register, 0x4000, 1) | ? | — | 740 | 2621 | 1881 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 425 | 2146 | 1721 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 532 | 2149 | 1617 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 438 | 2623 | 2185 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 550 | 2625 | 2075 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 621 | 735 | 114 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 673 | 2627 | 1954 |
| cVar1 | (unique, 0x100000ef, 1) | ? | — | 427 | 2146 | 1719 |
| cVar1 | (unique, 0x100000f2, 1) | ? | — | 537 | 2149 | 1612 |
| bVar3 | (register, 0x4000, 1) | ? | — | 365 | 370 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 384 | 389 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 470 | 475 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 491 | 496 | 5 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 112 | 2064 | 1952 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 60 | 2064 | 2004 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 90 | 2064 | 1974 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x4048, 8) | 0x621c6c | SUBPIECE@0x621c70 |
| pCVar6 | (register, 0x4040, 8) | 0x621ad8 | PTRSUB@0x621ad8 |
| pCVar6 | (register, 0x4040, 8) | 0x621b60 | PTRSUB@0x621b64 |
| pCVar6 | (register, 0x4040, 8) | 0x621be8 | PTRSUB@0x621bec |
| pCVar6 | (register, 0x4040, 8) | 0x621c6c | PTRSUB@0x621c6c, PTRSUB@0x621c78 |
| cVar1 | (unique, 0x100000ef, 1) | 0x621b60 | INT_ADD@0x621b60 |
| cVar1 | (unique, 0x100000f2, 1) | 0x621be8 | INT_ADD@0x621be8 |
| bVar2 | (unique, 0x4a300, 1) | 0x621994 | INT_NOTEQUAL@0x6219a0 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 132

## Decompiler AST

Nodes: 951 | Edges: 950

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x621928 | — |
| block_1 | BlockNode | B1 | 0x62194c | — |
| block_2 | BlockNode | B2 | 0x621954 | — |
| block_3 | BlockNode | B3 | 0x621970 | — |
| block_4 | BlockNode | B4 | 0x621974 | — |
| block_5 | BlockNode | B5 | 0x62197c | — |
| block_6 | BlockNode | B6 | 0x621984 | — |
| block_7 | BlockNode | B7 | 0x621988 | — |
| block_8 | BlockNode | B8 | 0x621994 | — |
| block_9 | BlockNode | B9 | 0x6219a0 | — |
| block_10 | BlockNode | B10 | 0x6219ac | — |
| block_11 | BlockNode | B11 | 0x6219bc | — |
| block_12 | BlockNode | B12 | 0x6219c4 | — |
| block_13 | BlockNode | B13 | 0x6219e8 | — |
| block_14 | BlockNode | B14 | 0x621a00 | — |
| block_15 | BlockNode | B15 | 0x621a10 | — |
| block_16 | BlockNode | B16 | 0x621a18 | — |
| block_17 | BlockNode | B17 | 0x621a3c | — |
| block_18 | BlockNode | B18 | 0x621a48 | — |
| block_19 | BlockNode | B19 | 0x621a6c | — |
| block_20 | BlockNode | B20 | 0x621a84 | — |
| block_21 | BlockNode | B21 | 0x621aa4 | — |
| block_22 | BlockNode | B22 | 0x621aac | — |
| block_23 | BlockNode | B23 | 0x621acc | — |
| block_24 | BlockNode | B24 | 0x621ad8 | — |
| block_25 | BlockNode | B25 | 0x621ae4 | — |
| block_26 | BlockNode | B26 | 0x621b08 | — |
| block_27 | BlockNode | B27 | 0x621b14 | — |
| block_28 | BlockNode | B28 | 0x621b20 | — |
| block_29 | BlockNode | B29 | 0x621b30 | — |
| block_30 | BlockNode | B30 | 0x621b60 | — |
| block_31 | BlockNode | B31 | 0x621b80 | — |
| block_32 | BlockNode | B32 | 0x621b8c | — |
| block_33 | BlockNode | B33 | 0x621b90 | — |
| block_34 | BlockNode | B34 | 0x621b9c | — |
| block_35 | BlockNode | B35 | 0x621ba8 | — |
| block_36 | BlockNode | B36 | 0x621bb8 | — |
| block_37 | BlockNode | B37 | 0x621be8 | — |
| block_38 | BlockNode | B38 | 0x621c04 | — |
| block_39 | BlockNode | B39 | 0x621c10 | — |
| block_40 | BlockNode | B40 | 0x621c20 | — |
| block_41 | BlockNode | B41 | 0x621c2c | — |
| block_42 | BlockNode | B42 | 0x621c48 | — |
| block_43 | BlockNode | B43 | 0x621c5c | — |
| block_44 | BlockNode | B44 | 0x621c68 | — |
| block_45 | BlockNode | B45 | 0x621c40 | — |
| block_46 | BlockNode | B46 | 0x621c6c | — |
| block_47 | BlockNode | B47 | 0x621c78 | — |
| block_48 | BlockNode | B48 | 0x621c8c | — |
| block_49 | BlockNode | B49 | 0x621ca0 | — |
| block_50 | BlockNode | B50 | 0x621cac | — |
| block_51 | BlockNode | B51 | 0x621c84 | — |
| block_52 | BlockNode | B52 | 0x621cb8 | — |
| block_53 | BlockNode | B53 | 0x6219a4 | — |
| stmt_0 | StmtNode | assignment | 0x621928 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x621948 | 1 |
| expr_3 | ExprNode | (unique, 0x30c00, 1) (ram, 0xd21062, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x621948 | 2 |
| expr_5 | ExprNode | None (ram, 0x621954, 1), (unique, 0x30c00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x62194c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x621954 | 4 |
| expr_9 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (register, 0x4048, 1), (unique, 0x78c0... | — | — |
| stmt_10 | StmtNode | assignment | 0x62195c | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (ram, 0xd21062, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x621968 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013f, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | load | 0x621968 | 7 |
| expr_15 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x621968 | 8 |
| expr_17 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xd21060, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62196c | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (ram, 0xd21062, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x62196c | 10 |
| expr_21 | ExprNode | None (ram, 0x62197c, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x621970 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x621970 | 12 |
| expr_25 | ExprNode | None (ram, 0x62197c, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x621974 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 1) (ram, 0xd21062, 1), (const, 0xff, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x621978 | 14 |
| expr_29 | ExprNode | None (ram, 0x621950, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x621980 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (ram, 0xd21062, 1), (const, 0x2, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x621980 | 16 |
| expr_33 | ExprNode | None (ram, 0x621994, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x621984 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x621988 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x621988 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x22f00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x62198c | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000147, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x62198c | 21 |
| expr_43 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62198c | 22 |
| expr_45 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0xd21060, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x621994 | 23 |
| expr_47 | ExprNode | (unique, 0x4a300, 1) (unique, 0x4a300, 1), (unique, 0x4a300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x621994 | 24 |
| expr_49 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (register, 0x4048, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x62199c | 25 |
| expr_51 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 1), (ram, 0xd21062, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x62199c | 26 |
| expr_53 | ExprNode | None (ram, 0x6219ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6219a0 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x6219a0 | 28 |
| expr_57 | ExprNode | None (ram, 0x6219ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6219a4 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 1) (ram, 0xd21062, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6219a8 | 30 |
| expr_61 | ExprNode | None (ram, 0x621988, 1) | — | — |
| stmt_62 | StmtNode | call | 0x6219b0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6219b0 | 32 |
| expr_65 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x7d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6219b0 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x7d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6219b0 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x7d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6219b0 | 35 |
| expr_71 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x7d, 4) | — | — |
| stmt_72 | StmtNode | load | 0x6219b4 | 36 |
| expr_73 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6219b4 | 37 |
| expr_75 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6219b4 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001af, 8), (const, 0x1e, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6219b8 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x6219b8 | 40 |
| expr_81 | ExprNode | None (ram, 0x621a00, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6219bc | 41 |
| expr_83 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6219bc | 42 |
| expr_85 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6219bc | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001bf, 8), (const, 0x1e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6219c0 | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x6219c0 | 45 |
| expr_91 | ExprNode | None (ram, 0x621a00, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x6219e4 | 46 |
| expr_93 | ExprNode | None (ram, 0x621a00, 1), (unique, 0x10000101, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6219e4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000f9, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6219e4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000fa, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6219e4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000101, 1) (unique, 0x100000f9, 1), (unique, 0x100000fa, 1) | — | — |
| stmt_100 | StmtNode | call | 0x6219fc | 50 |
| expr_101 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000011f, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x6219fc | 51 |
| expr_103 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0xaa, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6219fc | 52 |
| expr_105 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xaa, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6219fc | 53 |
| expr_107 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xaa, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6219fc | 54 |
| expr_109 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0xaa, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6219fc | 55 |
| expr_111 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x621a00 | 56 |
| expr_113 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4)... | — | — |
| stmt_114 | StmtNode | assignment | 0x621a00 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_116 | StmtNode | assignment | 0x621a00 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_118 | StmtNode | assignment | 0x621a00 | 59 |
| expr_119 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)... | — | — |
| stmt_120 | StmtNode | call | 0x621a04 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x621a04 | 61 |
| expr_123 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0xae, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x621a04 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xae, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x621a04 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xae, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x621a04 | 64 |
| expr_129 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0xae, 4) | — | — |
| stmt_130 | StmtNode | load | 0x621a08 | 65 |
| expr_131 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x621a08 | 66 |
| expr_133 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x621a08 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001cf, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x621a0c | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x621a0c | 69 |
| expr_139 | ExprNode | None (ram, 0x621a18, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | load | 0x621a10 | 70 |
| expr_141 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x621a10 | 71 |
| expr_143 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x621a10 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001df, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x621a14 | 73 |
| expr_147 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_148 | StmtNode | branch | 0x621a14 | 74 |
| expr_149 | ExprNode | None (ram, 0x621a48, 1), (unique, 0x31500, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x621a38 | 75 |
| expr_151 | ExprNode | None (ram, 0x621aac, 1), (unique, 0x10000105, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x621a38 | 76 |
| expr_153 | ExprNode | (unique, 0x100000fb, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x621a38 | 77 |
| expr_155 | ExprNode | (unique, 0x100000fc, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x621a38 | 78 |
| expr_157 | ExprNode | (unique, 0x10000105, 1) (unique, 0x100000fb, 1), (unique, 0x100000fc, 1) | — | — |
| stmt_158 | StmtNode | call | 0x621a40 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x35, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x621a40 | 80 |
| expr_161 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0xcd, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x621a40 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xcd, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x621a40 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xcd, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x621a40 | 83 |
| expr_167 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0xcd, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x621a44 | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x621a44 | 85 |
| expr_171 | ExprNode | None (ram, 0x621aac, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x621a48 | 86 |
| expr_173 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x621a48 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x621a48 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x621a48 | 89 |
| expr_179 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (ram, 0xd21062, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x621a68 | 90 |
| expr_181 | ExprNode | None (ram, 0x621a84, 1), (unique, 0x10000109, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x621a68 | 91 |
| expr_183 | ExprNode | (unique, 0x100000fd, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x621a68 | 92 |
| expr_185 | ExprNode | (unique, 0x100000fe, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x621a68 | 93 |
| expr_187 | ExprNode | (unique, 0x10000109, 1) (unique, 0x100000fd, 1), (unique, 0x100000fe, 1) | — | — |
| stmt_188 | StmtNode | call | 0x621a80 | 94 |
| expr_189 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000127, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_190 | StmtNode | assignment | 0x621a80 | 95 |
| expr_191 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0xf2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x621a80 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xf2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x621a80 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xf2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x621a80 | 98 |
| expr_197 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0xf2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x621a80 | 99 |
| expr_199 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x621a84 | 100 |
| expr_201 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x621a84 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x621a84 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x621a84 | 103 |
| expr_207 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (ram, 0xd21062, 1) | — | — |
| stmt_208 | StmtNode | load | 0x621a90 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x621a90 | 105 |
| expr_211 | ExprNode | (unique, 0x1000014f, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x621a90 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014f, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_214 | StmtNode | load | 0x621a94 | 107 |
| expr_215 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x621a94 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x621a94 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_220 | StmtNode | load | 0x621a9c | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x621a9c | 111 |
| expr_223 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4040, 8), (const, 0x3d6, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x621a9c | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028a, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x621aa0 | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x621aa0 | 114 |
| expr_229 | ExprNode | None (ram, 0x621aac, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | store | 0x621aa8 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4b100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x621aa8 | 116 |
| expr_233 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x110, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x621aa8 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x110, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x621aa8 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x110, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x621aa8 | 119 |
| expr_239 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x110, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x621aa8 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x416, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x621aac | 121 |
| expr_243 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4)... | — | — |
| stmt_244 | StmtNode | assignment | 0x621aac | 122 |
| expr_245 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_246 | StmtNode | assignment | 0x621aac | 123 |
| expr_247 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_248 | StmtNode | assignment | 0x621aac | 124 |
| expr_249 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)... | — | — |
| stmt_250 | StmtNode | assignment | 0x621ab4 | 125 |
| expr_251 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x621ab4 | 126 |
| expr_253 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x621ab4 | 127 |
| expr_255 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x621ab4 | 128 |
| expr_257 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x621ab4 | 129 |
| expr_259 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x621ab4 | 130 |
| expr_261 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x621ab4 | 131 |
| expr_263 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x621ab4 | 132 |
| expr_265 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x621ab4 | 133 |
| expr_267 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x621ab4 | 134 |
| expr_269 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x621ab4 | 135 |
| expr_271 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_272 | StmtNode | load | 0x621ab8 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x621ab8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000157, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x621ab8 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000157, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_278 | StmtNode | load | 0x621abc | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x621abc | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x416, 8) | — | — |
| stmt_282 | StmtNode | load | 0x621ac0 | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x621ac0 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x621ac4 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x621ac8 | 144 |
| expr_289 | ExprNode | None (ram, 0x621ad8, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | store | 0x621ad0 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9d, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x621ad0 | 146 |
| expr_293 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x12e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x621ad0 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x12e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x621ad0 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x12e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x621ad0 | 149 |
| expr_299 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x12e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x621ad0 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x416, 8) | — | — |
| stmt_302 | StmtNode | load | 0x621ad4 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x621ad4 | 152 |
| expr_305 | ExprNode | (unique, 0x1000015f, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x621ad4 | 153 |
| expr_307 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000015f, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_308 | StmtNode | load | 0x621ad8 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x621ad8 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x621ad8 | 156 |
| expr_313 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x621ad8 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x621ad8 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x621ad8 | 159 |
| expr_319 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (ram, 0xd21062, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x621ad8 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f6, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x621adc | 161 |
| expr_323 | ExprNode | (register, 0x105, 1) (const, 0x1, 1), (unique, 0x4a100, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x621ae0 | 162 |
| expr_325 | ExprNode | None (ram, 0x621cb8, 1), (register, 0x105, 1) | — | — |
| stmt_326 | StmtNode | call | 0x621ae4 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x621ae4 | 164 |
| expr_329 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x144, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x621ae4 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x144, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x621ae4 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x144, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x621ae4 | 167 |
| expr_335 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x144, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x621af8 | 168 |
| expr_337 | ExprNode | (register, 0x5020, 8) (ram, 0xd21078, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x621afc | 169 |
| expr_339 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x621b04 | 170 |
| expr_341 | ExprNode | (unique, 0x2b00, 1) (const, 0x3fc3333340000000, 8), (register, 0x5000, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x621b04 | 171 |
| expr_343 | ExprNode | None (ram, 0x621c20, 1), (unique, 0x2b00, 1) | — | — |
| stmt_344 | StmtNode | call | 0x621b0c | 172 |
| expr_345 | ExprNode | (register, 0x4000, 1) (ram, 0x322af0, 8), (const, 0x1f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x621b0c | 173 |
| expr_347 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x16d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x621b0c | 174 |
| expr_349 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x16d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x621b0c | 175 |
| expr_351 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x16d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x621b0c | 176 |
| expr_353 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x16d, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x621b10 | 177 |
| expr_355 | ExprNode | None (ram, 0x621b30, 1), (register, 0x4000, 1) | — | — |
| stmt_356 | StmtNode | load | 0x621b14 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x621b14 | 179 |
| expr_359 | ExprNode | (unique, 0x10000167, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x621b14 | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000167, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_362 | StmtNode | load | 0x621b18 | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x621b18 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f9, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x621b1c | 183 |
| expr_367 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x621b1c | 184 |
| expr_369 | ExprNode | None (ram, 0x621b90, 1), (unique, 0x31500, 1) | — | — |
| stmt_370 | StmtNode | call | 0x621b28 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x3d, 4), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x621b28 | 186 |
| expr_373 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x180, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x621b28 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x180, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x621b28 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x180, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x621b28 | 189 |
| expr_379 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x180, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x621b2c | 190 |
| expr_381 | ExprNode | None (ram, 0x621b90, 1), (register, 0x4000, 1) | — | — |
| stmt_382 | StmtNode | call | 0x621b30 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x621b30 | 192 |
| expr_385 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x187, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x621b30 | 193 |
| expr_387 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x621b30 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x187, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x621b30 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x621b30 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x187, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x621b30 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x621b30 | 198 |
| expr_397 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x187, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x621b30 | 199 |
| expr_399 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (ram, 0xd21062, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x621b34 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_402 | StmtNode | call | 0x621b50 | 201 |
| expr_403 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000012f, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_404 | StmtNode | assignment | 0x621b50 | 202 |
| expr_405 | ExprNode | (ram, 0xd21078, 4) (register, 0x5000, 4), (const, 0x1a1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x621b50 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x1a1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x621b50 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1a1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x621b50 | 205 |
| expr_411 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (const, 0x1a1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x621b50 | 206 |
| expr_413 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_414 | StmtNode | load | 0x621b54 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x621b54 | 208 |
| expr_417 | ExprNode | (unique, 0x1000016f, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x621b54 | 209 |
| expr_419 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016f, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_420 | StmtNode | load | 0x621b5c | 210 |
| expr_421 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x621b5c | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x621b60 | 212 |
| expr_425 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000ef, 1), (const, 0xff, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x621b60 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x621b60 | 214 |
| expr_429 | ExprNode | (unique, 0x100000ef, 1) (unique, 0x4a100, 1), (unique, 0x4b100, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x621b60 | 215 |
| expr_431 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x621b60 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x621b60 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x621b60 | 218 |
| expr_437 | ExprNode | (ram, 0xd21062, 1) (ram, 0xd21062, 1), (ram, 0xd21062, 1) | — | — |
| stmt_438 | StmtNode | store | 0x621b64 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x621b64 | 220 |
| expr_441 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x1af, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x621b64 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x1af, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x621b64 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x621928 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x621948 | (unique, 0x30c00, 1) = int_sless((ram, 0xd21062, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (ram, 0xd21062, 1), (const, 0x0, 1) | inferred |
| 2 | 0x621948 | if ((unique, 0x30c00, 1)) goto (ram, 0x621954, 1) |  | (ram, 0x621954, 1), (unique, 0x30c00, 1) | inferred |
| 3 | 0x62194c | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x621954 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (register, 0x4048, 1), (unique, 0x78c00, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (register, 0x4048, 1), (unique, 0x78c00, 1) | inferred |
| 5 | 0x62195c | (register, 0x4058, 8) = int_sext((ram, 0xd21062, 1)) | (register, 0x4058, 8) | (ram, 0xd21062, 1) | inferred |
| 6 | 0x621968 | (unique, 0xe300, 8) = ptradd((unique, 0x1000013f, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013f, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 7 | 0x621968 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x621968 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21060, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xd21060, 8) | inferred |
| 9 | 0x62196c | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (ram, 0xd21062, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (ram, 0xd21062, 1) | inferred |
| 10 | 0x62196c | if ((unique, 0x2400, 1)) goto (ram, 0x62197c, 1) |  | (ram, 0x62197c, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x621970 | (unique, 0x31300, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 12 | 0x621970 | if ((unique, 0x31300, 1)) goto (ram, 0x62197c, 1) |  | (ram, 0x62197c, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x621974 | (unique, 0x78c00, 1) = (ram, 0xd21062, 1) + (const, 0xff, 1) | (unique, 0x78c00, 1) | (ram, 0xd21062, 1), (const, 0xff, 1) | exact |
| 14 | 0x621978 | branch((ram, 0x621950, 1)) |  | (ram, 0x621950, 1) | inferred |
| 15 | 0x621980 | (unique, 0x2b00, 1) = int_sless((ram, 0xd21062, 1), (const, 0x2, 1)) | (unique, 0x2b00, 1) | (ram, 0xd21062, 1), (const, 0x2, 1) | inferred |
| 16 | 0x621980 | if ((unique, 0x2b00, 1)) goto (ram, 0x621994, 1) |  | (ram, 0x621994, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x621984 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x621988 | (register, 0x4058, 8) = int_sext((register, 0x4048, 1)) | (register, 0x4058, 8) | (register, 0x4048, 1) | inferred |
| 19 | 0x621988 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x22f00, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x22f00, 1) | inferred |
| 20 | 0x62198c | (unique, 0xe300, 8) = ptradd((unique, 0x10000147, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000147, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 21 | 0x62198c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x62198c | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xd21060, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xd21060, 8) | inferred |
| 23 | 0x621994 | (unique, 0x4a300, 1) = phi((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (unique, 0x4a300, 1) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 24 | 0x621994 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (register, 0x4048, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (register, 0x4048, 1) | inferred |
| 25 | 0x62199c | (unique, 0x2800, 1) = int_sless((const, 0x1, 1), (ram, 0xd21062, 1)) | (unique, 0x2800, 1) | (const, 0x1, 1), (ram, 0xd21062, 1) | inferred |
| 26 | 0x62199c | if ((unique, 0x2800, 1)) goto (ram, 0x6219ac, 1) |  | (ram, 0x6219ac, 1), (unique, 0x2800, 1) | inferred |
| 27 | 0x6219a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 28 | 0x6219a0 | if ((unique, 0x31300, 1)) goto (ram, 0x6219ac, 1) |  | (ram, 0x6219ac, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x6219a4 | (unique, 0x22f00, 1) = (ram, 0xd21062, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (ram, 0xd21062, 1), (const, 0x1, 1) | exact |
| 30 | 0x6219a8 | branch((ram, 0x621988, 1)) |  | (ram, 0x621988, 1) | inferred |
| 31 | 0x6219b0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 32 | 0x6219b0 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x7d, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x7d, 4) | inferred |
| 33 | 0x6219b0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x7d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x7d, 4) | inferred |
| 34 | 0x6219b0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x7d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x7d, 4) | inferred |
| 35 | 0x6219b0 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x7d, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x7d, 4) | inferred |
| 36 | 0x6219b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 37 | 0x6219b4 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6219b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001af, 8), (const, 0x1e, 8) | inferred |
| 39 | 0x6219b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 40 | 0x6219b8 | if ((unique, 0x31500, 1)) goto (ram, 0x621a00, 1) |  | (ram, 0x621a00, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x6219bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 42 | 0x6219bc | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 43 | 0x6219bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001bf, 8), (const, 0x1e, 8) | inferred |
| 44 | 0x6219c0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 45 | 0x6219c0 | if ((unique, 0x31300, 1)) goto (ram, 0x621a00, 1) |  | (ram, 0x621a00, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x6219e4 | if ((unique, 0x10000101, 1)) goto (ram, 0x621a00, 1) |  | (ram, 0x621a00, 1), (unique, 0x10000101, 1) | inferred |
| 47 | 0x6219e4 | (unique, 0x100000f9, 1) = int_equal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x100000f9, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 48 | 0x6219e4 | (unique, 0x100000fa, 1) = int_equal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x100000fa, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 49 | 0x6219e4 | (unique, 0x10000101, 1) = bool_and((unique, 0x100000f9, 1), (unique, 0x100000fa, 1)) | (unique, 0x10000101, 1) | (unique, 0x100000f9, 1), (unique, 0x100000fa, 1) | inferred |
| 50 | 0x6219fc | (ram, 0x31f390, 8)((unique, 0x1000011f, 8), (const, 0x2, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000011f, 8), (const, 0x2, 4), (cons... | inferred |
| 51 | 0x6219fc | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0xaa, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0xaa, 4) | inferred |
| 52 | 0x6219fc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xaa, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xaa, 4) | inferred |
| 53 | 0x6219fc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xaa, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xaa, 4) | inferred |
| 54 | 0x6219fc | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0xaa, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0xaa, 4) | inferred |
| 55 | 0x6219fc | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 56 | 0x621a00 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0... | inferred |
| 57 | 0x621a00 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 58 | 0x621a00 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 59 | 0x621a00 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0... | inferred |
| 60 | 0x621a04 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 61 | 0x621a04 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0xae, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0xae, 4) | inferred |
| 62 | 0x621a04 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xae, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xae, 4) | inferred |
| 63 | 0x621a04 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xae, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xae, 4) | inferred |
| 64 | 0x621a04 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0xae, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0xae, 4) | inferred |
| 65 | 0x621a08 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 66 | 0x621a08 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x621a08 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001cf, 8), (const, 0x20, 8) | inferred |
| 68 | 0x621a0c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 69 | 0x621a0c | if ((unique, 0x31500, 1)) goto (ram, 0x621a18, 1) |  | (ram, 0x621a18, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x621a10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x621a10 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 72 | 0x621a10 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001df, 8), (const, 0x20, 8) | inferred |
| 73 | 0x621a14 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 74 | 0x621a14 | if ((unique, 0x31500, 1)) goto (ram, 0x621a48, 1) |  | (ram, 0x621a48, 1), (unique, 0x31500, 1) | inferred |
| 75 | 0x621a38 | if ((unique, 0x10000105, 1)) goto (ram, 0x621aac, 1) |  | (ram, 0x621aac, 1), (unique, 0x10000105, 1) | inferred |
| 76 | 0x621a38 | (unique, 0x100000fb, 1) = int_notequal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x100000fb, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 77 | 0x621a38 | (unique, 0x100000fc, 1) = int_notequal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x100000fc, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 78 | 0x621a38 | (unique, 0x10000105, 1) = bool_or((unique, 0x100000fb, 1), (unique, 0x100000fc, 1)) | (unique, 0x10000105, 1) | (unique, 0x100000fb, 1), (unique, 0x100000fc, 1) | inferred |
| 79 | 0x621a40 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x35, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x35, 4) | inferred |
| 80 | 0x621a40 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0xcd, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0xcd, 4) | inferred |
| 81 | 0x621a40 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xcd, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xcd, 4) | inferred |
| 82 | 0x621a40 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xcd, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xcd, 4) | inferred |
| 83 | 0x621a40 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0xcd, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0xcd, 4) | inferred |
| 84 | 0x621a44 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 85 | 0x621a44 | if ((unique, 0x31500, 1)) goto (ram, 0x621aac, 1) |  | (ram, 0x621aac, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x621a48 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 87 | 0x621a48 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 88 | 0x621a48 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 89 | 0x621a48 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 90 | 0x621a68 | if ((unique, 0x10000109, 1)) goto (ram, 0x621a84, 1) |  | (ram, 0x621a84, 1), (unique, 0x10000109, 1) | inferred |
| 91 | 0x621a68 | (unique, 0x100000fd, 1) = int_equal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x100000fd, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 92 | 0x621a68 | (unique, 0x100000fe, 1) = int_equal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x100000fe, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 93 | 0x621a68 | (unique, 0x10000109, 1) = bool_and((unique, 0x100000fd, 1), (unique, 0x100000fe, 1)) | (unique, 0x10000109, 1) | (unique, 0x100000fd, 1), (unique, 0x100000fe, 1) | inferred |
| 94 | 0x621a80 | (ram, 0x31f390, 8)((unique, 0x10000127, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000127, 8), (const, 0x1, 4), (cons... | inferred |
| 95 | 0x621a80 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0xf2, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0xf2, 4) | inferred |
| 96 | 0x621a80 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xf2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xf2, 4) | inferred |
| 97 | 0x621a80 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xf2, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xf2, 4) | inferred |
| 98 | 0x621a80 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0xf2, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0xf2, 4) | inferred |
| 99 | 0x621a80 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 100 | 0x621a84 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 101 | 0x621a84 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 102 | 0x621a84 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 103 | 0x621a84 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 104 | 0x621a90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 105 | 0x621a90 | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 106 | 0x621a90 | (unique, 0xe300, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014f, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 107 | 0x621a94 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x621a94 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 109 | 0x621a94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 110 | 0x621a9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x621a9c | (unique, 0x1000028a, 8) = ptrsub((register, 0x4040, 8), (const, 0x3d6, 8)) | (unique, 0x1000028a, 8) | (register, 0x4040, 8), (const, 0x3d6, 8) | inferred |
| 112 | 0x621a9c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000028a, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028a, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 113 | 0x621aa0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 114 | 0x621aa0 | if ((unique, 0x31500, 1)) goto (ram, 0x621aac, 1) |  | (ram, 0x621aac, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x621aa8 | *((unique, 0xbc00, 8)) = (unique, 0x4b100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4b100, 1) | exact |
| 116 | 0x621aa8 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x110, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x110, 4) | inferred |
| 117 | 0x621aa8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x110, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x110, 4) | inferred |
| 118 | 0x621aa8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x110, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x110, 4) | inferred |
| 119 | 0x621aa8 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x110, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x110, 4) | inferred |
| 120 | 0x621aa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x416, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x416, 8) | inferred |
| 121 | 0x621aac | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0... | inferred |
| 122 | 0x621aac | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 123 | 0x621aac | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 124 | 0x621aac | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0... | inferred |
| 125 | 0x621ab4 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 126 | 0x621ab4 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 127 | 0x621ab4 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 128 | 0x621ab4 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 129 | 0x621ab4 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 130 | 0x621ab4 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 131 | 0x621ab4 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 132 | 0x621ab4 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 133 | 0x621ab4 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 134 | 0x621ab4 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 135 | 0x621ab4 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 136 | 0x621ab8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 137 | 0x621ab8 | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 138 | 0x621ab8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000157, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000157, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 139 | 0x621abc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x621abc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x416, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x416, 8) | inferred |
| 141 | 0x621ac0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 142 | 0x621ac0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 143 | 0x621ac4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 144 | 0x621ac8 | if ((register, 0x108, 1)) goto (ram, 0x621ad8, 1) |  | (ram, 0x621ad8, 1), (register, 0x108, 1) | inferred |
| 145 | 0x621ad0 | *((unique, 0xbc00, 8)) = (const, 0x9d, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9d, 1) | exact |
| 146 | 0x621ad0 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x12e, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x12e, 4) | inferred |
| 147 | 0x621ad0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x12e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x12e, 4) | inferred |
| 148 | 0x621ad0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x12e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x12e, 4) | inferred |
| 149 | 0x621ad0 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x12e, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x12e, 4) | inferred |
| 150 | 0x621ad0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x416, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x416, 8) | inferred |
| 151 | 0x621ad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 152 | 0x621ad4 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 153 | 0x621ad4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000015f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000015f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 154 | 0x621ad8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x621ad8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 156 | 0x621ad8 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 157 | 0x621ad8 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 158 | 0x621ad8 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 159 | 0x621ad8 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 160 | 0x621ad8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f6, 8) | inferred |
| 161 | 0x621adc | (register, 0x105, 1) = int_less((const, 0x1, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x1, 1), (unique, 0x4a100, 1) | inferred |
| 162 | 0x621ae0 | if ((register, 0x105, 1)) goto (ram, 0x621cb8, 1) |  | (ram, 0x621cb8, 1), (register, 0x105, 1) | inferred |
| 163 | 0x621ae4 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 164 | 0x621ae4 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x144, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x144, 4) | inferred |
| 165 | 0x621ae4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x144, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x144, 4) | inferred |
| 166 | 0x621ae4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x144, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x144, 4) | inferred |
| 167 | 0x621ae4 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x144, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x144, 4) | inferred |
| 168 | 0x621af8 | (register, 0x5020, 8) = float2float((ram, 0xd21078, 4)) | (register, 0x5020, 8) | (ram, 0xd21078, 4) | inferred |
| 169 | 0x621afc | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 170 | 0x621b04 | (unique, 0x2b00, 1) = float_less((const, 0x3fc3333340000000, 8), (register, 0x5000, 8)) | (unique, 0x2b00, 1) | (const, 0x3fc3333340000000, 8), (register, 0x5000, 8) | inferred |
| 171 | 0x621b04 | if ((unique, 0x2b00, 1)) goto (ram, 0x621c20, 1) |  | (ram, 0x621c20, 1), (unique, 0x2b00, 1) | inferred |
| 172 | 0x621b0c | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x1f, 4) | inferred |
| 173 | 0x621b0c | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x16d, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x16d, 4) | inferred |
| 174 | 0x621b0c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x16d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x16d, 4) | inferred |
| 175 | 0x621b0c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x16d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x16d, 4) | inferred |
| 176 | 0x621b0c | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x16d, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x16d, 4) | inferred |
| 177 | 0x621b10 | if ((register, 0x4000, 1)) goto (ram, 0x621b30, 1) |  | (ram, 0x621b30, 1), (register, 0x4000, 1) | inferred |
| 178 | 0x621b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 179 | 0x621b14 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 180 | 0x621b14 | (unique, 0xe300, 8) = ptradd((unique, 0x10000167, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000167, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 181 | 0x621b18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x621b18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f9, 8) | inferred |
| 183 | 0x621b1c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 184 | 0x621b1c | if ((unique, 0x31500, 1)) goto (ram, 0x621b90, 1) |  | (ram, 0x621b90, 1), (unique, 0x31500, 1) | inferred |
| 185 | 0x621b28 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x3d, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x3d, 4), (const, 0x0, 8) | inferred |
| 186 | 0x621b28 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x180, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x180, 4) | inferred |
| 187 | 0x621b28 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x180, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x180, 4) | inferred |
| 188 | 0x621b28 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x180, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x180, 4) | inferred |
| 189 | 0x621b28 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x180, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x180, 4) | inferred |
| 190 | 0x621b2c | if ((register, 0x4000, 1)) goto (ram, 0x621b90, 1) |  | (ram, 0x621b90, 1), (register, 0x4000, 1) | inferred |
| 191 | 0x621b30 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 192 | 0x621b30 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x187, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x187, 4) | inferred |
| 193 | 0x621b30 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 194 | 0x621b30 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x187, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x187, 4) | inferred |
| 195 | 0x621b30 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 196 | 0x621b30 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x187, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x187, 4) | inferred |
| 197 | 0x621b30 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 198 | 0x621b30 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x187, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x187, 4) | inferred |
| 199 | 0x621b30 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 200 | 0x621b34 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 201 | 0x621b50 | (ram, 0x31f390, 8)((unique, 0x1000012f, 8), (const, 0x3, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000012f, 8), (const, 0x3, 4), (cons... | inferred |
| 202 | 0x621b50 | (ram, 0xd21078, 4) = indirect((register, 0x5000, 4), (const, 0x1a1, 4)) | (ram, 0xd21078, 4) | (register, 0x5000, 4), (const, 0x1a1, 4) | inferred |
| 203 | 0x621b50 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1a1, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1a1, 4) | inferred |
| 204 | 0x621b50 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1a1, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1a1, 4) | inferred |
| 205 | 0x621b50 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x1a1, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x1a1, 4) | inferred |
| 206 | 0x621b50 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 207 | 0x621b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 208 | 0x621b54 | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 209 | 0x621b54 | (unique, 0xe300, 8) = ptradd((unique, 0x1000016f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 210 | 0x621b5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x621b5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 212 | 0x621b60 | (unique, 0x74700, 1) = (unique, 0x100000ef, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x100000ef, 1), (const, 0xff, 1) | exact |
| 213 | 0x621b60 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 214 | 0x621b60 | (unique, 0x100000ef, 1) = phi((unique, 0x4a100, 1), (unique, 0x4b100, 1)) | (unique, 0x100000ef, 1) | (unique, 0x4a100, 1), (unique, 0x4b100, 1) | inferred |
| 215 | 0x621b60 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 216 | 0x621b60 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 217 | 0x621b60 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 218 | 0x621b60 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 219 | 0x621b64 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 220 | 0x621b64 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x1af, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x1af, 4) | inferred |
| 221 | 0x621b64 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1af, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1af, 4) | inferred |
| 222 | 0x621b64 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1af, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1af, 4) | inferred |
| 223 | 0x621b64 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x1af, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x1af, 4) | inferred |
| 224 | 0x621b64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 225 | 0x621b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 226 | 0x621b68 | (unique, 0x10000177, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 227 | 0x621b68 | (unique, 0xe300, 8) = ptradd((unique, 0x10000177, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000177, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 228 | 0x621b6c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 229 | 0x621b6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 230 | 0x621b6c | (register, 0x4058, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4058, 8) | (unique, 0x4b100, 1) | inferred |
| 231 | 0x621b6c | (register, 0x4058, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4058, 8) | (unique, 0x4b100, 1) | inferred |
| 232 | 0x621b74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 233 | 0x621b74 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x3d6, 8)) | (unique, 0x100002f2, 8) | (register, 0x4040, 8), (const, 0x3d6, 8) | inferred |
| 234 | 0x621b74 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002f2, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f2, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 235 | 0x621b7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 236 | 0x621b7c | if ((unique, 0x31500, 1)) goto (ram, 0x621b8c, 1) |  | (ram, 0x621b8c, 1), (unique, 0x31500, 1) | inferred |
| 237 | 0x621b84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000049a, 8) | exact |
| 238 | 0x621b84 | (unique, 0x10000312, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x10000312, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 239 | 0x621b84 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 240 | 0x621b84 | (unique, 0x1000049a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 241 | 0x621b84 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000045a, 8), (register, 0x4058, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000045a, 8), (register, 0x4058, 8), (const, 0xa, 8) | inferred |
| 242 | 0x621b88 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 243 | 0x621b88 | if ((unique, 0x31300, 1)) goto (ram, 0x621b90, 1) |  | (ram, 0x621b90, 1), (unique, 0x31300, 1) | inferred |
| 244 | 0x621b8c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4b100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4b100, 1) | inferred |
| 245 | 0x621b8c | if ((unique, 0x30c00, 1)) goto (ram, 0x621b60, 1) |  | (ram, 0x621b60, 1), (unique, 0x30c00, 1) | inferred |
| 246 | 0x621b90 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0... | inferred |
| 247 | 0x621b90 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 248 | 0x621b90 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 249 | 0x621b90 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0... | inferred |
| 250 | 0x621b94 | (register, 0x4000, 1) = (ram, 0x31fc80, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x31fc80, 8), (const, 0x1f, 4) | inferred |
| 251 | 0x621b94 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x1d6, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x1d6, 4) | inferred |
| 252 | 0x621b94 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1d6, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1d6, 4) | inferred |
| 253 | 0x621b94 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1d6, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1d6, 4) | inferred |
| 254 | 0x621b94 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x1d6, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x1d6, 4) | inferred |
| 255 | 0x621b98 | if ((register, 0x4000, 1)) goto (ram, 0x621bb8, 1) |  | (ram, 0x621bb8, 1), (register, 0x4000, 1) | inferred |
| 256 | 0x621b9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 257 | 0x621b9c | (unique, 0x1000017f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000017f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 258 | 0x621b9c | (unique, 0xe300, 8) = ptradd((unique, 0x1000017f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 259 | 0x621ba0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x621ba0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f9, 8) | inferred |
| 261 | 0x621ba4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 262 | 0x621ba4 | if ((unique, 0x31500, 1)) goto (ram, 0x621c20, 1) |  | (ram, 0x621c20, 1), (unique, 0x31500, 1) | inferred |
| 263 | 0x621bb0 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x3c, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x3c, 4), (const, 0x0, 8) | inferred |
| 264 | 0x621bb0 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x1eb, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x1eb, 4) | inferred |
| 265 | 0x621bb0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1eb, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1eb, 4) | inferred |
| 266 | 0x621bb0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1eb, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1eb, 4) | inferred |
| 267 | 0x621bb0 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x1eb, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x1eb, 4) | inferred |
| 268 | 0x621bb4 | if ((register, 0x4000, 1)) goto (ram, 0x621c20, 1) |  | (ram, 0x621c20, 1), (register, 0x4000, 1) | inferred |
| 269 | 0x621bb8 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 270 | 0x621bb8 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x1f2, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x1f2, 4) | inferred |
| 271 | 0x621bb8 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 272 | 0x621bb8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1f2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1f2, 4) | inferred |
| 273 | 0x621bb8 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 274 | 0x621bb8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1f2, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1f2, 4) | inferred |
| 275 | 0x621bb8 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 276 | 0x621bb8 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x1f2, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x1f2, 4) | inferred |
| 277 | 0x621bb8 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 278 | 0x621bbc | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 279 | 0x621bd8 | (ram, 0x31f390, 8)((unique, 0x10000137, 8), (const, 0x3, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000137, 8), (const, 0x3, 4), (cons... | inferred |
| 280 | 0x621bd8 | (ram, 0xd21078, 4) = indirect((register, 0x5000, 4), (const, 0x20c, 4)) | (ram, 0xd21078, 4) | (register, 0x5000, 4), (const, 0x20c, 4) | inferred |
| 281 | 0x621bd8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x20c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x20c, 4) | inferred |
| 282 | 0x621bd8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x20c, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x20c, 4) | inferred |
| 283 | 0x621bd8 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x20c, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x20c, 4) | inferred |
| 284 | 0x621bd8 | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 285 | 0x621bdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 286 | 0x621bdc | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 287 | 0x621bdc | (unique, 0xe300, 8) = ptradd((unique, 0x10000187, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000187, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 288 | 0x621be4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 289 | 0x621be4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 290 | 0x621be8 | (unique, 0x74700, 1) = (unique, 0x100000f2, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x100000f2, 1), (const, 0x1, 1) | exact |
| 291 | 0x621be8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 292 | 0x621be8 | (unique, 0x100000f2, 1) = phi((unique, 0x4a100, 1), (unique, 0x4b100, 1)) | (unique, 0x100000f2, 1) | (unique, 0x4a100, 1), (unique, 0x4b100, 1) | inferred |
| 293 | 0x621be8 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 294 | 0x621be8 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 295 | 0x621be8 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 296 | 0x621be8 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 297 | 0x621bec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 298 | 0x621bec | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x21f, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x21f, 4) | inferred |
| 299 | 0x621bec | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x21f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x21f, 4) | inferred |
| 300 | 0x621bec | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x21f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x21f, 4) | inferred |
| 301 | 0x621bec | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x21f, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x21f, 4) | inferred |
| 302 | 0x621bec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 303 | 0x621bf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 304 | 0x621bf0 | (unique, 0x1000018f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000018f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 305 | 0x621bf0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000018f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 306 | 0x621bf4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 307 | 0x621bf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 308 | 0x621bf4 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 309 | 0x621bf4 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 310 | 0x621bfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 311 | 0x621bfc | (unique, 0x10000352, 8) = ptrsub((register, 0x4040, 8), (const, 0x3d6, 8)) | (unique, 0x10000352, 8) | (register, 0x4040, 8), (const, 0x3d6, 8) | inferred |
| 312 | 0x621bfc | (unique, 0xbc00, 8) = ptradd((unique, 0x10000352, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000352, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 313 | 0x621c00 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 314 | 0x621c00 | if ((unique, 0x31500, 1)) goto (ram, 0x621c10, 1) |  | (ram, 0x621c10, 1), (unique, 0x31500, 1) | inferred |
| 315 | 0x621c08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004aa, 8) | exact |
| 316 | 0x621c08 | (unique, 0x10000372, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x10000372, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 317 | 0x621c08 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 318 | 0x621c08 | (unique, 0x100004aa, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 319 | 0x621c08 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000046a, 8), (register, 0x4050, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046a, 8), (register, 0x4050, 8), (const, 0xa, 8) | inferred |
| 320 | 0x621c0c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 321 | 0x621c0c | if ((unique, 0x31300, 1)) goto (ram, 0x621c20, 1) |  | (ram, 0x621c20, 1), (unique, 0x31300, 1) | inferred |
| 322 | 0x621c10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 323 | 0x621c10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f6, 8) | inferred |
| 324 | 0x621c14 | (register, 0x4050, 4) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 4) | (unique, 0x4b100, 1) | inferred |
| 325 | 0x621c14 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 326 | 0x621c1c | (unique, 0x2400, 1) = int_sless((register, 0x4050, 4), (unique, 0x100004da, 4)) | (unique, 0x2400, 1) | (register, 0x4050, 4), (unique, 0x100004da, 4) | inferred |
| 327 | 0x621c1c | if ((unique, 0x2400, 1)) goto (ram, 0x621be8, 1) |  | (ram, 0x621be8, 1), (unique, 0x2400, 1) | inferred |
| 328 | 0x621c1c | (unique, 0x100004da, 4) = cast((register, 0x4058, 4)) | (unique, 0x100004da, 4) | (register, 0x4058, 4) | inferred |
| 329 | 0x621c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 330 | 0x621c20 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0... | inferred |
| 331 | 0x621c20 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 332 | 0x621c20 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 333 | 0x621c20 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0... | inferred |
| 334 | 0x621c20 | (unique, 0x10000197, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000197, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 335 | 0x621c20 | (unique, 0xe300, 8) = ptradd((unique, 0x10000197, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000197, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 336 | 0x621c24 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 337 | 0x621c24 | (register, 0x4048, 8) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 8) | (unique, 0x4ab00, 1) | inferred |
| 338 | 0x621c24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 339 | 0x621c28 | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 340 | 0x621c28 | if ((unique, 0x30c00, 1)) goto (ram, 0x621c6c, 1) |  | (ram, 0x621c6c, 1), (unique, 0x30c00, 1) | inferred |
| 341 | 0x621c2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 342 | 0x621c2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f6, 8) | inferred |
| 343 | 0x621c34 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 344 | 0x621c38 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 345 | 0x621c38 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x265, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x265, 4) | inferred |
| 346 | 0x621c38 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x265, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x265, 4) | inferred |
| 347 | 0x621c38 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x265, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x265, 4) | inferred |
| 348 | 0x621c38 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x265, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x265, 4) | inferred |
| 349 | 0x621c38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 350 | 0x621c3c | branch((ram, 0x621c48, 1)) |  | (ram, 0x621c48, 1) | inferred |
| 351 | 0x621c40 | (unique, 0x74700, 1) = (unique, 0x4b100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4b100, 1), (const, 0xff, 1) | exact |
| 352 | 0x621c44 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 353 | 0x621c44 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x2e3, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x2e3, 4) | inferred |
| 354 | 0x621c44 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x2e3, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x2e3, 4) | inferred |
| 355 | 0x621c44 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x2e3, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x2e3, 4) | inferred |
| 356 | 0x621c44 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x2e3, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x2e3, 4) | inferred |
| 357 | 0x621c44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 358 | 0x621c48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 359 | 0x621c48 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 360 | 0x621c48 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 361 | 0x621c48 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 362 | 0x621c48 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 363 | 0x621c48 | (unique, 0x1000019f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000019f, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 364 | 0x621c48 | (unique, 0xe300, 8) = ptradd((unique, 0x1000019f, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019f, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 365 | 0x621c4c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 366 | 0x621c4c | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 367 | 0x621c4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 368 | 0x621c54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 369 | 0x621c54 | (unique, 0x100003c2, 8) = ptrsub((register, 0x4040, 8), (const, 0x3d6, 8)) | (unique, 0x100003c2, 8) | (register, 0x4040, 8), (const, 0x3d6, 8) | inferred |
| 370 | 0x621c54 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003c2, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c2, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 371 | 0x621c58 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 372 | 0x621c58 | if ((unique, 0x31500, 1)) goto (ram, 0x621c68, 1) |  | (ram, 0x621c68, 1), (unique, 0x31500, 1) | inferred |
| 373 | 0x621c60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004ba, 8) | exact |
| 374 | 0x621c60 | (unique, 0x100003e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x41, 8)) | (unique, 0x100003e2, 8) | (register, 0x4040, 8), (const, 0x41, 8) | inferred |
| 375 | 0x621c60 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 376 | 0x621c60 | (unique, 0x100004ba, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 377 | 0x621c60 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000047a, 8), (register, 0x4048, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000047a, 8), (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 378 | 0x621c64 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 379 | 0x621c64 | if ((unique, 0x31300, 1)) goto (ram, 0x621c6c, 1) |  | (ram, 0x621c6c, 1), (unique, 0x31300, 1) | inferred |
| 380 | 0x621c68 | (unique, 0x30c00, 1) = int_sless((unique, 0x4b100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4b100, 1), (const, 0x0, 1) | inferred |
| 381 | 0x621c68 | if ((unique, 0x30c00, 1)) goto (ram, 0x621c40, 1) |  | (ram, 0x621c40, 1), (unique, 0x30c00, 1) | inferred |
| 382 | 0x621c6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 383 | 0x621c6c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 384 | 0x621c6c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 385 | 0x621c6c | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 386 | 0x621c6c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 387 | 0x621c6c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 388 | 0x621c6c | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 389 | 0x621c6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f6, 8) | inferred |
| 390 | 0x621c70 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 391 | 0x621c70 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 392 | 0x621c74 | (unique, 0x2400, 1) = int_slessequal((unique, 0x100004de, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (unique, 0x100004de, 4), (register, 0x4048, 4) | inferred |
| 393 | 0x621c74 | if ((unique, 0x2400, 1)) goto (ram, 0x621cb8, 1) |  | (ram, 0x621cb8, 1), (unique, 0x2400, 1) | inferred |
| 394 | 0x621c74 | (unique, 0x100004de, 4) = cast((register, 0x4050, 4)) | (unique, 0x100004de, 4) | (register, 0x4050, 4) | inferred |
| 395 | 0x621c78 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 396 | 0x621c78 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x298, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x298, 4) | inferred |
| 397 | 0x621c78 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x298, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x298, 4) | inferred |
| 398 | 0x621c78 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x298, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x298, 4) | inferred |
| 399 | 0x621c78 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x298, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x298, 4) | inferred |
| 400 | 0x621c78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 401 | 0x621c80 | branch((ram, 0x621c8c, 1)) |  | (ram, 0x621c8c, 1) | inferred |
| 402 | 0x621c84 | (unique, 0x74700, 1) = (unique, 0x4b100, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4b100, 1), (const, 0x1, 1) | exact |
| 403 | 0x621c88 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 404 | 0x621c88 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x2de, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x2de, 4) | inferred |
| 405 | 0x621c88 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x2de, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x2de, 4) | inferred |
| 406 | 0x621c88 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x2de, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x2de, 4) | inferred |
| 407 | 0x621c88 | (ram, 0xd21062, 1) = indirect((ram, 0xd21062, 1), (const, 0x2de, 4)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (const, 0x2de, 4) | inferred |
| 408 | 0x621c88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x415, 8) | inferred |
| 409 | 0x621c8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 410 | 0x621c8c | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 411 | 0x621c8c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 412 | 0x621c8c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 413 | 0x621c8c | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1) | inferred |
| 414 | 0x621c8c | (unique, 0x100001a7, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100001a7, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 415 | 0x621c8c | (unique, 0xe300, 8) = ptradd((unique, 0x100001a7, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a7, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 416 | 0x621c90 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 417 | 0x621c90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x415, 8) | inferred |
| 418 | 0x621c90 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 419 | 0x621c90 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 420 | 0x621c98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 421 | 0x621c98 | (unique, 0x10000422, 8) = ptrsub((register, 0x4048, 8), (const, 0x3d6, 8)) | (unique, 0x10000422, 8) | (register, 0x4048, 8), (const, 0x3d6, 8) | inferred |
| 422 | 0x621c98 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000422, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000422, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 423 | 0x621c9c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 424 | 0x621c9c | if ((unique, 0x31500, 1)) goto (ram, 0x621cac, 1) |  | (ram, 0x621cac, 1), (unique, 0x31500, 1) | inferred |
| 425 | 0x621ca4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004ca, 8) | exact |
| 426 | 0x621ca4 | (unique, 0x10000442, 8) = ptrsub((register, 0x4048, 8), (const, 0x41, 8)) | (unique, 0x10000442, 8) | (register, 0x4048, 8), (const, 0x41, 8) | inferred |
| 427 | 0x621ca4 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 428 | 0x621ca4 | (unique, 0x100004ca, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 429 | 0x621ca4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000048a, 8), (register, 0x4050, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000048a, 8), (register, 0x4050, 8), (const, 0xa, 8) | inferred |
| 430 | 0x621ca8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 431 | 0x621ca8 | if ((unique, 0x31300, 1)) goto (ram, 0x621cb8, 1) |  | (ram, 0x621cb8, 1), (unique, 0x31300, 1) | inferred |
| 432 | 0x621cac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 433 | 0x621cac | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3f6, 8) | inferred |
| 434 | 0x621cb0 | (register, 0x4050, 4) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 4) | (unique, 0x4b100, 1) | inferred |
| 435 | 0x621cb0 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 436 | 0x621cb4 | (unique, 0x2400, 1) = int_slessequal((unique, 0x100004e2, 4), (register, 0x4050, 4)) | (unique, 0x2400, 1) | (unique, 0x100004e2, 4), (register, 0x4050, 4) | inferred |
| 437 | 0x621cb4 | if ((unique, 0x2400, 1)) goto (ram, 0x621c84, 1) |  | (ram, 0x621c84, 1), (unique, 0x2400, 1) | inferred |
| 438 | 0x621cb4 | (unique, 0x100004e2, 4) = cast((register, 0x4058, 4)) | (unique, 0x100004e2, 4) | (register, 0x4058, 4) | inferred |
| 439 | 0x621cb8 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0... | inferred |
| 440 | 0x621cb8 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 441 | 0x621cb8 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 442 | 0x621cb8 | (ram, 0xd21062, 1) = phi((ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0xd21062, 1), (ram, 0... | inferred |
| 443 | 0x621cc4 | return  |  | (const, 0x0, 8) | inferred |
| 444 | 0x621cc4 | (ram, 0xd21078, 4) = copy((ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4) | inferred |
| 445 | 0x621cc4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 446 | 0x621cc4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 447 | 0x621cc4 | (ram, 0xd21062, 1) = copy((ram, 0xd21062, 1)) | (ram, 0xd21062, 1) | (ram, 0xd21062, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x621928\n0x621948"]
    BB1["Block 1\n0x62194c\n0x62194c"]
    BB2["Block 2\n0x621954\n0x62196c"]
    BB3["Block 3\n0x621970\n0x621970"]
    BB4["Block 4\n0x621974\n0x621978"]
    BB5["Block 5\n0x62197c\n0x621980"]
    BB6["Block 6\n0x621984\n0x621984"]
    BB7["Block 7\n0x621988\n0x621990"]
    BB8["Block 8\n0x621994\n0x62199c"]
    BB9["Block 9\n0x6219a0\n0x6219a0"]
    BB10["Block 10\n0x6219ac\n0x6219b8"]
    BB11["Block 11\n0x6219bc\n0x6219c0"]
    BB12["Block 12\n0x6219c4\n0x6219e4"]
    BB13["Block 13\n0x6219e8\n0x6219fc"]
    BB14["Block 14\n0x621a00\n0x621a0c"]
    BB15["Block 15\n0x621a10\n0x621a14"]
    BB16["Block 16\n0x621a18\n0x621a38"]
    BB17["Block 17\n0x621a3c\n0x621a44"]
    BB18["Block 18\n0x621a48\n0x621a68"]
    BB19["Block 19\n0x621a6c\n0x621a80"]
    BB20["Block 20\n0x621a84\n0x621aa0"]
    BB21["Block 21\n0x621aa4\n0x621aa8"]
    BB22["Block 22\n0x621aac\n0x621ac8"]
    BB23["Block 23\n0x621acc\n0x621ad4"]
    BB24["Block 24\n0x621ad8\n0x621ae0"]
    BB25["Block 25\n0x621ae4\n0x621b04"]
    BB26["Block 26\n0x621b08\n0x621b10"]
    BB27["Block 27\n0x621b14\n0x621b1c"]
    BB28["Block 28\n0x621b20\n0x621b2c"]
    BB29["Block 29\n0x621b30\n0x621b5c"]
    BB30["Block 30\n0x621b60\n0x621b7c"]
    BB31["Block 31\n0x621b80\n0x621b88"]
    BB32["Block 32\n0x621b8c\n0x621b8c"]
    BB33["Block 33\n0x621b90\n0x621b98"]
    BB34["Block 34\n0x621b9c\n0x621ba4"]
    BB35["Block 35\n0x621ba8\n0x621bb4"]
    BB36["Block 36\n0x621bb8\n0x621be4"]
    BB37["Block 37\n0x621be8\n0x621c00"]
    BB38["Block 38\n0x621c04\n0x621c0c"]
    BB39["Block 39\n0x621c10\n0x621c1c"]
    BB40["Block 40\n0x621c20\n0x621c28"]
    BB41["Block 41\n0x621c2c\n0x621c3c"]
    BB42["Block 42\n0x621c48\n0x621c58"]
    BB43["Block 43\n0x621c5c\n0x621c64"]
    BB44["Block 44\n0x621c68\n0x621c68"]
    BB45["Block 45\n0x621c40\n0x621c44"]
    BB46["Block 46\n0x621c6c\n0x621c74"]
    BB47["Block 47\n0x621c78\n0x621c80"]
    BB48["Block 48\n0x621c8c\n0x621c9c"]
    BB49["Block 49\n0x621ca0\n0x621ca8"]
    BB50["Block 50\n0x621cac\n0x621cb4"]
    BB51["Block 51\n0x621c84\n0x621c88"]
    BB52["Block 52\n0x621cb8\n0x621cc4"]
    BB53["Block 53\n0x6219a4\n0x6219a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB2
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB53
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB52
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB40
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB30
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB42
    BB46 -->|"branch false"| BB52
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB52
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB48
    BB53 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x621928 | 0x621948 | 0 | 2 |
| 1 | 0x62194c | 0x62194c | 1 | 1 |
| 2 | 0x621954 | 0x62196c | 3 | 2 |
| 3 | 0x621970 | 0x621970 | 1 | 2 |
| 4 | 0x621974 | 0x621978 | 1 | 1 |
| 5 | 0x62197c | 0x621980 | 2 | 2 |
| 6 | 0x621984 | 0x621984 | 1 | 1 |
| 7 | 0x621988 | 0x621990 | 2 | 1 |
| 8 | 0x621994 | 0x62199c | 2 | 2 |
| 9 | 0x6219a0 | 0x6219a0 | 1 | 2 |
| 10 | 0x6219ac | 0x6219b8 | 2 | 2 |
| 11 | 0x6219bc | 0x6219c0 | 1 | 2 |
| 12 | 0x6219c4 | 0x6219e4 | 1 | 2 |
| 13 | 0x6219e8 | 0x6219fc | 1 | 1 |
| 14 | 0x621a00 | 0x621a0c | 4 | 2 |
| 15 | 0x621a10 | 0x621a14 | 1 | 2 |
| 16 | 0x621a18 | 0x621a38 | 2 | 2 |
| 17 | 0x621a3c | 0x621a44 | 1 | 2 |
| 18 | 0x621a48 | 0x621a68 | 2 | 2 |
| 19 | 0x621a6c | 0x621a80 | 1 | 1 |
| 20 | 0x621a84 | 0x621aa0 | 2 | 2 |
| 21 | 0x621aa4 | 0x621aa8 | 1 | 1 |
| 22 | 0x621aac | 0x621ac8 | 4 | 2 |
| 23 | 0x621acc | 0x621ad4 | 1 | 1 |
| 24 | 0x621ad8 | 0x621ae0 | 2 | 2 |
| 25 | 0x621ae4 | 0x621b04 | 1 | 2 |
| 26 | 0x621b08 | 0x621b10 | 1 | 2 |
| 27 | 0x621b14 | 0x621b1c | 1 | 2 |
| 28 | 0x621b20 | 0x621b2c | 1 | 2 |
| 29 | 0x621b30 | 0x621b5c | 2 | 1 |
| 30 | 0x621b60 | 0x621b7c | 2 | 2 |
| 31 | 0x621b80 | 0x621b88 | 1 | 2 |
| 32 | 0x621b8c | 0x621b8c | 2 | 2 |
| 33 | 0x621b90 | 0x621b98 | 4 | 2 |
| 34 | 0x621b9c | 0x621ba4 | 1 | 2 |
| 35 | 0x621ba8 | 0x621bb4 | 1 | 2 |
| 36 | 0x621bb8 | 0x621be4 | 2 | 1 |
| 37 | 0x621be8 | 0x621c00 | 2 | 2 |
| 38 | 0x621c04 | 0x621c0c | 1 | 2 |
| 39 | 0x621c10 | 0x621c1c | 2 | 2 |
| 40 | 0x621c20 | 0x621c28 | 5 | 2 |
| 41 | 0x621c2c | 0x621c3c | 1 | 1 |
| 42 | 0x621c48 | 0x621c58 | 2 | 2 |
| 43 | 0x621c5c | 0x621c64 | 1 | 2 |
| 44 | 0x621c68 | 0x621c68 | 2 | 2 |
| 45 | 0x621c40 | 0x621c44 | 1 | 1 |
| 46 | 0x621c6c | 0x621c74 | 3 | 2 |
| 47 | 0x621c78 | 0x621c80 | 1 | 1 |
| 48 | 0x621c8c | 0x621c9c | 2 | 2 |
| 49 | 0x621ca0 | 0x621ca8 | 1 | 2 |
| 50 | 0x621cac | 0x621cb4 | 2 | 2 |
| 51 | 0x621c84 | 0x621c88 | 1 | 1 |
| 52 | 0x621cb8 | 0x621cc4 | 4 | 0 |
| 53 | 0x6219a4 | 0x6219a8 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x621928\n0x62194b"]
    BB1["Block 1\n0x62194c\n0x62194f"]
    BB2["Block 2\n0x621950\n0x621953"]
    BB3["Block 3\n0x621954\n0x62196f"]
    BB4["Block 4\n0x621970\n0x621973"]
    BB5["Block 5\n0x621974\n0x62197b"]
    BB6["Block 6\n0x62197c\n0x621983"]
    BB7["Block 7\n0x621984\n0x621987"]
    BB8["Block 8\n0x621988\n0x621993"]
    BB9["Block 9\n0x621994\n0x62199f"]
    BB10["Block 10\n0x6219a0\n0x6219a3"]
    BB11["Block 11\n0x6219a4\n0x6219ab"]
    BB12["Block 12\n0x6219ac\n0x6219bb"]
    BB13["Block 13\n0x6219bc\n0x6219c3"]
    BB14["Block 14\n0x6219c4\n0x6219e7"]
    BB15["Block 15\n0x6219e8\n0x6219ff"]
    BB16["Block 16\n0x621a00\n0x621a0f"]
    BB17["Block 17\n0x621a10\n0x621a17"]
    BB18["Block 18\n0x621a18\n0x621a3b"]
    BB19["Block 19\n0x621a3c\n0x621a47"]
    BB20["Block 20\n0x621a48\n0x621a6b"]
    BB21["Block 21\n0x621a6c\n0x621a83"]
    BB22["Block 22\n0x621a84\n0x621aa3"]
    BB23["Block 23\n0x621aa4\n0x621aab"]
    BB24["Block 24\n0x621aac\n0x621acb"]
    BB25["Block 25\n0x621acc\n0x621ad7"]
    BB26["Block 26\n0x621ad8\n0x621ae3"]
    BB27["Block 27\n0x621ae4\n0x621b07"]
    BB28["Block 28\n0x621b08\n0x621b13"]
    BB29["Block 29\n0x621b14\n0x621b1f"]
    BB30["Block 30\n0x621b20\n0x621b2f"]
    BB31["Block 31\n0x621b30\n0x621b5f"]
    BB32["Block 32\n0x621b60\n0x621b7f"]
    BB33["Block 33\n0x621b80\n0x621b8b"]
    BB34["Block 34\n0x621b8c\n0x621b8f"]
    BB35["Block 35\n0x621b90\n0x621b9b"]
    BB36["Block 36\n0x621b9c\n0x621ba7"]
    BB37["Block 37\n0x621ba8\n0x621bb7"]
    BB38["Block 38\n0x621bb8\n0x621be7"]
    BB39["Block 39\n0x621be8\n0x621c03"]
    BB40["Block 40\n0x621c04\n0x621c0f"]
    BB41["Block 41\n0x621c10\n0x621c1f"]
    BB42["Block 42\n0x621c20\n0x621c2b"]
    BB43["Block 43\n0x621c2c\n0x621c3f"]
    BB44["Block 44\n0x621c40\n0x621c47"]
    BB45["Block 45\n0x621c48\n0x621c5b"]
    BB46["Block 46\n0x621c5c\n0x621c67"]
    BB47["Block 47\n0x621c68\n0x621c6b"]
    BB48["Block 48\n0x621c6c\n0x621c77"]
    BB49["Block 49\n0x621c78\n0x621c83"]
    BB50["Block 50\n0x621c84\n0x621c8b"]
    BB51["Block 51\n0x621c8c\n0x621c9f"]
    BB52["Block 52\n0x621ca0\n0x621cab"]
    BB53["Block 53\n0x621cac\n0x621cb7"]
    BB54["Block 54\n0x621cb8\n0x621cc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB2
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB8
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB54
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB42
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB32
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB39
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB48
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB44
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB54
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB50
    BB53 -->|"FALL THROUGH"| BB54
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x621928 | 0x62194b | 9 |
| 1 | 0x62194c | 0x62194f | 1 |
| 2 | 0x621950 | 0x621953 | 1 |
| 3 | 0x621954 | 0x62196f | 7 |
| 4 | 0x621970 | 0x621973 | 1 |
| 5 | 0x621974 | 0x62197b | 2 |
| 6 | 0x62197c | 0x621983 | 2 |
| 7 | 0x621984 | 0x621987 | 1 |
| 8 | 0x621988 | 0x621993 | 3 |
| 9 | 0x621994 | 0x62199f | 3 |
| 10 | 0x6219a0 | 0x6219a3 | 1 |
| 11 | 0x6219a4 | 0x6219ab | 2 |
| 12 | 0x6219ac | 0x6219bb | 4 |
| 13 | 0x6219bc | 0x6219c3 | 2 |
| 14 | 0x6219c4 | 0x6219e7 | 9 |
| 15 | 0x6219e8 | 0x6219ff | 6 |
| 16 | 0x621a00 | 0x621a0f | 4 |
| 17 | 0x621a10 | 0x621a17 | 2 |
| 18 | 0x621a18 | 0x621a3b | 9 |
| 19 | 0x621a3c | 0x621a47 | 3 |
| 20 | 0x621a48 | 0x621a6b | 9 |
| 21 | 0x621a6c | 0x621a83 | 6 |
| 22 | 0x621a84 | 0x621aa3 | 8 |
| 23 | 0x621aa4 | 0x621aab | 2 |
| 24 | 0x621aac | 0x621acb | 8 |
| 25 | 0x621acc | 0x621ad7 | 3 |
| 26 | 0x621ad8 | 0x621ae3 | 3 |
| 27 | 0x621ae4 | 0x621b07 | 9 |
| 28 | 0x621b08 | 0x621b13 | 3 |
| 29 | 0x621b14 | 0x621b1f | 3 |
| 30 | 0x621b20 | 0x621b2f | 4 |
| 31 | 0x621b30 | 0x621b5f | 12 |
| 32 | 0x621b60 | 0x621b7f | 8 |
| 33 | 0x621b80 | 0x621b8b | 3 |
| 34 | 0x621b8c | 0x621b8f | 1 |
| 35 | 0x621b90 | 0x621b9b | 3 |
| 36 | 0x621b9c | 0x621ba7 | 3 |
| 37 | 0x621ba8 | 0x621bb7 | 4 |
| 38 | 0x621bb8 | 0x621be7 | 12 |
| 39 | 0x621be8 | 0x621c03 | 7 |
| 40 | 0x621c04 | 0x621c0f | 3 |
| 41 | 0x621c10 | 0x621c1f | 4 |
| 42 | 0x621c20 | 0x621c2b | 3 |
| 43 | 0x621c2c | 0x621c3f | 5 |
| 44 | 0x621c40 | 0x621c47 | 2 |
| 45 | 0x621c48 | 0x621c5b | 5 |
| 46 | 0x621c5c | 0x621c67 | 3 |
| 47 | 0x621c68 | 0x621c6b | 1 |
| 48 | 0x621c6c | 0x621c77 | 3 |
| 49 | 0x621c78 | 0x621c83 | 3 |
| 50 | 0x621c84 | 0x621c8b | 2 |
| 51 | 0x621c8c | 0x621c9f | 5 |
| 52 | 0x621ca0 | 0x621cab | 3 |
| 53 | 0x621cac | 0x621cb7 | 3 |
| 54 | 0x621cb8 | 0x621cc7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 14 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 26 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 25 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 40 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 24 | 52 |
| 9 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (ram, 0x322af0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31fc80, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InputStandardMenu["InputStandardMenu"]
    Process_caller["Process"]
    Process_caller --> InputStandardMenu
    Input_caller["Input"]
    Input_caller --> InputStandardMenu
    GetPad_callee["GetPad"]
    InputStandardMenu -->|"call"| GetPad_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    InputStandardMenu -->|"call"| ReportFrontendAudioEvent_callee
    GetPad_callee["GetPad"]
    InputStandardMenu -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    InputStandardMenu -->|"call"| LIB_KeyboardPressed_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    InputStandardMenu -->|"call"| ReportFrontendAudioEvent_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    InputStandardMenu -->|"call"| OS_TimeAccurate_callee
    IsPressedNegative_callee["IsPressedNegative"]
    InputStandardMenu -->|"call"| IsPressedNegative_callee
    IsPressed_callee["IsPressed"]
    InputStandardMenu -->|"call"| IsPressed_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    InputStandardMenu -->|"call"| OS_TimeAccurate_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    InputStandardMenu -->|"call"| ReportFrontendAudioEvent_callee
    IsPressedPositive_callee["IsPressedPositive"]
    InputStandardMenu -->|"call"| IsPressedPositive_callee
    IsPressed_callee["IsPressed"]
    InputStandardMenu -->|"call"| IsPressed_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    InputStandardMenu -->|"call"| OS_TimeAccurate_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    InputStandardMenu -->|"call"| ReportFrontendAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMenuSystem` | `0x621678` |
| `Input` | `CMenuSystem` | `0x62189c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x6219b0` | No | Yes | GetPad |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x6219fc` | No | Yes | ReportFrontendAudioEvent |
| `GetPad` | `CPad` | `0x32fa20` | `0x621a04` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x621a40` | No | Yes | LIB_KeyboardPressed |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x621a80` | No | Yes | ReportFrontendAudioEvent |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x621ae4` | No | Yes | OS_TimeAccurate |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x621b0c` | No | Yes | IsPressedNegative |
| `IsPressed` | `CHID` | `0x326690` | `0x621b28` | No | Yes | IsPressed |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x621b30` | No | Yes | OS_TimeAccurate |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x621b50` | No | Yes | ReportFrontendAudioEvent |
| `IsPressedPositive` | `CHID` | `0x31fc80` | `0x621b94` | No | Yes | IsPressedPositive |
| `IsPressed` | `CHID` | `0x326690` | `0x621bb0` | No | Yes | IsPressed |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x621bb8` | No | Yes | OS_TimeAccurate |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x621bd8` | No | Yes | ReportFrontendAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a2d8` | — | — | INDIRECTION | No | Yes |
| `0x8d7250` | — | — | DATA | No | Yes |
| `0x621844` | CMenuSystem::Process | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6218bc` | CMenuSystem::Input | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMenuSystem::InputStandardMenu | CMenuSystem | WRITE | Yes | Yes |

## Class Context: `CMenuSystem`

```mermaid
classDiagram
    class CMenuSystem {
        undefined ?
        SetActiveMenuItem()
        SetColumnWidth()
        CreateNewMenu()
        SwitchOffMenu()
        Initialise()
    }
    note "No inheritance relations found"
```

