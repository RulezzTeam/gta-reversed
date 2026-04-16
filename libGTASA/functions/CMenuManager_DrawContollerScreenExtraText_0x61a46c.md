# Function: `DrawContollerScreenExtraText`

> **Qualified Name:** `CMenuManager::DrawContollerScreenExtraText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a46c` |
| **Signature** | `void DrawContollerScreenExtraText(CMenuManager * this, int StartingYPos)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 175 |
| **Body Range** | `0x61a46c` .. `0x61a727` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:892
DWARF DIE: af1611
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawContollerScreenExtraText(CMenuManager * this, int StartingYPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61a46c
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void DrawContollerScreenExtraText(CMenuManager * this, int StartingYPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StretchX @ 0x3293a0 | CMenuManager
 * CALLEE: GetControllerSettingTextWithOrderNumber @ 0x32e0b0 | CControllerConfigManager
 * CALLEE: StretchY @ 0x325640 | CMenuManager
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * TYPE: GxtChar * | GxtChar
 * TYPE: int | int
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* Frontend_PC.cpp:892
   DWARF DIE: af1611
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawContollerScreenExtraText(CMenuManager * this, int
   StartingYPos) */

void __thiscall CMenuManager::DrawContollerScreenExtraText(CMenuManager *this,int StartingYPos)

{
  bool bVar1;
  GxtChar *pGVar2;
  int iVar3;
  e_ControllerAction eVar4;
  e_ControllerAction Action;
  int iVar5;
  float fVar6;
  float fVar7;
  CRGBA aCStack_90 [2];
  CRGBA aCStack_88 [2];
  
                    /* Unresolved local var: int CurrentYPos@[???]
                       Unresolved local var: int OptionToDisplay@[???]
                       Unresolved local var: uint32 NumOptions@[???]
                       Unresolved local var: int x_pos@[???]
                       Unresolved local var: GxtChar * ControllerActionText@[???]
                       Unresolved local var: uint8 NewLineSize@[???]
                       Unresolved local var: GxtChar * ErrText@[???] */
  if (this->RedefiningControls == '\x01') {
    eVar4 = VEHICLE_BRAKE;
    iVar3 = 0xd;
  }
  else {
    if (this->RedefiningControls != '\0') {
      return;
    }
    iVar3 = 0xf;
    bVar1 = this->m_ControlMethod != '\0';
    if (bVar1) {
      iVar3 = 0xb;
    }
    eVar4 = VEHICLE_STEER_UP;
    if (bVar1) {
      eVar4 = VEHICLE_RADIO_TRACK_SKIP;
    }
  }
  Action = PED_FIREWEAPON;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int8 OptionOrderToDisplay@[???]
                       Unresolved local var: UInt32 TimeForFlash@[???]
                       Unresolved local var: GxtChar * NoOptionSetText@[???]
                       Unresolved local var: int8 NumOfOptionsFoundWithOrder@[???] */
    fVar6 = StretchX(this,240.0);
    iVar5 = (int)fVar6;
    fVar6 = (float)StartingYPos;
    pGVar2 = CControllerConfigManager::GetControllerSettingTextWithOrderNumber
                       (&ControlsManager,Action,FIRST);
    if (pGVar2 != (GxtChar *)0x0) {
      fVar7 = StretchY(this,fVar6);
      CFont::PrintString((float)iVar5,fVar7,pGVar2);
      fVar7 = StretchX(this,75.0);
      iVar5 = (int)(fVar7 + (float)iVar5);
    }
    pGVar2 = CControllerConfigManager::GetControllerSettingTextWithOrderNumber
                       (&ControlsManager,Action,SECOND);
    if (pGVar2 != (GxtChar *)0x0) {
      fVar7 = StretchY(this,fVar6);
      CFont::PrintString((float)iVar5,fVar7,pGVar2);
      fVar7 = StretchX(this,75.0);
      iVar5 = (int)(fVar7 + (float)iVar5);
    }
    pGVar2 = CControllerConfigManager::GetControllerSettingTextWithOrderNumber
                       (&ControlsManager,Action,THIRD);
    if (pGVar2 != (GxtChar *)0x0) {
      fVar7 = StretchY(this,fVar6);
      CFont::PrintString((float)iVar5,fVar7,pGVar2);
      fVar7 = StretchX(this,75.0);
      iVar5 = (int)(fVar7 + (float)iVar5);
    }
    pGVar2 = CControllerConfigManager::GetControllerSettingTextWithOrderNumber
                       (&ControlsManager,Action,FOURTH);
    if (pGVar2 != (GxtChar *)0x0) {
      fVar7 = StretchY(this,fVar6);
      CFont::PrintString((float)iVar5,fVar7,pGVar2);
      fVar7 = StretchX(this,75.0);
      iVar5 = (int)(fVar7 + (float)iVar5);
    }
    if ((Action == this->CurrentOption) && (this->m_EditingControlOptions != '\0')) {
                    /* Begin: inline uint32 GETTIMEINMILLISECONDS(void)
                       Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
      if (0x96 < CTimer::m_snTimeInMillisecondsPauseMode - DrawContollerScreenExtraText::LastFlash)
      {
        DrawContollerScreenExtraText::ColourSwitch =
             (bool)(DrawContollerScreenExtraText::ColourSwitch ^ 1);
        DrawContollerScreenExtraText::LastFlash = CTimer::m_snTimeInMillisecondsPauseMode;
      }
      if (DrawContollerScreenExtraText::ColourSwitch != false) {
        CRGBA::CRGBA(aCStack_88,'\0','\0','\0',0xff);
        CFont::SetColor((RwRGBA)SUB84(aCStack_88,0));
        pGVar2 = CText::Get(&TheText,"FEC_QUE");
        CFont::PrintString((float)iVar5,fVar6,pGVar2);
        CRGBA::CRGBA(aCStack_90,'J','Z','k',0xff);
        CFont::SetColor((RwRGBA)SUB84(aCStack_90,0));
      }
    }
    Action = Action + PED_FIREWEAPON_ALT;
    StartingYPos = StartingYPos + iVar3;
  } while (eVar4 != Action);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61a46c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x61a46c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x61a498` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x61a498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x61a4a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 5 | `0x61a4a4` | **CBRANCH** | `` | `(ram, 0x61a4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x61a4a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x61a4a8` | **CBRANCH** | `` | `(ram, 0x61a700, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x61a4ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x61a4ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x61a4b4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 11 | `0x61a4c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x61a4c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x61a4c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x61a4c4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 15 | `0x61a4c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x61a4c8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 17 | `0x61a4c8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 18 | `0x61a4d0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 19 | `0x61a4d4` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 20 | `0x61a4d8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x61a4d8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x4060, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x61a4f4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x61a4f8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b45, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x61a500` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x61a500` | **MULTIEQUAL** | `(unique, 0x100000df, 4)` | `(register, 0x4008, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x61a500` | **MULTIEQUAL** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x61a500` | **MULTIEQUAL** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x61a500` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x61a508` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x43700000, 4)` | Direct function call |
| 30 | `0x61a508` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x61a508` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x61a508` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x61a518` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 34 | `0x61a51c` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x100000df, 4)` | P-code operation |
| 35 | `0x61a520` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e0b0, 8), (unique, 0x10000101, 8), (register, 0x40a8, 4), (...` | Direct function call |
| 36 | `0x61a520` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x61a520` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x61a520` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x61a520` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x61a528` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x61a528` | **CBRANCH** | `` | `(ram, 0x61a560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x61a534` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 43 | `0x61a538` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5140, 4)` | Direct function call |
| 44 | `0x61a538` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x61a538` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x61a538` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x61a548` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5160, 4), (register, 0x5000, 4), (re...` | Direct function call |
| 48 | `0x61a548` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x61a548` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x61a548` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x61a554` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42960000, 4)` | Direct function call |
| 52 | `0x61a554` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x61a554` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x61a554` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x61a558` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point addition |
| 56 | `0x61a55c` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 57 | `0x61a560` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x61a560` | **MULTIEQUAL** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x61a560` | **MULTIEQUAL** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x61a560` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x61a56c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e0b0, 8), (unique, 0x10000109, 8), (register, 0x40a8, 4), (...` | Direct function call |
| 62 | `0x61a56c` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x61a56c` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x61a56c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x61a56c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x61a574` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x61a574` | **CBRANCH** | `` | `(ram, 0x61a5ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x61a580` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 69 | `0x61a584` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5140, 4)` | Direct function call |
| 70 | `0x61a584` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x61a584` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x61a584` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x61a594` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5160, 4), (register, 0x5000, 4), (re...` | Direct function call |
| 74 | `0x61a594` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x61a594` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x61a594` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x61a5a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42960000, 4)` | Direct function call |
| 78 | `0x61a5a0` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x61a5a0` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x61a5a0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x61a5a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point addition |
| 82 | `0x61a5a8` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 83 | `0x61a5ac` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x61a5ac` | **MULTIEQUAL** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x61a5ac` | **MULTIEQUAL** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x61a5ac` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x61a5b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e0b0, 8), (unique, 0x10000111, 8), (register, 0x40a8, 4), (...` | Direct function call |
| 88 | `0x61a5b8` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x61a5b8` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61a5b8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x61a5b8` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x61a5c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x61a5c0` | **CBRANCH** | `` | `(ram, 0x61a5f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x61a5cc` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 95 | `0x61a5d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5140, 4)` | Direct function call |
| 96 | `0x61a5d0` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x61a5d0` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x61a5d0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x61a5e0` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5160, 4), (register, 0x5000, 4), (re...` | Direct function call |
| 100 | `0x61a5e0` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x61a5e0` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x61a5e0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x61a5ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42960000, 4)` | Direct function call |
| 104 | `0x61a5ec` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x61a5ec` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x61a5ec` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x61a5f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point addition |
| 108 | `0x61a5f4` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 109 | `0x61a5f8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x61a5f8` | **MULTIEQUAL** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x61a5f8` | **MULTIEQUAL** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x61a5f8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x61a604` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e0b0, 8), (unique, 0x10000119, 8), (register, 0x40a8, 4), (...` | Direct function call |
| 114 | `0x61a604` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x61a604` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x61a604` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x61a604` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x61a60c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x61a60c` | **CBRANCH** | `` | `(ram, 0x61a644, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x61a618` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 121 | `0x61a61c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5140, 4)` | Direct function call |
| 122 | `0x61a61c` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x61a61c` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x61a61c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x61a62c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5160, 4), (register, 0x5000, 4), (re...` | Direct function call |
| 126 | `0x61a62c` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x61a62c` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61a62c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x61a638` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42960000, 4)` | Direct function call |
| 130 | `0x61a638` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x61a638` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x61a638` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x61a63c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point addition |
| 134 | `0x61a640` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 135 | `0x61a644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x61a644` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x61a644` | **MULTIEQUAL** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x61a644` | **MULTIEQUAL** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x61a644` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x61a644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x61a648` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 142 | `0x61a64c` | **CBRANCH** | `` | `(ram, 0x61a6f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x61a650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 144 | `0x61a654` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 145 | `0x61a654` | **CBRANCH** | `` | `(ram, 0x61a6f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 146 | `0x61a660` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 147 | `0x61a670` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc560, 4), (ram, 0xd1fa00, 4)` | Integer subtraction |
| 148 | `0x61a674` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x96, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 149 | `0x61a678` | **CBRANCH** | `` | `(ram, 0x61a68c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 150 | `0x61a678` | **COPY** | `(unique, 0x10000169, 4)` | `(ram, 0xd1fa00, 4)` | Direct copy/assignment of a value |
| 151 | `0x61a67c` | **INT_XOR** | `(unique, 0x10000171, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 152 | `0x61a67c` | **CAST** | `(unique, 0x3f800, 1)` | `(unique, 0x10000171, 1)` | Type cast without changing bit representation |
| 153 | `0x61a688` | **COPY** | `(unique, 0x1000016d, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 154 | `0x61a68c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 155 | `0x61a68c` | **CBRANCH** | `` | `(ram, 0x61a6f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 156 | `0x61a68c` | **MULTIEQUAL** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (unique, 0x3f800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x61a68c` | **MULTIEQUAL** | `(ram, 0xd1fa00, 4)` | `(unique, 0x10000169, 4), (unique, 0x1000016d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x61a690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x61a6a4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 160 | `0x61a6a4` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x61a6a4` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x61a6a4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x61a6a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x61a6ac` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 165 | `0x61a6ac` | **SUBPIECE** | `(unique, 0x10000172, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x61a6ac` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x61a6ac` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x61a6ac` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x61a6ac` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| 170 | `0x61a6c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000121, 8), (unique, 0x100000f9, 8)` | Direct function call |
| 171 | `0x61a6c0` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x61a6c0` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x61a6c0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x61a6c0` | **COPY** | `(unique, 0x100000f9, 8)` | `(const, 0x85374c, 8)` | Direct copy/assignment of a value |
| 175 | `0x61a6c0` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x61a6c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 177 | `0x61a6cc` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5140, 4), (re...` | Direct function call |
| 178 | `0x61a6cc` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x61a6cc` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x61a6cc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x61a6e4` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0x4a, 1), (const, 0x5...` | Direct function call |
| 182 | `0x61a6e4` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x61a6e4` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x61a6e4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x61a6ec` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 186 | `0x61a6ec` | **SUBPIECE** | `(unique, 0x10000176, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x61a6ec` | **INDIRECT** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x61a6ec` | **INDIRECT** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x61a6ec` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x61a6ec` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| 191 | `0x61a6f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 192 | `0x61a6f0` | **MULTIEQUAL** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x61a6f0` | **MULTIEQUAL** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x61a6f0` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x61a6f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 196 | `0x61a6f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100000df, 4), (register, 0x40d8, 4)` | Integer addition |
| 197 | `0x61a6fc` | **CBRANCH** | `` | `(ram, 0x61a500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x61a700` | **COPY** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1)` | Direct copy/assignment of a value |
| 199 | `0x61a700` | **COPY** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4)` | Direct copy/assignment of a value |
| 200 | `0x61a700` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 201 | `0x61a724` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 202 | `0x61a724` | **COPY** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1)` | Direct copy/assignment of a value |
| 203 | `0x61a724` | **COPY** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4)` | Direct copy/assignment of a value |
| 204 | `0x61a724` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 205 | `0x61a724` | **COPY** | `(ram, 0xd1f9fc, 1)` | `(ram, 0xd1f9fc, 1)` | Direct copy/assignment of a value |
| 206 | `0x61a724` | **COPY** | `(ram, 0xd1fa00, 4)` | `(ram, 0xd1fa00, 4)` | Direct copy/assignment of a value |
| 207 | `0x61a724` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 208 | `0x61a724` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_XOR | Bitwise exclusive OR |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar2 | (register, 0x4000, 8) | ? | — | 145 | 168 | 23 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 186 | 209 | 23 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 229 | 252 | 23 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 270 | 293 | 23 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 402 | 412 | 10 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 665 | 2101 | 1436 |
| iVar3 | (register, 0x4048, 4) | ? | — | 665 | 1179 | 514 |
| iVar3 | (register, 0x4050, 4) | ? | — | 665 | 2097 | 1432 |
| iVar3 | (register, 0x40d8, 4) | ? | — | 444 | 2101 | 1657 |
| iVar3 | (register, 0x40d8, 4) | ? | — | 2101 | 2102 | 1 |
| eVar4 | (unique, 0x3b200, 4) | ? | — | 97 | 2104 | 2007 |
| eVar4 | (register, 0x4060, 4) | ? | — | 1282 | 2104 | 822 |
| eVar4 | (register, 0x40d0, 4) | ? | — | 436 | 2104 | 1668 |
| eVar4 | (register, 0x40d0, 4) | ? | — | 2104 | 2105 | 1 |
| Action | (unique, 0x22f00, 4) | ? | — | 428 | 2116 | 1688 |
| Action | (register, 0x40a8, 4) | ? | — | 145 | 2116 | 1971 |
| Action | (register, 0x40a8, 4) | ? | — | 2115 | 2116 | 1 |
| this | (register, 0x4000, 8) | ? | — | 133 | 2796 | 2663 |
| bVar1 | (register, 0x108, 1) | ? | — | 86 | 96 | 10 |
| StartingYPos | (unique, 0x23d00, 4) | ? | — | 444 | 2118 | 1674 |
| StartingYPos | (unique, 0x100000df, 4) | ? | — | 139 | 2118 | 1979 |
| StartingYPos | (register, 0x4008, 4) | ? | — | 2118 | 2118 | 0 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 403 | 2125 | 1722 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 278 | 2125 | 1847 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 237 | 2124 | 1887 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 194 | 2146 | 1952 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 221 | 2123 | 1902 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 264 | 2124 | 1860 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 305 | 2125 | 1820 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 137 | 2146 | 2009 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 180 | 2146 | 1966 |
| fVar6 | (register, 0x5000, 4) | ? | — | 133 | 137 | 4 |
| fVar6 | (register, 0x5140, 4) | ? | — | 139 | 412 | 273 |
| fVar7 | (register, 0x5000, 4) | ? | — | 159 | 168 | 9 |
| fVar7 | (register, 0x5000, 4) | ? | — | 174 | 175 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 200 | 209 | 9 |
| fVar7 | (register, 0x5000, 4) | ? | — | 215 | 216 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 243 | 252 | 9 |
| fVar7 | (register, 0x5000, 4) | ? | — | 258 | 259 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 284 | 293 | 9 |
| fVar7 | (register, 0x5000, 4) | ? | — | 299 | 300 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |
| StartingYPos | int | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | 0x61a4c4 | MULTIEQUAL@0x61a4d8, MULTIEQUAL@0x61a4d8 |
| iVar3 | (register, 0x40d8, 4) | 0x61a4d8 | INT_ADD@0x61a6f8 |
| eVar4 | (register, 0x40d0, 4) | 0x61a4d8 | INT_NOTEQUAL@0x61a6f4 |
| Action | (register, 0x40a8, 4) | 0x61a500 | CALL@0x61a520, CALL@0x61a56c, CALL@0x61a5b8, CALL@0x61a604, INT_EQUAL@0x61a648, INT_ADD... |
| StartingYPos | (unique, 0x100000df, 4) | 0x61a500 | INT2FLOAT@0x61a51c, INT_ADD@0x61a6f8 |
| iVar5 | (register, 0x40b8, 4) | 0x61a644 | INT2FLOAT@0x61a6c4 |
| iVar5 | (register, 0x40b8, 4) | 0x61a5f8 | INT2FLOAT@0x61a618, MULTIEQUAL@0x61a644 |
| iVar5 | (register, 0x40b8, 4) | 0x61a5ac | INT2FLOAT@0x61a5cc, MULTIEQUAL@0x61a5f8 |
| iVar5 | (register, 0x40b8, 4) | 0x61a560 | INT2FLOAT@0x61a580, MULTIEQUAL@0x61a5ac |

### SSA Def-Use Graph

Nodes: 41 | Edges: 113

## Decompiler AST

Nodes: 444 | Edges: 443

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61a46c | — |
| block_1 | BlockNode | B1 | 0x61a4d0 | — |
| block_2 | BlockNode | B2 | 0x61a4a8 | — |
| block_3 | BlockNode | B3 | 0x61a700 | — |
| block_4 | BlockNode | B4 | 0x61a4ac | — |
| block_5 | BlockNode | B5 | 0x61a4c4 | — |
| block_6 | BlockNode | B6 | 0x61a4c4 | — |
| block_7 | BlockNode | B7 | 0x61a4c8 | — |
| block_8 | BlockNode | B8 | 0x61a4d8 | — |
| block_9 | BlockNode | B9 | 0x61a500 | — |
| block_10 | BlockNode | B10 | 0x61a52c | — |
| block_11 | BlockNode | B11 | 0x61a560 | — |
| block_12 | BlockNode | B12 | 0x61a578 | — |
| block_13 | BlockNode | B13 | 0x61a5ac | — |
| block_14 | BlockNode | B14 | 0x61a5c4 | — |
| block_15 | BlockNode | B15 | 0x61a5f8 | — |
| block_16 | BlockNode | B16 | 0x61a610 | — |
| block_17 | BlockNode | B17 | 0x61a644 | — |
| block_18 | BlockNode | B18 | 0x61a650 | — |
| block_19 | BlockNode | B19 | 0x61a658 | — |
| block_20 | BlockNode | B20 | 0x61a67c | — |
| block_21 | BlockNode | B21 | 0x61a68c | — |
| block_22 | BlockNode | B22 | 0x61a690 | — |
| block_23 | BlockNode | B23 | 0x61a6f0 | — |
| block_24 | BlockNode | B24 | 0x61a700 | — |
| stmt_0 | StmtNode | assignment | 0x61a46c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x61a46c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | load | 0x61a498 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x61a498 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x87, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x61a4a0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x61a4a4 | 5 |
| expr_11 | ExprNode | None (ram, 0x61a4d0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x61a4a8 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x61a4a8 | 7 |
| expr_15 | ExprNode | None (ram, 0x61a700, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | load | 0x61a4ac | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x61a4ac | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x61a4b4 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 4) (const, 0xf, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61a4c0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x61a4c4 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x61a4c4 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61a4c4 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (const, 0xb, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x61a4c8 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x61a4c8 | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 4) (const, 0x1c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61a4c8 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 4) (const, 0x16, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x61a4d0 | 18 |
| expr_37 | ExprNode | (register, 0x40d0, 4) (const, 0x19, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x61a4d4 | 19 |
| expr_39 | ExprNode | (register, 0x40d8, 4) (const, 0xd, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x61a4d8 | 20 |
| expr_41 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x3b200, 4), (unique, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x61a4d8 | 21 |
| expr_43 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x4060, 4), (unique, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x61a4f4 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x61a4f8 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x1b45, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x61a500 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61a500 | 25 |
| expr_51 | ExprNode | (unique, 0x100000df, 4) (register, 0x4008, 4), (unique, 0x23d00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61a500 | 26 |
| expr_53 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x61a500 | 27 |
| expr_55 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x61a500 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_58 | StmtNode | call | 0x61a508 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x43... | — | — |
| stmt_60 | StmtNode | assignment | 0x61a508 | 30 |
| expr_61 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0x85, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61a508 | 31 |
| expr_63 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0x85, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61a508 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x85, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x61a518 | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x61a51c | 34 |
| expr_69 | ExprNode | (register, 0x5140, 4) (unique, 0x100000df, 4) | — | — |
| stmt_70 | StmtNode | call | 0x61a520 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x32e0b0, 8), (unique, 0x10000101, 8), (register,... | — | — |
| stmt_72 | StmtNode | assignment | 0x61a520 | 36 |
| expr_73 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0x91, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61a520 | 37 |
| expr_75 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0x91, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61a520 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x91, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61a520 | 39 |
| expr_79 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x61a528 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x61a528 | 41 |
| expr_83 | ExprNode | None (ram, 0x61a560, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x61a534 | 42 |
| expr_85 | ExprNode | (register, 0x5160, 4) (register, 0x40b8, 4) | — | — |
| stmt_86 | StmtNode | call | 0x61a538 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x61a538 | 44 |
| expr_89 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0x9f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61a538 | 45 |
| expr_91 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0x9f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61a538 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x9f, 4) | — | — |
| stmt_94 | StmtNode | call | 0x61a548 | 47 |
| expr_95 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5160, 4), (register, 0x5000, 4), (regis... | — | — |
| stmt_96 | StmtNode | assignment | 0x61a548 | 48 |
| expr_97 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0xa8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x61a548 | 49 |
| expr_99 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0xa8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61a548 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xa8, 4) | — | — |
| stmt_102 | StmtNode | call | 0x61a554 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42... | — | — |
| stmt_104 | StmtNode | assignment | 0x61a554 | 52 |
| expr_105 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0xae, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x61a554 | 53 |
| expr_107 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0xae, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x61a554 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xae, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x61a558 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x61a55c | 56 |
| expr_113 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61a560 | 57 |
| expr_115 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x61a560 | 58 |
| expr_117 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x61a560 | 59 |
| expr_119 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x61a560 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_122 | StmtNode | call | 0x61a56c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32e0b0, 8), (unique, 0x10000109, 8), (register,... | — | — |
| stmt_124 | StmtNode | assignment | 0x61a56c | 62 |
| expr_125 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0xba, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61a56c | 63 |
| expr_127 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0xba, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x61a56c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xba, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x61a56c | 65 |
| expr_131 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x61a574 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x61a574 | 67 |
| expr_135 | ExprNode | None (ram, 0x61a5ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x61a580 | 68 |
| expr_137 | ExprNode | (register, 0x5160, 4) (register, 0x40b8, 4) | — | — |
| stmt_138 | StmtNode | call | 0x61a584 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_140 | StmtNode | assignment | 0x61a584 | 70 |
| expr_141 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0xc8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x61a584 | 71 |
| expr_143 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0xc8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x61a584 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xc8, 4) | — | — |
| stmt_146 | StmtNode | call | 0x61a594 | 73 |
| expr_147 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5160, 4), (register, 0x5000, 4), (regis... | — | — |
| stmt_148 | StmtNode | assignment | 0x61a594 | 74 |
| expr_149 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0xd1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x61a594 | 75 |
| expr_151 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0xd1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61a594 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xd1, 4) | — | — |
| stmt_154 | StmtNode | call | 0x61a5a0 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42... | — | — |
| stmt_156 | StmtNode | assignment | 0x61a5a0 | 78 |
| expr_157 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0xd7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61a5a0 | 79 |
| expr_159 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0xd7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61a5a0 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xd7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61a5a4 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61a5a8 | 82 |
| expr_165 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61a5ac | 83 |
| expr_167 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61a5ac | 84 |
| expr_169 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x61a5ac | 85 |
| expr_171 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61a5ac | 86 |
| expr_173 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_174 | StmtNode | call | 0x61a5b8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x32e0b0, 8), (unique, 0x10000111, 8), (register,... | — | — |
| stmt_176 | StmtNode | assignment | 0x61a5b8 | 88 |
| expr_177 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0xe5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61a5b8 | 89 |
| expr_179 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0xe5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61a5b8 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xe5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61a5b8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x61a5c0 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x61a5c0 | 93 |
| expr_187 | ExprNode | None (ram, 0x61a5f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x61a5cc | 94 |
| expr_189 | ExprNode | (register, 0x5160, 4) (register, 0x40b8, 4) | — | — |
| stmt_190 | StmtNode | call | 0x61a5d0 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_192 | StmtNode | assignment | 0x61a5d0 | 96 |
| expr_193 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0xf3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x61a5d0 | 97 |
| expr_195 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0xf3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x61a5d0 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xf3, 4) | — | — |
| stmt_198 | StmtNode | call | 0x61a5e0 | 99 |
| expr_199 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5160, 4), (register, 0x5000, 4), (regis... | — | — |
| stmt_200 | StmtNode | assignment | 0x61a5e0 | 100 |
| expr_201 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0xfc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61a5e0 | 101 |
| expr_203 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0xfc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61a5e0 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xfc, 4) | — | — |
| stmt_206 | StmtNode | call | 0x61a5ec | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42... | — | — |
| stmt_208 | StmtNode | assignment | 0x61a5ec | 104 |
| expr_209 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0x102, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61a5ec | 105 |
| expr_211 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0x102, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x61a5ec | 106 |
| expr_213 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x102, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x61a5f0 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x61a5f4 | 108 |
| expr_217 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61a5f8 | 109 |
| expr_219 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61a5f8 | 110 |
| expr_221 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x61a5f8 | 111 |
| expr_223 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x61a5f8 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_226 | StmtNode | call | 0x61a604 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x32e0b0, 8), (unique, 0x10000119, 8), (register,... | — | — |
| stmt_228 | StmtNode | assignment | 0x61a604 | 114 |
| expr_229 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0x10e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x61a604 | 115 |
| expr_231 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0x10e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x61a604 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x10e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x61a604 | 117 |
| expr_235 | ExprNode | (unique, 0x10000119, 8) (const, 0x0, 8), (const, 0xcbbc28, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x61a60c | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x61a60c | 119 |
| expr_239 | ExprNode | None (ram, 0x61a644, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x61a618 | 120 |
| expr_241 | ExprNode | (register, 0x5160, 4) (register, 0x40b8, 4) | — | — |
| stmt_242 | StmtNode | call | 0x61a61c | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x61a61c | 122 |
| expr_245 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0x11c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x61a61c | 123 |
| expr_247 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0x11c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x61a61c | 124 |
| expr_249 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x11c, 4) | — | — |
| stmt_250 | StmtNode | call | 0x61a62c | 125 |
| expr_251 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5160, 4), (register, 0x5000, 4), (regis... | — | — |
| stmt_252 | StmtNode | assignment | 0x61a62c | 126 |
| expr_253 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0x125, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x61a62c | 127 |
| expr_255 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0x125, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61a62c | 128 |
| expr_257 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x125, 4) | — | — |
| stmt_258 | StmtNode | call | 0x61a638 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42... | — | — |
| stmt_260 | StmtNode | assignment | 0x61a638 | 130 |
| expr_261 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0x12b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61a638 | 131 |
| expr_263 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0x12b, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x61a638 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x12b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61a63c | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61a640 | 134 |
| expr_269 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | load | 0x61a644 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x61a644 | 136 |
| expr_273 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x61a644 | 137 |
| expr_275 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x61a644 | 138 |
| expr_277 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x61a644 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x61a644 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x61a648 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x61a64c | 142 |
| expr_285 | ExprNode | None (ram, 0x61a6f0, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | load | 0x61a650 | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x61a654 | 144 |
| expr_289 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x61a654 | 145 |
| expr_291 | ExprNode | None (ram, 0x61a6f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x61a660 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x61a670 | 147 |
| expr_295 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc560, 4), (ram, 0xd1fa00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x61a674 | 148 |
| expr_297 | ExprNode | (register, 0x105, 1) (const, 0x96, 4), (unique, 0x79a00, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x61a678 | 149 |
| expr_299 | ExprNode | None (ram, 0x61a68c, 1), (register, 0x105, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x61a678 | 150 |
| expr_301 | ExprNode | (unique, 0x10000169, 4) (ram, 0xd1fa00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x61a67c | 151 |
| expr_303 | ExprNode | (unique, 0x10000171, 1) (ram, 0xd1f9fc, 1), (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x61a67c | 152 |
| expr_305 | ExprNode | (unique, 0x3f800, 1) (unique, 0x10000171, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x61a688 | 153 |
| expr_307 | ExprNode | (unique, 0x1000016d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x61a68c | 154 |
| expr_309 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1f9fc, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x61a68c | 155 |
| expr_311 | ExprNode | None (ram, 0x61a6f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x61a68c | 156 |
| expr_313 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (unique, 0x3f800, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x61a68c | 157 |
| expr_315 | ExprNode | (ram, 0xd1fa00, 4) (unique, 0x10000169, 4), (unique, 0x1000016d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x61a690 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_318 | StmtNode | call | 0x61a6a4 | 159 |
| expr_319 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_320 | StmtNode | assignment | 0x61a6a4 | 160 |
| expr_321 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0x17c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61a6a4 | 161 |
| expr_323 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0x17c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61a6a4 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x17c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61a6a8 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_328 | StmtNode | call | 0x61a6ac | 164 |
| expr_329 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x61a6ac | 165 |
| expr_331 | ExprNode | (unique, 0x10000172, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x61a6ac | 166 |
| expr_333 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0x185, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x61a6ac | 167 |
| expr_335 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0x185, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x61a6ac | 168 |
| expr_337 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x185, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x61a6ac | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (unique, 0x10000172, 4) | — | — |
| stmt_340 | StmtNode | call | 0x61a6c0 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000121, 8), (unique, 0... | — | — |
| stmt_342 | StmtNode | assignment | 0x61a6c0 | 171 |
| expr_343 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0x192, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x61a6c0 | 172 |
| expr_345 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0x192, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x61a6c0 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x192, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x61a6c0 | 174 |
| expr_349 | ExprNode | (unique, 0x100000f9, 8) (const, 0x85374c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x61a6c0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000121, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x61a6c4 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x40b8, 4) | — | — |
| stmt_354 | StmtNode | call | 0x61a6cc | 177 |
| expr_355 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5140, 4), (regis... | — | — |
| stmt_356 | StmtNode | assignment | 0x61a6cc | 178 |
| expr_357 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0x19c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x61a6cc | 179 |
| expr_359 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0x19c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x61a6cc | 180 |
| expr_361 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x19c, 4) | — | — |
| stmt_362 | StmtNode | call | 0x61a6e4 | 181 |
| expr_363 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x4a, 1), (const, 0x5a, ... | — | — |
| stmt_364 | StmtNode | assignment | 0x61a6e4 | 182 |
| expr_365 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0x1a5, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x61a6e4 | 183 |
| expr_367 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0x1a5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x61a6e4 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x1a5, 4) | — | — |
| stmt_370 | StmtNode | call | 0x61a6ec | 185 |
| expr_371 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61a6ec | 186 |
| expr_373 | ExprNode | (unique, 0x10000176, 4) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x61a6ec | 187 |
| expr_375 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (const, 0x1a8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x61a6ec | 188 |
| expr_377 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (const, 0x1a8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x61a6ec | 189 |
| expr_379 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x1a8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x61a6ec | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (unique, 0x10000176, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x61a6f0 | 191 |
| expr_383 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x61a6f0 | 192 |
| expr_385 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1)... | — | — |
| stmt_386 | StmtNode | assignment | 0x61a6f0 | 193 |
| expr_387 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4)... | — | — |
| stmt_388 | StmtNode | assignment | 0x61a6f0 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)... | — | — |
| stmt_390 | StmtNode | assignment | 0x61a6f4 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x61a6f8 | 196 |
| expr_393 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100000df, 4), (register, 0x40d8, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x61a6fc | 197 |
| expr_395 | ExprNode | None (ram, 0x61a500, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x61a700 | 198 |
| expr_397 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x61a700 | 199 |
| expr_399 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x61a700 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_402 | StmtNode | return | 0x61a724 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x61a724 | 202 |
| expr_405 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x61a724 | 203 |
| expr_407 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x61a724 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x61a724 | 205 |
| expr_411 | ExprNode | (ram, 0xd1f9fc, 1) (ram, 0xd1f9fc, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x61a724 | 206 |
| expr_413 | ExprNode | (ram, 0xd1fa00, 4) (ram, 0xd1fa00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61a724 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_416 | StmtNode | return | 0x61a724 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61a46c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x61a46c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x61a498 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x61a498 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x87, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x87, 8) | inferred |
| 4 | 0x61a4a0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 5 | 0x61a4a4 | if ((register, 0x108, 1)) goto (ram, 0x61a4d0, 1) |  | (ram, 0x61a4d0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x61a4a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x61a4a8 | if ((unique, 0x31300, 1)) goto (ram, 0x61a700, 1) |  | (ram, 0x61a700, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x61a4ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x61a4ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 10 | 0x61a4b4 | (register, 0x4050, 4) = copy((const, 0xf, 4)) | (register, 0x4050, 4) | (const, 0xf, 4) | inferred |
| 11 | 0x61a4c0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x61a4c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x61a4c4 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 14 | 0x61a4c4 | (register, 0x4048, 4) = copy((const, 0xb, 4)) | (register, 0x4048, 4) | (const, 0xb, 4) | inferred |
| 15 | 0x61a4c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x61a4c8 | (unique, 0x3b200, 4) = copy((const, 0x1c, 4)) | (unique, 0x3b200, 4) | (const, 0x1c, 4) | inferred |
| 17 | 0x61a4c8 | (register, 0x4060, 4) = copy((const, 0x16, 4)) | (register, 0x4060, 4) | (const, 0x16, 4) | inferred |
| 18 | 0x61a4d0 | (register, 0x40d0, 4) = copy((const, 0x19, 4)) | (register, 0x40d0, 4) | (const, 0x19, 4) | inferred |
| 19 | 0x61a4d4 | (register, 0x40d8, 4) = copy((const, 0xd, 4)) | (register, 0x40d8, 4) | (const, 0xd, 4) | inferred |
| 20 | 0x61a4d8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 21 | 0x61a4d8 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x4060, 4), (unique, 0x3b200, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x4060, 4), (unique, 0x3b200, 4) | inferred |
| 22 | 0x61a4f4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x61a4f8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b45, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1b45, 8) | inferred |
| 24 | 0x61a500 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 25 | 0x61a500 | (unique, 0x100000df, 4) = phi((register, 0x4008, 4), (unique, 0x23d00, 4)) | (unique, 0x100000df, 4) | (register, 0x4008, 4), (unique, 0x23d00, 4) | inferred |
| 26 | 0x61a500 | (ram, 0xd1f9fc, 1) = phi((ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1) | inferred |
| 27 | 0x61a500 | (ram, 0xd1fa00, 4) = phi((ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4) | inferred |
| 28 | 0x61a500 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 29 | 0x61a508 | (register, 0x5000, 4) = (ram, 0x3293a0, 8)((register, 0x4000, 8), (const, 0x43700000, 4)) | (register, 0x5000, 4) | (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x43700000, 4) | inferred |
| 30 | 0x61a508 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0x85, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0x85, 4) | inferred |
| 31 | 0x61a508 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0x85, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0x85, 4) | inferred |
| 32 | 0x61a508 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x85, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x85, 4) | inferred |
| 33 | 0x61a518 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x61a51c | (register, 0x5140, 4) = int2float((unique, 0x100000df, 4)) | (register, 0x5140, 4) | (unique, 0x100000df, 4) | inferred |
| 35 | 0x61a520 | (register, 0x4000, 8) = (ram, 0x32e0b0, 8)((unique, 0x10000101, 8), (register, 0x40a8, 4), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32e0b0, 8), (unique, 0x10000101, 8), (register, 0x40a8, 4),... | inferred |
| 36 | 0x61a520 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0x91, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0x91, 4) | inferred |
| 37 | 0x61a520 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0x91, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0x91, 4) | inferred |
| 38 | 0x61a520 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x91, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x91, 4) | inferred |
| 39 | 0x61a520 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 40 | 0x61a528 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x61a528 | if ((unique, 0x31600, 1)) goto (ram, 0x61a560, 1) |  | (ram, 0x61a560, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x61a534 | (register, 0x5160, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5160, 4) | (register, 0x40b8, 4) | inferred |
| 43 | 0x61a538 | (register, 0x5000, 4) = (ram, 0x325640, 8)((register, 0x4000, 8), (register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5140, 4) | inferred |
| 44 | 0x61a538 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0x9f, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0x9f, 4) | inferred |
| 45 | 0x61a538 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0x9f, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0x9f, 4) | inferred |
| 46 | 0x61a538 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x9f, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x9f, 4) | inferred |
| 47 | 0x61a548 | (ram, 0x329bc0, 8)((register, 0x5160, 4), (register, 0x5000, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5160, 4), (register, 0x5000, 4), (... | inferred |
| 48 | 0x61a548 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0xa8, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0xa8, 4) | inferred |
| 49 | 0x61a548 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0xa8, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0xa8, 4) | inferred |
| 50 | 0x61a548 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xa8, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xa8, 4) | inferred |
| 51 | 0x61a554 | (register, 0x5000, 4) = (ram, 0x3293a0, 8)((register, 0x4000, 8), (const, 0x42960000, 4)) | (register, 0x5000, 4) | (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42960000, 4) | inferred |
| 52 | 0x61a554 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0xae, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0xae, 4) | inferred |
| 53 | 0x61a554 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0xae, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0xae, 4) | inferred |
| 54 | 0x61a554 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xae, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xae, 4) | inferred |
| 55 | 0x61a558 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 56 | 0x61a55c | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x61a560 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 58 | 0x61a560 | (ram, 0xd1f9fc, 1) = phi((ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1) | inferred |
| 59 | 0x61a560 | (ram, 0xd1fa00, 4) = phi((ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4) | inferred |
| 60 | 0x61a560 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 61 | 0x61a56c | (register, 0x4000, 8) = (ram, 0x32e0b0, 8)((unique, 0x10000109, 8), (register, 0x40a8, 4), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x32e0b0, 8), (unique, 0x10000109, 8), (register, 0x40a8, 4),... | inferred |
| 62 | 0x61a56c | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0xba, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0xba, 4) | inferred |
| 63 | 0x61a56c | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0xba, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0xba, 4) | inferred |
| 64 | 0x61a56c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xba, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xba, 4) | inferred |
| 65 | 0x61a56c | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 66 | 0x61a574 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x61a574 | if ((unique, 0x31600, 1)) goto (ram, 0x61a5ac, 1) |  | (ram, 0x61a5ac, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x61a580 | (register, 0x5160, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5160, 4) | (register, 0x40b8, 4) | inferred |
| 69 | 0x61a584 | (register, 0x5000, 4) = (ram, 0x325640, 8)((register, 0x4000, 8), (register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5140, 4) | inferred |
| 70 | 0x61a584 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0xc8, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0xc8, 4) | inferred |
| 71 | 0x61a584 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0xc8, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0xc8, 4) | inferred |
| 72 | 0x61a584 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xc8, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xc8, 4) | inferred |
| 73 | 0x61a594 | (ram, 0x329bc0, 8)((register, 0x5160, 4), (register, 0x5000, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5160, 4), (register, 0x5000, 4), (... | inferred |
| 74 | 0x61a594 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0xd1, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0xd1, 4) | inferred |
| 75 | 0x61a594 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0xd1, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0xd1, 4) | inferred |
| 76 | 0x61a594 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd1, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd1, 4) | inferred |
| 77 | 0x61a5a0 | (register, 0x5000, 4) = (ram, 0x3293a0, 8)((register, 0x4000, 8), (const, 0x42960000, 4)) | (register, 0x5000, 4) | (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42960000, 4) | inferred |
| 78 | 0x61a5a0 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0xd7, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0xd7, 4) | inferred |
| 79 | 0x61a5a0 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0xd7, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0xd7, 4) | inferred |
| 80 | 0x61a5a0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd7, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd7, 4) | inferred |
| 81 | 0x61a5a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 82 | 0x61a5a8 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 83 | 0x61a5ac | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 84 | 0x61a5ac | (ram, 0xd1f9fc, 1) = phi((ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1) | inferred |
| 85 | 0x61a5ac | (ram, 0xd1fa00, 4) = phi((ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4) | inferred |
| 86 | 0x61a5ac | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 87 | 0x61a5b8 | (register, 0x4000, 8) = (ram, 0x32e0b0, 8)((unique, 0x10000111, 8), (register, 0x40a8, 4), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x32e0b0, 8), (unique, 0x10000111, 8), (register, 0x40a8, 4),... | inferred |
| 88 | 0x61a5b8 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0xe5, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0xe5, 4) | inferred |
| 89 | 0x61a5b8 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0xe5, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0xe5, 4) | inferred |
| 90 | 0x61a5b8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xe5, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xe5, 4) | inferred |
| 91 | 0x61a5b8 | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 92 | 0x61a5c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x61a5c0 | if ((unique, 0x31600, 1)) goto (ram, 0x61a5f8, 1) |  | (ram, 0x61a5f8, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x61a5cc | (register, 0x5160, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5160, 4) | (register, 0x40b8, 4) | inferred |
| 95 | 0x61a5d0 | (register, 0x5000, 4) = (ram, 0x325640, 8)((register, 0x4000, 8), (register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5140, 4) | inferred |
| 96 | 0x61a5d0 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0xf3, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0xf3, 4) | inferred |
| 97 | 0x61a5d0 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0xf3, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0xf3, 4) | inferred |
| 98 | 0x61a5d0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xf3, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xf3, 4) | inferred |
| 99 | 0x61a5e0 | (ram, 0x329bc0, 8)((register, 0x5160, 4), (register, 0x5000, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5160, 4), (register, 0x5000, 4), (... | inferred |
| 100 | 0x61a5e0 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0xfc, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0xfc, 4) | inferred |
| 101 | 0x61a5e0 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0xfc, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0xfc, 4) | inferred |
| 102 | 0x61a5e0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xfc, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xfc, 4) | inferred |
| 103 | 0x61a5ec | (register, 0x5000, 4) = (ram, 0x3293a0, 8)((register, 0x4000, 8), (const, 0x42960000, 4)) | (register, 0x5000, 4) | (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42960000, 4) | inferred |
| 104 | 0x61a5ec | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0x102, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0x102, 4) | inferred |
| 105 | 0x61a5ec | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0x102, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0x102, 4) | inferred |
| 106 | 0x61a5ec | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x102, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x102, 4) | inferred |
| 107 | 0x61a5f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 108 | 0x61a5f4 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 109 | 0x61a5f8 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 110 | 0x61a5f8 | (ram, 0xd1f9fc, 1) = phi((ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1) | inferred |
| 111 | 0x61a5f8 | (ram, 0xd1fa00, 4) = phi((ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4) | inferred |
| 112 | 0x61a5f8 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 113 | 0x61a604 | (register, 0x4000, 8) = (ram, 0x32e0b0, 8)((unique, 0x10000119, 8), (register, 0x40a8, 4), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e0b0, 8), (unique, 0x10000119, 8), (register, 0x40a8, 4),... | inferred |
| 114 | 0x61a604 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0x10e, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0x10e, 4) | inferred |
| 115 | 0x61a604 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0x10e, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0x10e, 4) | inferred |
| 116 | 0x61a604 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x10e, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x10e, 4) | inferred |
| 117 | 0x61a604 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0xcbbc28, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0xcbbc28, 8) | inferred |
| 118 | 0x61a60c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x61a60c | if ((unique, 0x31600, 1)) goto (ram, 0x61a644, 1) |  | (ram, 0x61a644, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x61a618 | (register, 0x5160, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5160, 4) | (register, 0x40b8, 4) | inferred |
| 121 | 0x61a61c | (register, 0x5000, 4) = (ram, 0x325640, 8)((register, 0x4000, 8), (register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5140, 4) | inferred |
| 122 | 0x61a61c | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0x11c, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0x11c, 4) | inferred |
| 123 | 0x61a61c | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0x11c, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0x11c, 4) | inferred |
| 124 | 0x61a61c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x11c, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x11c, 4) | inferred |
| 125 | 0x61a62c | (ram, 0x329bc0, 8)((register, 0x5160, 4), (register, 0x5000, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5160, 4), (register, 0x5000, 4), (... | inferred |
| 126 | 0x61a62c | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0x125, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0x125, 4) | inferred |
| 127 | 0x61a62c | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0x125, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0x125, 4) | inferred |
| 128 | 0x61a62c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x125, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x125, 4) | inferred |
| 129 | 0x61a638 | (register, 0x5000, 4) = (ram, 0x3293a0, 8)((register, 0x4000, 8), (const, 0x42960000, 4)) | (register, 0x5000, 4) | (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42960000, 4) | inferred |
| 130 | 0x61a638 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0x12b, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0x12b, 4) | inferred |
| 131 | 0x61a638 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0x12b, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0x12b, 4) | inferred |
| 132 | 0x61a638 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x12b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x12b, 4) | inferred |
| 133 | 0x61a63c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 134 | 0x61a640 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 135 | 0x61a644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x61a644 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 137 | 0x61a644 | (ram, 0xd1f9fc, 1) = phi((ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1) | inferred |
| 138 | 0x61a644 | (ram, 0xd1fa00, 4) = phi((ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4) | inferred |
| 139 | 0x61a644 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 140 | 0x61a644 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 141 | 0x61a648 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (unique, 0x48f00, 4) | inferred |
| 142 | 0x61a64c | if ((register, 0x108, 1)) goto (ram, 0x61a6f0, 1) |  | (ram, 0x61a6f0, 1), (register, 0x108, 1) | inferred |
| 143 | 0x61a650 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 144 | 0x61a654 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 145 | 0x61a654 | if ((unique, 0x31500, 1)) goto (ram, 0x61a6f0, 1) |  | (ram, 0x61a6f0, 1), (unique, 0x31500, 1) | inferred |
| 146 | 0x61a660 | (unique, 0x48f00, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc560, 4) | inferred |
| 147 | 0x61a670 | (unique, 0x79a00, 4) = (ram, 0xcdc560, 4) - (ram, 0xd1fa00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc560, 4), (ram, 0xd1fa00, 4) | exact |
| 148 | 0x61a674 | (register, 0x105, 1) = int_less((const, 0x96, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x96, 4), (unique, 0x79a00, 4) | inferred |
| 149 | 0x61a678 | if ((register, 0x105, 1)) goto (ram, 0x61a68c, 1) |  | (ram, 0x61a68c, 1), (register, 0x105, 1) | inferred |
| 150 | 0x61a678 | (unique, 0x10000169, 4) = copy((ram, 0xd1fa00, 4)) | (unique, 0x10000169, 4) | (ram, 0xd1fa00, 4) | inferred |
| 151 | 0x61a67c | (unique, 0x10000171, 1) = int_xor((ram, 0xd1f9fc, 1), (const, 0x1, 1)) | (unique, 0x10000171, 1) | (ram, 0xd1f9fc, 1), (const, 0x1, 1) | inferred |
| 152 | 0x61a67c | (unique, 0x3f800, 1) = cast((unique, 0x10000171, 1)) | (unique, 0x3f800, 1) | (unique, 0x10000171, 1) | inferred |
| 153 | 0x61a688 | (unique, 0x1000016d, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000016d, 4) | (unique, 0x48f00, 4) | inferred |
| 154 | 0x61a68c | (unique, 0x31500, 1) = int_notequal((ram, 0xd1f9fc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd1f9fc, 1), (const, 0x0, 1) | inferred |
| 155 | 0x61a68c | if ((unique, 0x31500, 1)) goto (ram, 0x61a6f0, 1) |  | (ram, 0x61a6f0, 1), (unique, 0x31500, 1) | inferred |
| 156 | 0x61a68c | (ram, 0xd1f9fc, 1) = phi((ram, 0xd1f9fc, 1), (unique, 0x3f800, 1)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (unique, 0x3f800, 1) | inferred |
| 157 | 0x61a68c | (ram, 0xd1fa00, 4) = phi((unique, 0x10000169, 4), (unique, 0x1000016d, 4)) | (ram, 0xd1fa00, 4) | (unique, 0x10000169, 4), (unique, 0x1000016d, 4) | inferred |
| 158 | 0x61a690 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 159 | 0x61a6a4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 160 | 0x61a6a4 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0x17c, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0x17c, 4) | inferred |
| 161 | 0x61a6a4 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0x17c, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0x17c, 4) | inferred |
| 162 | 0x61a6a4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x17c, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x17c, 4) | inferred |
| 163 | 0x61a6a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 164 | 0x61a6ac | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 165 | 0x61a6ac | (unique, 0x10000172, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000172, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 166 | 0x61a6ac | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0x185, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0x185, 4) | inferred |
| 167 | 0x61a6ac | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0x185, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0x185, 4) | inferred |
| 168 | 0x61a6ac | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x185, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x185, 4) | inferred |
| 169 | 0x61a6ac | (register, 0x4000, 4) = cast((unique, 0x10000172, 4)) | (register, 0x4000, 4) | (unique, 0x10000172, 4) | inferred |
| 170 | 0x61a6c0 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000121, 8), (unique, 0x100000f9, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000121, 8), (unique, 0x100000f9, 8) | inferred |
| 171 | 0x61a6c0 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0x192, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0x192, 4) | inferred |
| 172 | 0x61a6c0 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0x192, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0x192, 4) | inferred |
| 173 | 0x61a6c0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x192, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x192, 4) | inferred |
| 174 | 0x61a6c0 | (unique, 0x100000f9, 8) = copy((const, 0x85374c, 8)) | (unique, 0x100000f9, 8) | (const, 0x85374c, 8) | inferred |
| 175 | 0x61a6c0 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 176 | 0x61a6c4 | (register, 0x5000, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5000, 4) | (register, 0x40b8, 4) | inferred |
| 177 | 0x61a6cc | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5140, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5140, 4), (... | inferred |
| 178 | 0x61a6cc | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0x19c, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0x19c, 4) | inferred |
| 179 | 0x61a6cc | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0x19c, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0x19c, 4) | inferred |
| 180 | 0x61a6cc | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x19c, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x19c, 4) | inferred |
| 181 | 0x61a6e4 | (ram, 0x327980, 8)((register, 0x8, 8), (const, 0x4a, 1), (const, 0x5a, 1), (const, 0x6b, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x4a, 1), (const, 0... | inferred |
| 182 | 0x61a6e4 | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0x1a5, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0x1a5, 4) | inferred |
| 183 | 0x61a6e4 | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0x1a5, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0x1a5, 4) | inferred |
| 184 | 0x61a6e4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1a5, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1a5, 4) | inferred |
| 185 | 0x61a6ec | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 186 | 0x61a6ec | (unique, 0x10000176, 4) = subpiece((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000176, 4) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 187 | 0x61a6ec | (ram, 0xd1f9fc, 1) = indirect((ram, 0xd1f9fc, 1), (const, 0x1a8, 4)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (const, 0x1a8, 4) | inferred |
| 188 | 0x61a6ec | (ram, 0xd1fa00, 4) = indirect((ram, 0xd1fa00, 4), (const, 0x1a8, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (const, 0x1a8, 4) | inferred |
| 189 | 0x61a6ec | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1a8, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1a8, 4) | inferred |
| 190 | 0x61a6ec | (register, 0x4000, 4) = cast((unique, 0x10000176, 4)) | (register, 0x4000, 4) | (unique, 0x10000176, 4) | inferred |
| 191 | 0x61a6f0 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 192 | 0x61a6f0 | (ram, 0xd1f9fc, 1) = phi((ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1), (ram, 0xd1f9fc, 1), (ram, 0... | inferred |
| 193 | 0x61a6f0 | (ram, 0xd1fa00, 4) = phi((ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4), (ram, 0xd1fa00, 4), (ram, 0... | inferred |
| 194 | 0x61a6f0 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0... | inferred |
| 195 | 0x61a6f4 | (register, 0x108, 1) = int_notequal((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 196 | 0x61a6f8 | (unique, 0x23d00, 4) = (unique, 0x100000df, 4) + (register, 0x40d8, 4) | (unique, 0x23d00, 4) | (unique, 0x100000df, 4), (register, 0x40d8, 4) | exact |
| 197 | 0x61a6fc | if ((register, 0x108, 1)) goto (ram, 0x61a500, 1) |  | (ram, 0x61a500, 1), (register, 0x108, 1) | inferred |
| 198 | 0x61a700 | (ram, 0xd1f9fc, 1) = copy((ram, 0xd1f9fc, 1)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1) | inferred |
| 199 | 0x61a700 | (ram, 0xd1fa00, 4) = copy((ram, 0xd1fa00, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4) | inferred |
| 200 | 0x61a700 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 201 | 0x61a724 | return  |  | (const, 0x0, 8) | inferred |
| 202 | 0x61a724 | (ram, 0xd1f9fc, 1) = copy((ram, 0xd1f9fc, 1)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1) | inferred |
| 203 | 0x61a724 | (ram, 0xd1fa00, 4) = copy((ram, 0xd1fa00, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4) | inferred |
| 204 | 0x61a724 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 205 | 0x61a724 | (ram, 0xd1f9fc, 1) = copy((ram, 0xd1f9fc, 1)) | (ram, 0xd1f9fc, 1) | (ram, 0xd1f9fc, 1) | inferred |
| 206 | 0x61a724 | (ram, 0xd1fa00, 4) = copy((ram, 0xd1fa00, 4)) | (ram, 0xd1fa00, 4) | (ram, 0xd1fa00, 4) | inferred |
| 207 | 0x61a724 | (ram, 0xcdc560, 4) = copy((ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4) | inferred |
| 208 | 0x61a724 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x61a46c\n0x61a4a4"]
    BB1["Block 1\n0x61a4d0\n0x61a4d4"]
    BB2["Block 2\n0x61a4a8\n0x61a4a8"]
    BB3["Block 3\n0x61a700\n0x61a724"]
    BB4["Block 4\n0x61a4ac\n0x61a4c4"]
    BB5["Block 5\n0x61a4c4\n0x61a4c4"]
    BB6["Block 6\n0x61a4c4\n0x61a4c8"]
    BB7["Block 7\n0x61a4c8\n0x61a4c8"]
    BB8["Block 8\n0x61a4d8\n0x61a4fc"]
    BB9["Block 9\n0x61a500\n0x61a528"]
    BB10["Block 10\n0x61a52c\n0x61a55c"]
    BB11["Block 11\n0x61a560\n0x61a574"]
    BB12["Block 12\n0x61a578\n0x61a5a8"]
    BB13["Block 13\n0x61a5ac\n0x61a5c0"]
    BB14["Block 14\n0x61a5c4\n0x61a5f4"]
    BB15["Block 15\n0x61a5f8\n0x61a60c"]
    BB16["Block 16\n0x61a610\n0x61a640"]
    BB17["Block 17\n0x61a644\n0x61a64c"]
    BB18["Block 18\n0x61a650\n0x61a654"]
    BB19["Block 19\n0x61a658\n0x61a678"]
    BB20["Block 20\n0x61a67c\n0x61a688"]
    BB21["Block 21\n0x61a68c\n0x61a68c"]
    BB22["Block 22\n0x61a690\n0x61a6ec"]
    BB23["Block 23\n0x61a6f0\n0x61a6fc"]
    BB24["Block 24\n0x61a700\n0x61a724"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB24
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a46c | 0x61a4a4 | 0 | 2 |
| 1 | 0x61a4d0 | 0x61a4d4 | 1 | 1 |
| 2 | 0x61a4a8 | 0x61a4a8 | 1 | 2 |
| 3 | 0x61a700 | 0x61a724 | 1 | 0 |
| 4 | 0x61a4ac | 0x61a4c4 | 1 | 2 |
| 5 | 0x61a4c4 | 0x61a4c4 | 1 | 1 |
| 6 | 0x61a4c4 | 0x61a4c8 | 2 | 2 |
| 7 | 0x61a4c8 | 0x61a4c8 | 1 | 1 |
| 8 | 0x61a4d8 | 0x61a4fc | 3 | 1 |
| 9 | 0x61a500 | 0x61a528 | 2 | 2 |
| 10 | 0x61a52c | 0x61a55c | 1 | 1 |
| 11 | 0x61a560 | 0x61a574 | 2 | 2 |
| 12 | 0x61a578 | 0x61a5a8 | 1 | 1 |
| 13 | 0x61a5ac | 0x61a5c0 | 2 | 2 |
| 14 | 0x61a5c4 | 0x61a5f4 | 1 | 1 |
| 15 | 0x61a5f8 | 0x61a60c | 2 | 2 |
| 16 | 0x61a610 | 0x61a640 | 1 | 1 |
| 17 | 0x61a644 | 0x61a64c | 2 | 2 |
| 18 | 0x61a650 | 0x61a654 | 1 | 2 |
| 19 | 0x61a658 | 0x61a678 | 1 | 2 |
| 20 | 0x61a67c | 0x61a688 | 1 | 1 |
| 21 | 0x61a68c | 0x61a68c | 2 | 2 |
| 22 | 0x61a690 | 0x61a6ec | 1 | 1 |
| 23 | 0x61a6f0 | 0x61a6fc | 4 | 2 |
| 24 | 0x61a700 | 0x61a724 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x61a46c\n0x61a4a7"]
    BB1["Block 1\n0x61a4a8\n0x61a4ab"]
    BB2["Block 2\n0x61a4ac\n0x61a4cf"]
    BB3["Block 3\n0x61a4d0\n0x61a4d7"]
    BB4["Block 4\n0x61a4d8\n0x61a4ff"]
    BB5["Block 5\n0x61a500\n0x61a52b"]
    BB6["Block 6\n0x61a52c\n0x61a55f"]
    BB7["Block 7\n0x61a560\n0x61a577"]
    BB8["Block 8\n0x61a578\n0x61a5ab"]
    BB9["Block 9\n0x61a5ac\n0x61a5c3"]
    BB10["Block 10\n0x61a5c4\n0x61a5f7"]
    BB11["Block 11\n0x61a5f8\n0x61a60f"]
    BB12["Block 12\n0x61a610\n0x61a643"]
    BB13["Block 13\n0x61a644\n0x61a64f"]
    BB14["Block 14\n0x61a650\n0x61a657"]
    BB15["Block 15\n0x61a658\n0x61a67b"]
    BB16["Block 16\n0x61a67c\n0x61a68b"]
    BB17["Block 17\n0x61a68c\n0x61a68f"]
    BB18["Block 18\n0x61a690\n0x61a6ef"]
    BB19["Block 19\n0x61a6f0\n0x61a6ff"]
    BB20["Block 20\n0x61a700\n0x61a727"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB5
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61a46c | 0x61a4a7 | 15 |
| 1 | 0x61a4a8 | 0x61a4ab | 1 |
| 2 | 0x61a4ac | 0x61a4cf | 9 |
| 3 | 0x61a4d0 | 0x61a4d7 | 2 |
| 4 | 0x61a4d8 | 0x61a4ff | 10 |
| 5 | 0x61a500 | 0x61a52b | 11 |
| 6 | 0x61a52c | 0x61a55f | 13 |
| 7 | 0x61a560 | 0x61a577 | 6 |
| 8 | 0x61a578 | 0x61a5ab | 13 |
| 9 | 0x61a5ac | 0x61a5c3 | 6 |
| 10 | 0x61a5c4 | 0x61a5f7 | 13 |
| 11 | 0x61a5f8 | 0x61a60f | 6 |
| 12 | 0x61a610 | 0x61a643 | 13 |
| 13 | 0x61a644 | 0x61a64f | 3 |
| 14 | 0x61a650 | 0x61a657 | 2 |
| 15 | 0x61a658 | 0x61a67b | 9 |
| 16 | 0x61a67c | 0x61a68b | 4 |
| 17 | 0x61a68c | 0x61a68f | 1 |
| 18 | 0x61a690 | 0x61a6ef | 24 |
| 19 | 0x61a6f0 | 0x61a6ff | 4 |
| 20 | 0x61a700 | 0x61a727 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 6 | 7 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 17 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |
| parameter | StartingYPos | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3293a0, 8) |
| call_arg | callee: (ram, 0x32e0b0, 8) |
| call_arg | callee: (ram, 0x325640, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x3293a0, 8) |
| call_arg | callee: (ram, 0x32e0b0, 8) |
| call_arg | callee: (ram, 0x325640, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x3293a0, 8) |
| call_arg | callee: (ram, 0x32e0b0, 8) |
| call_arg | callee: (ram, 0x325640, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x3293a0, 8) |
| call_arg | callee: (ram, 0x32e0b0, 8) |
| call_arg | callee: (ram, 0x325640, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x3293a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawContollerScreenExtraText["DrawContollerScreenExtraText"]
    DrawContollerScreenExtraText_caller["DrawContollerScreenExtraText"]
    DrawContollerScreenExtraText_caller --> DrawContollerScreenExtraText
    StretchX_callee["StretchX"]
    DrawContollerScreenExtraText -->|"call"| StretchX_callee
    GetControllerSettingTextWithOrderNumber_callee["GetControllerSettingTextWithOrderNumber"]
    DrawContollerScreenExtraText -->|"call"| GetControllerSettingTextWithOrderNumber_callee
    StretchY_callee["StretchY"]
    DrawContollerScreenExtraText -->|"call"| StretchY_callee
    PrintString_callee["PrintString"]
    DrawContollerScreenExtraText -->|"call"| PrintString_callee
    StretchX_callee["StretchX"]
    DrawContollerScreenExtraText -->|"call"| StretchX_callee
    GetControllerSettingTextWithOrderNumber_callee["GetControllerSettingTextWithOrderNumber"]
    DrawContollerScreenExtraText -->|"call"| GetControllerSettingTextWithOrderNumber_callee
    StretchY_callee["StretchY"]
    DrawContollerScreenExtraText -->|"call"| StretchY_callee
    PrintString_callee["PrintString"]
    DrawContollerScreenExtraText -->|"call"| PrintString_callee
    StretchX_callee["StretchX"]
    DrawContollerScreenExtraText -->|"call"| StretchX_callee
    GetControllerSettingTextWithOrderNumber_callee["GetControllerSettingTextWithOrderNumber"]
    DrawContollerScreenExtraText -->|"call"| GetControllerSettingTextWithOrderNumber_callee
    StretchY_callee["StretchY"]
    DrawContollerScreenExtraText -->|"call"| StretchY_callee
    PrintString_callee["PrintString"]
    DrawContollerScreenExtraText -->|"call"| PrintString_callee
    StretchX_callee["StretchX"]
    DrawContollerScreenExtraText -->|"call"| StretchX_callee
    GetControllerSettingTextWithOrderNumber_callee["GetControllerSettingTextWithOrderNumber"]
    DrawContollerScreenExtraText -->|"call"| GetControllerSettingTextWithOrderNumber_callee
    StretchY_callee["StretchY"]
    DrawContollerScreenExtraText -->|"call"| StretchY_callee
    PrintString_callee["PrintString"]
    DrawContollerScreenExtraText -->|"call"| PrintString_callee
    StretchX_callee["StretchX"]
    DrawContollerScreenExtraText -->|"call"| StretchX_callee
    CRGBA_callee["CRGBA"]
    DrawContollerScreenExtraText -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawContollerScreenExtraText -->|"call"| SetColor_callee
    Get_callee["Get"]
    DrawContollerScreenExtraText -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    DrawContollerScreenExtraText -->|"call"| PrintString_callee
    CRGBA_callee["CRGBA"]
    DrawContollerScreenExtraText -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawContollerScreenExtraText -->|"call"| SetColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawContollerScreenExtraText` | `CMenuManager` | `0x3265a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StretchX` | `CMenuManager` | `0x3293a0` | `0x61a508` | No | Yes | StretchX |
| `GetControllerSettingTextWithOrderNumber` | `CControllerConfigManager` | `0x32e0b0` | `0x61a520` | No | Yes | GetControllerSettingTextWithOrderNumber |
| `StretchY` | `CMenuManager` | `0x325640` | `0x61a538` | No | Yes | StretchY |
| `PrintString` | `CFont` | `0x329bc0` | `0x61a548` | No | Yes | PrintString |
| `StretchX` | `CMenuManager` | `0x3293a0` | `0x61a554` | No | Yes | StretchX |
| `GetControllerSettingTextWithOrderNumber` | `CControllerConfigManager` | `0x32e0b0` | `0x61a56c` | No | Yes | GetControllerSettingTextWithOrderNumber |
| `StretchY` | `CMenuManager` | `0x325640` | `0x61a584` | No | Yes | StretchY |
| `PrintString` | `CFont` | `0x329bc0` | `0x61a594` | No | Yes | PrintString |
| `StretchX` | `CMenuManager` | `0x3293a0` | `0x61a5a0` | No | Yes | StretchX |
| `GetControllerSettingTextWithOrderNumber` | `CControllerConfigManager` | `0x32e0b0` | `0x61a5b8` | No | Yes | GetControllerSettingTextWithOrderNumber |
| `StretchY` | `CMenuManager` | `0x325640` | `0x61a5d0` | No | Yes | StretchY |
| `PrintString` | `CFont` | `0x329bc0` | `0x61a5e0` | No | Yes | PrintString |
| `StretchX` | `CMenuManager` | `0x3293a0` | `0x61a5ec` | No | Yes | StretchX |
| `GetControllerSettingTextWithOrderNumber` | `CControllerConfigManager` | `0x32e0b0` | `0x61a604` | No | Yes | GetControllerSettingTextWithOrderNumber |
| `StretchY` | `CMenuManager` | `0x325640` | `0x61a61c` | No | Yes | StretchY |
| `PrintString` | `CFont` | `0x329bc0` | `0x61a62c` | No | Yes | PrintString |
| `StretchX` | `CMenuManager` | `0x3293a0` | `0x61a638` | No | Yes | StretchX |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61a6a4` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x61a6ac` | No | Yes | SetColor |
| `Get` | `CText` | `0x319730` | `0x61a6c0` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x61a6cc` | No | Yes | PrintString |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61a6e4` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x61a6ec` | No | Yes | SetColor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944380` | — | — | DATA | No | Yes |
| `0x3265ac` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x87a078` | — | — | INDIRECTION | No | Yes |
| `0x8d67f0` | — | — | DATA | No | Yes |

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

