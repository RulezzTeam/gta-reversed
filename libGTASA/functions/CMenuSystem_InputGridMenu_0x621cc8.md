# Function: `InputGridMenu`

> **Qualified Name:** `CMenuSystem::InputGridMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x621cc8` |
| **Signature** | `void InputGridMenu(uint8 id)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x621cc8` .. `0x621eeb` |

## Function Metadata

**Comment:**

MenuSystem.cpp:384
DWARF DIE: b1ca60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x621cc8
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void InputGridMenu(uint8 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: IsPressedNegative @ 0x322af0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: IsPressedPositive @ 0x31fc80 | CHID
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: double | double
 * TYPE: CSelectableMenu * | CSelectableMenu
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CPad * | CPad
 */

/* MenuSystem.cpp:384
   DWARF DIE: b1ca60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMenuSystem::InputGridMenu(uint8 id)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  CPad *pCVar4;
  CSelectableMenu *pCVar5;
  double dVar6;
  
  pCVar4 = CPad::GetPad(0);
                    /* Begin: inline bool ButtonCrossJustDown(CPad * this) */
  if ((((pCVar4->NewState).ButtonCross != 0) && ((pCVar4->OldState).ButtonCross == 0)) ||
     ((CTimer::m_CodePause != false || CTimer::m_UserPause != false &&
      (iVar3 = LIB_KeyboardPressed(KK_ENTER), iVar3 != 0)))) {
    pCVar5 = MenuNumber[id];
    if (pCVar5->ItemActive[pCVar5->CurrentSelectedItem] != '\0') {
      pCVar5->CurrentOptionInUse = pCVar5->CurrentSelectedItem;
    }
  }
  pCVar5 = MenuNumber[id];
  if (pCVar5->CurrentOptionInUse != pCVar5->CurrentSelectedItem) {
    pCVar5->CurrentOptionInUse = -99;
  }
  dVar6 = OS_TimeAccurate();
  if (0.15000000596046448 < dVar6 - (double)m_fLastAnalogTime) {
    bVar2 = CHID::IsPressedNegative(HID_MAPPING_PED_MOVE_Y);
    if ((bVar2) ||
       ((MenuNumber[id]->UseDPad != '\0' &&
        (bVar2 = CHID::IsPressed(HID_MAPPING_MENU_UP,(float *)0x0), bVar2)))) {
      dVar6 = OS_TimeAccurate();
      pCVar5 = MenuNumber[id];
      m_fLastAnalogTime = (float)dVar6;
      if ((int)(uint)pCVar5->TotalColumnsInThisMenu <= (int)pCVar5->CurrentSelectedItem) {
        pCVar5->CurrentSelectedItem = pCVar5->CurrentSelectedItem - pCVar5->TotalColumnsInThisMenu;
      }
    }
    bVar2 = CHID::IsPressedPositive(HID_MAPPING_PED_MOVE_Y);
    if ((bVar2) ||
       ((MenuNumber[id]->UseDPad != '\0' &&
        (bVar2 = CHID::IsPressed(HID_MAPPING_MENU_DOWN,(float *)0x0), bVar2)))) {
      dVar6 = OS_TimeAccurate();
      pCVar5 = MenuNumber[id];
      m_fLastAnalogTime = (float)dVar6;
      if ((int)pCVar5->CurrentSelectedItem <
          (int)((uint)pCVar5->TotalItemsInThisMenu - (uint)pCVar5->TotalColumnsInThisMenu)) {
        pCVar5->CurrentSelectedItem = pCVar5->TotalColumnsInThisMenu + pCVar5->CurrentSelectedItem;
      }
    }
    bVar2 = CHID::IsPressedNegative(HID_MAPPING_PED_MOVE_X);
    if ((bVar2) ||
       ((MenuNumber[id]->UseDPad != '\0' &&
        (bVar2 = CHID::IsPressed(HID_MAPPING_MENU_LEFT,(float *)0x0), bVar2)))) {
      dVar6 = OS_TimeAccurate();
      m_fLastAnalogTime = (float)dVar6;
      cVar1 = MenuNumber[id]->CurrentSelectedItem;
      if ('\0' < cVar1) {
        MenuNumber[id]->CurrentSelectedItem = cVar1 + -1;
      }
    }
    bVar2 = CHID::IsPressedPositive(HID_MAPPING_PED_MOVE_X);
    if ((bVar2) ||
       ((MenuNumber[id]->UseDPad != '\0' &&
        (bVar2 = CHID::IsPressed(HID_MAPPING_MENU_RIGHT,(float *)0x0), bVar2)))) {
      dVar6 = OS_TimeAccurate();
      pCVar5 = MenuNumber[id];
      m_fLastAnalogTime = (float)dVar6;
      if ((int)pCVar5->CurrentSelectedItem < (int)(pCVar5->TotalItemsInThisMenu - 1)) {
        pCVar5->CurrentSelectedItem = pCVar5->CurrentSelectedItem + '\x01';
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x621cc8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x621ce0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2 | `0x621ce0` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x621ce0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x621ce0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x621ce4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x621ce4` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x621ce4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x621ce8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 9 | `0x621ce8` | **CBRANCH** | `` | `(ram, 0x621cf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x621cec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x621cec` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x621cec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x621cf0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 14 | `0x621cf0` | **CBRANCH** | `` | `(ram, 0x621d24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x621d14` | **CBRANCH** | `` | `(ram, 0x621d4c, 1), (unique, 0x100000b7, 1)` | Conditional branch based on boolean condition |
| 16 | `0x621d14` | **INT_NOTEQUAL** | `(unique, 0x100000b2, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x621d14` | **INT_NOTEQUAL** | `(unique, 0x100000b3, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x621d14` | **BOOL_OR** | `(unique, 0x100000b7, 1)` | `(unique, 0x100000b2, 1), (unique, 0x100000b3, 1)` | Boolean OR |
| 19 | `0x621d1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x35, 4)` | Direct function call |
| 20 | `0x621d1c` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x621d1c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x621d1c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x621d20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x621d20` | **CBRANCH** | `` | `(ram, 0x621d4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x621d24` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x621d24` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x621d24` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x621d30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x621d30` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x621d30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cd, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x621d34` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x621d34` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 33 | `0x621d34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x621d3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x621d3c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4040, 8), (const, 0x3d6, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x621d3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b5, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x621d40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x621d40` | **CBRANCH** | `` | `(ram, 0x621d4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x621d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4b100, 1)` | Store value to memory address |
| 40 | `0x621d48` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x621d48` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x621d48` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x621d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x416, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x621d4c` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x621d4c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x621d4c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x621d54` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x621d54` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x621d54` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x621d54` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x621d54` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x621d54` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x621d54` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x621d54` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x621d54` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x621d58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x621d58` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x621d58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d5, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x621d5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x621d5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x416, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x621d60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x621d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x621d64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 64 | `0x621d68` | **CBRANCH** | `` | `(ram, 0x621d74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x621d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9d, 1)` | Store value to memory address |
| 66 | `0x621d70` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x621d70` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x621d70` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x621d70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x416, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x621d74` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 71 | `0x621d74` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x621d74` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x621d74` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x621d74` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x621d74` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x621d74` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x621d88` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(ram, 0xd21078, 4)` | P-code operation |
| 78 | `0x621d8c` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 79 | `0x621d94` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fc3333340000000, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 80 | `0x621d94` | **CBRANCH** | `` | `(ram, 0x621edc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x621d9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x1f, 4)` | Direct function call |
| 82 | `0x621d9c` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x621d9c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x621d9c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x621da0` | **CBRANCH** | `` | `(ram, 0x621dc0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 86 | `0x621da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 87 | `0x621da4` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x621da4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dd, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x621da8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x621da8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f9, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x621dac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x621dac` | **CBRANCH** | `` | `(ram, 0x621de4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x621db8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x3d, 4), (const, 0x0, 8)` | Direct function call |
| 94 | `0x621db8` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x621db8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x621db8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x621dbc` | **CBRANCH** | `` | `(ram, 0x621de4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 98 | `0x621dc0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 99 | `0x621dc0` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x621dc0` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x621dc0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x621dc0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x621dc0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x621dc0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x621dc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 106 | `0x621dc4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x621dc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e5, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x621dc8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 109 | `0x621dd0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x621dd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x621dd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x621dd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f7, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x621dd8` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4a100, 1)` | Integer subtraction |
| 114 | `0x621dd8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 115 | `0x621dd8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x621ddc` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10000265, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 117 | `0x621ddc` | **CBRANCH** | `` | `(ram, 0x621de4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x621ddc` | **CAST** | `(unique, 0x10000265, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 119 | `0x621de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 120 | `0x621de0` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(register, 0x5000, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x621de0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x621de0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x621de0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x621de4` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4), (register, 0x5000, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x621de4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x621de4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x621de8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc80, 8), (const, 0x1f, 4)` | Direct function call |
| 128 | `0x621de8` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x621de8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x621de8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x621dec` | **CBRANCH** | `` | `(ram, 0x621e0c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 132 | `0x621df0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 133 | `0x621df0` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x621df0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ed, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x621df4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x621df4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f9, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x621df8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x621df8` | **CBRANCH** | `` | `(ram, 0x621e3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x621e04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x3c, 4), (const, 0x0, 8)` | Direct function call |
| 140 | `0x621e04` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x621e04` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x621e04` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x621e08` | **CBRANCH** | `` | `(ram, 0x621e3c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 144 | `0x621e0c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 145 | `0x621e0c` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x621e0c` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x621e0c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x621e0c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x621e0c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x621e0c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x621e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 152 | `0x621e10` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x621e10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f5, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x621e14` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 155 | `0x621e1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x621e1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x621e20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 158 | `0x621e20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f7, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x621e24` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x621e24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x621e28` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | Integer subtraction |
| 162 | `0x621e28` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x621e28` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x621e2c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 165 | `0x621e30` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (unique, 0x10000269, 4)` | Signed integer less-than (<) |
| 166 | `0x621e30` | **CBRANCH** | `` | `(ram, 0x621e3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x621e30` | **CAST** | `(unique, 0x10000269, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 168 | `0x621e34` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (unique, 0x4ab00, 1)` | Integer addition |
| 169 | `0x621e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 170 | `0x621e38` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(register, 0x5000, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x621e38` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x621e38` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x621e38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x621e3c` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4), (register, 0x5000, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x621e3c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x621e3c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x621e40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x1e, 4)` | Direct function call |
| 178 | `0x621e40` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x621e40` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x621e40` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x621e44` | **CBRANCH** | `` | `(ram, 0x621e64, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 182 | `0x621e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 183 | `0x621e48` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x621e48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fd, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x621e4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 186 | `0x621e4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f9, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x621e50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 188 | `0x621e50` | **CBRANCH** | `` | `(ram, 0x621e84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 189 | `0x621e5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x3e, 4), (const, 0x0, 8)` | Direct function call |
| 190 | `0x621e5c` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x621e5c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x621e5c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x621e60` | **CBRANCH** | `` | `(ram, 0x621e84, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 194 | `0x621e64` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 195 | `0x621e64` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x621e64` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x621e64` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x621e64` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x621e64` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x621e64` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x621e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 202 | `0x621e68` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x621e68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000105, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x621e6c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 205 | `0x621e74` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x621e74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x621e78` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4ab00, 1), (const, 0xff, 1)` | Integer addition |
| 208 | `0x621e7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 209 | `0x621e7c` | **CBRANCH** | `` | `(ram, 0x621e84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 210 | `0x621e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 211 | `0x621e80` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(register, 0x5000, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x621e80` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x621e80` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x621e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x621e84` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4), (register, 0x5000, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x621e84` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x621e84` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x621e88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc80, 8), (const, 0x1e, 4)` | Direct function call |
| 219 | `0x621e88` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x621e88` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x621e88` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x621e8c` | **CBRANCH** | `` | `(ram, 0x621eac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 223 | `0x621e90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 224 | `0x621e90` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x621e90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010d, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x621e94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 227 | `0x621e94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f9, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x621e98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 229 | `0x621e98` | **CBRANCH** | `` | `(ram, 0x621edc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 230 | `0x621ea4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x3f, 4), (const, 0x0, 8)` | Direct function call |
| 231 | `0x621ea4` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x621ea4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x621ea4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x621ea8` | **CBRANCH** | `` | `(ram, 0x621edc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 235 | `0x621eac` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 236 | `0x621eac` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x621eac` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x621eac` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x621eac` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x621eac` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x621eac` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x621eb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 243 | `0x621eb0` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x621eb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000115, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x621eb4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 246 | `0x621ebc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 247 | `0x621ebc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f6, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x621ec0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 249 | `0x621ec0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x621ec4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 251 | `0x621ec4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 252 | `0x621ec8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 253 | `0x621ecc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x1000026d, 4)` | Signed integer less-than (<) |
| 254 | `0x621ecc` | **CBRANCH** | `` | `(ram, 0x621edc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 255 | `0x621ecc` | **CAST** | `(unique, 0x1000026d, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 256 | `0x621ed4` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer addition |
| 257 | `0x621ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 258 | `0x621ed8` | **INDIRECT** | `(ram, 0xd21078, 4)` | `(register, 0x5000, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x621ed8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x621ed8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x621ed8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x621edc` | **MULTIEQUAL** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x621edc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x621edc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x621ee8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 266 | `0x621ee8` | **COPY** | `(ram, 0xd21078, 4)` | `(ram, 0xd21078, 4)` | Direct copy/assignment of a value |
| 267 | `0x621ee8` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 268 | `0x621ee8` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| FLOAT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 57 | 58 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 162 | 167 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 181 | 186 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 227 | 232 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 248 | 253 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 305 | 310 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 326 | 331 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 369 | 374 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 390 | 395 | 5 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 347 | 360 | 13 |
| dVar6 | (register, 0x5000, 8) | ? | — | 121 | 139 | 18 |
| dVar6 | (register, 0x5000, 8) | ? | — | 188 | 194 | 6 |
| dVar6 | (register, 0x5000, 8) | ? | — | 255 | 261 | 6 |
| dVar6 | (register, 0x5000, 8) | ? | — | 333 | 339 | 6 |
| dVar6 | (register, 0x5000, 8) | ? | — | 397 | 403 | 6 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 69 | 1823 | 1754 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 99 | 1826 | 1727 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 193 | 1830 | 1637 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 260 | 1835 | 1575 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 402 | 1842 | 1440 |
| id | (register, 0x4000, 1) | ? | — | 459 | 1851 | 1392 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 26 | 1804 | 1778 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 65

## Decompiler AST

Nodes: 569 | Edges: 568

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x621cc8 | — |
| block_1 | BlockNode | B1 | 0x621cec | — |
| block_2 | BlockNode | B2 | 0x621cf4 | — |
| block_3 | BlockNode | B3 | 0x621d18 | — |
| block_4 | BlockNode | B4 | 0x621d24 | — |
| block_5 | BlockNode | B5 | 0x621d44 | — |
| block_6 | BlockNode | B6 | 0x621d4c | — |
| block_7 | BlockNode | B7 | 0x621d6c | — |
| block_8 | BlockNode | B8 | 0x621d74 | — |
| block_9 | BlockNode | B9 | 0x621d98 | — |
| block_10 | BlockNode | B10 | 0x621da4 | — |
| block_11 | BlockNode | B11 | 0x621db0 | — |
| block_12 | BlockNode | B12 | 0x621dc0 | — |
| block_13 | BlockNode | B13 | 0x621de0 | — |
| block_14 | BlockNode | B14 | 0x621de4 | — |
| block_15 | BlockNode | B15 | 0x621df0 | — |
| block_16 | BlockNode | B16 | 0x621dfc | — |
| block_17 | BlockNode | B17 | 0x621e0c | — |
| block_18 | BlockNode | B18 | 0x621e34 | — |
| block_19 | BlockNode | B19 | 0x621e3c | — |
| block_20 | BlockNode | B20 | 0x621e48 | — |
| block_21 | BlockNode | B21 | 0x621e54 | — |
| block_22 | BlockNode | B22 | 0x621e64 | — |
| block_23 | BlockNode | B23 | 0x621e80 | — |
| block_24 | BlockNode | B24 | 0x621e84 | — |
| block_25 | BlockNode | B25 | 0x621e90 | — |
| block_26 | BlockNode | B26 | 0x621e9c | — |
| block_27 | BlockNode | B27 | 0x621eac | — |
| block_28 | BlockNode | B28 | 0x621ed0 | — |
| block_29 | BlockNode | B29 | 0x621edc | — |
| stmt_0 | StmtNode | assignment | 0x621cc8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | call | 0x621ce0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x621ce0 | 2 |
| expr_5 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x621ce0 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x621ce0 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | load | 0x621ce4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x621ce4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x621ce4 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011d, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x621ce8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x621ce8 | 9 |
| expr_19 | ExprNode | None (ram, 0x621cf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x621cec | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x621cec | 11 |
| expr_23 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x621cec | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012d, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x621cf0 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x621cf0 | 14 |
| expr_29 | ExprNode | None (ram, 0x621d24, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x621d14 | 15 |
| expr_31 | ExprNode | None (ram, 0x621d4c, 1), (unique, 0x100000b7, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x621d14 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b2, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x621d14 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b3, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x621d14 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b7, 1) (unique, 0x100000b2, 1), (unique, 0x100000b3, 1) | — | — |
| stmt_38 | StmtNode | call | 0x621d1c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x621d1c | 20 |
| expr_41 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x621d1c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x621d1c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x621d20 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x621d20 | 24 |
| expr_49 | ExprNode | None (ram, 0x621d4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x621d24 | 25 |
| expr_51 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x621d24 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x621d24 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_56 | StmtNode | load | 0x621d30 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x621d30 | 29 |
| expr_59 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x621d30 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cd, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | load | 0x621d34 | 31 |
| expr_63 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x621d34 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x621d34 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_68 | StmtNode | load | 0x621d3c | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x621d3c | 35 |
| expr_71 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4040, 8), (const, 0x3d6, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x621d3c | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b5, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x621d40 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x621d40 | 38 |
| expr_77 | ExprNode | None (ram, 0x621d4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | store | 0x621d48 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4b100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x621d48 | 40 |
| expr_81 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x621d48 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x59, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x621d48 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x59, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x621d48 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x416, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x621d4c | 44 |
| expr_89 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4)... | — | — |
| stmt_90 | StmtNode | assignment | 0x621d4c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_92 | StmtNode | assignment | 0x621d4c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_94 | StmtNode | assignment | 0x621d54 | 47 |
| expr_95 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x621d54 | 48 |
| expr_97 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x621d54 | 49 |
| expr_99 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x621d54 | 50 |
| expr_101 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x621d54 | 51 |
| expr_103 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x621d54 | 52 |
| expr_105 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x621d54 | 53 |
| expr_107 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x621d54 | 54 |
| expr_109 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x621d54 | 55 |
| expr_111 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | load | 0x621d58 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x621d58 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x621d58 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d5, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | load | 0x621d5c | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x621d5c | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x416, 8) | — | — |
| stmt_122 | StmtNode | load | 0x621d60 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x621d60 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x621d64 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x621d68 | 64 |
| expr_129 | ExprNode | None (ram, 0x621d74, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | store | 0x621d70 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9d, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x621d70 | 66 |
| expr_133 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x77, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x621d70 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x77, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x621d70 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x77, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x621d70 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x416, 8) | — | — |
| stmt_140 | StmtNode | call | 0x621d74 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x621d74 | 71 |
| expr_143 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x79, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x621d74 | 72 |
| expr_145 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x621d74 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x79, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x621d74 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x621d74 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x79, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x621d74 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x621d88 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 8) (ram, 0xd21078, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x621d8c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x621d94 | 79 |
| expr_159 | ExprNode | (unique, 0x2b00, 1) (const, 0x3fc3333340000000, 8), (register, 0x5000, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x621d94 | 80 |
| expr_161 | ExprNode | None (ram, 0x621edc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_162 | StmtNode | call | 0x621d9c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (ram, 0x322af0, 8), (const, 0x1f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x621d9c | 82 |
| expr_165 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0xa2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x621d9c | 83 |
| expr_167 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xa2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x621d9c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xa2, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x621da0 | 85 |
| expr_171 | ExprNode | None (ram, 0x621dc0, 1), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | load | 0x621da4 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x621da4 | 87 |
| expr_175 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x621da4 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dd, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_178 | StmtNode | load | 0x621da8 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x621da8 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f9, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x621dac | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x621dac | 92 |
| expr_185 | ExprNode | None (ram, 0x621de4, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | call | 0x621db8 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x3d, 4), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x621db8 | 94 |
| expr_189 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0xb5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x621db8 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xb5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x621db8 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xb5, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x621dbc | 97 |
| expr_195 | ExprNode | None (ram, 0x621de4, 1), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | call | 0x621dc0 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x621dc0 | 99 |
| expr_199 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0xbc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x621dc0 | 100 |
| expr_201 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x621dc0 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xbc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x621dc0 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x621dc0 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xbc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x621dc0 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_210 | StmtNode | load | 0x621dc4 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x621dc4 | 106 |
| expr_213 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x621dc4 | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e5, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x621dc8 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_218 | StmtNode | load | 0x621dd0 | 109 |
| expr_219 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x621dd0 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_222 | StmtNode | load | 0x621dd4 | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x621dd4 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f7, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x621dd8 | 113 |
| expr_227 | ExprNode | (unique, 0x74700, 1) (unique, 0x4ab00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x621dd8 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x621dd8 | 115 |
| expr_231 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x621ddc | 116 |
| expr_233 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000265, 4), (register, 0x4048, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x621ddc | 117 |
| expr_235 | ExprNode | None (ram, 0x621de4, 1), (unique, 0x2400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x621ddc | 118 |
| expr_237 | ExprNode | (unique, 0x10000265, 4) (register, 0x4050, 4) | — | — |
| stmt_238 | StmtNode | store | 0x621de0 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x621de0 | 120 |
| expr_241 | ExprNode | (ram, 0xd21078, 4) (register, 0x5000, 4), (const, 0xde, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x621de0 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xde, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x621de0 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xde, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x621de0 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x621de4 | 124 |
| expr_249 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4), (register, 0x5000,... | — | — |
| stmt_250 | StmtNode | assignment | 0x621de4 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_252 | StmtNode | assignment | 0x621de4 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_254 | StmtNode | call | 0x621de8 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (ram, 0x31fc80, 8), (const, 0x1f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x621de8 | 128 |
| expr_257 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0xe3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x621de8 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xe3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x621de8 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xe3, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x621dec | 131 |
| expr_263 | ExprNode | None (ram, 0x621e0c, 1), (register, 0x4000, 1) | — | — |
| stmt_264 | StmtNode | load | 0x621df0 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x621df0 | 133 |
| expr_267 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x621df0 | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ed, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_270 | StmtNode | load | 0x621df4 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x621df4 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f9, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x621df8 | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x621df8 | 138 |
| expr_277 | ExprNode | None (ram, 0x621e3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | call | 0x621e04 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x3c, 4), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x621e04 | 140 |
| expr_281 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0xf8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x621e04 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xf8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x621e04 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xf8, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x621e08 | 143 |
| expr_287 | ExprNode | None (ram, 0x621e3c, 1), (register, 0x4000, 1) | — | — |
| stmt_288 | StmtNode | call | 0x621e0c | 144 |
| expr_289 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x621e0c | 145 |
| expr_291 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0xff, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x621e0c | 146 |
| expr_293 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x621e0c | 147 |
| expr_295 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xff, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x621e0c | 148 |
| expr_297 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x621e0c | 149 |
| expr_299 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xff, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x621e0c | 150 |
| expr_301 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_302 | StmtNode | load | 0x621e10 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x621e10 | 152 |
| expr_305 | ExprNode | (unique, 0x100000f5, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x621e10 | 153 |
| expr_307 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f5, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_308 | StmtNode | assignment | 0x621e14 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_310 | StmtNode | load | 0x621e1c | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x621e1c | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f6, 8) | — | — |
| stmt_314 | StmtNode | load | 0x621e20 | 157 |
| expr_315 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x621e20 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f7, 8) | — | — |
| stmt_318 | StmtNode | load | 0x621e24 | 159 |
| expr_319 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x621e24 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x621e28 | 161 |
| expr_323 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (register, 0x4048, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x621e28 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x621e28 | 163 |
| expr_327 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x621e2c | 164 |
| expr_329 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x621e30 | 165 |
| expr_331 | ExprNode | (unique, 0x2b00, 1) (register, 0x4050, 4), (unique, 0x10000269, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x621e30 | 166 |
| expr_333 | ExprNode | None (ram, 0x621e3c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x621e30 | 167 |
| expr_335 | ExprNode | (unique, 0x10000269, 4) (unique, 0x79a00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x621e34 | 168 |
| expr_337 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_338 | StmtNode | store | 0x621e38 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x621e38 | 170 |
| expr_341 | ExprNode | (ram, 0xd21078, 4) (register, 0x5000, 4), (const, 0x12c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x621e38 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x12c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x621e38 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x12c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x621e38 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x621e3c | 174 |
| expr_349 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4), (register, 0x5000,... | — | — |
| stmt_350 | StmtNode | assignment | 0x621e3c | 175 |
| expr_351 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_352 | StmtNode | assignment | 0x621e3c | 176 |
| expr_353 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_354 | StmtNode | call | 0x621e40 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 1) (ram, 0x322af0, 8), (const, 0x1e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x621e40 | 178 |
| expr_357 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x131, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x621e40 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x131, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x621e40 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x131, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x621e44 | 181 |
| expr_363 | ExprNode | None (ram, 0x621e64, 1), (register, 0x4000, 1) | — | — |
| stmt_364 | StmtNode | load | 0x621e48 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x621e48 | 183 |
| expr_367 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x621e48 | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fd, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_370 | StmtNode | load | 0x621e4c | 185 |
| expr_371 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x621e4c | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f9, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x621e50 | 187 |
| expr_375 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x621e50 | 188 |
| expr_377 | ExprNode | None (ram, 0x621e84, 1), (unique, 0x31500, 1) | — | — |
| stmt_378 | StmtNode | call | 0x621e5c | 189 |
| expr_379 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x3e, 4), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x621e5c | 190 |
| expr_381 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x146, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x621e5c | 191 |
| expr_383 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x146, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x621e5c | 192 |
| expr_385 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x146, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x621e60 | 193 |
| expr_387 | ExprNode | None (ram, 0x621e84, 1), (register, 0x4000, 1) | — | — |
| stmt_388 | StmtNode | call | 0x621e64 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 8) (ram, 0x3208d0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x621e64 | 195 |
| expr_391 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x14d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x621e64 | 196 |
| expr_393 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x621e64 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x14d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x621e64 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x621e64 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x14d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x621e64 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_402 | StmtNode | load | 0x621e68 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x621e68 | 202 |
| expr_405 | ExprNode | (unique, 0x10000105, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x621e68 | 203 |
| expr_407 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000105, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_408 | StmtNode | assignment | 0x621e6c | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_410 | StmtNode | load | 0x621e74 | 205 |
| expr_411 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x621e74 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x621e78 | 207 |
| expr_415 | ExprNode | (unique, 0x74700, 1) (unique, 0x4ab00, 1), (const, 0xff, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x621e7c | 208 |
| expr_417 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_418 | StmtNode | branch | 0x621e7c | 209 |
| expr_419 | ExprNode | None (ram, 0x621e84, 1), (unique, 0x2400, 1) | — | — |
| stmt_420 | StmtNode | store | 0x621e80 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x621e80 | 211 |
| expr_423 | ExprNode | (ram, 0xd21078, 4) (register, 0x5000, 4), (const, 0x16c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x621e80 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x16c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x621e80 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x16c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x621e80 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x621e84 | 215 |
| expr_431 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (ram, 0xd21078, 4), (register, 0x5000,... | — | — |
| stmt_432 | StmtNode | assignment | 0x621e84 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_434 | StmtNode | assignment | 0x621e84 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_436 | StmtNode | call | 0x621e88 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 1) (ram, 0x31fc80, 8), (const, 0x1e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x621e88 | 219 |
| expr_439 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x171, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x621e88 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x171, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x621e88 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x171, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x621e8c | 222 |
| expr_445 | ExprNode | None (ram, 0x621eac, 1), (register, 0x4000, 1) | — | — |
| stmt_446 | StmtNode | load | 0x621e90 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x621e90 | 224 |
| expr_449 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x621e90 | 225 |
| expr_451 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010d, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_452 | StmtNode | load | 0x621e94 | 226 |
| expr_453 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x621e94 | 227 |
| expr_455 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f9, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x621e98 | 228 |
| expr_457 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_458 | StmtNode | branch | 0x621e98 | 229 |
| expr_459 | ExprNode | None (ram, 0x621edc, 1), (unique, 0x31500, 1) | — | — |
| stmt_460 | StmtNode | call | 0x621ea4 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x3f, 4), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x621ea4 | 231 |
| expr_463 | ExprNode | (ram, 0xd21078, 4) (ram, 0xd21078, 4), (const, 0x186, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x621ea4 | 232 |
| expr_465 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x186, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x621ea4 | 233 |
| expr_467 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x186, 4) | — | — |
| stmt_468 | StmtNode | branch | 0x621ea8 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x621cc8 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x621ce0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 2 | 0x621ce0 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x1a, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x1a, 4) | inferred |
| 3 | 0x621ce0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1a, 4) | inferred |
| 4 | 0x621ce0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1a, 4) | inferred |
| 5 | 0x621ce4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x621ce4 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x621ce4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011d, 8), (const, 0x20, 8) | inferred |
| 8 | 0x621ce8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 9 | 0x621ce8 | if ((unique, 0x31500, 1)) goto (ram, 0x621cf4, 1) |  | (ram, 0x621cf4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x621cec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x621cec | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x621cec | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012d, 8), (const, 0x20, 8) | inferred |
| 13 | 0x621cf0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 14 | 0x621cf0 | if ((unique, 0x31500, 1)) goto (ram, 0x621d24, 1) |  | (ram, 0x621d24, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x621d14 | if ((unique, 0x100000b7, 1)) goto (ram, 0x621d4c, 1) |  | (ram, 0x621d4c, 1), (unique, 0x100000b7, 1) | inferred |
| 16 | 0x621d14 | (unique, 0x100000b2, 1) = int_notequal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x100000b2, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 17 | 0x621d14 | (unique, 0x100000b3, 1) = int_notequal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x100000b3, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 18 | 0x621d14 | (unique, 0x100000b7, 1) = bool_or((unique, 0x100000b2, 1), (unique, 0x100000b3, 1)) | (unique, 0x100000b7, 1) | (unique, 0x100000b2, 1), (unique, 0x100000b3, 1) | inferred |
| 19 | 0x621d1c | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x35, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x35, 4) | inferred |
| 20 | 0x621d1c | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x39, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x39, 4) | inferred |
| 21 | 0x621d1c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x39, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x39, 4) | inferred |
| 22 | 0x621d1c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x39, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x39, 4) | inferred |
| 23 | 0x621d20 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x621d20 | if ((unique, 0x31500, 1)) goto (ram, 0x621d4c, 1) |  | (ram, 0x621d4c, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x621d24 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 26 | 0x621d24 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 27 | 0x621d24 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 28 | 0x621d30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x621d30 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 30 | 0x621d30 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cd, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cd, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x621d34 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x621d34 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 33 | 0x621d34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 34 | 0x621d3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x621d3c | (unique, 0x100001b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x3d6, 8)) | (unique, 0x100001b5, 8) | (register, 0x4040, 8), (const, 0x3d6, 8) | inferred |
| 36 | 0x621d3c | (unique, 0xbc00, 8) = ptradd((unique, 0x100001b5, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b5, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 37 | 0x621d40 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 38 | 0x621d40 | if ((unique, 0x31500, 1)) goto (ram, 0x621d4c, 1) |  | (ram, 0x621d4c, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x621d48 | *((unique, 0xbc00, 8)) = (unique, 0x4b100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4b100, 1) | exact |
| 40 | 0x621d48 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x59, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x59, 4) | inferred |
| 41 | 0x621d48 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x59, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x59, 4) | inferred |
| 42 | 0x621d48 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x59, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x59, 4) | inferred |
| 43 | 0x621d48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x416, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x416, 8) | inferred |
| 44 | 0x621d4c | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0... | inferred |
| 45 | 0x621d4c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 46 | 0x621d4c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 47 | 0x621d54 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 48 | 0x621d54 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 49 | 0x621d54 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 50 | 0x621d54 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 51 | 0x621d54 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 52 | 0x621d54 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 53 | 0x621d54 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 54 | 0x621d54 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 55 | 0x621d54 | (register, 0x4098, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 8) | (register, 0x4000, 1) | inferred |
| 56 | 0x621d58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x621d58 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 58 | 0x621d58 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d5, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d5, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 59 | 0x621d5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x621d5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x416, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x416, 8) | inferred |
| 61 | 0x621d60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x621d60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 63 | 0x621d64 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 64 | 0x621d68 | if ((register, 0x108, 1)) goto (ram, 0x621d74, 1) |  | (ram, 0x621d74, 1), (register, 0x108, 1) | inferred |
| 65 | 0x621d70 | *((unique, 0xbc00, 8)) = (const, 0x9d, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9d, 1) | exact |
| 66 | 0x621d70 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x77, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x77, 4) | inferred |
| 67 | 0x621d70 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x77, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x77, 4) | inferred |
| 68 | 0x621d70 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x77, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x77, 4) | inferred |
| 69 | 0x621d70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x416, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x416, 8) | inferred |
| 70 | 0x621d74 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 71 | 0x621d74 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x79, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x79, 4) | inferred |
| 72 | 0x621d74 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 73 | 0x621d74 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x79, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x79, 4) | inferred |
| 74 | 0x621d74 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 75 | 0x621d74 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x79, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x79, 4) | inferred |
| 76 | 0x621d74 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 77 | 0x621d88 | (register, 0x5020, 8) = float2float((ram, 0xd21078, 4)) | (register, 0x5020, 8) | (ram, 0xd21078, 4) | inferred |
| 78 | 0x621d8c | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 79 | 0x621d94 | (unique, 0x2b00, 1) = float_less((const, 0x3fc3333340000000, 8), (register, 0x5000, 8)) | (unique, 0x2b00, 1) | (const, 0x3fc3333340000000, 8), (register, 0x5000, 8) | inferred |
| 80 | 0x621d94 | if ((unique, 0x2b00, 1)) goto (ram, 0x621edc, 1) |  | (ram, 0x621edc, 1), (unique, 0x2b00, 1) | inferred |
| 81 | 0x621d9c | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x1f, 4) | inferred |
| 82 | 0x621d9c | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0xa2, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0xa2, 4) | inferred |
| 83 | 0x621d9c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa2, 4) | inferred |
| 84 | 0x621d9c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xa2, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xa2, 4) | inferred |
| 85 | 0x621da0 | if ((register, 0x4000, 1)) goto (ram, 0x621dc0, 1) |  | (ram, 0x621dc0, 1), (register, 0x4000, 1) | inferred |
| 86 | 0x621da4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 87 | 0x621da4 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 88 | 0x621da4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dd, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 89 | 0x621da8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x621da8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f9, 8) | inferred |
| 91 | 0x621dac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 92 | 0x621dac | if ((unique, 0x31500, 1)) goto (ram, 0x621de4, 1) |  | (ram, 0x621de4, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x621db8 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x3d, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x3d, 4), (const, 0x0, 8) | inferred |
| 94 | 0x621db8 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0xb5, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0xb5, 4) | inferred |
| 95 | 0x621db8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xb5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xb5, 4) | inferred |
| 96 | 0x621db8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xb5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xb5, 4) | inferred |
| 97 | 0x621dbc | if ((register, 0x4000, 1)) goto (ram, 0x621de4, 1) |  | (ram, 0x621de4, 1), (register, 0x4000, 1) | inferred |
| 98 | 0x621dc0 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 99 | 0x621dc0 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0xbc, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0xbc, 4) | inferred |
| 100 | 0x621dc0 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 101 | 0x621dc0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xbc, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xbc, 4) | inferred |
| 102 | 0x621dc0 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 103 | 0x621dc0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xbc, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xbc, 4) | inferred |
| 104 | 0x621dc0 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 105 | 0x621dc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 106 | 0x621dc4 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 107 | 0x621dc4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e5, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e5, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 108 | 0x621dc8 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 109 | 0x621dd0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x621dd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 111 | 0x621dd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x621dd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f7, 8) | inferred |
| 113 | 0x621dd8 | (unique, 0x74700, 1) = (unique, 0x4ab00, 1) - (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x4ab00, 1), (unique, 0x4a100, 1) | exact |
| 114 | 0x621dd8 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 115 | 0x621dd8 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 116 | 0x621ddc | (unique, 0x2400, 1) = int_slessequal((unique, 0x10000265, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (unique, 0x10000265, 4), (register, 0x4048, 4) | inferred |
| 117 | 0x621ddc | if ((unique, 0x2400, 1)) goto (ram, 0x621de4, 1) |  | (ram, 0x621de4, 1), (unique, 0x2400, 1) | inferred |
| 118 | 0x621ddc | (unique, 0x10000265, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000265, 4) | (register, 0x4050, 4) | inferred |
| 119 | 0x621de0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 120 | 0x621de0 | (ram, 0xd21078, 4) = indirect((register, 0x5000, 4), (const, 0xde, 4)) | (ram, 0xd21078, 4) | (register, 0x5000, 4), (const, 0xde, 4) | inferred |
| 121 | 0x621de0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xde, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xde, 4) | inferred |
| 122 | 0x621de0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xde, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xde, 4) | inferred |
| 123 | 0x621de0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 124 | 0x621de4 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4), (register, 0x5000, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4), (register, 0x5000, 4), (ram... | inferred |
| 125 | 0x621de4 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 126 | 0x621de4 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 127 | 0x621de8 | (register, 0x4000, 1) = (ram, 0x31fc80, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x31fc80, 8), (const, 0x1f, 4) | inferred |
| 128 | 0x621de8 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0xe3, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0xe3, 4) | inferred |
| 129 | 0x621de8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xe3, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xe3, 4) | inferred |
| 130 | 0x621de8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xe3, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xe3, 4) | inferred |
| 131 | 0x621dec | if ((register, 0x4000, 1)) goto (ram, 0x621e0c, 1) |  | (ram, 0x621e0c, 1), (register, 0x4000, 1) | inferred |
| 132 | 0x621df0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 133 | 0x621df0 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 134 | 0x621df0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ed, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 135 | 0x621df4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x621df4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f9, 8) | inferred |
| 137 | 0x621df8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 138 | 0x621df8 | if ((unique, 0x31500, 1)) goto (ram, 0x621e3c, 1) |  | (ram, 0x621e3c, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x621e04 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x3c, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x3c, 4), (const, 0x0, 8) | inferred |
| 140 | 0x621e04 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0xf8, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0xf8, 4) | inferred |
| 141 | 0x621e04 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xf8, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xf8, 4) | inferred |
| 142 | 0x621e04 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xf8, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xf8, 4) | inferred |
| 143 | 0x621e08 | if ((register, 0x4000, 1)) goto (ram, 0x621e3c, 1) |  | (ram, 0x621e3c, 1), (register, 0x4000, 1) | inferred |
| 144 | 0x621e0c | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 145 | 0x621e0c | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0xff, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0xff, 4) | inferred |
| 146 | 0x621e0c | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 147 | 0x621e0c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xff, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xff, 4) | inferred |
| 148 | 0x621e0c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 149 | 0x621e0c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xff, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xff, 4) | inferred |
| 150 | 0x621e0c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 151 | 0x621e10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 152 | 0x621e10 | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 153 | 0x621e10 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f5, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f5, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 154 | 0x621e14 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 155 | 0x621e1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x621e1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f6, 8) | inferred |
| 157 | 0x621e20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 158 | 0x621e20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f7, 8) | inferred |
| 159 | 0x621e24 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x621e24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 161 | 0x621e28 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (register, 0x4048, 4) | exact |
| 162 | 0x621e28 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 163 | 0x621e28 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 164 | 0x621e2c | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 165 | 0x621e30 | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 4), (unique, 0x10000269, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (unique, 0x10000269, 4) | inferred |
| 166 | 0x621e30 | if ((unique, 0x2b00, 1)) goto (ram, 0x621e3c, 1) |  | (ram, 0x621e3c, 1), (unique, 0x2b00, 1) | inferred |
| 167 | 0x621e30 | (unique, 0x10000269, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000269, 4) | (unique, 0x79a00, 4) | inferred |
| 168 | 0x621e34 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (unique, 0x4ab00, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (unique, 0x4ab00, 1) | exact |
| 169 | 0x621e38 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 170 | 0x621e38 | (ram, 0xd21078, 4) = indirect((register, 0x5000, 4), (const, 0x12c, 4)) | (ram, 0xd21078, 4) | (register, 0x5000, 4), (const, 0x12c, 4) | inferred |
| 171 | 0x621e38 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x12c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x12c, 4) | inferred |
| 172 | 0x621e38 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x12c, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x12c, 4) | inferred |
| 173 | 0x621e38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 174 | 0x621e3c | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4), (register, 0x5000, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4), (register, 0x5000, 4), (ram... | inferred |
| 175 | 0x621e3c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 176 | 0x621e3c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 177 | 0x621e40 | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x1e, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x1e, 4) | inferred |
| 178 | 0x621e40 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x131, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x131, 4) | inferred |
| 179 | 0x621e40 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x131, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x131, 4) | inferred |
| 180 | 0x621e40 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x131, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x131, 4) | inferred |
| 181 | 0x621e44 | if ((register, 0x4000, 1)) goto (ram, 0x621e64, 1) |  | (ram, 0x621e64, 1), (register, 0x4000, 1) | inferred |
| 182 | 0x621e48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 183 | 0x621e48 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 184 | 0x621e48 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fd, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fd, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 185 | 0x621e4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 186 | 0x621e4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f9, 8) | inferred |
| 187 | 0x621e50 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 188 | 0x621e50 | if ((unique, 0x31500, 1)) goto (ram, 0x621e84, 1) |  | (ram, 0x621e84, 1), (unique, 0x31500, 1) | inferred |
| 189 | 0x621e5c | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x3e, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x3e, 4), (const, 0x0, 8) | inferred |
| 190 | 0x621e5c | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x146, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x146, 4) | inferred |
| 191 | 0x621e5c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x146, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x146, 4) | inferred |
| 192 | 0x621e5c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x146, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x146, 4) | inferred |
| 193 | 0x621e60 | if ((register, 0x4000, 1)) goto (ram, 0x621e84, 1) |  | (ram, 0x621e84, 1), (register, 0x4000, 1) | inferred |
| 194 | 0x621e64 | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 195 | 0x621e64 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x14d, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x14d, 4) | inferred |
| 196 | 0x621e64 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 197 | 0x621e64 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x14d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x14d, 4) | inferred |
| 198 | 0x621e64 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 199 | 0x621e64 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x14d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x14d, 4) | inferred |
| 200 | 0x621e64 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 201 | 0x621e68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 202 | 0x621e68 | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 203 | 0x621e68 | (unique, 0xe300, 8) = ptradd((unique, 0x10000105, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000105, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 204 | 0x621e6c | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 205 | 0x621e74 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x621e74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 207 | 0x621e78 | (unique, 0x74700, 1) = (unique, 0x4ab00, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4ab00, 1), (const, 0xff, 1) | exact |
| 208 | 0x621e7c | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 209 | 0x621e7c | if ((unique, 0x2400, 1)) goto (ram, 0x621e84, 1) |  | (ram, 0x621e84, 1), (unique, 0x2400, 1) | inferred |
| 210 | 0x621e80 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 211 | 0x621e80 | (ram, 0xd21078, 4) = indirect((register, 0x5000, 4), (const, 0x16c, 4)) | (ram, 0xd21078, 4) | (register, 0x5000, 4), (const, 0x16c, 4) | inferred |
| 212 | 0x621e80 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x16c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x16c, 4) | inferred |
| 213 | 0x621e80 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x16c, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x16c, 4) | inferred |
| 214 | 0x621e80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 215 | 0x621e84 | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4), (register, 0x5000, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4), (register, 0x5000, 4), (ram... | inferred |
| 216 | 0x621e84 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 217 | 0x621e84 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 218 | 0x621e88 | (register, 0x4000, 1) = (ram, 0x31fc80, 8)((const, 0x1e, 4)) | (register, 0x4000, 1) | (ram, 0x31fc80, 8), (const, 0x1e, 4) | inferred |
| 219 | 0x621e88 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x171, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x171, 4) | inferred |
| 220 | 0x621e88 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x171, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x171, 4) | inferred |
| 221 | 0x621e88 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x171, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x171, 4) | inferred |
| 222 | 0x621e8c | if ((register, 0x4000, 1)) goto (ram, 0x621eac, 1) |  | (ram, 0x621eac, 1), (register, 0x4000, 1) | inferred |
| 223 | 0x621e90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 224 | 0x621e90 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 225 | 0x621e90 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010d, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010d, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 226 | 0x621e94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 227 | 0x621e94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f9, 8) | inferred |
| 228 | 0x621e98 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 229 | 0x621e98 | if ((unique, 0x31500, 1)) goto (ram, 0x621edc, 1) |  | (ram, 0x621edc, 1), (unique, 0x31500, 1) | inferred |
| 230 | 0x621ea4 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x3f, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x3f, 4), (const, 0x0, 8) | inferred |
| 231 | 0x621ea4 | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x186, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x186, 4) | inferred |
| 232 | 0x621ea4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x186, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x186, 4) | inferred |
| 233 | 0x621ea4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x186, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x186, 4) | inferred |
| 234 | 0x621ea8 | if ((register, 0x4000, 1)) goto (ram, 0x621edc, 1) |  | (ram, 0x621edc, 1), (register, 0x4000, 1) | inferred |
| 235 | 0x621eac | (register, 0x5000, 8) = (ram, 0x3208d0, 8)() | (register, 0x5000, 8) | (ram, 0x3208d0, 8) | inferred |
| 236 | 0x621eac | (ram, 0xd21078, 4) = indirect((ram, 0xd21078, 4), (const, 0x18d, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (const, 0x18d, 4) | inferred |
| 237 | 0x621eac | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4) | inferred |
| 238 | 0x621eac | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x18d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x18d, 4) | inferred |
| 239 | 0x621eac | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 240 | 0x621eac | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x18d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x18d, 4) | inferred |
| 241 | 0x621eac | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 242 | 0x621eb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 243 | 0x621eb0 | (unique, 0x10000115, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000115, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 244 | 0x621eb0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000115, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000115, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 245 | 0x621eb4 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 246 | 0x621ebc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 247 | 0x621ebc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f6, 8) | inferred |
| 248 | 0x621ec0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 249 | 0x621ec0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 250 | 0x621ec4 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 251 | 0x621ec4 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 252 | 0x621ec8 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 253 | 0x621ecc | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x1000026d, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x1000026d, 4) | inferred |
| 254 | 0x621ecc | if ((unique, 0x2b00, 1)) goto (ram, 0x621edc, 1) |  | (ram, 0x621edc, 1), (unique, 0x2b00, 1) | inferred |
| 255 | 0x621ecc | (unique, 0x1000026d, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000026d, 4) | (unique, 0x78c00, 4) | inferred |
| 256 | 0x621ed4 | (unique, 0x74700, 1) = (unique, 0x4ab00, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | exact |
| 257 | 0x621ed8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 258 | 0x621ed8 | (ram, 0xd21078, 4) = indirect((register, 0x5000, 4), (const, 0x1b9, 4)) | (ram, 0xd21078, 4) | (register, 0x5000, 4), (const, 0x1b9, 4) | inferred |
| 259 | 0x621ed8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1b9, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1b9, 4) | inferred |
| 260 | 0x621ed8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1b9, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1b9, 4) | inferred |
| 261 | 0x621ed8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 262 | 0x621edc | (ram, 0xd21078, 4) = phi((ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (register, 0x5000, 4), (ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4), (ram, 0xd21078, 4), (ram, 0xd21078, 4), (regist... | inferred |
| 263 | 0x621edc | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 264 | 0x621edc | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 265 | 0x621ee8 | return  |  | (const, 0x0, 8) | inferred |
| 266 | 0x621ee8 | (ram, 0xd21078, 4) = copy((ram, 0xd21078, 4)) | (ram, 0xd21078, 4) | (ram, 0xd21078, 4) | inferred |
| 267 | 0x621ee8 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 268 | 0x621ee8 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x621cc8\n0x621ce8"]
    BB1["Block 1\n0x621cec\n0x621cf0"]
    BB2["Block 2\n0x621cf4\n0x621d14"]
    BB3["Block 3\n0x621d18\n0x621d20"]
    BB4["Block 4\n0x621d24\n0x621d40"]
    BB5["Block 5\n0x621d44\n0x621d48"]
    BB6["Block 6\n0x621d4c\n0x621d68"]
    BB7["Block 7\n0x621d6c\n0x621d70"]
    BB8["Block 8\n0x621d74\n0x621d94"]
    BB9["Block 9\n0x621d98\n0x621da0"]
    BB10["Block 10\n0x621da4\n0x621dac"]
    BB11["Block 11\n0x621db0\n0x621dbc"]
    BB12["Block 12\n0x621dc0\n0x621ddc"]
    BB13["Block 13\n0x621de0\n0x621de0"]
    BB14["Block 14\n0x621de4\n0x621dec"]
    BB15["Block 15\n0x621df0\n0x621df8"]
    BB16["Block 16\n0x621dfc\n0x621e08"]
    BB17["Block 17\n0x621e0c\n0x621e30"]
    BB18["Block 18\n0x621e34\n0x621e38"]
    BB19["Block 19\n0x621e3c\n0x621e44"]
    BB20["Block 20\n0x621e48\n0x621e50"]
    BB21["Block 21\n0x621e54\n0x621e60"]
    BB22["Block 22\n0x621e64\n0x621e7c"]
    BB23["Block 23\n0x621e80\n0x621e80"]
    BB24["Block 24\n0x621e84\n0x621e8c"]
    BB25["Block 25\n0x621e90\n0x621e98"]
    BB26["Block 26\n0x621e9c\n0x621ea8"]
    BB27["Block 27\n0x621eac\n0x621ecc"]
    BB28["Block 28\n0x621ed0\n0x621ed8"]
    BB29["Block 29\n0x621edc\n0x621ee8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB29
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x621cc8 | 0x621ce8 | 0 | 2 |
| 1 | 0x621cec | 0x621cf0 | 1 | 2 |
| 2 | 0x621cf4 | 0x621d14 | 2 | 2 |
| 3 | 0x621d18 | 0x621d20 | 1 | 2 |
| 4 | 0x621d24 | 0x621d40 | 2 | 2 |
| 5 | 0x621d44 | 0x621d48 | 1 | 1 |
| 6 | 0x621d4c | 0x621d68 | 4 | 2 |
| 7 | 0x621d6c | 0x621d70 | 1 | 1 |
| 8 | 0x621d74 | 0x621d94 | 2 | 2 |
| 9 | 0x621d98 | 0x621da0 | 1 | 2 |
| 10 | 0x621da4 | 0x621dac | 1 | 2 |
| 11 | 0x621db0 | 0x621dbc | 1 | 2 |
| 12 | 0x621dc0 | 0x621ddc | 2 | 2 |
| 13 | 0x621de0 | 0x621de0 | 1 | 1 |
| 14 | 0x621de4 | 0x621dec | 4 | 2 |
| 15 | 0x621df0 | 0x621df8 | 1 | 2 |
| 16 | 0x621dfc | 0x621e08 | 1 | 2 |
| 17 | 0x621e0c | 0x621e30 | 2 | 2 |
| 18 | 0x621e34 | 0x621e38 | 1 | 1 |
| 19 | 0x621e3c | 0x621e44 | 4 | 2 |
| 20 | 0x621e48 | 0x621e50 | 1 | 2 |
| 21 | 0x621e54 | 0x621e60 | 1 | 2 |
| 22 | 0x621e64 | 0x621e7c | 2 | 2 |
| 23 | 0x621e80 | 0x621e80 | 1 | 1 |
| 24 | 0x621e84 | 0x621e8c | 4 | 2 |
| 25 | 0x621e90 | 0x621e98 | 1 | 2 |
| 26 | 0x621e9c | 0x621ea8 | 1 | 2 |
| 27 | 0x621eac | 0x621ecc | 2 | 2 |
| 28 | 0x621ed0 | 0x621ed8 | 1 | 1 |
| 29 | 0x621edc | 0x621ee8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x621cc8\n0x621ceb"]
    BB1["Block 1\n0x621cec\n0x621cf3"]
    BB2["Block 2\n0x621cf4\n0x621d17"]
    BB3["Block 3\n0x621d18\n0x621d23"]
    BB4["Block 4\n0x621d24\n0x621d43"]
    BB5["Block 5\n0x621d44\n0x621d4b"]
    BB6["Block 6\n0x621d4c\n0x621d6b"]
    BB7["Block 7\n0x621d6c\n0x621d73"]
    BB8["Block 8\n0x621d74\n0x621d97"]
    BB9["Block 9\n0x621d98\n0x621da3"]
    BB10["Block 10\n0x621da4\n0x621daf"]
    BB11["Block 11\n0x621db0\n0x621dbf"]
    BB12["Block 12\n0x621dc0\n0x621ddf"]
    BB13["Block 13\n0x621de0\n0x621de3"]
    BB14["Block 14\n0x621de4\n0x621def"]
    BB15["Block 15\n0x621df0\n0x621dfb"]
    BB16["Block 16\n0x621dfc\n0x621e0b"]
    BB17["Block 17\n0x621e0c\n0x621e33"]
    BB18["Block 18\n0x621e34\n0x621e3b"]
    BB19["Block 19\n0x621e3c\n0x621e47"]
    BB20["Block 20\n0x621e48\n0x621e53"]
    BB21["Block 21\n0x621e54\n0x621e63"]
    BB22["Block 22\n0x621e64\n0x621e7f"]
    BB23["Block 23\n0x621e80\n0x621e83"]
    BB24["Block 24\n0x621e84\n0x621e8f"]
    BB25["Block 25\n0x621e90\n0x621e9b"]
    BB26["Block 26\n0x621e9c\n0x621eab"]
    BB27["Block 27\n0x621eac\n0x621ecf"]
    BB28["Block 28\n0x621ed0\n0x621edb"]
    BB29["Block 29\n0x621edc\n0x621eeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB29
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x621cc8 | 0x621ceb | 9 |
| 1 | 0x621cec | 0x621cf3 | 2 |
| 2 | 0x621cf4 | 0x621d17 | 9 |
| 3 | 0x621d18 | 0x621d23 | 3 |
| 4 | 0x621d24 | 0x621d43 | 8 |
| 5 | 0x621d44 | 0x621d4b | 2 |
| 6 | 0x621d4c | 0x621d6b | 8 |
| 7 | 0x621d6c | 0x621d73 | 2 |
| 8 | 0x621d74 | 0x621d97 | 9 |
| 9 | 0x621d98 | 0x621da3 | 3 |
| 10 | 0x621da4 | 0x621daf | 3 |
| 11 | 0x621db0 | 0x621dbf | 4 |
| 12 | 0x621dc0 | 0x621ddf | 8 |
| 13 | 0x621de0 | 0x621de3 | 1 |
| 14 | 0x621de4 | 0x621def | 3 |
| 15 | 0x621df0 | 0x621dfb | 3 |
| 16 | 0x621dfc | 0x621e0b | 4 |
| 17 | 0x621e0c | 0x621e33 | 10 |
| 18 | 0x621e34 | 0x621e3b | 2 |
| 19 | 0x621e3c | 0x621e47 | 3 |
| 20 | 0x621e48 | 0x621e53 | 3 |
| 21 | 0x621e54 | 0x621e63 | 4 |
| 22 | 0x621e64 | 0x621e7f | 7 |
| 23 | 0x621e80 | 0x621e83 | 1 |
| 24 | 0x621e84 | 0x621e8f | 3 |
| 25 | 0x621e90 | 0x621e9b | 3 |
| 26 | 0x621e9c | 0x621eab | 4 |
| 27 | 0x621eac | 0x621ecf | 9 |
| 28 | 0x621ed0 | 0x621edb | 3 |
| 29 | 0x621edc | 0x621eeb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 9 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 14 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 19 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 8 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (ram, 0x322af0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31fc80, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322af0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31fc80, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InputGridMenu["InputGridMenu"]
    Process_caller["Process"]
    Process_caller --> InputGridMenu
    Input_caller["Input"]
    Input_caller --> InputGridMenu
    GetPad_callee["GetPad"]
    InputGridMenu -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    InputGridMenu -->|"call"| LIB_KeyboardPressed_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    InputGridMenu -->|"call"| OS_TimeAccurate_callee
    IsPressedNegative_callee["IsPressedNegative"]
    InputGridMenu -->|"call"| IsPressedNegative_callee
    IsPressed_callee["IsPressed"]
    InputGridMenu -->|"call"| IsPressed_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    InputGridMenu -->|"call"| OS_TimeAccurate_callee
    IsPressedPositive_callee["IsPressedPositive"]
    InputGridMenu -->|"call"| IsPressedPositive_callee
    IsPressed_callee["IsPressed"]
    InputGridMenu -->|"call"| IsPressed_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    InputGridMenu -->|"call"| OS_TimeAccurate_callee
    IsPressedNegative_callee["IsPressedNegative"]
    InputGridMenu -->|"call"| IsPressedNegative_callee
    IsPressed_callee["IsPressed"]
    InputGridMenu -->|"call"| IsPressed_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    InputGridMenu -->|"call"| OS_TimeAccurate_callee
    IsPressedPositive_callee["IsPressedPositive"]
    InputGridMenu -->|"call"| IsPressedPositive_callee
    IsPressed_callee["IsPressed"]
    InputGridMenu -->|"call"| IsPressed_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    InputGridMenu -->|"call"| OS_TimeAccurate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMenuSystem` | `0x621678` |
| `Input` | `CMenuSystem` | `0x62189c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x621ce0` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x621d1c` | No | Yes | LIB_KeyboardPressed |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x621d74` | No | Yes | OS_TimeAccurate |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x621d9c` | No | Yes | IsPressedNegative |
| `IsPressed` | `CHID` | `0x326690` | `0x621db8` | No | Yes | IsPressed |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x621dc0` | No | Yes | OS_TimeAccurate |
| `IsPressedPositive` | `CHID` | `0x31fc80` | `0x621de8` | No | Yes | IsPressedPositive |
| `IsPressed` | `CHID` | `0x326690` | `0x621e04` | No | Yes | IsPressed |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x621e0c` | No | Yes | OS_TimeAccurate |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x621e40` | No | Yes | IsPressedNegative |
| `IsPressed` | `CHID` | `0x326690` | `0x621e5c` | No | Yes | IsPressed |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x621e64` | No | Yes | OS_TimeAccurate |
| `IsPressedPositive` | `CHID` | `0x31fc80` | `0x621e88` | No | Yes | IsPressedPositive |
| `IsPressed` | `CHID` | `0x326690` | `0x621ea4` | No | Yes | IsPressed |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x621eac` | No | Yes | OS_TimeAccurate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a2e0` | — | — | INDIRECTION | No | Yes |
| `0x8d7270` | — | — | DATA | No | Yes |
| `0x62186c` | CMenuSystem::Process | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6218c0` | CMenuSystem::Input | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMenuSystem::InputGridMenu | CMenuSystem | WRITE | Yes | Yes |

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

