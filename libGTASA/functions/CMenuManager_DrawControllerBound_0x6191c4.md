# Function: `DrawControllerBound`

> **Qualified Name:** `CMenuManager::DrawControllerBound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6191c4` |
| **Signature** | `void DrawControllerBound(CMenuManager * this, uint16 StartingYPos, bool bOppositeScreen)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 497 |
| **Body Range** | `0x6191c4` .. `0x619987` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:1015
DWARF DIE: af173f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawControllerBound(CMenuManager * this, uint16 StartingYPos, bool bOppositeScreen)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6191c4
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void DrawControllerBound(CMenuManager * this, uint16 StartingYPos, bool bOppositeScreen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StretchY @ 0x325640 | CMenuManager
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: DisplayHelperText @ 0x61a728 | CMenuManager
 * CALLEE: StretchX @ 0x3293a0 | CMenuManager
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: GetControllerSettingTextWithOrderNumber @ 0x32e0b0 | CControllerConfigManager
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: bool8 * | bool8
 * TYPE: char | char
 * TYPE: GxtChar * | GxtChar
 * TYPE: bool | bool
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* Frontend_PC.cpp:1015
   DWARF DIE: af173f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawControllerBound(CMenuManager * this, uint16 StartingYPos, bool
   bOppositeScreen) */

void __thiscall
CMenuManager::DrawControllerBound(CMenuManager *this,uint16 StartingYPos,bool bOppositeScreen)

{
  bool8 *pbVar1;
  uint uVar2;
  char cVar3;
  GxtChar *pGVar4;
  char *passedHelper;
  e_ControllerAction Action;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1[16] auVar14 [16];
  float fVar15;
  float fVar16;
  CRGBA aCStack_e8 [2];
  CRGBA aCStack_e0 [2];
  CRGBA aCStack_d8 [2];
  CRGBA aCStack_d0 [2];
  CRGBA aCStack_c8 [2];
  CRGBA aCStack_c0 [2];
  CRect local_b8;
  CRGBA aCStack_a8 [2];
  undefined1[12] extraout_var [12];
  
                    /* Unresolved local var: uint8 NewLineSize@[???]
                       Unresolved local var: int OptionToDisplay@[???]
                       Unresolved local var: int OptionProcessing@[???]
                       Unresolved local var: int x_pos@[???]
                       Unresolved local var: GxtChar * ControllerActionText@[???]
                       Unresolved local var: int CurrentYPos@[???]
                       Unresolved local var: uint8 NumOptions@[???] */
  if (this->RedefiningControls == '\x01') {
    iVar5 = 0xd;
  }
  else if (this->RedefiningControls == '\0') {
    iVar5 = 0xf;
    if (this->m_ControlMethod != '\0') {
      iVar5 = 0xb;
    }
  }
  else {
    iVar5 = 0;
  }
  fVar15 = (float)StartingYPos;
  fVar10 = StretchY(this,fVar15);
  if (this->RedefiningControls == '\x01') {
    lVar9 = 0x19;
  }
  else {
    if (this->RedefiningControls != '\0') {
      StretchY(this,fVar15);
      return;
    }
    lVar9 = 0x16;
    if (this->m_ControlMethod != '\0') {
      lVar9 = 0x1c;
    }
  }
  StretchY(this,fVar15);
  uVar7 = (uint)StartingYPos;
  uVar8 = 0;
  Action = PED_FIREWEAPON;
  pbVar1 = &this->m_DeleteAllNextDefine;
  do {
    uVar7 = iVar5 + uVar7;
    fVar15 = StretchX(this,270.0);
    CRGBA::CRGBA(aCStack_a8,0xff,0xff,0xff,0xff);
    CFont::SetColor((RwRGBA)SUB84(aCStack_a8,0));
    if (this->RedefiningControls == '\x01') {
      if ((0x4ffffffffffU >> ((ulong)(uint)ControllerActionsAvailableInCar[uVar8] & 0x3f) & 1) != 0)
      {
        Action = *(e_ControllerAction *)
                  (&DAT_00853530 + (long)ControllerActionsAvailableInCar[uVar8] * 4);
      }
    }
    else if (this->RedefiningControls == '\0') {
      switch(ControllerActionsAvailableOnFoot[uVar8]) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
        Action = ControllerActionsAvailableOnFoot[uVar8];
        break;
      case 10:
        Action = CONVERSATION_YES;
        break;
      case 0xb:
        Action = CONVERSATION_NO;
        break;
      case 0xc:
        Action = GROUP_CONTROL_FWD;
        break;
      case 0xd:
        Action = GROUP_CONTROL_BWD;
        break;
      case 0xe:
        Action = PED_SNIPER_ZOOM_IN;
        break;
      case 0xf:
        Action = PED_SNIPER_ZOOM_OUT;
        break;
      case 0x10:
        Action = VEHICLE_ENTER_EXIT;
        break;
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x19:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x23:
        Action = ~PED_FIREWEAPON;
        break;
      case 0x16:
        Action = CAMERA_CHANGE_VIEW_ALL_SITUATIONS;
        break;
      case 0x17:
        Action = PED_JUMPING;
        break;
      case 0x18:
        Action = PED_SPRINT;
        break;
      case 0x1a:
        Action = PED_LOCK_TARGET;
        break;
      case 0x1b:
        Action = PED_DUCK;
        break;
      case 0x1c:
        Action = PED_ANSWER_PHONE;
        break;
      case 0x1d:
        Action = PED_WALK;
        break;
      case 0x22:
        Action = PED_LOOKBEHIND;
        break;
      case 0x24:
        Action = PED_1RST_PERSON_LOOK_LEFT;
        if (this->m_ControlMethod == '\0') {
          Action = ~PED_FIREWEAPON;
        }
        break;
      case 0x25:
        Action = PED_1RST_PERSON_LOOK_RIGHT;
        if (this->m_ControlMethod == '\0') {
          Action = ~PED_FIREWEAPON;
        }
        break;
      case 0x26:
        Action = PED_1RST_PERSON_LOOK_UP;
        break;
      case 0x27:
        Action = PED_1RST_PERSON_LOOK_DOWN;
        break;
      case 0x2a:
        Action = PED_CENTER_CAMERA_BEHIND_PLAYER;
      }
    }
    uVar2 = this->ListSelection;
    if ((uVar8 == uVar2) && (!bOppositeScreen)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: Int16 TopBox@[???] */
      fVar11 = StretchX(this,260.0);
      iVar6 = (int)(short)(StartingYPos + 1 + (short)uVar2 * (short)iVar5);
      fVar12 = StretchY(this,(float)iVar6);
      fVar16 = (float)RsGlobal.screenWidth;
      fVar13 = StretchX(this,20.0);
      local_b8.top = StretchY(this,(float)(iVar6 + 10));
      local_b8.left = fVar11;
      local_b8.right = fVar16 - fVar13;
      local_b8.bottom = fVar12;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CRGBA::CRGBA(aCStack_c0,0xac,0xcb,0xf1,0xff);
      CSprite2d::DrawRect(&local_b8,aCStack_c0);
      CRGBA::CRGBA(aCStack_c8,0xff,0xff,0xff,0xff);
      CFont::SetColor((RwRGBA)SUB84(aCStack_c8,0));
    }
    CFont::SetOrientation('\x01');
    auVar14._0_4_ = StretchY(this,0.6);
    auVar14._4_12_ = extraout_var;
    CFont::SetScale((float)(float16)auVar14);
    CFont::SetFontStyle('\x01');
    fVar12 = (float)RsGlobal.screenWidth;
    fVar11 = StretchX(this,100.0);
    CFont::SetWrapx((float)(float16)ZEXT416((uint)(fVar11 + fVar12)));
    if (Action == ~PED_FIREWEAPON) {
LAB_006198e4:
      if (uVar8 == (uint)this->ListSelection) {
        DisplayHelperText(this,"FET_EIG");
      }
    }
    else {
      iVar6 = (int)fVar15;
      fVar10 = (float)(int)fVar10;
      if ((*pbVar1 == '\0') || (uVar8 != (uint)this->ListSelection)) {
        pGVar4 = CControllerConfigManager::GetControllerSettingTextWithOrderNumber
                           (&ControlsManager,Action,FIRST);
        cVar3 = pGVar4 != (GxtChar *)0x0;
        if (pGVar4 != (GxtChar *)0x0) {
          if (!bOppositeScreen) {
            CFont::PrintString((float)iVar6,fVar10,pGVar4);
          }
          fVar15 = StretchX(this,75.0);
          iVar6 = (int)(fVar15 + (float)iVar6);
        }
        if ((*pbVar1 == '\0') || (uVar8 != (uint)this->ListSelection)) {
          pGVar4 = CControllerConfigManager::GetControllerSettingTextWithOrderNumber
                             (&ControlsManager,Action,SECOND);
          if (pGVar4 != (GxtChar *)0x0) {
            cVar3 = cVar3 + '\x01';
            if (!bOppositeScreen) {
              CFont::PrintString((float)iVar6,fVar10,pGVar4);
            }
            fVar15 = StretchX(this,75.0);
            iVar6 = (int)(fVar15 + (float)iVar6);
          }
          if ((*pbVar1 == '\0') || (uVar8 != (uint)this->ListSelection)) {
            pGVar4 = CControllerConfigManager::GetControllerSettingTextWithOrderNumber
                               (&ControlsManager,Action,THIRD);
            if (pGVar4 != (GxtChar *)0x0) {
              cVar3 = cVar3 + '\x01';
              if (!bOppositeScreen) {
                CFont::PrintString((float)iVar6,fVar10,pGVar4);
              }
              fVar15 = StretchX(this,75.0);
              iVar6 = (int)(fVar15 + (float)iVar6);
            }
            if (((*pbVar1 == '\0') || (uVar8 != (uint)this->ListSelection)) &&
               (pGVar4 = CControllerConfigManager::GetControllerSettingTextWithOrderNumber
                                   (&ControlsManager,Action,FOURTH), pGVar4 != (GxtChar *)0x0)) {
              cVar3 = cVar3 + '\x01';
              if (!bOppositeScreen) {
                CFont::PrintString((float)iVar6,fVar10,pGVar4);
              }
              fVar15 = StretchX(this,75.0);
              iVar6 = (int)(fVar15 + (float)iVar6);
            }
          }
        }
        if (Action != ~PED_FIREWEAPON) goto LAB_0061972c;
        goto LAB_006198e4;
      }
      cVar3 = '\0';
      if (Action == ~PED_FIREWEAPON) goto LAB_006198e4;
LAB_0061972c:
      if (Action == ~PED_FIREWEAPON_ALT) {
        CRGBA::CRGBA(aCStack_d0,'\0','\0','\0',0xff);
        CFont::SetColor((RwRGBA)SUB84(aCStack_d0,0));
        if (!bOppositeScreen) {
          pGVar4 = CText::Get(&TheText,"FEC_CMP");
          CFont::PrintString((float)iVar6,fVar10,pGVar4);
        }
        goto LAB_006198e4;
      }
                    /* Begin: lexical_block_0
                       Unresolved local var: GxtChar * NoOptionSetText@[???]
                       Unresolved local var: int NumOfOptionsFoundWithOrder@[???]
                       Unresolved local var: int OptionOrderToDisplay@[???]
                       Unresolved local var: UInt32 TimeForFlash@[???]
                       Unresolved local var: Int32 textcolour@[???] */
      if (cVar3 == '\0') {
        this->MenuIsAbleToQuit = '\0';
        if (uVar8 == (uint)this->ListSelection) {
          if (this->m_EditingControlOptions != '\0') goto LAB_00619304;
          CRGBA::CRGBA(aCStack_e0,200,'2','2',0xff);
          CFont::SetColor((RwRGBA)SUB84(aCStack_e0,0));
        }
        else {
          CRGBA::CRGBA(aCStack_d8,200,'2','2',0xff);
          CFont::SetColor((RwRGBA)SUB84(aCStack_d8,0));
        }
        if (!bOppositeScreen) {
          pGVar4 = CText::Get(&TheText,"FEC_UNB");
          CFont::PrintString((float)iVar6,fVar10,pGVar4);
        }
      }
LAB_00619304:
      if (uVar8 == (uint)this->ListSelection) {
        this->OptionToChange = Action;
        if (this->m_EditingControlOptions == '\0') {
          DisplayHelperText(this,"FET_CIG");
          this->CanBeDefined = '\0';
          this->m_DeleteAllBoundControls = '\0';
        }
        else {
                    /* Begin: inline uint32 GETTIMEINMILLISECONDS(void)
                       Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
          if (0x96 < CTimer::m_snTimeInMillisecondsPauseMode - DrawControllerBound::LastFlash) {
            DrawControllerBound::ColourSwitch = DrawControllerBound::ColourSwitch == '\0';
            DrawControllerBound::LastFlash = CTimer::m_snTimeInMillisecondsPauseMode;
          }
          if (DrawControllerBound::ColourSwitch != '\0') {
            CRGBA::CRGBA(aCStack_e8,'\0','\0','\0',0xff);
            CFont::SetColor((RwRGBA)SUB84(aCStack_e8,0));
            pGVar4 = CText::Get(&TheText,"FEC_QUE");
            if (!bOppositeScreen) {
              CFont::PrintString((float)iVar6,fVar10,pGVar4);
            }
          }
          if (this->m_DeleteAllBoundControls == '\0') {
            passedHelper = "FET_RIG";
          }
          else {
            passedHelper = "FET_CIG";
          }
          DisplayHelperText(this,passedHelper);
          this->CanBeDefined = '\x01';
        }
      }
    }
    uVar8 = uVar8 + 1;
    fVar10 = StretchY(this,(float)(int)uVar7);
    if (lVar9 <= (long)uVar8) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6191f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6191f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x619200` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3 | `0x619204` | **CBRANCH** | `` | `(ram, 0x619224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x619208` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x619208` | **CBRANCH** | `` | `(ram, 0x61922c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x61920c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x61920c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x619214` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x619218` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 10 | `0x61921c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x61921c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 12 | `0x619224` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 13 | `0x619228` | **BRANCH** | `` | `(ram, 0x619230, 1)` | Unconditional jump to target address |
| 14 | `0x61922c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x619230` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x619234` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x100002b4, 4)` | P-code operation |
| 17 | `0x619234` | **INT_ZEXT** | `(unique, 0x100002b4, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x619240` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5100, 4)` | Direct function call |
| 19 | `0x619240` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x619240` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x619240` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x619240` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x619240` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x619240` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x619240` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x619240` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x619244` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x619244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x61924c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 30 | `0x619250` | **CBRANCH** | `` | `(ram, 0x619270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x619254` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x619254` | **CBRANCH** | `` | `(ram, 0x619950, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x619258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x619258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x61925c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1c, 8)` | Direct copy/assignment of a value |
| 36 | `0x619260` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x619268` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x16, 8)` | Direct copy/assignment of a value |
| 38 | `0x619268` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x619268` | **COPY** | `(unique, 0x100004be, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 40 | `0x619268` | **COPY** | `(unique, 0x100004c6, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 41 | `0x619270` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x19, 8)` | Direct copy/assignment of a value |
| 42 | `0x619270` | **COPY** | `(unique, 0x100004b6, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 43 | `0x619274` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x100004b6, 8), (unique, 0x100004be, 8), (unique, 0x100004c6...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x61927c` | **CALL** | `` | `(ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5100, 4)` | Direct function call |
| 45 | `0x61927c` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x61927c` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x61927c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x61927c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x61927c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x61927c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x61927c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x61927c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x619288` | **INT_ADD** | `(unique, 0x100002bc, 2)` | `(register, 0x4008, 2), (const, 0x1, 2)` | Integer addition |
| 54 | `0x619288` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 55 | `0x6192b4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b24, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6192c8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b45, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6192d8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b50, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6192dc` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x6192e0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x6192e4` | **INT_ADD** | `(register, 0x40b0, 4)` | `(register, 0x40c8, 4), (unique, 0x100002b8, 4)` | Integer addition |
| 61 | `0x6192ec` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b46, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6192f0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b47, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6192fc` | **BRANCH** | `` | `(ram, 0x619554, 1)` | Unconditional jump to target address |
| 64 | `0x619300` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x619300` | **CBRANCH** | `` | `(ram, 0x6193c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x619304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x619304` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100005a0, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x619304` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1), (unique, 0x10000497, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x619304` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4), (unique, 0x10000498, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x619304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x619304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x619304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x619304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x619304` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (unique, 0x100004ad, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x619304` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (unique, 0x100004b1, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x619304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x619304` | **CAST** | `(unique, 0x100005a0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 78 | `0x619308` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 79 | `0x61930c` | **CBRANCH** | `` | `(ram, 0x619900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x619310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 81 | `0x619310` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x619310` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x619310` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x619310` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x619310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x619318` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 87 | `0x61931c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x61931c` | **CBRANCH** | `` | `(ram, 0x61940c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x619334` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 90 | `0x61933c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc560, 4), (ram, 0xd1fa08, 4)` | Integer subtraction |
| 91 | `0x619340` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x96, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 92 | `0x619344` | **CBRANCH** | `` | `(ram, 0x619360, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 93 | `0x619344` | **COPY** | `(unique, 0x1000052e, 4)` | `(ram, 0xd1fa08, 4)` | Direct copy/assignment of a value |
| 94 | `0x619348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1fa04, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x61935c` | **COPY** | `(unique, 0x10000532, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 96 | `0x619360` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1fa04, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x619360` | **CBRANCH** | `` | `(ram, 0x6193a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x619360` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x619360` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(unique, 0x1000052e, 4), (unique, 0x10000532, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x619364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x619378` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 102 | `0x619378` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x619378` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x619378` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x619378` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x619378` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x619378` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x619378` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x619378` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61937c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x619380` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 112 | `0x619380` | **SUBPIECE** | `(unique, 0x100005a4, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x619380` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x619380` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x619380` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x619380` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x619380` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x619380` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x619380` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x619380` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x619380` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100005a4, 4)` | Type cast without changing bit representation |
| 122 | `0x619394` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000034f, 8), (unique, 0x10000307, 8)` | Direct function call |
| 123 | `0x619394` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x619394` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x619394` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x619394` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x619394` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x619394` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x619394` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x619394` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x619394` | **COPY** | `(unique, 0x10000307, 8)` | `(const, 0x85374c, 8)` | Direct copy/assignment of a value |
| 132 | `0x619394` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x619398` | **CBRANCH** | `` | `(ram, 0x6193a8, 1), (unique, 0x100002d1, 1)` | Conditional branch based on boolean condition |
| 134 | `0x619398` | **BOOL_NEGATE** | `(unique, 0x100002d1, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 135 | `0x61939c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 136 | `0x6193a4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x51c0, 4), (re...` | Direct function call |
| 137 | `0x6193a4` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6193a4` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6193a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6193a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6193a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6193a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6193a4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6193a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6193a8` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6193a8` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6193a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6193a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6193a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6193a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6193a8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6193a8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6193ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 154 | `0x6193b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 155 | `0x6193b0` | **CBRANCH** | `` | `(ram, 0x61947c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6193bc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85376c, 8)` | Direct copy/assignment of a value |
| 157 | `0x6193c0` | **BRANCH** | `` | `(ram, 0x619488, 1)` | Unconditional jump to target address |
| 158 | `0x6193c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 159 | `0x6193c8` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6193c8` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6193c8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6193c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6193cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x6193cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000594, 4)` | Zero-extend integer to a larger bit-width |
| 165 | `0x6193cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6193cc` | **CAST** | `(unique, 0x10000594, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 167 | `0x6193d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 168 | `0x6193d4` | **CBRANCH** | `` | `(ram, 0x619430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6193dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 170 | `0x6193e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x6193e0` | **CBRANCH** | `` | `(ram, 0x619304, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6193e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6193f8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xc8, 1), (const, 0...` | Direct function call |
| 174 | `0x6193f8` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6193f8` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6193f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6193f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6193f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6193f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6193f8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6193f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6193fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x619400` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 184 | `0x619400` | **SUBPIECE** | `(unique, 0x1000059c, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x619400` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x619400` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x619400` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x619400` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x619400` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x619400` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x619400` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x619400` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x619400` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000059c, 4)` | Type cast without changing bit representation |
| 194 | `0x619418` | **CALL** | `` | `(ram, 0x61a728, 8), (register, 0x4000, 8), (unique, 0x1000031f, 8)` | Direct function call |
| 195 | `0x619418` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x619418` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x619418` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x619418` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x619418` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x619418` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x619418` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x619418` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x619418` | **COPY** | `(unique, 0x1000031f, 8)` | `(const, 0x85376c, 8)` | Direct copy/assignment of a value |
| 204 | `0x619420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 205 | `0x619420` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x619420` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x619420` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x619420` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x619428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 210 | `0x619428` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x619428` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x619428` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x619428` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x61942c` | **BRANCH** | `` | `(ram, 0x619900, 1)` | Unconditional jump to target address |
| 215 | `0x619430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x619444` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xc8, 1), (const, 0...` | Direct function call |
| 217 | `0x619444` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x619444` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x619444` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x619444` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x619444` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x619444` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x619444` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x619444` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x619448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x61944c` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 227 | `0x61944c` | **SUBPIECE** | `(unique, 0x10000598, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x61944c` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x61944c` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x61944c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x61944c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x61944c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x61944c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x61944c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x61944c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x61944c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| 237 | `0x619450` | **CBRANCH** | `` | `(ram, 0x619304, 1), (unique, 0x100004ac, 1)` | Conditional branch based on boolean condition |
| 238 | `0x619450` | **BOOL_NEGATE** | `(unique, 0x100004ac, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 239 | `0x619450` | **MULTIEQUAL** | `(unique, 0x10000497, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x619450` | **MULTIEQUAL** | `(unique, 0x10000498, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x619450` | **MULTIEQUAL** | `(unique, 0x1000049c, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x619450` | **MULTIEQUAL** | `(unique, 0x100004a0, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x619450` | **MULTIEQUAL** | `(unique, 0x100004a4, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x619450` | **MULTIEQUAL** | `(unique, 0x100004a8, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x619450` | **MULTIEQUAL** | `(unique, 0x100004ad, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x619450` | **MULTIEQUAL** | `(unique, 0x100004b1, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x619464` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 248 | `0x619468` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000357, 8), (unique, 0x10000317, 8)` | Direct function call |
| 249 | `0x619468` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(unique, 0x10000497, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x619468` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(unique, 0x10000498, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x619468` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000049c, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x619468` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100004a0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x619468` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100004a4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x619468` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100004a8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x619468` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(unique, 0x100004ad, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x619468` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x100004b1, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x619468` | **COPY** | `(unique, 0x10000317, 8)` | `(const, 0x85375c, 8)` | Direct copy/assignment of a value |
| 258 | `0x619468` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x619474` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5180, 4), (register, 0x51c0, 4), (re...` | Direct function call |
| 260 | `0x619474` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x619474` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x619474` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x619474` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x619474` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x619474` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x619474` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x619474` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x619478` | **BRANCH** | `` | `(ram, 0x619304, 1)` | Unconditional jump to target address |
| 269 | `0x619484` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x853764, 8)` | Direct copy/assignment of a value |
| 270 | `0x619488` | **CALL** | `` | `(ram, 0x61a728, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 271 | `0x619488` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x619488` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x619488` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x619488` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x619488` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x619488` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x619488` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x619488` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x619488` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x619494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1)` | Store value to memory address |
| 281 | `0x619494` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x619494` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x619494` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x619494` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x619498` | **BRANCH** | `` | `(ram, 0x619900, 1)` | Unconditional jump to target address |
| 286 | `0x61949c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |
| 287 | `0x6194a0` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 288 | `0x6194a0` | **COPY** | `(unique, 0x10000526, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 289 | `0x6194a4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 290 | `0x6194a8` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 291 | `0x6194a8` | **COPY** | `(unique, 0x10000522, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 292 | `0x6194ac` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| 293 | `0x6194b0` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 294 | `0x6194b0` | **COPY** | `(unique, 0x1000051e, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 295 | `0x6194b4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 296 | `0x6194b8` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 297 | `0x6194b8` | **COPY** | `(unique, 0x1000051a, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 298 | `0x6194bc` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 299 | `0x6194c0` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 300 | `0x6194c0` | **COPY** | `(unique, 0x10000516, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 301 | `0x6194c4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 302 | `0x6194c8` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 303 | `0x6194c8` | **COPY** | `(unique, 0x10000512, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 304 | `0x6194cc` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 305 | `0x6194d0` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 306 | `0x6194d0` | **COPY** | `(unique, 0x1000050e, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 307 | `0x6194d4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 308 | `0x6194d8` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 309 | `0x6194d8` | **COPY** | `(unique, 0x1000050a, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 310 | `0x6194dc` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 311 | `0x6194e0` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 312 | `0x6194e0` | **COPY** | `(unique, 0x10000506, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 313 | `0x6194e4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 314 | `0x6194e8` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 315 | `0x6194e8` | **COPY** | `(unique, 0x10000502, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 316 | `0x6194ec` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| 317 | `0x6194f0` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 318 | `0x6194f0` | **COPY** | `(unique, 0x100004fe, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 319 | `0x6194f4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 320 | `0x6194f8` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 321 | `0x6194f8` | **COPY** | `(unique, 0x100004fa, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 322 | `0x6194fc` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 323 | `0x619500` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 324 | `0x619500` | **COPY** | `(unique, 0x100004f6, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 325 | `0x619504` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 326 | `0x619508` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 327 | `0x619508` | **COPY** | `(unique, 0x100004f2, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 328 | `0x61950c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 329 | `0x619510` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 330 | `0x619510` | **COPY** | `(unique, 0x100004ee, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 331 | `0x619514` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 332 | `0x619514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x619518` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 334 | `0x619520` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 335 | `0x619520` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 336 | `0x619520` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 337 | `0x619528` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 338 | `0x619528` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x61952c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 340 | `0x619534` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 341 | `0x619534` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 342 | `0x619534` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| 343 | `0x61953c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x33, 4)` | Direct copy/assignment of a value |
| 344 | `0x619540` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 345 | `0x619540` | **COPY** | `(unique, 0x100004e6, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 346 | `0x619544` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| 347 | `0x619548` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 348 | `0x619548` | **COPY** | `(unique, 0x100004e2, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 349 | `0x61954c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| 350 | `0x619550` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 351 | `0x619550` | **COPY** | `(unique, 0x100004de, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 352 | `0x619554` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x619554` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x619554` | **MULTIEQUAL** | `(unique, 0x100002b8, 4)` | `(register, 0x40a8, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x619554` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x619554` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x619554` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x619554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x619554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x619554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x619554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x619554` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x619554` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x61955c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x43870000, 4)` | Direct function call |
| 365 | `0x61955c` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x61955c` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x61955c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x61955c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x61955c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x61955c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x61955c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x61955c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x619560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x619578` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 375 | `0x619578` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x619578` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x619578` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x619578` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x619578` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x619578` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x619578` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x619578` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x61957c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x619580` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 385 | `0x619580` | **SUBPIECE** | `(unique, 0x10000542, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 386 | `0x619580` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x619580` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x619580` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x619580` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x619580` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x619580` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x619580` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x619580` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x619580` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| 395 | `0x619584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 396 | `0x619584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x619588` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 398 | `0x61958c` | **CBRANCH** | `` | `(ram, 0x6195c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x619590` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 400 | `0x619590` | **CBRANCH** | `` | `(ram, 0x6195fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 401 | `0x619590` | **COPY** | `(unique, 0x100004ce, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 402 | `0x61959c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 403 | `0x61959c` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(const, 0x0, 8), (const, 0x853454, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x61959c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ef, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x6195bc` | **BRANCHIND** | `` | `(unique, 0x49a00, 4)` | Indirect (computed) branch; target from register/memory |
| 406 | `0x6195bc` | **COPY** | `(unique, 0x100004d2, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 407 | `0x6195c0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 408 | `0x6195c4` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 409 | `0x6195c4` | **COPY** | `(unique, 0x100004ea, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 410 | `0x6195d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 411 | `0x6195d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000546, 4)` | Zero-extend integer to a larger bit-width |
| 412 | `0x6195d0` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(const, 0x0, 8), (const, 0x8534c4, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6195d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002f7, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x6195d0` | **CAST** | `(unique, 0x10000546, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 415 | `0x6195dc` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 416 | `0x6195dc` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(const, 0x4ffffffffff, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 417 | `0x6195e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 418 | `0x6195e0` | **CBRANCH** | `` | `(ram, 0x6195fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 419 | `0x6195e0` | **INT_AND** | `(unique, 0x10000246, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 420 | `0x6195e0` | **COPY** | `(unique, 0x100004d6, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 421 | `0x6195e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 422 | `0x6195f0` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 423 | `0x6195f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ff, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x6195f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8)` | Load value from memory address |
| 425 | `0x6195f0` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(const, 0x0, 8), (const, 0x853530, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x6195f0` | **CAST** | `(unique, 0x1000054a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 427 | `0x6195f4` | **BRANCH** | `` | `(ram, 0x6195fc, 1)` | Unconditional jump to target address |
| 428 | `0x6195f4` | **COPY** | `(unique, 0x100004da, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 429 | `0x6195f8` | **COPY** | `(unique, 0x1000052a, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 430 | `0x6195fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 431 | `0x6195fc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 432 | `0x6195fc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100004ce, 4), (unique, 0x100004d2, 4), (unique, 0x100004d6...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x6195fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x619600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 435 | `0x619604` | **CBRANCH** | `` | `(ram, 0x6196b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 436 | `0x619608` | **CBRANCH** | `` | `(ram, 0x6196b4, 1), (unique, 0x100002db, 1)` | Conditional branch based on boolean condition |
| 437 | `0x619608` | **BOOL_NEGATE** | `(unique, 0x100002db, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 438 | `0x619618` | **INT_MULT** | `(unique, 0x100002be, 2)` | `(unique, 0x100002c0, 2), (unique, 0x100002c2, 2)` | Integer multiplication |
| 439 | `0x619618` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x100002bc, 2), (unique, 0x100002be, 2)` | Integer addition |
| 440 | `0x61961c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x43820000, 4)` | Direct function call |
| 441 | `0x61961c` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x61961c` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x61961c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x61961c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x61961c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x61961c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x61961c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x61961c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x619620` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000552, 2)` | Sign-extend integer to a larger bit-width |
| 450 | `0x619620` | **SUBPIECE** | `(unique, 0x100002c0, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 451 | `0x619620` | **SUBPIECE** | `(unique, 0x100002c2, 2)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 452 | `0x619620` | **CAST** | `(unique, 0x10000552, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 453 | `0x619628` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 454 | `0x619630` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 455 | `0x619630` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x619630` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x619630` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x619630` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x619630` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x619630` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x619630` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x619630` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x619648` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 464 | `0x619650` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x41a00000, 4)` | Direct function call |
| 465 | `0x619650` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x619650` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x619650` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x619650` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x619650` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x619650` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x619650` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x619650` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x619654` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7cb00, 4), (const, 0xa, 4)` | Integer addition |
| 474 | `0x619658` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 475 | `0x61965c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 476 | `0x619664` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 477 | `0x619664` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x619664` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x619664` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x619664` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x619664` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x619664` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x619664` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x619664` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x619668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x619684` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xac, 1), (const, 0...` | Direct function call |
| 487 | `0x619684` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x619684` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x619684` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000536, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x619684` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x619684` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000053a, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x619684` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000053e, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x619684` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x619684` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x619684` | **COPY** | `(unique, 0x10000536, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 496 | `0x619684` | **COPY** | `(unique, 0x1000053a, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 497 | `0x619684` | **COPY** | `(unique, 0x1000053e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 498 | `0x619688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x61968c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x619690` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 501 | `0x619690` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x619690` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x619690` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x619690` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x619690` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x619690` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x619690` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x619690` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x619694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x6196a8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 511 | `0x6196a8` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6196a8` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6196a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6196a8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6196a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6196a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6196a8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6196a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6196ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x6196b0` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 521 | `0x6196b0` | **SUBPIECE** | `(unique, 0x10000554, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 522 | `0x6196b0` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6196b0` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6196b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6196b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6196b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6196b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6196b0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6196b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6196b0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000554, 4)` | Type cast without changing bit representation |
| 531 | `0x6196b4` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x6196b4` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x6196b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x6196b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x6196b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x6196b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x6196b4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x6196b4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x6196b8` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 540 | `0x6196b8` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6196b8` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6196b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6196b8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6196b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6196b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x6196b8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6196b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6196c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325640, 8), (register, 0x4000, 8), (const, 0x3f19999a, 4)` | Direct function call |
| 549 | `0x6196c4` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x6196c4` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 551 | `0x6196c4` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6196c4` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6196c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6196c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6196c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6196c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x6196c4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x6196c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6196c4` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 560 | `0x6196c8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 561 | `0x6196c8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000558, 16)` | P-code operation |
| 562 | `0x6196c8` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6196c8` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6196c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6196c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6196c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6196c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x6196c8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6196c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6196c8` | **CAST** | `(unique, 0x10000558, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 571 | `0x6196d0` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 572 | `0x6196d0` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6196d0` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6196d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6196d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6196d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6196d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6196d0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6196d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6196e4` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 581 | `0x6196ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42c80000, 4)` | Direct function call |
| 582 | `0x6196ec` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6196ec` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6196ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6196ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6196ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6196ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6196ec` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6196ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6196f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point addition |
| 591 | `0x6196f0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000568, 4)` | Zero-extend integer to a larger bit-width |
| 592 | `0x6196f0` | **CAST** | `(unique, 0x10000568, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 593 | `0x6196f4` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 594 | `0x6196f4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000056c, 16)` | P-code operation |
| 595 | `0x6196f4` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6196f4` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6196f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6196f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6196f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6196f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6196f4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6196f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6196f4` | **CAST** | `(unique, 0x1000056c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 604 | `0x6196f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 605 | `0x6196fc` | **CBRANCH** | `` | `(ram, 0x6198e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 606 | `0x619700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 607 | `0x619704` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x51c0, 4)` | P-code operation |
| 608 | `0x619708` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 609 | `0x61970c` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 610 | `0x619710` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 611 | `0x619710` | **CBRANCH** | `` | `(ram, 0x619780, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 612 | `0x619714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 613 | `0x619714` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000057c, 4)` | Zero-extend integer to a larger bit-width |
| 614 | `0x619714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x619714` | **CAST** | `(unique, 0x1000057c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 616 | `0x619718` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 617 | `0x61971c` | **CBRANCH** | `` | `(ram, 0x619780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 618 | `0x619720` | **COPY** | `(register, 0x40d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 619 | `0x619724` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 620 | `0x619728` | **CBRANCH** | `` | `(ram, 0x6198e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x61972c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 622 | `0x61972c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x61972c` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x61972c` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x61972c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x61972c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x61972c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x61972c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x61972c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x61972c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x61972c` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(register, 0x40d8, 1), (register, 0x40d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x619730` | **CBRANCH** | `` | `(ram, 0x619300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 633 | `0x619734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x619748` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 635 | `0x619748` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x619748` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x619748` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x619748` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x619748` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x619748` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x619748` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x619748` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x61974c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x619750` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 645 | `0x619750` | **SUBPIECE** | `(unique, 0x1000058c, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 646 | `0x619750` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x619750` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x619750` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x619750` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x619750` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x619750` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x619750` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x619750` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x619750` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| 655 | `0x619754` | **CBRANCH** | `` | `(ram, 0x6198e4, 1), (unique, 0x100002dd, 1)` | Conditional branch based on boolean condition |
| 656 | `0x619754` | **BOOL_NEGATE** | `(unique, 0x100002dd, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 657 | `0x619768` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 658 | `0x61976c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000035f, 8), (unique, 0x1000030f, 8)` | Direct function call |
| 659 | `0x61976c` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x61976c` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x61976c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x61976c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x61976c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x61976c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x61976c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x61976c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x61976c` | **COPY** | `(unique, 0x1000030f, 8)` | `(const, 0x853754, 8)` | Direct copy/assignment of a value |
| 668 | `0x61976c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x619778` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5180, 4), (register, 0x51c0, 4), (re...` | Direct function call |
| 670 | `0x619778` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x619778` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x619778` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x619778` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x619778` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x619778` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x619778` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x619778` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x61977c` | **BRANCH** | `` | `(ram, 0x6198e4, 1)` | Unconditional jump to target address |
| 679 | `0x619790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e0b0, 8), (unique, 0x1000032f, 8), (register, 0x40c0, 4), (...` | Direct function call |
| 680 | `0x619790` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x619790` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x619790` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x619790` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x619790` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x619790` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x619790` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x619790` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x619790` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x619794` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 690 | `0x61979c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 691 | `0x61979c` | **CBRANCH** | `` | `(ram, 0x6197c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 692 | `0x6197a0` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 693 | `0x6197a4` | **CBRANCH** | `` | `(ram, 0x6197b4, 1), (unique, 0x100002df, 1)` | Conditional branch based on boolean condition |
| 694 | `0x6197a4` | **BOOL_NEGATE** | `(unique, 0x100002df, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 695 | `0x6197b0` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x51e0, 4), (register, 0x51c0, 4), (re...` | Direct function call |
| 696 | `0x6197b0` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6197b0` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6197b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x6197b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6197b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6197b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6197b0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6197b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6197b4` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x6197b4` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x6197b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x6197b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x6197b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x6197b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x6197b4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x6197b4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x6197bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42960000, 4)` | Direct function call |
| 713 | `0x6197bc` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6197bc` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6197bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6197bc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6197bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6197bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6197bc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6197bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6197c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 722 | `0x6197c4` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 723 | `0x6197c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 724 | `0x6197c8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x6197c8` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x6197c8` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x6197c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x6197c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x6197c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x6197c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x6197c8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x6197c8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x6197cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 734 | `0x6197cc` | **CBRANCH** | `` | `(ram, 0x6197dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 735 | `0x6197d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 736 | `0x6197d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000580, 4)` | Zero-extend integer to a larger bit-width |
| 737 | `0x6197d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x6197d0` | **CAST** | `(unique, 0x10000580, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 739 | `0x6197d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 740 | `0x6197d8` | **CBRANCH** | `` | `(ram, 0x6198dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 741 | `0x6197ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e0b0, 8), (unique, 0x10000337, 8), (register, 0x40c0, 4), (...` | Direct function call |
| 742 | `0x6197ec` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x6197ec` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x6197ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x6197ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x6197ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6197ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6197ec` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x6197ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x6197ec` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x6197f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 752 | `0x6197f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 753 | `0x6197f4` | **INT_ADD** | `(unique, 0x34700, 1)` | `(register, 0x108, 1), (const, 0x1, 1)` | Integer addition |
| 754 | `0x6197fc` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 755 | `0x619800` | **CBRANCH** | `` | `(ram, 0x619810, 1), (unique, 0x100002e2, 1)` | Conditional branch based on boolean condition |
| 756 | `0x619800` | **BOOL_NEGATE** | `(unique, 0x100002e2, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 757 | `0x61980c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x51e0, 4), (register, 0x51c0, 4), (re...` | Direct function call |
| 758 | `0x61980c` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x61980c` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x61980c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x61980c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x61980c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x61980c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x61980c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x61980c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x619810` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x619810` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x619810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x619810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x619810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x619810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x619810` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x619810` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x619818` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42960000, 4)` | Direct function call |
| 775 | `0x619818` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x619818` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x619818` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x619818` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x619818` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x619818` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x619818` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x619818` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x61981c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 784 | `0x619820` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 785 | `0x619824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 786 | `0x619824` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x619824` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x619824` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x619824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x619824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x619824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x619824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x619824` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x619824` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x619824` | **MULTIEQUAL** | `(unique, 0x100002c4, 1)` | `(register, 0x108, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x619828` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 797 | `0x619828` | **CBRANCH** | `` | `(ram, 0x619838, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 798 | `0x61982c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 799 | `0x61982c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000584, 4)` | Zero-extend integer to a larger bit-width |
| 800 | `0x61982c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x61982c` | **CAST** | `(unique, 0x10000584, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 802 | `0x619830` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 803 | `0x619834` | **CBRANCH** | `` | `(ram, 0x6198dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 804 | `0x619848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e0b0, 8), (unique, 0x1000033f, 8), (register, 0x40c0, 4), (...` | Direct function call |
| 805 | `0x619848` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x619848` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x619848` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x619848` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x619848` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x619848` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x619848` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x619848` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x619848` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x61984c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 815 | `0x619850` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 816 | `0x619850` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x100002c4, 1), (const, 0x1, 1)` | Integer addition |
| 817 | `0x619858` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 818 | `0x61985c` | **CBRANCH** | `` | `(ram, 0x61986c, 1), (unique, 0x100002e5, 1)` | Conditional branch based on boolean condition |
| 819 | `0x61985c` | **BOOL_NEGATE** | `(unique, 0x100002e5, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 820 | `0x619868` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x51e0, 4), (register, 0x51c0, 4), (re...` | Direct function call |
| 821 | `0x619868` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x619868` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x619868` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x619868` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x619868` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x619868` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x619868` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x619868` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x61986c` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x61986c` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x61986c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x61986c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x61986c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x61986c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x61986c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x61986c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x619874` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42960000, 4)` | Direct function call |
| 838 | `0x619874` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x619874` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x619874` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x619874` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x619874` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x619874` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x619874` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x619874` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x619878` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 847 | `0x61987c` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 848 | `0x619880` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 849 | `0x619880` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x619880` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x619880` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x619880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x619880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x619880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x619880` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x619880` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x619880` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x619880` | **MULTIEQUAL** | `(unique, 0x100002c8, 1)` | `(unique, 0x100002c4, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x619884` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 860 | `0x619884` | **CBRANCH** | `` | `(ram, 0x619894, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 861 | `0x619888` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 862 | `0x619888` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000588, 4)` | Zero-extend integer to a larger bit-width |
| 863 | `0x619888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x619888` | **CAST** | `(unique, 0x10000588, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 865 | `0x61988c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 866 | `0x619890` | **CBRANCH** | `` | `(ram, 0x6198dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 867 | `0x6198a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e0b0, 8), (unique, 0x10000347, 8), (register, 0x40c0, 4), (...` | Direct function call |
| 868 | `0x6198a4` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6198a4` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x6198a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6198a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6198a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6198a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6198a4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x6198a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x6198a4` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x6198a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 878 | `0x6198ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 879 | `0x6198ac` | **INT_ADD** | `(unique, 0x34700, 1)` | `(unique, 0x100002c8, 1), (const, 0x1, 1)` | Integer addition |
| 880 | `0x6198b4` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 881 | `0x6198b8` | **CBRANCH** | `` | `(ram, 0x6198c8, 1), (unique, 0x100002e8, 1)` | Conditional branch based on boolean condition |
| 882 | `0x6198b8` | **BOOL_NEGATE** | `(unique, 0x100002e8, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 883 | `0x6198c4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x51e0, 4), (register, 0x51c0, 4), (re...` | Direct function call |
| 884 | `0x6198c4` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6198c4` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x6198c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x6198c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6198c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x6198c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x6198c4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x6198c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6198c8` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x6198c8` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x6198c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x6198c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x6198c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x6198c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x6198c8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x6198c8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x6198d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x42960000, 4)` | Direct function call |
| 901 | `0x6198d0` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x6198d0` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x6198d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x6198d0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x6198d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x6198d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x6198d0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x6198d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6198d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 910 | `0x6198d8` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 911 | `0x6198dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 912 | `0x6198dc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x6198dc` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x6198dc` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x6198dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x6198dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x6198dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x6198dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x6198dc` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x6198dc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x6198dc` | **MULTIEQUAL** | `(register, 0x40d8, 1)` | `(register, 0x108, 1), (unique, 0x100002c4, 1), (unique, 0x100002c8, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x6198e0` | **CBRANCH** | `` | `(ram, 0x61972c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 923 | `0x6198e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 924 | `0x6198e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000590, 4)` | Zero-extend integer to a larger bit-width |
| 925 | `0x6198e4` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x6198e4` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x6198e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x6198e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x6198e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x6198e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x6198e4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x6198e4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x6198e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x6198e4` | **CAST** | `(unique, 0x10000590, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 935 | `0x6198e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 936 | `0x6198ec` | **CBRANCH** | `` | `(ram, 0x619900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 937 | `0x6198fc` | **CALL** | `` | `(ram, 0x61a728, 8), (register, 0x4000, 8), (unique, 0x10000327, 8)` | Direct function call |
| 938 | `0x6198fc` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x6198fc` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x6198fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x6198fc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x6198fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x6198fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x6198fc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x6198fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x6198fc` | **COPY** | `(unique, 0x10000327, 8)` | `(const, 0x853774, 8)` | Direct copy/assignment of a value |
| 947 | `0x619900` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100005a8, 4)` | P-code operation |
| 948 | `0x619900` | **MULTIEQUAL** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x619900` | **MULTIEQUAL** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x619900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x619900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x619900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x619900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x619900` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x619900` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x619900` | **CAST** | `(unique, 0x100005a8, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 957 | `0x619908` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 958 | `0x61990c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 959 | `0x61990c` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x61990c` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x61990c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x61990c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x61990c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x61990c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x61990c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x61990c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x61991c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x40e0, 8), (unique, 0x100005ac, 8)` | Signed integer less-than-or-equal (<=) |
| 968 | `0x61991c` | **CBRANCH** | `` | `(ram, 0x619554, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 969 | `0x61991c` | **CAST** | `(unique, 0x100005ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 970 | `0x61994c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 971 | `0x61994c` | **COPY** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1)` | Direct copy/assignment of a value |
| 972 | `0x61994c` | **COPY** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4)` | Direct copy/assignment of a value |
| 973 | `0x61994c` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 974 | `0x61994c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 975 | `0x619984` | **CALL** | `` | `(ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5100, 4)` | Direct function call |
| 976 | `0x619984` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 977 | `0x619984` | **INDIRECT** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x619984` | **COPY** | `(ram, 0xd1fa04, 1)` | `(ram, 0xd1fa04, 1)` | Direct copy/assignment of a value |
| 979 | `0x619984` | **INDIRECT** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x619984` | **COPY** | `(ram, 0xd1fa08, 4)` | `(ram, 0xd1fa08, 4)` | Direct copy/assignment of a value |
| 981 | `0x619984` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x619984` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 983 | `0x619984` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x619984` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| FLOAT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x5000, 4) | ? | — | 423 | 9154 | 8731 |
| fVar12 | (register, 0x5160, 4) | ? | — | 562 | 572 | 10 |
| fVar13 | (register, 0x5000, 4) | ? | — | 448 | 456 | 8 |
| auVar14 | (register, 0x5000, 16) | ? | — | 4033 | 9160 | 5127 |
| extraout_var | (register, 0x5004, 12) | ? | — | 4032 | 9122 | 5090 |
| fVar15 | (register, 0x5000, 4) | ? | — | 273 | 595 | 322 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1195 | 1196 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1272 | 1273 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1351 | 1352 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1428 | 1429 | 1 |
| fVar15 | (register, 0x5100, 4) | ? | — | 103 | 1575 | 1472 |
| fVar16 | (register, 0x5160, 4) | ? | — | 437 | 456 | 19 |
| Action | (unique, 0x3cc00, 4) | ? | — | 1606 | 6408 | 4802 |
| Action | (unique, 0x3cc00, 4) | ? | — | 1627 | 6408 | 4781 |
| Action | (unique, 0x100004ce, 4) | ? | — | 6408 | 9126 | 2718 |
| Action | (unique, 0x100004d2, 4) | ? | — | 6408 | 9127 | 2719 |
| Action | (unique, 0x100004d6, 4) | ? | — | 6408 | 9128 | 2720 |
| Action | (unique, 0x100004da, 4) | ? | — | 6408 | 9129 | 2721 |
| Action | (unique, 0x100004de, 4) | ? | — | 6408 | 9130 | 2722 |
| Action | (unique, 0x100004e2, 4) | ? | — | 6408 | 9131 | 2723 |
| Action | (unique, 0x100004e6, 4) | ? | — | 6408 | 9132 | 2724 |
| Action | (unique, 0x100004ea, 4) | ? | — | 6408 | 9133 | 2725 |
| Action | (unique, 0x100004ee, 4) | ? | — | 6408 | 9134 | 2726 |
| Action | (unique, 0x100004f2, 4) | ? | — | 6408 | 9135 | 2727 |
| Action | (unique, 0x100004f6, 4) | ? | — | 6408 | 9136 | 2728 |
| Action | (unique, 0x100004fa, 4) | ? | — | 6408 | 9137 | 2729 |
| Action | (unique, 0x100004fe, 4) | ? | — | 6408 | 9138 | 2730 |
| Action | (unique, 0x10000502, 4) | ? | — | 6408 | 9139 | 2731 |
| Action | (unique, 0x10000506, 4) | ? | — | 6408 | 9140 | 2732 |
| Action | (unique, 0x1000050a, 4) | ? | — | 6408 | 9141 | 2733 |
| Action | (unique, 0x1000050e, 4) | ? | — | 6408 | 9142 | 2734 |
| Action | (unique, 0x10000512, 4) | ? | — | 6408 | 9143 | 2735 |
| Action | (unique, 0x10000516, 4) | ? | — | 6408 | 9144 | 2736 |
| Action | (unique, 0x1000051a, 4) | ? | — | 6408 | 9145 | 2737 |
| Action | (unique, 0x1000051e, 4) | ? | — | 6408 | 9146 | 2738 |
| Action | (unique, 0x10000522, 4) | ? | — | 6408 | 9147 | 2739 |
| Action | (unique, 0x10000526, 4) | ? | — | 6408 | 9148 | 2740 |
| Action | (unique, 0x1000052a, 4) | ? | — | 6408 | 9149 | 2741 |
| Action | (register, 0x4040, 4) | ? | — | 3207 | 6408 | 3201 |
| Action | (register, 0x4040, 4) | ? | — | 3211 | 6408 | 3197 |
| Action | (register, 0x40c0, 4) | ? | — | 6407 | 9128 | 2721 |
| Action | (register, 0x40c0, 4) | ? | — | 6406 | 6407 | 1 |
| Action | (register, 0x40c0, 4) | ? | — | 584 | 6408 | 5824 |
| local_b8 | (unique, 0x1000049c, 4) | ? | — | 7320 | 9114 | 1794 |
| local_b8 | (unique, 0x10000536, 4) | ? | — | 7294 | 9152 | 1858 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7284 | 7284 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7284 | 7286 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7286 | 7348 | 62 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7322 | 7342 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7323 | 7324 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7324 | 7325 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7325 | 7337 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7326 | 7337 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7327 | 7337 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7318 | 7319 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7319 | 9114 | 1795 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7322 | 7336 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7316 | 7317 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7317 | 9114 | 1797 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7320 | 7321 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7321 | 7342 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7327 | 7336 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7287 | 7348 | 61 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7287 | 7288 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7288 | 7289 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7289 | 7349 | 60 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7290 | 7291 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7291 | 7292 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7292 | 7293 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7293 | 7293 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7294 | 7295 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7295 | 7296 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7296 | 7297 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7297 | 7349 | 52 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7298 | 7349 | 51 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7298 | 7299 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7299 | 7300 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7300 | 7301 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7301 | 7302 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7302 | 7303 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7303 | 7345 | 42 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7316 | 7345 | 29 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7328 | 7329 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7329 | 7344 | 15 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7330 | 7331 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7331 | 7344 | 13 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7304 | 7347 | 43 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7305 | 7347 | 42 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7306 | 7347 | 41 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7306 | 7346 | 40 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7307 | 7346 | 39 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7307 | 7341 | 34 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7308 | 7341 | 33 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7309 | 7341 | 32 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7309 | 7340 | 31 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7310 | 7340 | 30 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7310 | 7339 | 29 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7311 | 7339 | 28 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7312 | 7339 | 27 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7312 | 7338 | 26 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7313 | 7338 | 25 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7313 | 7335 | 22 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7314 | 7335 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7315 | 7335 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7315 | 7334 | 19 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7334 | 7345 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7332 | 7344 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7332 | 7336 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7333 | 7336 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 7333 | 7348 | 15 |
| this | (register, 0x4000, 8) | ? | — | 113 | 9111 | 8998 |
| iVar5 | (register, 0x4040, 4) | ? | — | 6375 | 6377 | 2 |
| iVar5 | (register, 0x4048, 4) | ? | — | 3286 | 6377 | 3091 |
| iVar5 | (register, 0x40c8, 4) | ? | — | 243 | 6650 | 6407 |
| iVar5 | (register, 0x40c8, 4) | ? | — | 6377 | 6379 | 2 |
| iVar5 | (register, 0x40c8, 4) | ? | — | 6377 | 6378 | 1 |
| iVar6 | (unique, 0x7cb00, 4) | ? | — | 411 | 452 | 41 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 686 | 6519 | 5833 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 595 | 6571 | 5976 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 6519 | 6521 | 2 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 1246 | 6571 | 5325 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 1325 | 6523 | 5198 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 1402 | 6523 | 5121 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 1434 | 6521 | 5087 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 1278 | 6522 | 5244 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 1357 | 6523 | 5166 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 1201 | 6571 | 5370 |
| uVar7 | (unique, 0x100002b8, 4) | ? | — | 243 | 6646 | 6403 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 3852 | 6646 | 2794 |
| uVar7 | (register, 0x40b0, 4) | ? | — | 243 | 9174 | 8931 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 736 | 9175 | 8439 |
| uVar8 | (register, 0x40d0, 8) | ? | — | 381 | 9098 | 8717 |
| uVar8 | (register, 0x40d0, 8) | ? | — | 237 | 3925 | 3688 |
| lVar9 | (unique, 0x100004b6, 8) | ? | — | 3938 | 9123 | 5185 |
| lVar9 | (unique, 0x100004be, 8) | ? | — | 3938 | 9124 | 5186 |
| lVar9 | (unique, 0x100004c6, 8) | ? | — | 3938 | 9125 | 5187 |
| lVar9 | (register, 0x40e0, 8) | ? | — | 761 | 3938 | 3177 |
| fVar10 | (register, 0x5000, 4) | ? | — | 113 | 6658 | 6545 |
| fVar10 | (register, 0x5000, 4) | ? | — | 741 | 6658 | 5917 |
| fVar10 | (register, 0x51c0, 4) | ? | — | 593 | 6658 | 6065 |
| fVar10 | (register, 0x51c0, 4) | ? | — | 597 | 1419 | 822 |
| fVar11 | (register, 0x5000, 4) | ? | — | 409 | 9152 | 8743 |
| fVar11 | (register, 0x5000, 4) | ? | — | 571 | 572 | 1 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 591 | 9082 | 8491 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 375 | 6649 | 6274 |
| cVar3 | (unique, 0x34700, 1) | ? | — | 9051 | 9056 | 5 |
| cVar3 | (unique, 0x34700, 1) | ? | — | 9052 | 9053 | 1 |
| cVar3 | (unique, 0x34700, 1) | ? | — | 9054 | 9055 | 1 |
| cVar3 | (unique, 0x100002c4, 1) | ? | — | 9051 | 9055 | 4 |
| cVar3 | (unique, 0x100002c8, 1) | ? | — | 9051 | 9056 | 5 |
| cVar3 | (register, 0x108, 1) | ? | — | 1160 | 9053 | 7893 |
| cVar3 | (register, 0x40d8, 1) | ? | — | 848 | 9057 | 8209 |
| cVar3 | (register, 0x40d8, 1) | ? | — | 9057 | 9058 | 1 |
| cVar3 | (register, 0x40d8, 1) | ? | — | 9051 | 9057 | 6 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1154 | 1186 | 32 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1227 | 1263 | 36 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1306 | 1342 | 36 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1383 | 1419 | 36 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 692 | 700 | 8 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 1109 | 1117 | 8 |
| pGVar4 | (register, 0x4000, 8) | ? | — | 960 | 975 | 15 |
| passedHelper | (unique, 0x23700, 8) | ? | — | 988 | 2933 | 1945 |
| passedHelper | (unique, 0x23700, 8) | ? | — | 1007 | 2933 | 1926 |
| passedHelper | (register, 0x4008, 8) | ? | — | 994 | 2933 | 1939 |
| bOppositeScreen | (register, 0x4010, 1) | ? | — | 8875 | 8899 | 24 |
| StartingYPos | (register, 0x4008, 2) | ? | — | 171 | 6645 | 6474 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |
| bOppositeScreen | bool | 1 |
| StartingYPos | typedef uint16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Action | (register, 0x40c0, 4) | 0x619554 | COPY@0x6195e0, COPY@0x619590, COPY@0x6195bc |
| Action | (register, 0x40c0, 4) | 0x6195fc | MULTIEQUAL@0x619554, INT_EQUAL@0x6196f8, CALL@0x619790, CALL@0x6197ec, CALL@0x619848, C... |
| local_b8 | (unique, 0x1000049c, 4) | 0x619450 | INDIRECT@0x619468, MULTIEQUAL@0x619304 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x619304 | INDIRECT@0x619418, INDIRECT@0x619378, MULTIEQUAL@0x6193a8, MULTIEQUAL@0x619900 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6193a8 | INDIRECT@0x619488 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x619554 | INDIRECT@0x61955c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6196b4 | INDIRECT@0x6196b8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x61972c | INDIRECT@0x619748, INDIRECT@0x619444, INDIRECT@0x6193f8, MULTIEQUAL@0x619304, MULTIEQUA... |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6197b4 | INDIRECT@0x6197bc |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6197c8 | INDIRECT@0x6197ec, MULTIEQUAL@0x6198dc |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x619810 | INDIRECT@0x619818 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x619824 | INDIRECT@0x619848, MULTIEQUAL@0x6198dc |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x61986c | INDIRECT@0x619874 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x619880 | INDIRECT@0x6198a4, MULTIEQUAL@0x6198dc |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6198c8 | INDIRECT@0x6198d0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6198dc | MULTIEQUAL@0x61972c, MULTIEQUAL@0x6198e4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6198e4 | INDIRECT@0x6198fc, MULTIEQUAL@0x619900 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x619900 | INDIRECT@0x61990c |
| iVar5 | (register, 0x40c8, 4) | 0x619230 | INT_ADD@0x6192e4, SUBPIECE@0x619620 |
| iVar6 | (register, 0x40a8, 4) | 0x61972c | INT2FLOAT@0x619768, INT2FLOAT@0x619464, INT2FLOAT@0x61939c |
| iVar6 | (register, 0x40a8, 4) | 0x6198dc | MULTIEQUAL@0x61972c |
| iVar6 | (register, 0x40a8, 4) | 0x6197c8 | INT2FLOAT@0x6197fc, MULTIEQUAL@0x619824, MULTIEQUAL@0x6198dc |
| iVar6 | (register, 0x40a8, 4) | 0x619824 | INT2FLOAT@0x619858, MULTIEQUAL@0x619880, MULTIEQUAL@0x6198dc |
| iVar6 | (register, 0x40a8, 4) | 0x619880 | INT2FLOAT@0x6198b4, MULTIEQUAL@0x6198dc, MULTIEQUAL@0x6198dc |
| uVar7 | (unique, 0x100002b8, 4) | 0x619554 | INT_ADD@0x6192e4 |
| uVar8 | (register, 0x40d0, 8) | 0x619554 | PTRADD@0x6195d0, PTRADD@0x61959c, INT_EQUAL@0x619600, INT_NOTEQUAL@0x619718, INT_NOTEQU... |
| lVar9 | (register, 0x40e0, 8) | 0x619274 | INT_SLESSEQUAL@0x61991c |
| fVar10 | (register, 0x51c0, 4) | 0x619554 | TRUNC@0x619704 |
| cVar3 | (unique, 0x100002c4, 1) | 0x619824 | INT_ADD@0x619850, MULTIEQUAL@0x619880, MULTIEQUAL@0x6198dc |
| cVar3 | (unique, 0x100002c8, 1) | 0x619880 | INT_ADD@0x6198ac, MULTIEQUAL@0x6198dc, MULTIEQUAL@0x6198dc |
| cVar3 | (register, 0x40d8, 1) | 0x61972c | INT_EQUAL@0x619300 |
| cVar3 | (register, 0x40d8, 1) | 0x6198dc | MULTIEQUAL@0x61972c |
| passedHelper | (register, 0x4008, 8) | 0x619488 | CALL@0x619488 |

### SSA Def-Use Graph

Nodes: 166 | Edges: 460

## Decompiler AST

Nodes: 2069 | Edges: 2068

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6191c4 | — |
| block_1 | BlockNode | B1 | 0x619224 | — |
| block_2 | BlockNode | B2 | 0x619208 | — |
| block_3 | BlockNode | B3 | 0x61922c | — |
| block_4 | BlockNode | B4 | 0x61920c | — |
| block_5 | BlockNode | B5 | 0x61921c | — |
| block_6 | BlockNode | B6 | 0x619230 | — |
| block_7 | BlockNode | B7 | 0x619270 | — |
| block_8 | BlockNode | B8 | 0x619254 | — |
| block_9 | BlockNode | B9 | 0x619950 | — |
| block_10 | BlockNode | B10 | 0x619258 | — |
| block_11 | BlockNode | B11 | 0x619268 | — |
| block_12 | BlockNode | B12 | 0x619274 | — |
| block_13 | BlockNode | B13 | 0x619554 | — |
| block_14 | BlockNode | B14 | 0x6195c8 | — |
| block_15 | BlockNode | B15 | 0x6195e4 | — |
| block_16 | BlockNode | B16 | 0x619590 | — |
| block_17 | BlockNode | B17 | 0x619594 | — |
| block_18 | BlockNode | B18 | 0x61954c | — |
| block_19 | BlockNode | B19 | 0x619544 | — |
| block_20 | BlockNode | B20 | 0x61953c | — |
| block_21 | BlockNode | B21 | 0x619528 | — |
| block_22 | BlockNode | B22 | 0x619534 | — |
| block_23 | BlockNode | B23 | 0x619514 | — |
| block_24 | BlockNode | B24 | 0x619520 | — |
| block_25 | BlockNode | B25 | 0x61950c | — |
| block_26 | BlockNode | B26 | 0x619504 | — |
| block_27 | BlockNode | B27 | 0x6194fc | — |
| block_28 | BlockNode | B28 | 0x6194f4 | — |
| block_29 | BlockNode | B29 | 0x6194ec | — |
| block_30 | BlockNode | B30 | 0x6194e4 | — |
| block_31 | BlockNode | B31 | 0x6194dc | — |
| block_32 | BlockNode | B32 | 0x6194d4 | — |
| block_33 | BlockNode | B33 | 0x6195c0 | — |
| block_34 | BlockNode | B34 | 0x6194cc | — |
| block_35 | BlockNode | B35 | 0x6194c4 | — |
| block_36 | BlockNode | B36 | 0x6194bc | — |
| block_37 | BlockNode | B37 | 0x6194b4 | — |
| block_38 | BlockNode | B38 | 0x6194ac | — |
| block_39 | BlockNode | B39 | 0x6194a4 | — |
| block_40 | BlockNode | B40 | 0x61949c | — |
| block_41 | BlockNode | B41 | 0x6195f8 | — |
| block_42 | BlockNode | B42 | 0x6195fc | — |
| block_43 | BlockNode | B43 | 0x619608 | — |
| block_44 | BlockNode | B44 | 0x61960c | — |
| block_45 | BlockNode | B45 | 0x6196b4 | — |
| block_46 | BlockNode | B46 | 0x619700 | — |
| block_47 | BlockNode | B47 | 0x619714 | — |
| block_48 | BlockNode | B48 | 0x619780 | — |
| block_49 | BlockNode | B49 | 0x6197a0 | — |
| block_50 | BlockNode | B50 | 0x6197a8 | — |
| block_51 | BlockNode | B51 | 0x6197b4 | — |
| block_52 | BlockNode | B52 | 0x6197c8 | — |
| block_53 | BlockNode | B53 | 0x6197d0 | — |
| block_54 | BlockNode | B54 | 0x6197dc | — |
| block_55 | BlockNode | B55 | 0x6197f4 | — |
| block_56 | BlockNode | B56 | 0x619804 | — |
| block_57 | BlockNode | B57 | 0x619810 | — |
| block_58 | BlockNode | B58 | 0x619824 | — |
| block_59 | BlockNode | B59 | 0x61982c | — |
| block_60 | BlockNode | B60 | 0x619838 | — |
| block_61 | BlockNode | B61 | 0x619850 | — |
| block_62 | BlockNode | B62 | 0x619860 | — |
| block_63 | BlockNode | B63 | 0x61986c | — |
| block_64 | BlockNode | B64 | 0x619880 | — |
| block_65 | BlockNode | B65 | 0x619888 | — |
| block_66 | BlockNode | B66 | 0x619894 | — |
| block_67 | BlockNode | B67 | 0x6198ac | — |
| block_68 | BlockNode | B68 | 0x6198bc | — |
| block_69 | BlockNode | B69 | 0x6198c8 | — |
| block_70 | BlockNode | B70 | 0x6198dc | — |
| block_71 | BlockNode | B71 | 0x619720 | — |
| block_72 | BlockNode | B72 | 0x61972c | — |
| block_73 | BlockNode | B73 | 0x619734 | — |
| block_74 | BlockNode | B74 | 0x619758 | — |
| block_75 | BlockNode | B75 | 0x6198e4 | — |
| block_76 | BlockNode | B76 | 0x6198f0 | — |
| block_77 | BlockNode | B77 | 0x619300 | — |
| block_78 | BlockNode | B78 | 0x6193c4 | — |
| block_79 | BlockNode | B79 | 0x619430 | — |
| block_80 | BlockNode | B80 | 0x6193d8 | — |
| block_81 | BlockNode | B81 | 0x6193e4 | — |
| block_82 | BlockNode | B82 | 0x619450 | — |
| block_83 | BlockNode | B83 | 0x619454 | — |
| block_84 | BlockNode | B84 | 0x619304 | — |
| block_85 | BlockNode | B85 | 0x619310 | — |
| block_86 | BlockNode | B86 | 0x61940c | — |
| block_87 | BlockNode | B87 | 0x619320 | — |
| block_88 | BlockNode | B88 | 0x619348 | — |
| block_89 | BlockNode | B89 | 0x619360 | — |
| block_90 | BlockNode | B90 | 0x619364 | — |
| block_91 | BlockNode | B91 | 0x61939c | — |
| block_92 | BlockNode | B92 | 0x6193a8 | — |
| block_93 | BlockNode | B93 | 0x61947c | — |
| block_94 | BlockNode | B94 | 0x6193b4 | — |
| block_95 | BlockNode | B95 | 0x619488 | — |
| block_96 | BlockNode | B96 | 0x619900 | — |
| block_97 | BlockNode | B97 | 0x619920 | — |
| stmt_0 | StmtNode | load | 0x6191f8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6191f8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x87, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x619200 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x619204 | 3 |
| expr_7 | ExprNode | None (ram, 0x619224, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x619208 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x619208 | 5 |
| expr_11 | ExprNode | None (ram, 0x61922c, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x61920c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x61920c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x619214 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x619218 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (const, 0xf, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x61921c | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x61921c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (const, 0xb, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x619224 | 12 |
| expr_25 | ExprNode | (register, 0x40c8, 4) (const, 0xd, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x619228 | 13 |
| expr_27 | ExprNode | None (ram, 0x619230, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x61922c | 14 |
| expr_29 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x619230 | 15 |
| expr_31 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4), (register... | — | — |
| stmt_32 | StmtNode | assignment | 0x619234 | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (unique, 0x100002b4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x619234 | 17 |
| expr_35 | ExprNode | (unique, 0x100002b4, 4) (register, 0x4008, 2) | — | — |
| stmt_36 | StmtNode | call | 0x619240 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x619240 | 19 |
| expr_39 | ExprNode | (ram, 0xd1fa04, 1) (ram, 0xd1fa04, 1), (const, 0x71, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x619240 | 20 |
| expr_41 | ExprNode | (ram, 0xd1fa08, 4) (ram, 0xd1fa08, 4), (const, 0x71, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x619240 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x71, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x619240 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x71, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x619240 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x71, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x619240 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x71, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x619240 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x71, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x619240 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x71, 4) | — | — |
| stmt_54 | StmtNode | load | 0x619244 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x619244 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x87, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x61924c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x619250 | 30 |
| expr_61 | ExprNode | None (ram, 0x619270, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x619254 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x619254 | 32 |
| expr_65 | ExprNode | None (ram, 0x619950, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | load | 0x619258 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x619258 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x61925c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x619260 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x619268 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (const, 0x16, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x619268 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x619268 | 39 |
| expr_79 | ExprNode | (unique, 0x100004be, 8) (unique, 0x3b500, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x619268 | 40 |
| expr_81 | ExprNode | (unique, 0x100004c6, 8) (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x619270 | 41 |
| expr_83 | ExprNode | (register, 0x40e0, 8) (const, 0x19, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x619270 | 42 |
| expr_85 | ExprNode | (unique, 0x100004b6, 8) (register, 0x40e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x619274 | 43 |
| expr_87 | ExprNode | (register, 0x40e0, 8) (unique, 0x100004b6, 8), (unique, 0x100004be, 8), (uniq... | — | — |
| stmt_88 | StmtNode | call | 0x61927c | 44 |
| expr_89 | ExprNode | None (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5100, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61927c | 45 |
| expr_91 | ExprNode | (ram, 0xd1fa04, 1) (ram, 0xd1fa04, 1), (const, 0xa0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x61927c | 46 |
| expr_93 | ExprNode | (ram, 0xd1fa08, 4) (ram, 0xd1fa08, 4), (const, 0xa0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x61927c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xa0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61927c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xa0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x61927c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xa0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61927c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xa0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x61927c | 51 |
| expr_103 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xa0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x61927c | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x619288 | 53 |
| expr_107 | ExprNode | (unique, 0x100002bc, 2) (register, 0x4008, 2), (const, 0x1, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x619288 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 4) (register, 0x4008, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x6192b4 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x1b24, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6192c8 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x1b45, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6192d8 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x1b50, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6192dc | 58 |
| expr_117 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6192e0 | 59 |
| expr_119 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6192e4 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 4) (register, 0x40c8, 4), (unique, 0x100002b8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6192ec | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x1b46, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6192f0 | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x1b47, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6192fc | 63 |
| expr_127 | ExprNode | None (ram, 0x619554, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x619300 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (register, 0x40d8, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x619300 | 65 |
| expr_131 | ExprNode | None (ram, 0x6193c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | load | 0x619304 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x619304 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x100005a0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x619304 | 68 |
| expr_137 | ExprNode | (ram, 0xd1fa04, 1) (ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1), (unique, 0x1000049... | — | — |
| stmt_138 | StmtNode | assignment | 0x619304 | 69 |
| expr_139 | ExprNode | (ram, 0xd1fa08, 4) (ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4), (unique, 0x1000049... | — | — |
| stmt_140 | StmtNode | assignment | 0x619304 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x619304 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x619304 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x619304 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x619304 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (unique, 0x100004a... | — | — |
| stmt_150 | StmtNode | assignment | 0x619304 | 75 |
| expr_151 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (unique, 0x100004b... | — | — |
| stmt_152 | StmtNode | assignment | 0x619304 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x619304 | 77 |
| expr_155 | ExprNode | (unique, 0x100005a0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x619308 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x61930c | 79 |
| expr_159 | ExprNode | None (ram, 0x619900, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | store | 0x619310 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x619310 | 81 |
| expr_163 | ExprNode | (ram, 0xd1fa04, 1) (ram, 0xd1fa04, 1), (const, 0x361, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x619310 | 82 |
| expr_165 | ExprNode | (ram, 0xd1fa08, 4) (ram, 0xd1fa08, 4), (const, 0x361, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x619310 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x361, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x619310 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x361, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x619310 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b48, 8) | — | — |
| stmt_172 | StmtNode | load | 0x619318 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x61931c | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x61931c | 88 |
| expr_177 | ExprNode | None (ram, 0x61940c, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x619334 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61933c | 90 |
| expr_181 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc560, 4), (ram, 0xd1fa08, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x619340 | 91 |
| expr_183 | ExprNode | (register, 0x105, 1) (const, 0x96, 4), (unique, 0x79a00, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x619344 | 92 |
| expr_185 | ExprNode | None (ram, 0x619360, 1), (register, 0x105, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x619344 | 93 |
| expr_187 | ExprNode | (unique, 0x1000052e, 4) (ram, 0xd1fa08, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x619348 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (ram, 0xd1fa04, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x61935c | 95 |
| expr_191 | ExprNode | (unique, 0x10000532, 4) (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x619360 | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1fa04, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x619360 | 97 |
| expr_195 | ExprNode | None (ram, 0x6193a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x619360 | 98 |
| expr_197 | ExprNode | (ram, 0xd1fa04, 1) (ram, 0xd1fa04, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x619360 | 99 |
| expr_199 | ExprNode | (ram, 0xd1fa08, 4) (unique, 0x1000052e, 4), (unique, 0x10000532, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x619364 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_202 | StmtNode | call | 0x619378 | 101 |
| expr_203 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_204 | StmtNode | assignment | 0x619378 | 102 |
| expr_205 | ExprNode | (ram, 0xd1fa04, 1) (ram, 0xd1fa04, 1), (const, 0x3aa, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x619378 | 103 |
| expr_207 | ExprNode | (ram, 0xd1fa08, 4) (ram, 0xd1fa08, 4), (const, 0x3aa, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x619378 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3aa, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x619378 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x3aa, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x619378 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3aa, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x619378 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x3aa, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x619378 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x3aa, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x619378 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3aa, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61937c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_222 | StmtNode | call | 0x619380 | 111 |
| expr_223 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x619380 | 112 |
| expr_225 | ExprNode | (unique, 0x100005a4, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x619380 | 113 |
| expr_227 | ExprNode | (ram, 0xd1fa04, 1) (ram, 0xd1fa04, 1), (const, 0x3b3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x619380 | 114 |
| expr_229 | ExprNode | (ram, 0xd1fa08, 4) (ram, 0xd1fa08, 4), (const, 0x3b3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x619380 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3b3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x619380 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x3b3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x619380 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3b3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x619380 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x3b3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x619380 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x3b3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x619380 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3b3, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x619380 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (unique, 0x100005a4, 4) | — | — |
| stmt_244 | StmtNode | call | 0x619394 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000034f, 8), (unique, 0... | — | — |
| stmt_246 | StmtNode | assignment | 0x619394 | 123 |
| expr_247 | ExprNode | (ram, 0xd1fa04, 1) (ram, 0xd1fa04, 1), (const, 0x3c0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x619394 | 124 |
| expr_249 | ExprNode | (ram, 0xd1fa08, 4) (ram, 0xd1fa08, 4), (const, 0x3c0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x619394 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3c0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x619394 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x3c0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x619394 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3c0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x619394 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x3c0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x619394 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x3c0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x619394 | 130 |
| expr_261 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3c0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x619394 | 131 |
| expr_263 | ExprNode | (unique, 0x10000307, 8) (const, 0x85374c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x619394 | 132 |
| expr_265 | ExprNode | (unique, 0x1000034f, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x619398 | 133 |
| expr_267 | ExprNode | None (ram, 0x6193a8, 1), (unique, 0x100002d1, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x619398 | 134 |
| expr_269 | ExprNode | (unique, 0x100002d1, 1) (register, 0x4010, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x61939c | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x40a8, 4) | — | — |
| stmt_272 | StmtNode | call | 0x6193a4 | 136 |
| expr_273 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x51c0, 4), (regis... | — | — |
| stmt_274 | StmtNode | assignment | 0x6193a4 | 137 |
| expr_275 | ExprNode | (ram, 0xd1fa04, 1) (ram, 0xd1fa04, 1), (const, 0x3cf, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6193a4 | 138 |
| expr_277 | ExprNode | (ram, 0xd1fa08, 4) (ram, 0xd1fa08, 4), (const, 0x3cf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6193a4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3cf, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6193a4 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x3cf, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6193a4 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3cf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6193a4 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x3cf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6193a4 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x3cf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6193a4 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3cf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6193a8 | 145 |
| expr_291 | ExprNode | (ram, 0xd1fa04, 1) (ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6193a8 | 146 |
| expr_293 | ExprNode | (ram, 0xd1fa08, 4) (ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6193a8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x6193a8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x6193a8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x6193a8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x6193a8 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6193a8 | 152 |
| expr_305 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_306 | StmtNode | load | 0x6193ac | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6193b0 | 154 |
| expr_309 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x6193b0 | 155 |
| expr_311 | ExprNode | None (ram, 0x61947c, 1), (unique, 0x31500, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6193bc | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (const, 0x85376c, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x6193c0 | 157 |
| expr_315 | ExprNode | None (ram, 0x619488, 1) | — | — |
| stmt_316 | StmtNode | store | 0x6193c8 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6193c8 | 159 |
| expr_319 | ExprNode | (ram, 0xd1fa04, 1) (ram, 0xd1fa04, 1), (const, 0x410, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6193c8 | 160 |
| expr_321 | ExprNode | (ram, 0xd1fa08, 4) (ram, 0xd1fa08, 4), (const, 0x410, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6193c8 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x410, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6193c8 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x410, 4) | — | — |
| stmt_326 | StmtNode | load | 0x6193cc | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6193cc | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (unique, 0x10000594, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6193cc | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6193cc | 166 |
| expr_333 | ExprNode | (unique, 0x10000594, 4) (unique, 0x48f00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6193d0 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (register, 0x4040, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x6193d4 | 168 |
| expr_337 | ExprNode | None (ram, 0x619430, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | load | 0x6193dc | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6193e0 | 170 |
| expr_341 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x6193e0 | 171 |
| expr_343 | ExprNode | None (ram, 0x619304, 1), (unique, 0x31300, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x6193e4 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_346 | StmtNode | call | 0x6193f8 | 173 |
| expr_347 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xc8, 1), (const, 0x32... | — | — |
| stmt_348 | StmtNode | assignment | 0x6193f8 | 174 |
| expr_349 | ExprNode | (ram, 0xd1fa04, 1) (ram, 0xd1fa04, 1), (const, 0x434, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6193f8 | 175 |
| expr_351 | ExprNode | (ram, 0xd1fa08, 4) (ram, 0xd1fa08, 4), (const, 0x434, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6193f8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x434, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6193f8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x434, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6193f8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x434, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6193f8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x434, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6193f8 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x434, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6193f8 | 181 |
| expr_363 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x434, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6193fc | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_366 | StmtNode | call | 0x619400 | 183 |
| expr_367 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x619400 | 184 |
| expr_369 | ExprNode | (unique, 0x1000059c, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x619400 | 185 |
| expr_371 | ExprNode | (ram, 0xd1fa04, 1) (ram, 0xd1fa04, 1), (const, 0x43d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x619400 | 186 |
| expr_373 | ExprNode | (ram, 0xd1fa08, 4) (ram, 0xd1fa08, 4), (const, 0x43d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x619400 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x43d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x619400 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x43d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x619400 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x43d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x619400 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x43d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x619400 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x43d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x619400 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x43d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x619400 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 4) (unique, 0x1000059c, 4) | — | — |
| stmt_388 | StmtNode | call | 0x619418 | 194 |
| expr_389 | ExprNode | None (ram, 0x61a728, 8), (register, 0x4000, 8), (unique, 0x1000031f, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x619418 | 195 |
| expr_391 | ExprNode | (ram, 0xd1fa04, 1) (ram, 0xd1fa04, 1), (const, 0x3fd, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x619418 | 196 |
| expr_393 | ExprNode | (ram, 0xd1fa08, 4) (ram, 0xd1fa08, 4), (const, 0x3fd, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x619418 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3fd, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x619418 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x3fd, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x619418 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3fd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x619418 | 200 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6191f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6191f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x87, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x87, 8) | inferred |
| 2 | 0x619200 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 3 | 0x619204 | if ((register, 0x108, 1)) goto (ram, 0x619224, 1) |  | (ram, 0x619224, 1), (register, 0x108, 1) | inferred |
| 4 | 0x619208 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x619208 | if ((unique, 0x31300, 1)) goto (ram, 0x61922c, 1) |  | (ram, 0x61922c, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x61920c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x61920c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 8 | 0x619214 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x619218 | (register, 0x4040, 4) = copy((const, 0xf, 4)) | (register, 0x4040, 4) | (const, 0xf, 4) | inferred |
| 10 | 0x61921c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x61921c | (register, 0x4048, 4) = copy((const, 0xb, 4)) | (register, 0x4048, 4) | (const, 0xb, 4) | inferred |
| 12 | 0x619224 | (register, 0x40c8, 4) = copy((const, 0xd, 4)) | (register, 0x40c8, 4) | (const, 0xd, 4) | inferred |
| 13 | 0x619228 | branch((ram, 0x619230, 1)) |  | (ram, 0x619230, 1) | inferred |
| 14 | 0x61922c | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x619230 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x4040, 4)... | inferred |
| 16 | 0x619234 | (register, 0x5100, 4) = int2float((unique, 0x100002b4, 4)) | (register, 0x5100, 4) | (unique, 0x100002b4, 4) | inferred |
| 17 | 0x619234 | (unique, 0x100002b4, 4) = int_zext((register, 0x4008, 2)) | (unique, 0x100002b4, 4) | (register, 0x4008, 2) | inferred |
| 18 | 0x619240 | (register, 0x5000, 4) = (ram, 0x325640, 8)((register, 0x4000, 8), (register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5100, 4) | inferred |
| 19 | 0x619240 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x71, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x71, 4) | inferred |
| 20 | 0x619240 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x71, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x71, 4) | inferred |
| 21 | 0x619240 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x71, 4) | inferred |
| 22 | 0x619240 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x71, 4) | inferred |
| 23 | 0x619240 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x71, 4) | inferred |
| 24 | 0x619240 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x71, 4) | inferred |
| 25 | 0x619240 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x71, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x71, 4) | inferred |
| 26 | 0x619240 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x71, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x71, 4) | inferred |
| 27 | 0x619244 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x619244 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x87, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x87, 8) | inferred |
| 29 | 0x61924c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 30 | 0x619250 | if ((register, 0x108, 1)) goto (ram, 0x619270, 1) |  | (ram, 0x619270, 1), (register, 0x108, 1) | inferred |
| 31 | 0x619254 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 32 | 0x619254 | if ((unique, 0x31300, 1)) goto (ram, 0x619950, 1) |  | (ram, 0x619950, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x619258 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x619258 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 35 | 0x61925c | (register, 0x4048, 8) = copy((const, 0x1c, 8)) | (register, 0x4048, 8) | (const, 0x1c, 8) | inferred |
| 36 | 0x619260 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x619268 | (unique, 0x3b500, 8) = copy((const, 0x16, 8)) | (unique, 0x3b500, 8) | (const, 0x16, 8) | inferred |
| 38 | 0x619268 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x619268 | (unique, 0x100004be, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004be, 8) | (unique, 0x3b500, 8) | inferred |
| 40 | 0x619268 | (unique, 0x100004c6, 8) = copy((register, 0x4048, 8)) | (unique, 0x100004c6, 8) | (register, 0x4048, 8) | inferred |
| 41 | 0x619270 | (register, 0x40e0, 8) = copy((const, 0x19, 8)) | (register, 0x40e0, 8) | (const, 0x19, 8) | inferred |
| 42 | 0x619270 | (unique, 0x100004b6, 8) = copy((register, 0x40e0, 8)) | (unique, 0x100004b6, 8) | (register, 0x40e0, 8) | inferred |
| 43 | 0x619274 | (register, 0x40e0, 8) = phi((unique, 0x100004b6, 8), (unique, 0x100004be, 8), (unique, 0x100004c6, 8)) | (register, 0x40e0, 8) | (unique, 0x100004b6, 8), (unique, 0x100004be, 8), (unique, 0x100004... | inferred |
| 44 | 0x61927c | (ram, 0x325640, 8)((register, 0x4000, 8), (register, 0x5100, 4)) |  | (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5100, 4) | inferred |
| 45 | 0x61927c | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0xa0, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0xa0, 4) | inferred |
| 46 | 0x61927c | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0xa0, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0xa0, 4) | inferred |
| 47 | 0x61927c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa0, 4) | inferred |
| 48 | 0x61927c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xa0, 4) | inferred |
| 49 | 0x61927c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xa0, 4) | inferred |
| 50 | 0x61927c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xa0, 4) | inferred |
| 51 | 0x61927c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xa0, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xa0, 4) | inferred |
| 52 | 0x61927c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa0, 4) | inferred |
| 53 | 0x619288 | (unique, 0x100002bc, 2) = (register, 0x4008, 2) + (const, 0x1, 2) | (unique, 0x100002bc, 2) | (register, 0x4008, 2), (const, 0x1, 2) | exact |
| 54 | 0x619288 | (register, 0x40a8, 4) = int_zext((register, 0x4008, 2)) | (register, 0x40a8, 4) | (register, 0x4008, 2) | inferred |
| 55 | 0x6192b4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b24, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1b24, 8) | inferred |
| 56 | 0x6192c8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b45, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1b45, 8) | inferred |
| 57 | 0x6192d8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b50, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1b50, 8) | inferred |
| 58 | 0x6192dc | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x6192e0 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x6192e4 | (register, 0x40b0, 4) = (register, 0x40c8, 4) + (unique, 0x100002b8, 4) | (register, 0x40b0, 4) | (register, 0x40c8, 4), (unique, 0x100002b8, 4) | exact |
| 61 | 0x6192ec | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b46, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1b46, 8) | inferred |
| 62 | 0x6192f0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b47, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1b47, 8) | inferred |
| 63 | 0x6192fc | branch((ram, 0x619554, 1)) |  | (ram, 0x619554, 1) | inferred |
| 64 | 0x619300 | (unique, 0x31500, 1) = int_equal((register, 0x40d8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x40d8, 1), (const, 0x0, 1) | inferred |
| 65 | 0x619300 | if ((unique, 0x31500, 1)) goto (ram, 0x6193c4, 1) |  | (ram, 0x6193c4, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x619304 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x619304 | (register, 0x4040, 8) = int_zext((unique, 0x100005a0, 4)) | (register, 0x4040, 8) | (unique, 0x100005a0, 4) | inferred |
| 68 | 0x619304 | (ram, 0xd1fa04, 1) = phi((ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1), (unique, 0x10000497, 1), (ram, 0xd1fa04, 1)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1), (unique, 0x10000497, 1), (r... | inferred |
| 69 | 0x619304 | (ram, 0xd1fa08, 4) = phi((ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4), (unique, 0x10000498, 4), (ram, 0xd1fa08, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4), (unique, 0x10000498, 4), (r... | inferred |
| 70 | 0x619304 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (unique, 0x1000049c, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (un... | inferred |
| 71 | 0x619304 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (unique, 0x100004a0, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (un... | inferred |
| 72 | 0x619304 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (unique, 0x100004a4, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (un... | inferred |
| 73 | 0x619304 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (unique, 0x100004a8, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (un... | inferred |
| 74 | 0x619304 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (unique, 0x100004ad, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (unique, 0x100004ad, 4), (r... | inferred |
| 75 | 0x619304 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (unique, 0x100004b1, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (unique, 0x100004b1, 4), (r... | inferred |
| 76 | 0x619304 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 77 | 0x619304 | (unique, 0x100005a0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005a0, 4) | (unique, 0x48f00, 4) | inferred |
| 78 | 0x619308 | (register, 0x108, 1) = int_equal((register, 0x40d0, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (register, 0x4040, 8) | inferred |
| 79 | 0x61930c | if ((register, 0x108, 1)) goto (ram, 0x619900, 1) |  | (ram, 0x619900, 1), (register, 0x108, 1) | inferred |
| 80 | 0x619310 | *((unique, 0xc000, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c0, 4) | exact |
| 81 | 0x619310 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x361, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x361, 4) | inferred |
| 82 | 0x619310 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x361, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x361, 4) | inferred |
| 83 | 0x619310 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x361, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x361, 4) | inferred |
| 84 | 0x619310 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x361, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x361, 4) | inferred |
| 85 | 0x619310 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 86 | 0x619318 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 87 | 0x61931c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 88 | 0x61931c | if ((unique, 0x31500, 1)) goto (ram, 0x61940c, 1) |  | (ram, 0x61940c, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x619334 | (unique, 0x48f00, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc560, 4) | inferred |
| 90 | 0x61933c | (unique, 0x79a00, 4) = (ram, 0xcdc560, 4) - (ram, 0xd1fa08, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc560, 4), (ram, 0xd1fa08, 4) | exact |
| 91 | 0x619340 | (register, 0x105, 1) = int_less((const, 0x96, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x96, 4), (unique, 0x79a00, 4) | inferred |
| 92 | 0x619344 | if ((register, 0x105, 1)) goto (ram, 0x619360, 1) |  | (ram, 0x619360, 1), (register, 0x105, 1) | inferred |
| 93 | 0x619344 | (unique, 0x1000052e, 4) = copy((ram, 0xd1fa08, 4)) | (unique, 0x1000052e, 4) | (ram, 0xd1fa08, 4) | inferred |
| 94 | 0x619348 | (register, 0x108, 1) = int_equal((ram, 0xd1fa04, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xd1fa04, 1), (const, 0x0, 1) | inferred |
| 95 | 0x61935c | (unique, 0x10000532, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000532, 4) | (unique, 0x48f00, 4) | inferred |
| 96 | 0x619360 | (unique, 0x31500, 1) = int_notequal((ram, 0xd1fa04, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd1fa04, 1), (const, 0x0, 1) | inferred |
| 97 | 0x619360 | if ((unique, 0x31500, 1)) goto (ram, 0x6193a8, 1) |  | (ram, 0x6193a8, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x619360 | (ram, 0xd1fa04, 1) = phi((ram, 0xd1fa04, 1), (register, 0x108, 1)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (register, 0x108, 1) | inferred |
| 99 | 0x619360 | (ram, 0xd1fa08, 4) = phi((unique, 0x1000052e, 4), (unique, 0x10000532, 4)) | (ram, 0xd1fa08, 4) | (unique, 0x1000052e, 4), (unique, 0x10000532, 4) | inferred |
| 100 | 0x619364 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 101 | 0x619378 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 102 | 0x619378 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x3aa, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x3aa, 4) | inferred |
| 103 | 0x619378 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x3aa, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x3aa, 4) | inferred |
| 104 | 0x619378 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3aa, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3aa, 4) | inferred |
| 105 | 0x619378 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3aa, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3aa, 4) | inferred |
| 106 | 0x619378 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3aa, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3aa, 4) | inferred |
| 107 | 0x619378 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3aa, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3aa, 4) | inferred |
| 108 | 0x619378 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x3aa, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x3aa, 4) | inferred |
| 109 | 0x619378 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3aa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3aa, 4) | inferred |
| 110 | 0x61937c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 111 | 0x619380 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 112 | 0x619380 | (unique, 0x100005a4, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005a4, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 113 | 0x619380 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x3b3, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x3b3, 4) | inferred |
| 114 | 0x619380 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x3b3, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x3b3, 4) | inferred |
| 115 | 0x619380 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3b3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3b3, 4) | inferred |
| 116 | 0x619380 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3b3, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3b3, 4) | inferred |
| 117 | 0x619380 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3b3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3b3, 4) | inferred |
| 118 | 0x619380 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3b3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3b3, 4) | inferred |
| 119 | 0x619380 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x3b3, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x3b3, 4) | inferred |
| 120 | 0x619380 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3b3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3b3, 4) | inferred |
| 121 | 0x619380 | (register, 0x4000, 4) = cast((unique, 0x100005a4, 4)) | (register, 0x4000, 4) | (unique, 0x100005a4, 4) | inferred |
| 122 | 0x619394 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000034f, 8), (unique, 0x10000307, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000034f, 8), (unique, 0x10000307, 8) | inferred |
| 123 | 0x619394 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x3c0, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x3c0, 4) | inferred |
| 124 | 0x619394 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x3c0, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x3c0, 4) | inferred |
| 125 | 0x619394 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3c0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3c0, 4) | inferred |
| 126 | 0x619394 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3c0, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3c0, 4) | inferred |
| 127 | 0x619394 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3c0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3c0, 4) | inferred |
| 128 | 0x619394 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3c0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3c0, 4) | inferred |
| 129 | 0x619394 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x3c0, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x3c0, 4) | inferred |
| 130 | 0x619394 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3c0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3c0, 4) | inferred |
| 131 | 0x619394 | (unique, 0x10000307, 8) = copy((const, 0x85374c, 8)) | (unique, 0x10000307, 8) | (const, 0x85374c, 8) | inferred |
| 132 | 0x619394 | (unique, 0x1000034f, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000034f, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 133 | 0x619398 | if ((unique, 0x100002d1, 1)) goto (ram, 0x6193a8, 1) |  | (ram, 0x6193a8, 1), (unique, 0x100002d1, 1) | inferred |
| 134 | 0x619398 | (unique, 0x100002d1, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x100002d1, 1) | (register, 0x4010, 1) | inferred |
| 135 | 0x61939c | (register, 0x5000, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5000, 4) | (register, 0x40a8, 4) | inferred |
| 136 | 0x6193a4 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x51c0, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x51c0, 4), (... | inferred |
| 137 | 0x6193a4 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x3cf, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x3cf, 4) | inferred |
| 138 | 0x6193a4 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x3cf, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x3cf, 4) | inferred |
| 139 | 0x6193a4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3cf, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3cf, 4) | inferred |
| 140 | 0x6193a4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3cf, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3cf, 4) | inferred |
| 141 | 0x6193a4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3cf, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3cf, 4) | inferred |
| 142 | 0x6193a4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3cf, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3cf, 4) | inferred |
| 143 | 0x6193a4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x3cf, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x3cf, 4) | inferred |
| 144 | 0x6193a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3cf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3cf, 4) | inferred |
| 145 | 0x6193a8 | (ram, 0xd1fa04, 1) = phi((ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1) | inferred |
| 146 | 0x6193a8 | (ram, 0xd1fa08, 4) = phi((ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4) | inferred |
| 147 | 0x6193a8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 148 | 0x6193a8 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 149 | 0x6193a8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 150 | 0x6193a8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 151 | 0x6193a8 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 152 | 0x6193a8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 153 | 0x6193ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 154 | 0x6193b0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 155 | 0x6193b0 | if ((unique, 0x31500, 1)) goto (ram, 0x61947c, 1) |  | (ram, 0x61947c, 1), (unique, 0x31500, 1) | inferred |
| 156 | 0x6193bc | (unique, 0x23700, 8) = copy((const, 0x85376c, 8)) | (unique, 0x23700, 8) | (const, 0x85376c, 8) | inferred |
| 157 | 0x6193c0 | branch((ram, 0x619488, 1)) |  | (ram, 0x619488, 1) | inferred |
| 158 | 0x6193c8 | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 159 | 0x6193c8 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x410, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x410, 4) | inferred |
| 160 | 0x6193c8 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x410, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x410, 4) | inferred |
| 161 | 0x6193c8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x410, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x410, 4) | inferred |
| 162 | 0x6193c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x410, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x410, 4) | inferred |
| 163 | 0x6193cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x6193cc | (register, 0x4040, 8) = int_zext((unique, 0x10000594, 4)) | (register, 0x4040, 8) | (unique, 0x10000594, 4) | inferred |
| 165 | 0x6193cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 166 | 0x6193cc | (unique, 0x10000594, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000594, 4) | (unique, 0x48f00, 4) | inferred |
| 167 | 0x6193d0 | (register, 0x108, 1) = int_equal((register, 0x40d0, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (register, 0x4040, 8) | inferred |
| 168 | 0x6193d4 | if ((register, 0x108, 1)) goto (ram, 0x619430, 1) |  | (ram, 0x619430, 1), (register, 0x108, 1) | inferred |
| 169 | 0x6193dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 170 | 0x6193e0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 171 | 0x6193e0 | if ((unique, 0x31300, 1)) goto (ram, 0x619304, 1) |  | (ram, 0x619304, 1), (unique, 0x31300, 1) | inferred |
| 172 | 0x6193e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 173 | 0x6193f8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xc8, 1), (const, 0x32, 1), (const, 0x32, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xc8, 1), (const,... | inferred |
| 174 | 0x6193f8 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x434, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x434, 4) | inferred |
| 175 | 0x6193f8 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x434, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x434, 4) | inferred |
| 176 | 0x6193f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x434, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x434, 4) | inferred |
| 177 | 0x6193f8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x434, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x434, 4) | inferred |
| 178 | 0x6193f8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x434, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x434, 4) | inferred |
| 179 | 0x6193f8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x434, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x434, 4) | inferred |
| 180 | 0x6193f8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x434, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x434, 4) | inferred |
| 181 | 0x6193f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x434, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x434, 4) | inferred |
| 182 | 0x6193fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 183 | 0x619400 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 184 | 0x619400 | (unique, 0x1000059c, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000059c, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 185 | 0x619400 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x43d, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x43d, 4) | inferred |
| 186 | 0x619400 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x43d, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x43d, 4) | inferred |
| 187 | 0x619400 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x43d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x43d, 4) | inferred |
| 188 | 0x619400 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x43d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x43d, 4) | inferred |
| 189 | 0x619400 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x43d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x43d, 4) | inferred |
| 190 | 0x619400 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x43d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x43d, 4) | inferred |
| 191 | 0x619400 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x43d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x43d, 4) | inferred |
| 192 | 0x619400 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x43d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x43d, 4) | inferred |
| 193 | 0x619400 | (register, 0x4000, 4) = cast((unique, 0x1000059c, 4)) | (register, 0x4000, 4) | (unique, 0x1000059c, 4) | inferred |
| 194 | 0x619418 | (ram, 0x61a728, 8)((register, 0x4000, 8), (unique, 0x1000031f, 8)) |  | (ram, 0x61a728, 8), (register, 0x4000, 8), (unique, 0x1000031f, 8) | inferred |
| 195 | 0x619418 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x3fd, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x3fd, 4) | inferred |
| 196 | 0x619418 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x3fd, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x3fd, 4) | inferred |
| 197 | 0x619418 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3fd, 4) | inferred |
| 198 | 0x619418 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3fd, 4) | inferred |
| 199 | 0x619418 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3fd, 4) | inferred |
| 200 | 0x619418 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3fd, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3fd, 4) | inferred |
| 201 | 0x619418 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x3fd, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x3fd, 4) | inferred |
| 202 | 0x619418 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3fd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3fd, 4) | inferred |
| 203 | 0x619418 | (unique, 0x1000031f, 8) = copy((const, 0x85376c, 8)) | (unique, 0x1000031f, 8) | (const, 0x85376c, 8) | inferred |
| 204 | 0x619420 | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 205 | 0x619420 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x403, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x403, 4) | inferred |
| 206 | 0x619420 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x403, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x403, 4) | inferred |
| 207 | 0x619420 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x403, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x403, 4) | inferred |
| 208 | 0x619420 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x403, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x403, 4) | inferred |
| 209 | 0x619428 | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 210 | 0x619428 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x409, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x409, 4) | inferred |
| 211 | 0x619428 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x409, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x409, 4) | inferred |
| 212 | 0x619428 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x409, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x409, 4) | inferred |
| 213 | 0x619428 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x409, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x409, 4) | inferred |
| 214 | 0x61942c | branch((ram, 0x619900, 1)) |  | (ram, 0x619900, 1) | inferred |
| 215 | 0x619430 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 216 | 0x619444 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xc8, 1), (const, 0x32, 1), (const, 0x32, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xc8, 1), (const,... | inferred |
| 217 | 0x619444 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x46d, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x46d, 4) | inferred |
| 218 | 0x619444 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x46d, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x46d, 4) | inferred |
| 219 | 0x619444 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x46d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x46d, 4) | inferred |
| 220 | 0x619444 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x46d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x46d, 4) | inferred |
| 221 | 0x619444 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x46d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x46d, 4) | inferred |
| 222 | 0x619444 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x46d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x46d, 4) | inferred |
| 223 | 0x619444 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x46d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x46d, 4) | inferred |
| 224 | 0x619444 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x46d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x46d, 4) | inferred |
| 225 | 0x619448 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 226 | 0x61944c | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 227 | 0x61944c | (unique, 0x10000598, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000598, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 228 | 0x61944c | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x476, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x476, 4) | inferred |
| 229 | 0x61944c | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x476, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x476, 4) | inferred |
| 230 | 0x61944c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x476, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x476, 4) | inferred |
| 231 | 0x61944c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x476, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x476, 4) | inferred |
| 232 | 0x61944c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x476, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x476, 4) | inferred |
| 233 | 0x61944c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x476, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x476, 4) | inferred |
| 234 | 0x61944c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x476, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x476, 4) | inferred |
| 235 | 0x61944c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x476, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x476, 4) | inferred |
| 236 | 0x61944c | (register, 0x4000, 4) = cast((unique, 0x10000598, 4)) | (register, 0x4000, 4) | (unique, 0x10000598, 4) | inferred |
| 237 | 0x619450 | if ((unique, 0x100004ac, 1)) goto (ram, 0x619304, 1) |  | (ram, 0x619304, 1), (unique, 0x100004ac, 1) | inferred |
| 238 | 0x619450 | (unique, 0x100004ac, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x100004ac, 1) | (register, 0x4010, 1) | inferred |
| 239 | 0x619450 | (unique, 0x10000497, 1) = phi((ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1)) | (unique, 0x10000497, 1) | (ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1) | inferred |
| 240 | 0x619450 | (unique, 0x10000498, 4) = phi((ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4)) | (unique, 0x10000498, 4) | (ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4) | inferred |
| 241 | 0x619450 | (unique, 0x1000049c, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x1000049c, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 242 | 0x619450 | (unique, 0x100004a0, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (unique, 0x100004a0, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 243 | 0x619450 | (unique, 0x100004a4, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x100004a4, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 244 | 0x619450 | (unique, 0x100004a8, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x100004a8, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 245 | 0x619450 | (unique, 0x100004ad, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (unique, 0x100004ad, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 246 | 0x619450 | (unique, 0x100004b1, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (unique, 0x100004b1, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 247 | 0x619464 | (register, 0x5180, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5180, 4) | (register, 0x40a8, 4) | inferred |
| 248 | 0x619468 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000357, 8), (unique, 0x10000317, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000357, 8), (unique, 0x10000317, 8) | inferred |
| 249 | 0x619468 | (ram, 0xd1fa04, 1) = indirect((unique, 0x10000497, 1), (const, 0x455, 4)) | (ram, 0xd1fa04, 1) | (unique, 0x10000497, 1), (const, 0x455, 4) | inferred |
| 250 | 0x619468 | (ram, 0xd1fa08, 4) = indirect((unique, 0x10000498, 4), (const, 0x455, 4)) | (ram, 0xd1fa08, 4) | (unique, 0x10000498, 4), (const, 0x455, 4) | inferred |
| 251 | 0x619468 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x1000049c, 4), (const, 0x455, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x1000049c, 4), (const, 0x455, 4) | inferred |
| 252 | 0x619468 | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x100004a0, 4), (const, 0x455, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x100004a0, 4), (const, 0x455, 4) | inferred |
| 253 | 0x619468 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x100004a4, 4), (const, 0x455, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100004a4, 4), (const, 0x455, 4) | inferred |
| 254 | 0x619468 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x100004a8, 4), (const, 0x455, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100004a8, 4), (const, 0x455, 4) | inferred |
| 255 | 0x619468 | (ram, 0xcdc560, 4) = indirect((unique, 0x100004ad, 4), (const, 0x455, 4)) | (ram, 0xcdc560, 4) | (unique, 0x100004ad, 4), (const, 0x455, 4) | inferred |
| 256 | 0x619468 | (ram, 0xd9b328, 4) = indirect((unique, 0x100004b1, 4), (const, 0x455, 4)) | (ram, 0xd9b328, 4) | (unique, 0x100004b1, 4), (const, 0x455, 4) | inferred |
| 257 | 0x619468 | (unique, 0x10000317, 8) = copy((const, 0x85375c, 8)) | (unique, 0x10000317, 8) | (const, 0x85375c, 8) | inferred |
| 258 | 0x619468 | (unique, 0x10000357, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000357, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 259 | 0x619474 | (ram, 0x329bc0, 8)((register, 0x5180, 4), (register, 0x51c0, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5180, 4), (register, 0x51c0, 4), (... | inferred |
| 260 | 0x619474 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x45d, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x45d, 4) | inferred |
| 261 | 0x619474 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x45d, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x45d, 4) | inferred |
| 262 | 0x619474 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x45d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x45d, 4) | inferred |
| 263 | 0x619474 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x45d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x45d, 4) | inferred |
| 264 | 0x619474 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x45d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x45d, 4) | inferred |
| 265 | 0x619474 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x45d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x45d, 4) | inferred |
| 266 | 0x619474 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x45d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x45d, 4) | inferred |
| 267 | 0x619474 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x45d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x45d, 4) | inferred |
| 268 | 0x619478 | branch((ram, 0x619304, 1)) |  | (ram, 0x619304, 1) | inferred |
| 269 | 0x619484 | (unique, 0x23700, 8) = copy((const, 0x853764, 8)) | (unique, 0x23700, 8) | (const, 0x853764, 8) | inferred |
| 270 | 0x619488 | (ram, 0x61a728, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x61a728, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 271 | 0x619488 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 272 | 0x619488 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x3e2, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x3e2, 4) | inferred |
| 273 | 0x619488 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x3e2, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x3e2, 4) | inferred |
| 274 | 0x619488 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3e2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3e2, 4) | inferred |
| 275 | 0x619488 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3e2, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3e2, 4) | inferred |
| 276 | 0x619488 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3e2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3e2, 4) | inferred |
| 277 | 0x619488 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3e2, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3e2, 4) | inferred |
| 278 | 0x619488 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x3e2, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x3e2, 4) | inferred |
| 279 | 0x619488 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3e2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3e2, 4) | inferred |
| 280 | 0x619494 | *((unique, 0x24100, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 1) | exact |
| 281 | 0x619494 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x3e8, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x3e8, 4) | inferred |
| 282 | 0x619494 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x3e8, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x3e8, 4) | inferred |
| 283 | 0x619494 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x3e8, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x3e8, 4) | inferred |
| 284 | 0x619494 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3e8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3e8, 4) | inferred |
| 285 | 0x619498 | branch((ram, 0x619900, 1)) |  | (ram, 0x619900, 1) | inferred |
| 286 | 0x61949c | (register, 0x40c0, 4) = copy((const, 0x2f, 4)) | (register, 0x40c0, 4) | (const, 0x2f, 4) | inferred |
| 287 | 0x6194a0 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 288 | 0x6194a0 | (unique, 0x10000526, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000526, 4) | (register, 0x40c0, 4) | inferred |
| 289 | 0x6194a4 | (register, 0x40c0, 4) = copy((const, 0x30, 4)) | (register, 0x40c0, 4) | (const, 0x30, 4) | inferred |
| 290 | 0x6194a8 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 291 | 0x6194a8 | (unique, 0x10000522, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000522, 4) | (register, 0x40c0, 4) | inferred |
| 292 | 0x6194ac | (register, 0x40c0, 4) = copy((const, 0x31, 4)) | (register, 0x40c0, 4) | (const, 0x31, 4) | inferred |
| 293 | 0x6194b0 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 294 | 0x6194b0 | (unique, 0x1000051e, 4) = copy((register, 0x40c0, 4)) | (unique, 0x1000051e, 4) | (register, 0x40c0, 4) | inferred |
| 295 | 0x6194b4 | (register, 0x40c0, 4) = copy((const, 0x32, 4)) | (register, 0x40c0, 4) | (const, 0x32, 4) | inferred |
| 296 | 0x6194b8 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 297 | 0x6194b8 | (unique, 0x1000051a, 4) = copy((register, 0x40c0, 4)) | (unique, 0x1000051a, 4) | (register, 0x40c0, 4) | inferred |
| 298 | 0x6194bc | (register, 0x40c0, 4) = copy((const, 0x8, 4)) | (register, 0x40c0, 4) | (const, 0x8, 4) | inferred |
| 299 | 0x6194c0 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 300 | 0x6194c0 | (unique, 0x10000516, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000516, 4) | (register, 0x40c0, 4) | inferred |
| 301 | 0x6194c4 | (register, 0x40c0, 4) = copy((const, 0x9, 4)) | (register, 0x40c0, 4) | (const, 0x9, 4) | inferred |
| 302 | 0x6194c8 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 303 | 0x6194c8 | (unique, 0x10000512, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000512, 4) | (register, 0x40c0, 4) | inferred |
| 304 | 0x6194cc | (register, 0x40c0, 4) = copy((const, 0xa, 4)) | (register, 0x40c0, 4) | (const, 0xa, 4) | inferred |
| 305 | 0x6194d0 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 306 | 0x6194d0 | (unique, 0x1000050e, 4) = copy((register, 0x40c0, 4)) | (unique, 0x1000050e, 4) | (register, 0x40c0, 4) | inferred |
| 307 | 0x6194d4 | (register, 0x40c0, 4) = copy((const, 0xb, 4)) | (register, 0x40c0, 4) | (const, 0xb, 4) | inferred |
| 308 | 0x6194d8 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 309 | 0x6194d8 | (unique, 0x1000050a, 4) = copy((register, 0x40c0, 4)) | (unique, 0x1000050a, 4) | (register, 0x40c0, 4) | inferred |
| 310 | 0x6194dc | (register, 0x40c0, 4) = copy((const, 0xc, 4)) | (register, 0x40c0, 4) | (const, 0xc, 4) | inferred |
| 311 | 0x6194e0 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 312 | 0x6194e0 | (unique, 0x10000506, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000506, 4) | (register, 0x40c0, 4) | inferred |
| 313 | 0x6194e4 | (register, 0x40c0, 4) = copy((const, 0xd, 4)) | (register, 0x40c0, 4) | (const, 0xd, 4) | inferred |
| 314 | 0x6194e8 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 315 | 0x6194e8 | (unique, 0x10000502, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000502, 4) | (register, 0x40c0, 4) | inferred |
| 316 | 0x6194ec | (register, 0x40c0, 4) = copy((const, 0x2d, 4)) | (register, 0x40c0, 4) | (const, 0x2d, 4) | inferred |
| 317 | 0x6194f0 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 318 | 0x6194f0 | (unique, 0x100004fe, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100004fe, 4) | (register, 0x40c0, 4) | inferred |
| 319 | 0x6194f4 | (register, 0x40c0, 4) = copy((const, 0xf, 4)) | (register, 0x40c0, 4) | (const, 0xf, 4) | inferred |
| 320 | 0x6194f8 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 321 | 0x6194f8 | (unique, 0x100004fa, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100004fa, 4) | (register, 0x40c0, 4) | inferred |
| 322 | 0x6194fc | (register, 0x40c0, 4) = copy((const, 0x10, 4)) | (register, 0x40c0, 4) | (const, 0x10, 4) | inferred |
| 323 | 0x619500 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 324 | 0x619500 | (unique, 0x100004f6, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100004f6, 4) | (register, 0x40c0, 4) | inferred |
| 325 | 0x619504 | (register, 0x40c0, 4) = copy((const, 0x11, 4)) | (register, 0x40c0, 4) | (const, 0x11, 4) | inferred |
| 326 | 0x619508 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 327 | 0x619508 | (unique, 0x100004f2, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100004f2, 4) | (register, 0x40c0, 4) | inferred |
| 328 | 0x61950c | (register, 0x40c0, 4) = copy((const, 0xe, 4)) | (register, 0x40c0, 4) | (const, 0xe, 4) | inferred |
| 329 | 0x619510 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 330 | 0x619510 | (unique, 0x100004ee, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100004ee, 4) | (register, 0x40c0, 4) | inferred |
| 331 | 0x619514 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 332 | 0x619514 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 333 | 0x619518 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 334 | 0x619520 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 335 | 0x619520 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 336 | 0x619520 | (register, 0x4040, 4) = copy((const, 0x20, 4)) | (register, 0x4040, 4) | (const, 0x20, 4) | inferred |
| 337 | 0x619528 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 338 | 0x619528 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 339 | 0x61952c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 340 | 0x619534 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 341 | 0x619534 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 342 | 0x619534 | (register, 0x4040, 4) = copy((const, 0x21, 4)) | (register, 0x4040, 4) | (const, 0x21, 4) | inferred |
| 343 | 0x61953c | (register, 0x40c0, 4) = copy((const, 0x33, 4)) | (register, 0x40c0, 4) | (const, 0x33, 4) | inferred |
| 344 | 0x619540 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 345 | 0x619540 | (unique, 0x100004e6, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100004e6, 4) | (register, 0x40c0, 4) | inferred |
| 346 | 0x619544 | (register, 0x40c0, 4) = copy((const, 0x34, 4)) | (register, 0x40c0, 4) | (const, 0x34, 4) | inferred |
| 347 | 0x619548 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 348 | 0x619548 | (unique, 0x100004e2, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100004e2, 4) | (register, 0x40c0, 4) | inferred |
| 349 | 0x61954c | (register, 0x40c0, 4) = copy((const, 0x2c, 4)) | (register, 0x40c0, 4) | (const, 0x2c, 4) | inferred |
| 350 | 0x619550 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 351 | 0x619550 | (unique, 0x100004de, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100004de, 4) | (register, 0x40c0, 4) | inferred |
| 352 | 0x619554 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 353 | 0x619554 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 354 | 0x619554 | (unique, 0x100002b8, 4) = phi((register, 0x40a8, 4), (register, 0x40b0, 4)) | (unique, 0x100002b8, 4) | (register, 0x40a8, 4), (register, 0x40b0, 4) | inferred |
| 355 | 0x619554 | (register, 0x51c0, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 356 | 0x619554 | (ram, 0xd1fa04, 1) = phi((ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (ram, 0xd1fa04, 1) | inferred |
| 357 | 0x619554 | (ram, 0xd1fa08, 4) = phi((ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (ram, 0xd1fa08, 4) | inferred |
| 358 | 0x619554 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 359 | 0x619554 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 360 | 0x619554 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 361 | 0x619554 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 362 | 0x619554 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 363 | 0x619554 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 364 | 0x61955c | (register, 0x5000, 4) = (ram, 0x3293a0, 8)((register, 0x4000, 8), (const, 0x43870000, 4)) | (register, 0x5000, 4) | (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x43870000, 4) | inferred |
| 365 | 0x61955c | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x111, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x111, 4) | inferred |
| 366 | 0x61955c | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x111, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x111, 4) | inferred |
| 367 | 0x61955c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x111, 4) | inferred |
| 368 | 0x61955c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x111, 4) | inferred |
| 369 | 0x61955c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x111, 4) | inferred |
| 370 | 0x61955c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x111, 4) | inferred |
| 371 | 0x61955c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x111, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x111, 4) | inferred |
| 372 | 0x61955c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x111, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x111, 4) | inferred |
| 373 | 0x619560 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 374 | 0x619578 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 375 | 0x619578 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x129, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x129, 4) | inferred |
| 376 | 0x619578 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x129, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x129, 4) | inferred |
| 377 | 0x619578 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x129, 4) | inferred |
| 378 | 0x619578 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x129, 4) | inferred |
| 379 | 0x619578 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x129, 4) | inferred |
| 380 | 0x619578 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x129, 4) | inferred |
| 381 | 0x619578 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x129, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x129, 4) | inferred |
| 382 | 0x619578 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x129, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x129, 4) | inferred |
| 383 | 0x61957c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 384 | 0x619580 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 385 | 0x619580 | (unique, 0x10000542, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000542, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 386 | 0x619580 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x132, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x132, 4) | inferred |
| 387 | 0x619580 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x132, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x132, 4) | inferred |
| 388 | 0x619580 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x132, 4) | inferred |
| 389 | 0x619580 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x132, 4) | inferred |
| 390 | 0x619580 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x132, 4) | inferred |
| 391 | 0x619580 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x132, 4) | inferred |
| 392 | 0x619580 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x132, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x132, 4) | inferred |
| 393 | 0x619580 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x132, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x132, 4) | inferred |
| 394 | 0x619580 | (register, 0x4000, 4) = cast((unique, 0x10000542, 4)) | (register, 0x4000, 4) | (unique, 0x10000542, 4) | inferred |
| 395 | 0x619584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 396 | 0x619584 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x87, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x87, 8) | inferred |
| 397 | 0x619588 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 398 | 0x61958c | if ((register, 0x108, 1)) goto (ram, 0x6195c8, 1) |  | (ram, 0x6195c8, 1), (register, 0x108, 1) | inferred |
| 399 | 0x619590 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 400 | 0x619590 | if ((unique, 0x31300, 1)) goto (ram, 0x6195fc, 1) |  | (ram, 0x6195fc, 1), (unique, 0x31300, 1) | inferred |
| 401 | 0x619590 | (unique, 0x100004ce, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100004ce, 4) | (register, 0x40c0, 4) | inferred |
| 402 | 0x61959c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 403 | 0x61959c | (unique, 0x100002ef, 8) = ptrsub((const, 0x0, 8), (const, 0x853454, 8)) | (unique, 0x100002ef, 8) | (const, 0x0, 8), (const, 0x853454, 8) | inferred |
| 404 | 0x61959c | (unique, 0xe300, 8) = ptradd((unique, 0x100002ef, 8), (register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ef, 8), (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 405 | 0x6195bc | goto *((unique, 0x49a00, 4)) |  | (unique, 0x49a00, 4) | inferred |
| 406 | 0x6195bc | (unique, 0x100004d2, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100004d2, 4) | (register, 0x40c0, 4) | inferred |
| 407 | 0x6195c0 | (register, 0x40c0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40c0, 4) | (const, 0xffffffff, 4) | inferred |
| 408 | 0x6195c4 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 409 | 0x6195c4 | (unique, 0x100004ea, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100004ea, 4) | (register, 0x40c0, 4) | inferred |
| 410 | 0x6195d0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 411 | 0x6195d0 | (register, 0x4040, 8) = int_zext((unique, 0x10000546, 4)) | (register, 0x4040, 8) | (unique, 0x10000546, 4) | inferred |
| 412 | 0x6195d0 | (unique, 0x100002f7, 8) = ptrsub((const, 0x0, 8), (const, 0x8534c4, 8)) | (unique, 0x100002f7, 8) | (const, 0x0, 8), (const, 0x8534c4, 8) | inferred |
| 413 | 0x6195d0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002f7, 8), (register, 0x40d0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f7, 8), (register, 0x40d0, 8), (const, 0x4, 8) | inferred |
| 414 | 0x6195d0 | (unique, 0x10000546, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000546, 4) | (unique, 0x49a00, 4) | inferred |
| 415 | 0x6195dc | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 416 | 0x6195dc | (register, 0x4048, 8) = int_right((const, 0x4ffffffffff, 8), (unique, 0x50700, 8)) | (register, 0x4048, 8) | (const, 0x4ffffffffff, 8), (unique, 0x50700, 8) | inferred |
| 417 | 0x6195e0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 418 | 0x6195e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6195fc, 1) |  | (ram, 0x6195fc, 1), (unique, 0x30c00, 1) | inferred |
| 419 | 0x6195e0 | (unique, 0x10000246, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x10000246, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 420 | 0x6195e0 | (unique, 0x100004d6, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100004d6, 4) | (register, 0x40c0, 4) | inferred |
| 421 | 0x6195e8 | (register, 0x4040, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 422 | 0x6195f0 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 423 | 0x6195f0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002ff, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ff, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 424 | 0x6195f0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000054a, 8) | exact |
| 425 | 0x6195f0 | (unique, 0x100002ff, 8) = ptrsub((const, 0x0, 8), (const, 0x853530, 8)) | (unique, 0x100002ff, 8) | (const, 0x0, 8), (const, 0x853530, 8) | inferred |
| 426 | 0x6195f0 | (unique, 0x1000054a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000054a, 8) | (unique, 0xe300, 8) | inferred |
| 427 | 0x6195f4 | branch((ram, 0x6195fc, 1)) |  | (ram, 0x6195fc, 1) | inferred |
| 428 | 0x6195f4 | (unique, 0x100004da, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x100004da, 4) | (unique, 0x49a00, 4) | inferred |
| 429 | 0x6195f8 | (unique, 0x1000052a, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x1000052a, 4) | (unique, 0x49a00, 4) | inferred |
| 430 | 0x6195fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 431 | 0x6195fc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 432 | 0x6195fc | (register, 0x40c0, 4) = phi((unique, 0x100004ce, 4), (unique, 0x100004d2, 4), (unique, 0x100004d6, 4), (unique, 0x100004da, 4), (unique, 0x100004de, 4), (unique, 0x100004e2, 4), (unique, 0x100004e6, 4), (unique, 0x100004ea, 4), (unique, 0x100004ee, 4), (unique, 0x100004f2, 4), (unique, 0x100004f6, 4), (unique, 0x100004fa, 4), (unique, 0x100004fe, 4), (unique, 0x10000502, 4), (unique, 0x10000506, 4), (unique, 0x1000050a, 4), (unique, 0x1000050e, 4), (unique, 0x10000512, 4), (unique, 0x10000516, 4), (unique, 0x1000051a, 4), (unique, 0x1000051e, 4), (unique, 0x10000522, 4), (unique, 0x10000526, 4), (unique, 0x1000052a, 4), (register, 0x4040, 4), (unique, 0x3cc00, 4), (register, 0x4040, 4), (unique, 0x3cc00, 4)) | (register, 0x40c0, 4) | (unique, 0x100004ce, 4), (unique, 0x100004d2, 4), (unique, 0x100004... | inferred |
| 433 | 0x6195fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 434 | 0x619600 | (register, 0x108, 1) = int_equal((register, 0x40d0, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (register, 0x4040, 8) | inferred |
| 435 | 0x619604 | if ((register, 0x108, 1)) goto (ram, 0x6196b4, 1) |  | (ram, 0x6196b4, 1), (register, 0x108, 1) | inferred |
| 436 | 0x619608 | if ((unique, 0x100002db, 1)) goto (ram, 0x6196b4, 1) |  | (ram, 0x6196b4, 1), (unique, 0x100002db, 1) | inferred |
| 437 | 0x619608 | (unique, 0x100002db, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x100002db, 1) | (register, 0x4010, 1) | inferred |
| 438 | 0x619618 | (unique, 0x100002be, 2) = int_mult((unique, 0x100002c0, 2), (unique, 0x100002c2, 2)) | (unique, 0x100002be, 2) | (unique, 0x100002c0, 2), (unique, 0x100002c2, 2) | inferred |
| 439 | 0x619618 | (unique, 0x7c800, 2) = (unique, 0x100002bc, 2) + (unique, 0x100002be, 2) | (unique, 0x7c800, 2) | (unique, 0x100002bc, 2), (unique, 0x100002be, 2) | exact |
| 440 | 0x61961c | (register, 0x5000, 4) = (ram, 0x3293a0, 8)((register, 0x4000, 8), (const, 0x43820000, 4)) | (register, 0x5000, 4) | (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x43820000, 4) | inferred |
| 441 | 0x61961c | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x199, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x199, 4) | inferred |
| 442 | 0x61961c | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x199, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x199, 4) | inferred |
| 443 | 0x61961c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x199, 4) | inferred |
| 444 | 0x61961c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x199, 4) | inferred |
| 445 | 0x61961c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x199, 4) | inferred |
| 446 | 0x61961c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x199, 4) | inferred |
| 447 | 0x61961c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x199, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x199, 4) | inferred |
| 448 | 0x61961c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x199, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x199, 4) | inferred |
| 449 | 0x619620 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000552, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000552, 2) | inferred |
| 450 | 0x619620 | (unique, 0x100002c0, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x100002c0, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 451 | 0x619620 | (unique, 0x100002c2, 2) = subpiece((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x100002c2, 2) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 452 | 0x619620 | (unique, 0x10000552, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000552, 2) | (unique, 0x7c800, 2) | inferred |
| 453 | 0x619628 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 454 | 0x619630 | (register, 0x5000, 4) = (ram, 0x325640, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 455 | 0x619630 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x1a7, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x1a7, 4) | inferred |
| 456 | 0x619630 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x1a7, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x1a7, 4) | inferred |
| 457 | 0x619630 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1a7, 4) | inferred |
| 458 | 0x619630 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1a7, 4) | inferred |
| 459 | 0x619630 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a7, 4) | inferred |
| 460 | 0x619630 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1a7, 4) | inferred |
| 461 | 0x619630 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1a7, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1a7, 4) | inferred |
| 462 | 0x619630 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a7, 4) | inferred |
| 463 | 0x619648 | (register, 0x5160, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5160, 4) | (ram, 0xd9b328, 4) | inferred |
| 464 | 0x619650 | (register, 0x5000, 4) = (ram, 0x3293a0, 8)((register, 0x4000, 8), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (ram, 0x3293a0, 8), (register, 0x4000, 8), (const, 0x41a00000, 4) | inferred |
| 465 | 0x619650 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x1c0, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x1c0, 4) | inferred |
| 466 | 0x619650 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x1c0, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x1c0, 4) | inferred |
| 467 | 0x619650 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1c0, 4) | inferred |
| 468 | 0x619650 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1c0, 4) | inferred |
| 469 | 0x619650 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1c0, 4) | inferred |
| 470 | 0x619650 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1c0, 4) | inferred |
| 471 | 0x619650 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1c0, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1c0, 4) | inferred |
| 472 | 0x619650 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c0, 4) | inferred |
| 473 | 0x619654 | (unique, 0x22f00, 4) = (unique, 0x7cb00, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (unique, 0x7cb00, 4), (const, 0xa, 4) | exact |
| 474 | 0x619658 | (register, 0x5160, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 475 | 0x61965c | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 476 | 0x619664 | (register, 0x5000, 4) = (ram, 0x325640, 8)((register, 0x4000, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x325640, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 477 | 0x619664 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x1d4, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x1d4, 4) | inferred |
| 478 | 0x619664 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x1d4, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x1d4, 4) | inferred |
| 479 | 0x619664 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1d4, 4) | inferred |
| 480 | 0x619664 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1d4, 4) | inferred |
| 481 | 0x619664 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1d4, 4) | inferred |
| 482 | 0x619664 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1d4, 4) | inferred |
| 483 | 0x619664 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1d4, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1d4, 4) | inferred |
| 484 | 0x619664 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1d4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1d4, 4) | inferred |
| 485 | 0x619668 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 486 | 0x619684 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xac, 1), (const, 0xcb, 1), (const, 0xf1, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xac, 1), (const,... | inferred |
| 487 | 0x619684 | (ram, 0xd1fa04, 1) = indirect((ram, 0xd1fa04, 1), (const, 0x1eb, 4)) | (ram, 0xd1fa04, 1) | (ram, 0xd1fa04, 1), (const, 0x1eb, 4) | inferred |
| 488 | 0x619684 | (ram, 0xd1fa08, 4) = indirect((ram, 0xd1fa08, 4), (const, 0x1eb, 4)) | (ram, 0xd1fa08, 4) | (ram, 0xd1fa08, 4), (const, 0x1eb, 4) | inferred |
| 489 | 0x619684 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10000536, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000536, 4), (const, 0x1eb, 4) | inferred |
| 490 | 0x619684 | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x5000, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5000, 4), (const, 0x1eb, 4) | inferred |
| 491 | 0x619684 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x1000053a, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000053a, 4), (const, 0x1eb, 4) | inferred |
| 492 | 0x619684 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x1000053e, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000053e, 4), (const, 0x1eb, 4) | inferred |
| 493 | 0x619684 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1eb, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1eb, 4) | inferred |
| 494 | 0x619684 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1eb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1eb, 4) | inferred |
| 495 | 0x619684 | (unique, 0x10000536, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000536, 4) | (register, 0x5000, 4) | inferred |
| 496 | 0x619684 | (unique, 0x1000053a, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000053a, 4) | (register, 0x5160, 4) | inferred |
| 497 | 0x619684 | (unique, 0x1000053e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000053e, 4) | (register, 0x5000, 4) | inferred |
| 498 | 0x619688 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 499 | 0x61968c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 98 | **Edges:** 164

```mermaid
flowchart TD
    BB0["Block 0\n0x6191c4\n0x619204"]
    BB1["Block 1\n0x619224\n0x619228"]
    BB2["Block 2\n0x619208\n0x619208"]
    BB3["Block 3\n0x61922c\n0x61922c"]
    BB4["Block 4\n0x61920c\n0x61921c"]
    BB5["Block 5\n0x61921c\n0x61921c"]
    BB6["Block 6\n0x619230\n0x619250"]
    BB7["Block 7\n0x619270\n0x619270"]
    BB8["Block 8\n0x619254\n0x619254"]
    BB9["Block 9\n0x619950\n0x619984"]
    BB10["Block 10\n0x619258\n0x619268"]
    BB11["Block 11\n0x619268\n0x619268"]
    BB12["Block 12\n0x619274\n0x6192fc"]
    BB13["Block 13\n0x619554\n0x61958c"]
    BB14["Block 14\n0x6195c8\n0x6195e0"]
    BB15["Block 15\n0x6195e4\n0x6195f4"]
    BB16["Block 16\n0x619590\n0x619590"]
    BB17["Block 17\n0x619594\n0x6195bc"]
    BB18["Block 18\n0x61954c\n0x619550"]
    BB19["Block 19\n0x619544\n0x619548"]
    BB20["Block 20\n0x61953c\n0x619540"]
    BB21["Block 21\n0x619528\n0x619534"]
    BB22["Block 22\n0x619534\n0x619534"]
    BB23["Block 23\n0x619514\n0x619520"]
    BB24["Block 24\n0x619520\n0x619520"]
    BB25["Block 25\n0x61950c\n0x619510"]
    BB26["Block 26\n0x619504\n0x619508"]
    BB27["Block 27\n0x6194fc\n0x619500"]
    BB28["Block 28\n0x6194f4\n0x6194f8"]
    BB29["Block 29\n0x6194ec\n0x6194f0"]
    BB30["Block 30\n0x6194e4\n0x6194e8"]
    BB31["Block 31\n0x6194dc\n0x6194e0"]
    BB32["Block 32\n0x6194d4\n0x6194d8"]
    BB33["Block 33\n0x6195c0\n0x6195c4"]
    BB34["Block 34\n0x6194cc\n0x6194d0"]
    BB35["Block 35\n0x6194c4\n0x6194c8"]
    BB36["Block 36\n0x6194bc\n0x6194c0"]
    BB37["Block 37\n0x6194b4\n0x6194b8"]
    BB38["Block 38\n0x6194ac\n0x6194b0"]
    BB39["Block 39\n0x6194a4\n0x6194a8"]
    BB40["Block 40\n0x61949c\n0x6194a0"]
    BB41["Block 41\n0x6195f8\n0x6195f8"]
    BB42["Block 42\n0x6195fc\n0x619604"]
    BB43["Block 43\n0x619608\n0x619608"]
    BB44["Block 44\n0x61960c\n0x6196b0"]
    BB45["Block 45\n0x6196b4\n0x6196fc"]
    BB46["Block 46\n0x619700\n0x619710"]
    BB47["Block 47\n0x619714\n0x61971c"]
    BB48["Block 48\n0x619780\n0x61979c"]
    BB49["Block 49\n0x6197a0\n0x6197a4"]
    BB50["Block 50\n0x6197a8\n0x6197b0"]
    BB51["Block 51\n0x6197b4\n0x6197c4"]
    BB52["Block 52\n0x6197c8\n0x6197cc"]
    BB53["Block 53\n0x6197d0\n0x6197d8"]
    BB54["Block 54\n0x6197dc\n0x6197f4"]
    BB55["Block 55\n0x6197f4\n0x619800"]
    BB56["Block 56\n0x619804\n0x61980c"]
    BB57["Block 57\n0x619810\n0x619820"]
    BB58["Block 58\n0x619824\n0x619828"]
    BB59["Block 59\n0x61982c\n0x619834"]
    BB60["Block 60\n0x619838\n0x619850"]
    BB61["Block 61\n0x619850\n0x61985c"]
    BB62["Block 62\n0x619860\n0x619868"]
    BB63["Block 63\n0x61986c\n0x61987c"]
    BB64["Block 64\n0x619880\n0x619884"]
    BB65["Block 65\n0x619888\n0x619890"]
    BB66["Block 66\n0x619894\n0x6198ac"]
    BB67["Block 67\n0x6198ac\n0x6198b8"]
    BB68["Block 68\n0x6198bc\n0x6198c4"]
    BB69["Block 69\n0x6198c8\n0x6198d8"]
    BB70["Block 70\n0x6198dc\n0x6198e0"]
    BB71["Block 71\n0x619720\n0x619728"]
    BB72["Block 72\n0x61972c\n0x619730"]
    BB73["Block 73\n0x619734\n0x619754"]
    BB74["Block 74\n0x619758\n0x61977c"]
    BB75["Block 75\n0x6198e4\n0x6198ec"]
    BB76["Block 76\n0x6198f0\n0x6198fc"]
    BB77["Block 77\n0x619300\n0x619300"]
    BB78["Block 78\n0x6193c4\n0x6193d4"]
    BB79["Block 79\n0x619430\n0x619450"]
    BB80["Block 80\n0x6193d8\n0x6193e0"]
    BB81["Block 81\n0x6193e4\n0x619404"]
    BB82["Block 82\n0x619450\n0x619450"]
    BB83["Block 83\n0x619454\n0x619478"]
    BB84["Block 84\n0x619304\n0x61930c"]
    BB85["Block 85\n0x619310\n0x61931c"]
    BB86["Block 86\n0x61940c\n0x61942c"]
    BB87["Block 87\n0x619320\n0x619344"]
    BB88["Block 88\n0x619348\n0x61935c"]
    BB89["Block 89\n0x619360\n0x619360"]
    BB90["Block 90\n0x619364\n0x619398"]
    BB91["Block 91\n0x61939c\n0x6193a4"]
    BB92["Block 92\n0x6193a8\n0x6193b0"]
    BB93["Block 93\n0x61947c\n0x619484"]
    BB94["Block 94\n0x6193b4\n0x6193c0"]
    BB95["Block 95\n0x619488\n0x619498"]
    BB96["Block 96\n0x619900\n0x61991c"]
    BB97["Block 97\n0x619920\n0x61994c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB42
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB42
    BB16 -->|"branch false"| BB42
    BB16 -->|"branch true"| BB17
    BB17 -->|"switch case"| BB41
    BB17 -->|"switch case"| BB42
    BB17 -->|"switch case"| BB40
    BB17 -->|"switch case"| BB39
    BB17 -->|"switch case"| BB38
    BB17 -->|"switch case"| BB37
    BB17 -->|"switch case"| BB36
    BB17 -->|"switch case"| BB35
    BB17 -->|"switch case"| BB34
    BB17 -->|"switch case"| BB33
    BB17 -->|"switch case"| BB32
    BB17 -->|"switch case"| BB31
    BB17 -->|"switch case"| BB30
    BB17 -->|"switch case"| BB29
    BB17 -->|"switch case"| BB28
    BB17 -->|"switch case"| BB27
    BB17 -->|"switch case"| BB26
    BB17 -->|"switch case"| BB25
    BB17 -->|"switch case"| BB23
    BB17 -->|"switch case"| BB21
    BB17 -->|"switch case"| BB20
    BB17 -->|"switch case"| BB19
    BB17 -->|"switch case"| BB18
    BB18 -->|"fallthrough"| BB42
    BB19 -->|"fallthrough"| BB42
    BB20 -->|"fallthrough"| BB42
    BB21 -->|"branch false"| BB42
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB42
    BB23 -->|"branch false"| BB42
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB42
    BB25 -->|"fallthrough"| BB42
    BB26 -->|"fallthrough"| BB42
    BB27 -->|"fallthrough"| BB42
    BB28 -->|"fallthrough"| BB42
    BB29 -->|"fallthrough"| BB42
    BB30 -->|"fallthrough"| BB42
    BB31 -->|"fallthrough"| BB42
    BB32 -->|"fallthrough"| BB42
    BB33 -->|"fallthrough"| BB42
    BB34 -->|"fallthrough"| BB42
    BB35 -->|"fallthrough"| BB42
    BB36 -->|"fallthrough"| BB42
    BB37 -->|"fallthrough"| BB42
    BB38 -->|"fallthrough"| BB42
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB75
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB71
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"branch false"| BB70
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB58
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB70
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"branch false"| BB70
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB70
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB75
    BB70 -->|"branch true"| BB72
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB75
    BB72 -->|"branch false"| BB77
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB96
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB96
    BB77 -->|"branch false"| BB84
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB82
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB84
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB96
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB96
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB92
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB13
    BB96 -->|"branch true"| BB97
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6191c4 | 0x619204 | 0 | 2 |
| 1 | 0x619224 | 0x619228 | 1 | 1 |
| 2 | 0x619208 | 0x619208 | 1 | 2 |
| 3 | 0x61922c | 0x61922c | 1 | 1 |
| 4 | 0x61920c | 0x61921c | 1 | 2 |
| 5 | 0x61921c | 0x61921c | 1 | 1 |
| 6 | 0x619230 | 0x619250 | 4 | 2 |
| 7 | 0x619270 | 0x619270 | 1 | 1 |
| 8 | 0x619254 | 0x619254 | 1 | 2 |
| 9 | 0x619950 | 0x619984 | 1 | 0 |
| 10 | 0x619258 | 0x619268 | 1 | 2 |
| 11 | 0x619268 | 0x619268 | 1 | 1 |
| 12 | 0x619274 | 0x6192fc | 3 | 1 |
| 13 | 0x619554 | 0x61958c | 2 | 2 |
| 14 | 0x6195c8 | 0x6195e0 | 1 | 2 |
| 15 | 0x6195e4 | 0x6195f4 | 1 | 1 |
| 16 | 0x619590 | 0x619590 | 1 | 2 |
| 17 | 0x619594 | 0x6195bc | 1 | 23 |
| 18 | 0x61954c | 0x619550 | 1 | 1 |
| 19 | 0x619544 | 0x619548 | 1 | 1 |
| 20 | 0x61953c | 0x619540 | 1 | 1 |
| 21 | 0x619528 | 0x619534 | 1 | 2 |
| 22 | 0x619534 | 0x619534 | 1 | 1 |
| 23 | 0x619514 | 0x619520 | 1 | 2 |
| 24 | 0x619520 | 0x619520 | 1 | 1 |
| 25 | 0x61950c | 0x619510 | 1 | 1 |
| 26 | 0x619504 | 0x619508 | 1 | 1 |
| 27 | 0x6194fc | 0x619500 | 1 | 1 |
| 28 | 0x6194f4 | 0x6194f8 | 1 | 1 |
| 29 | 0x6194ec | 0x6194f0 | 1 | 1 |
| 30 | 0x6194e4 | 0x6194e8 | 1 | 1 |
| 31 | 0x6194dc | 0x6194e0 | 1 | 1 |
| 32 | 0x6194d4 | 0x6194d8 | 1 | 1 |
| 33 | 0x6195c0 | 0x6195c4 | 1 | 1 |
| 34 | 0x6194cc | 0x6194d0 | 1 | 1 |
| 35 | 0x6194c4 | 0x6194c8 | 1 | 1 |
| 36 | 0x6194bc | 0x6194c0 | 1 | 1 |
| 37 | 0x6194b4 | 0x6194b8 | 1 | 1 |
| 38 | 0x6194ac | 0x6194b0 | 1 | 1 |
| 39 | 0x6194a4 | 0x6194a8 | 1 | 1 |
| 40 | 0x61949c | 0x6194a0 | 1 | 1 |
| 41 | 0x6195f8 | 0x6195f8 | 1 | 1 |
| 42 | 0x6195fc | 0x619604 | 28 | 2 |
| 43 | 0x619608 | 0x619608 | 1 | 2 |
| 44 | 0x61960c | 0x6196b0 | 1 | 1 |
| 45 | 0x6196b4 | 0x6196fc | 3 | 2 |
| 46 | 0x619700 | 0x619710 | 1 | 2 |
| 47 | 0x619714 | 0x61971c | 1 | 2 |
| 48 | 0x619780 | 0x61979c | 2 | 2 |
| 49 | 0x6197a0 | 0x6197a4 | 1 | 2 |
| 50 | 0x6197a8 | 0x6197b0 | 1 | 1 |
| 51 | 0x6197b4 | 0x6197c4 | 2 | 1 |
| 52 | 0x6197c8 | 0x6197cc | 2 | 2 |
| 53 | 0x6197d0 | 0x6197d8 | 1 | 2 |
| 54 | 0x6197dc | 0x6197f4 | 2 | 2 |
| 55 | 0x6197f4 | 0x619800 | 1 | 2 |
| 56 | 0x619804 | 0x61980c | 1 | 1 |
| 57 | 0x619810 | 0x619820 | 2 | 1 |
| 58 | 0x619824 | 0x619828 | 2 | 2 |
| 59 | 0x61982c | 0x619834 | 1 | 2 |
| 60 | 0x619838 | 0x619850 | 2 | 2 |
| 61 | 0x619850 | 0x61985c | 1 | 2 |
| 62 | 0x619860 | 0x619868 | 1 | 1 |
| 63 | 0x61986c | 0x61987c | 2 | 1 |
| 64 | 0x619880 | 0x619884 | 2 | 2 |
| 65 | 0x619888 | 0x619890 | 1 | 2 |
| 66 | 0x619894 | 0x6198ac | 2 | 2 |
| 67 | 0x6198ac | 0x6198b8 | 1 | 2 |
| 68 | 0x6198bc | 0x6198c4 | 1 | 1 |
| 69 | 0x6198c8 | 0x6198d8 | 2 | 1 |
| 70 | 0x6198dc | 0x6198e0 | 5 | 2 |
| 71 | 0x619720 | 0x619728 | 1 | 2 |
| 72 | 0x61972c | 0x619730 | 2 | 2 |
| 73 | 0x619734 | 0x619754 | 1 | 2 |
| 74 | 0x619758 | 0x61977c | 1 | 1 |
| 75 | 0x6198e4 | 0x6198ec | 5 | 2 |
| 76 | 0x6198f0 | 0x6198fc | 1 | 1 |
| 77 | 0x619300 | 0x619300 | 1 | 2 |
| 78 | 0x6193c4 | 0x6193d4 | 1 | 2 |
| 79 | 0x619430 | 0x619450 | 1 | 1 |
| 80 | 0x6193d8 | 0x6193e0 | 1 | 2 |
| 81 | 0x6193e4 | 0x619404 | 1 | 1 |
| 82 | 0x619450 | 0x619450 | 2 | 2 |
| 83 | 0x619454 | 0x619478 | 1 | 1 |
| 84 | 0x619304 | 0x61930c | 4 | 2 |
| 85 | 0x619310 | 0x61931c | 1 | 2 |
| 86 | 0x61940c | 0x61942c | 1 | 1 |
| 87 | 0x619320 | 0x619344 | 1 | 2 |
| 88 | 0x619348 | 0x61935c | 1 | 1 |
| 89 | 0x619360 | 0x619360 | 2 | 2 |
| 90 | 0x619364 | 0x619398 | 1 | 2 |
| 91 | 0x61939c | 0x6193a4 | 1 | 1 |
| 92 | 0x6193a8 | 0x6193b0 | 3 | 2 |
| 93 | 0x61947c | 0x619484 | 1 | 1 |
| 94 | 0x6193b4 | 0x6193c0 | 1 | 1 |
| 95 | 0x619488 | 0x619498 | 2 | 1 |
| 96 | 0x619900 | 0x61991c | 5 | 2 |
| 97 | 0x619920 | 0x61994c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 96 | **Edges:** 160

```mermaid
flowchart TD
    BB0["Block 0\n0x6191c4\n0x619207"]
    BB1["Block 1\n0x619208\n0x61920b"]
    BB2["Block 2\n0x61920c\n0x619223"]
    BB3["Block 3\n0x619224\n0x61922b"]
    BB4["Block 4\n0x61922c\n0x61922f"]
    BB5["Block 5\n0x619230\n0x619253"]
    BB6["Block 6\n0x619254\n0x619257"]
    BB7["Block 7\n0x619258\n0x61926f"]
    BB8["Block 8\n0x619270\n0x619273"]
    BB9["Block 9\n0x619274\n0x6192ff"]
    BB10["Block 10\n0x619300\n0x619303"]
    BB11["Block 11\n0x619304\n0x61930f"]
    BB12["Block 12\n0x619310\n0x61931f"]
    BB13["Block 13\n0x619320\n0x619347"]
    BB14["Block 14\n0x619348\n0x61935f"]
    BB15["Block 15\n0x619360\n0x619363"]
    BB16["Block 16\n0x619364\n0x61939b"]
    BB17["Block 17\n0x61939c\n0x6193a7"]
    BB18["Block 18\n0x6193a8\n0x6193b3"]
    BB19["Block 19\n0x6193b4\n0x6193c3"]
    BB20["Block 20\n0x6193c4\n0x6193d7"]
    BB21["Block 21\n0x6193d8\n0x6193e3"]
    BB22["Block 22\n0x6193e4\n0x619407"]
    BB23["Block 23\n0x619408\n0x61940b"]
    BB24["Block 24\n0x61940c\n0x61942f"]
    BB25["Block 25\n0x619430\n0x619453"]
    BB26["Block 26\n0x619454\n0x61947b"]
    BB27["Block 27\n0x61947c\n0x619487"]
    BB28["Block 28\n0x619488\n0x61949b"]
    BB29["Block 29\n0x61949c\n0x6194a3"]
    BB30["Block 30\n0x6194a4\n0x6194ab"]
    BB31["Block 31\n0x6194ac\n0x6194b3"]
    BB32["Block 32\n0x6194b4\n0x6194bb"]
    BB33["Block 33\n0x6194bc\n0x6194c3"]
    BB34["Block 34\n0x6194c4\n0x6194cb"]
    BB35["Block 35\n0x6194cc\n0x6194d3"]
    BB36["Block 36\n0x6194d4\n0x6194db"]
    BB37["Block 37\n0x6194dc\n0x6194e3"]
    BB38["Block 38\n0x6194e4\n0x6194eb"]
    BB39["Block 39\n0x6194ec\n0x6194f3"]
    BB40["Block 40\n0x6194f4\n0x6194fb"]
    BB41["Block 41\n0x6194fc\n0x619503"]
    BB42["Block 42\n0x619504\n0x61950b"]
    BB43["Block 43\n0x61950c\n0x619513"]
    BB44["Block 44\n0x619514\n0x619527"]
    BB45["Block 45\n0x619528\n0x61953b"]
    BB46["Block 46\n0x61953c\n0x619543"]
    BB47["Block 47\n0x619544\n0x61954b"]
    BB48["Block 48\n0x61954c\n0x619553"]
    BB49["Block 49\n0x619554\n0x61958f"]
    BB50["Block 50\n0x619590\n0x619593"]
    BB51["Block 51\n0x619594\n0x6195a7"]
    BB52["Block 52\n0x6195a8\n0x6195bb"]
    BB53["Block 53\n0x6195bc\n0x6195bf"]
    BB54["Block 54\n0x6195c0\n0x6195c7"]
    BB55["Block 55\n0x6195c8\n0x6195e3"]
    BB56["Block 56\n0x6195e4\n0x6195f7"]
    BB57["Block 57\n0x6195f8\n0x6195fb"]
    BB58["Block 58\n0x6195fc\n0x619607"]
    BB59["Block 59\n0x619608\n0x61960b"]
    BB60["Block 60\n0x61960c\n0x6196b3"]
    BB61["Block 61\n0x6196b4\n0x6196ff"]
    BB62["Block 62\n0x619700\n0x619713"]
    BB63["Block 63\n0x619714\n0x61971f"]
    BB64["Block 64\n0x619720\n0x61972b"]
    BB65["Block 65\n0x61972c\n0x619733"]
    BB66["Block 66\n0x619734\n0x619757"]
    BB67["Block 67\n0x619758\n0x61977f"]
    BB68["Block 68\n0x619780\n0x61979f"]
    BB69["Block 69\n0x6197a0\n0x6197a7"]
    BB70["Block 70\n0x6197a8\n0x6197b3"]
    BB71["Block 71\n0x6197b4\n0x6197c7"]
    BB72["Block 72\n0x6197c8\n0x6197cf"]
    BB73["Block 73\n0x6197d0\n0x6197db"]
    BB74["Block 74\n0x6197dc\n0x6197fb"]
    BB75["Block 75\n0x6197fc\n0x619803"]
    BB76["Block 76\n0x619804\n0x61980f"]
    BB77["Block 77\n0x619810\n0x619823"]
    BB78["Block 78\n0x619824\n0x61982b"]
    BB79["Block 79\n0x61982c\n0x619837"]
    BB80["Block 80\n0x619838\n0x619857"]
    BB81["Block 81\n0x619858\n0x61985f"]
    BB82["Block 82\n0x619860\n0x61986b"]
    BB83["Block 83\n0x61986c\n0x61987f"]
    BB84["Block 84\n0x619880\n0x619887"]
    BB85["Block 85\n0x619888\n0x619893"]
    BB86["Block 86\n0x619894\n0x6198b3"]
    BB87["Block 87\n0x6198b4\n0x6198bb"]
    BB88["Block 88\n0x6198bc\n0x6198c7"]
    BB89["Block 89\n0x6198c8\n0x6198db"]
    BB90["Block 90\n0x6198dc\n0x6198e3"]
    BB91["Block 91\n0x6198e4\n0x6198ef"]
    BB92["Block 92\n0x6198f0\n0x6198ff"]
    BB93["Block 93\n0x619900\n0x61991f"]
    BB94["Block 94\n0x619920\n0x61994f"]
    BB95["Block 95\n0x619950\n0x619987"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB95
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB49
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB93
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB28
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB11
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB11
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"UNCONDITIONAL JUMP"| BB93
    BB25 -->|"CONDITIONAL JUMP"| BB11
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB11
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB93
    BB29 -->|"UNCONDITIONAL JUMP"| BB58
    BB30 -->|"UNCONDITIONAL JUMP"| BB58
    BB31 -->|"UNCONDITIONAL JUMP"| BB58
    BB32 -->|"UNCONDITIONAL JUMP"| BB58
    BB33 -->|"UNCONDITIONAL JUMP"| BB58
    BB34 -->|"UNCONDITIONAL JUMP"| BB58
    BB35 -->|"UNCONDITIONAL JUMP"| BB58
    BB36 -->|"UNCONDITIONAL JUMP"| BB58
    BB37 -->|"UNCONDITIONAL JUMP"| BB58
    BB38 -->|"UNCONDITIONAL JUMP"| BB58
    BB39 -->|"UNCONDITIONAL JUMP"| BB58
    BB40 -->|"UNCONDITIONAL JUMP"| BB58
    BB41 -->|"UNCONDITIONAL JUMP"| BB58
    BB42 -->|"UNCONDITIONAL JUMP"| BB58
    BB43 -->|"UNCONDITIONAL JUMP"| BB58
    BB44 -->|"UNCONDITIONAL JUMP"| BB58
    BB45 -->|"UNCONDITIONAL JUMP"| BB58
    BB46 -->|"UNCONDITIONAL JUMP"| BB58
    BB47 -->|"UNCONDITIONAL JUMP"| BB58
    BB48 -->|"UNCONDITIONAL JUMP"| BB58
    BB49 -->|"CONDITIONAL JUMP"| BB55
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB58
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB58
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"COMPUTED JUMP"| BB57
    BB53 -->|"COMPUTED JUMP"| BB58
    BB53 -->|"COMPUTED JUMP"| BB29
    BB53 -->|"COMPUTED JUMP"| BB30
    BB53 -->|"COMPUTED JUMP"| BB31
    BB53 -->|"COMPUTED JUMP"| BB32
    BB53 -->|"COMPUTED JUMP"| BB33
    BB53 -->|"COMPUTED JUMP"| BB34
    BB53 -->|"COMPUTED JUMP"| BB35
    BB53 -->|"COMPUTED JUMP"| BB54
    BB53 -->|"COMPUTED JUMP"| BB36
    BB53 -->|"COMPUTED JUMP"| BB37
    BB53 -->|"COMPUTED JUMP"| BB38
    BB53 -->|"COMPUTED JUMP"| BB39
    BB53 -->|"COMPUTED JUMP"| BB40
    BB53 -->|"COMPUTED JUMP"| BB41
    BB53 -->|"COMPUTED JUMP"| BB42
    BB53 -->|"COMPUTED JUMP"| BB43
    BB53 -->|"COMPUTED JUMP"| BB44
    BB53 -->|"COMPUTED JUMP"| BB45
    BB53 -->|"COMPUTED JUMP"| BB46
    BB53 -->|"COMPUTED JUMP"| BB47
    BB53 -->|"COMPUTED JUMP"| BB48
    BB54 -->|"UNCONDITIONAL JUMP"| BB58
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB91
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB68
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB68
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB91
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB10
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB91
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB91
    BB68 -->|"CONDITIONAL JUMP"| BB72
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB90
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB78
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB90
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB84
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB90
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB90
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB65
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB49
    BB93 -->|"FALL THROUGH"| BB94
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6191c4 | 0x619207 | 17 |
| 1 | 0x619208 | 0x61920b | 1 |
| 2 | 0x61920c | 0x619223 | 6 |
| 3 | 0x619224 | 0x61922b | 2 |
| 4 | 0x61922c | 0x61922f | 1 |
| 5 | 0x619230 | 0x619253 | 9 |
| 6 | 0x619254 | 0x619257 | 1 |
| 7 | 0x619258 | 0x61926f | 6 |
| 8 | 0x619270 | 0x619273 | 1 |
| 9 | 0x619274 | 0x6192ff | 35 |
| 10 | 0x619300 | 0x619303 | 1 |
| 11 | 0x619304 | 0x61930f | 3 |
| 12 | 0x619310 | 0x61931f | 4 |
| 13 | 0x619320 | 0x619347 | 10 |
| 14 | 0x619348 | 0x61935f | 6 |
| 15 | 0x619360 | 0x619363 | 1 |
| 16 | 0x619364 | 0x61939b | 14 |
| 17 | 0x61939c | 0x6193a7 | 3 |
| 18 | 0x6193a8 | 0x6193b3 | 3 |
| 19 | 0x6193b4 | 0x6193c3 | 4 |
| 20 | 0x6193c4 | 0x6193d7 | 5 |
| 21 | 0x6193d8 | 0x6193e3 | 3 |
| 22 | 0x6193e4 | 0x619407 | 9 |
| 23 | 0x619408 | 0x61940b | 1 |
| 24 | 0x61940c | 0x61942f | 9 |
| 25 | 0x619430 | 0x619453 | 9 |
| 26 | 0x619454 | 0x61947b | 10 |
| 27 | 0x61947c | 0x619487 | 3 |
| 28 | 0x619488 | 0x61949b | 5 |
| 29 | 0x61949c | 0x6194a3 | 2 |
| 30 | 0x6194a4 | 0x6194ab | 2 |
| 31 | 0x6194ac | 0x6194b3 | 2 |
| 32 | 0x6194b4 | 0x6194bb | 2 |
| 33 | 0x6194bc | 0x6194c3 | 2 |
| 34 | 0x6194c4 | 0x6194cb | 2 |
| 35 | 0x6194cc | 0x6194d3 | 2 |
| 36 | 0x6194d4 | 0x6194db | 2 |
| 37 | 0x6194dc | 0x6194e3 | 2 |
| 38 | 0x6194e4 | 0x6194eb | 2 |
| 39 | 0x6194ec | 0x6194f3 | 2 |
| 40 | 0x6194f4 | 0x6194fb | 2 |
| 41 | 0x6194fc | 0x619503 | 2 |
| 42 | 0x619504 | 0x61950b | 2 |
| 43 | 0x61950c | 0x619513 | 2 |
| 44 | 0x619514 | 0x619527 | 5 |
| 45 | 0x619528 | 0x61953b | 5 |
| 46 | 0x61953c | 0x619543 | 2 |
| 47 | 0x619544 | 0x61954b | 2 |
| 48 | 0x61954c | 0x619553 | 2 |
| 49 | 0x619554 | 0x61958f | 15 |
| 50 | 0x619590 | 0x619593 | 1 |
| 51 | 0x619594 | 0x6195a7 | 5 |
| 52 | 0x6195a8 | 0x6195bb | 5 |
| 53 | 0x6195bc | 0x6195bf | 1 |
| 54 | 0x6195c0 | 0x6195c7 | 2 |
| 55 | 0x6195c8 | 0x6195e3 | 7 |
| 56 | 0x6195e4 | 0x6195f7 | 5 |
| 57 | 0x6195f8 | 0x6195fb | 1 |
| 58 | 0x6195fc | 0x619607 | 3 |
| 59 | 0x619608 | 0x61960b | 1 |
| 60 | 0x61960c | 0x6196b3 | 42 |
| 61 | 0x6196b4 | 0x6196ff | 19 |
| 62 | 0x619700 | 0x619713 | 5 |
| 63 | 0x619714 | 0x61971f | 3 |
| 64 | 0x619720 | 0x61972b | 3 |
| 65 | 0x61972c | 0x619733 | 2 |
| 66 | 0x619734 | 0x619757 | 9 |
| 67 | 0x619758 | 0x61977f | 10 |
| 68 | 0x619780 | 0x61979f | 8 |
| 69 | 0x6197a0 | 0x6197a7 | 2 |
| 70 | 0x6197a8 | 0x6197b3 | 3 |
| 71 | 0x6197b4 | 0x6197c7 | 5 |
| 72 | 0x6197c8 | 0x6197cf | 2 |
| 73 | 0x6197d0 | 0x6197db | 3 |
| 74 | 0x6197dc | 0x6197fb | 8 |
| 75 | 0x6197fc | 0x619803 | 2 |
| 76 | 0x619804 | 0x61980f | 3 |
| 77 | 0x619810 | 0x619823 | 5 |
| 78 | 0x619824 | 0x61982b | 2 |
| 79 | 0x61982c | 0x619837 | 3 |
| 80 | 0x619838 | 0x619857 | 8 |
| 81 | 0x619858 | 0x61985f | 2 |
| 82 | 0x619860 | 0x61986b | 3 |
| 83 | 0x61986c | 0x61987f | 5 |
| 84 | 0x619880 | 0x619887 | 2 |
| 85 | 0x619888 | 0x619893 | 3 |
| 86 | 0x619894 | 0x6198b3 | 8 |
| 87 | 0x6198b4 | 0x6198bb | 2 |
| 88 | 0x6198bc | 0x6198c7 | 3 |
| 89 | 0x6198c8 | 0x6198db | 5 |
| 90 | 0x6198dc | 0x6198e3 | 2 |
| 91 | 0x6198e4 | 0x6198ef | 3 |
| 92 | 0x6198f0 | 0x6198ff | 4 |
| 93 | 0x619900 | 0x61991f | 8 |
| 94 | 0x619920 | 0x61994f | 12 |
| 95 | 0x619950 | 0x619987 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 17 | 21 |
| 21 | 22 |
| 17 | 23 |
| 23 | 24 |
| 17 | 25 |
| 17 | 26 |
| 17 | 27 |
| 17 | 28 |
| 17 | 29 |
| 17 | 30 |
| 17 | 31 |
| 17 | 32 |
| 17 | 33 |
| 17 | 34 |
| 17 | 35 |
| 17 | 36 |
| 17 | 37 |
| 17 | 38 |
| 17 | 39 |
| 17 | 40 |
| 17 | 41 |
| 13 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 48 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 54 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 60 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 67 | 68 |
| 67 | 69 |
| 52 | 70 |
| 47 | 71 |
| 46 | 72 |
| 72 | 73 |
| 73 | 74 |
| 45 | 75 |
| 75 | 76 |
| 72 | 77 |
| 77 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 78 | 82 |
| 82 | 83 |
| 77 | 84 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 90 | 91 |
| 89 | 92 |
| 92 | 93 |
| 92 | 94 |
| 92 | 95 |
| 45 | 96 |
| 96 | 97 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 17 | — | 23 | 0..22 | 41, 42, 40, 39, 38, 37, 36, 35, 34, 33, 32, 31, 30, 29, 28, 27, 26, 25, 23, 2... | out_edges=23 |
| jump_table_candidate | 17 | 0x6195bc | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |
| parameter | bOppositeScreen | bool |
| parameter | StartingYPos | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325640, 8) |
| call_arg | callee: (ram, 0x325640, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x61a728, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x61a728, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x3293a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x3293a0, 8) |
| call_arg | callee: (ram, 0x325640, 8) |
| call_arg | callee: (ram, 0x3293a0, 8) |
| call_arg | callee: (ram, 0x325640, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |

## Call Graph

```mermaid
flowchart LR
    DrawControllerBound["DrawControllerBound"]
    RedefineScreenUserInput_caller["RedefineScreenUserInput"]
    RedefineScreenUserInput_caller --> DrawControllerBound
    DrawControllerSetupScreen_caller["DrawControllerSetupScreen"]
    DrawControllerSetupScreen_caller --> DrawControllerBound
    StretchY_callee["StretchY"]
    DrawControllerBound -->|"call"| StretchY_callee
    StretchY_callee["StretchY"]
    DrawControllerBound -->|"call"| StretchY_callee
    CRGBA_callee["CRGBA"]
    DrawControllerBound -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawControllerBound -->|"call"| SetColor_callee
    Get_callee["Get"]
    DrawControllerBound -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    DrawControllerBound -->|"call"| PrintString_callee
    CRGBA_callee["CRGBA"]
    DrawControllerBound -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawControllerBound -->|"call"| SetColor_callee
    DisplayHelperText_callee["DisplayHelperText"]
    DrawControllerBound -->|"call"| DisplayHelperText_callee
    CRGBA_callee["CRGBA"]
    DrawControllerBound -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawControllerBound -->|"call"| SetColor_callee
    Get_callee["Get"]
    DrawControllerBound -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    DrawControllerBound -->|"call"| PrintString_callee
    DisplayHelperText_callee["DisplayHelperText"]
    DrawControllerBound -->|"call"| DisplayHelperText_callee
    StretchX_callee["StretchX"]
    DrawControllerBound -->|"call"| StretchX_callee
    CRGBA_callee["CRGBA"]
    DrawControllerBound -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawControllerBound -->|"call"| SetColor_callee
    StretchX_callee["StretchX"]
    DrawControllerBound -->|"call"| StretchX_callee
    StretchY_callee["StretchY"]
    DrawControllerBound -->|"call"| StretchY_callee
    StretchX_callee["StretchX"]
    DrawControllerBound -->|"call"| StretchX_callee
    StretchY_callee["StretchY"]
    DrawControllerBound -->|"call"| StretchY_callee
    CRGBA_callee["CRGBA"]
    DrawControllerBound -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawControllerBound -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawControllerBound -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawControllerBound -->|"call"| SetColor_callee
    SetOrientation_callee["SetOrientation"]
    DrawControllerBound -->|"call"| SetOrientation_callee
    StretchY_callee["StretchY"]
    DrawControllerBound -->|"call"| StretchY_callee
    SetScale_callee["SetScale"]
    DrawControllerBound -->|"call"| SetScale_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawControllerBound -->|"call"| SetFontStyle_callee
    StretchX_callee["StretchX"]
    DrawControllerBound -->|"call"| StretchX_callee
    SetWrapx_callee["SetWrapx"]
    DrawControllerBound -->|"call"| SetWrapx_callee
    CRGBA_callee["CRGBA"]
    DrawControllerBound -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawControllerBound -->|"call"| SetColor_callee
    Get_callee["Get"]
    DrawControllerBound -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    DrawControllerBound -->|"call"| PrintString_callee
    GetControllerSettingTextWithOrderNumber_callee["GetControllerSettingTextWithOrderNumber"]
    DrawControllerBound -->|"call"| GetControllerSettingTextWithOrderNumber_callee
    PrintString_callee["PrintString"]
    DrawControllerBound -->|"call"| PrintString_callee
    StretchX_callee["StretchX"]
    DrawControllerBound -->|"call"| StretchX_callee
    GetControllerSettingTextWithOrderNumber_callee["GetControllerSettingTextWithOrderNumber"]
    DrawControllerBound -->|"call"| GetControllerSettingTextWithOrderNumber_callee
    PrintString_callee["PrintString"]
    DrawControllerBound -->|"call"| PrintString_callee
    StretchX_callee["StretchX"]
    DrawControllerBound -->|"call"| StretchX_callee
    GetControllerSettingTextWithOrderNumber_callee["GetControllerSettingTextWithOrderNumber"]
    DrawControllerBound -->|"call"| GetControllerSettingTextWithOrderNumber_callee
    PrintString_callee["PrintString"]
    DrawControllerBound -->|"call"| PrintString_callee
    StretchX_callee["StretchX"]
    DrawControllerBound -->|"call"| StretchX_callee
    GetControllerSettingTextWithOrderNumber_callee["GetControllerSettingTextWithOrderNumber"]
    DrawControllerBound -->|"call"| GetControllerSettingTextWithOrderNumber_callee
    PrintString_callee["PrintString"]
    DrawControllerBound -->|"call"| PrintString_callee
    StretchX_callee["StretchX"]
    DrawControllerBound -->|"call"| StretchX_callee
    DisplayHelperText_callee["DisplayHelperText"]
    DrawControllerBound -->|"call"| DisplayHelperText_callee
    StretchY_callee["StretchY"]
    DrawControllerBound -->|"call"| StretchY_callee
    StretchY_callee["StretchY"]
    DrawControllerBound -->|"call"| StretchY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RedefineScreenUserInput` | `CMenuManager` | `0x618e10` |
| `DrawControllerSetupScreen` | `CMenuManager` | `0x6199fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StretchY` | `CMenuManager` | `0x325640` | `0x619240` | No | Yes | StretchY |
| `StretchY` | `CMenuManager` | `0x325640` | `0x61927c` | No | Yes | StretchY |
| `CRGBA` | `CRGBA` | `0x327980` | `0x619378` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x619380` | No | Yes | SetColor |
| `Get` | `CText` | `0x319730` | `0x619394` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x6193a4` | No | Yes | PrintString |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6193f8` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x619400` | No | Yes | SetColor |
| `DisplayHelperText` | `CMenuManager` | `0x61a728` | `0x619418` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x619444` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x61944c` | No | Yes | SetColor |
| `Get` | `CText` | `0x319730` | `0x619468` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x619474` | No | Yes | PrintString |
| `DisplayHelperText` | `CMenuManager` | `0x61a728` | `0x619488` | No | No |  |
| `StretchX` | `CMenuManager` | `0x3293a0` | `0x61955c` | No | Yes | StretchX |
| `CRGBA` | `CRGBA` | `0x327980` | `0x619578` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x619580` | No | Yes | SetColor |
| `StretchX` | `CMenuManager` | `0x3293a0` | `0x61961c` | No | Yes | StretchX |
| `StretchY` | `CMenuManager` | `0x325640` | `0x619630` | No | Yes | StretchY |
| `StretchX` | `CMenuManager` | `0x3293a0` | `0x619650` | No | Yes | StretchX |
| `StretchY` | `CMenuManager` | `0x325640` | `0x619664` | No | Yes | StretchY |
| `CRGBA` | `CRGBA` | `0x327980` | `0x619684` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x619690` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6196a8` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x6196b0` | No | Yes | SetColor |
| `SetOrientation` | `CFont` | `0x32f160` | `0x6196b8` | No | Yes | SetOrientation |
| `StretchY` | `CMenuManager` | `0x325640` | `0x6196c4` | No | Yes | StretchY |
| `SetScale` | `CFont` | `0x320440` | `0x6196c8` | No | Yes | SetScale |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x6196d0` | No | Yes | SetFontStyle |
| `StretchX` | `CMenuManager` | `0x3293a0` | `0x6196ec` | No | Yes | StretchX |
| `SetWrapx` | `CFont` | `0x32a390` | `0x6196f4` | No | Yes | SetWrapx |
| `CRGBA` | `CRGBA` | `0x327980` | `0x619748` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x619750` | No | Yes | SetColor |
| `Get` | `CText` | `0x319730` | `0x61976c` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x619778` | No | Yes | PrintString |
| `GetControllerSettingTextWithOrderNumber` | `CControllerConfigManager` | `0x32e0b0` | `0x619790` | No | Yes | GetControllerSettingTextWithOrderNumber |
| `PrintString` | `CFont` | `0x329bc0` | `0x6197b0` | No | Yes | PrintString |
| `StretchX` | `CMenuManager` | `0x3293a0` | `0x6197bc` | No | Yes | StretchX |
| `GetControllerSettingTextWithOrderNumber` | `CControllerConfigManager` | `0x32e0b0` | `0x6197ec` | No | Yes | GetControllerSettingTextWithOrderNumber |
| `PrintString` | `CFont` | `0x329bc0` | `0x61980c` | No | Yes | PrintString |
| `StretchX` | `CMenuManager` | `0x3293a0` | `0x619818` | No | Yes | StretchX |
| `GetControllerSettingTextWithOrderNumber` | `CControllerConfigManager` | `0x32e0b0` | `0x619848` | No | Yes | GetControllerSettingTextWithOrderNumber |
| `PrintString` | `CFont` | `0x329bc0` | `0x619868` | No | Yes | PrintString |
| `StretchX` | `CMenuManager` | `0x3293a0` | `0x619874` | No | Yes | StretchX |
| `GetControllerSettingTextWithOrderNumber` | `CControllerConfigManager` | `0x32e0b0` | `0x6198a4` | No | Yes | GetControllerSettingTextWithOrderNumber |
| `PrintString` | `CFont` | `0x329bc0` | `0x6198c4` | No | Yes | PrintString |
| `StretchX` | `CMenuManager` | `0x3293a0` | `0x6198d0` | No | Yes | StretchX |
| `DisplayHelperText` | `CMenuManager` | `0x61a728` | `0x6198fc` | No | No |  |
| `StretchY` | `CMenuManager` | `0x325640` | `0x61990c` | No | Yes | StretchY |
| `StretchY` | `CMenuManager` | `0x325640` | `0x619984` | No | Yes | StretchY |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a058` | — | — | INDIRECTION | No | Yes |
| `0x8d6728` | — | — | DATA | No | Yes |
| `0x619164` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a230` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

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

