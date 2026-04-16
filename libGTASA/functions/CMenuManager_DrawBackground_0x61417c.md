# Function: `DrawBackground`

> **Qualified Name:** `CMenuManager::DrawBackground`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61417c` |
| **Signature** | `void DrawBackground(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 295 |
| **Body Range** | `0x61417c` .. `0x614617` |

## Function Metadata

**Comment:**

Frontend.cpp:728
DWARF DIE: ae529d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawBackground(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61417c
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void DrawBackground(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: PrintStringFromBottom @ 0x31ebf0 | CFont
 * CALLEE: DrawControllerSetupScreen @ 0x31cf90 | CMenuManager
 * CALLEE: DrawQuitGameScreen @ 0x31e1c0 | CMenuManager
 * CALLEE: DrawStandardMenus @ 0x614674 | CMenuManager
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: MessageScreen @ 0x6163d8 | CMenuManager
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetEscapeJustDown @ 0x31a100 | CPad
 * CALLEE: ResetHelperText @ 0x330e20 | CMenuManager
 * TYPE: CPad * | CPad
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CRect[32] | CRect[32
 * TYPE: int8 * | int8
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend.cpp:728
   DWARF DIE: ae529d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawBackground(CMenuManager * this) */

void __thiscall CMenuManager::DrawBackground(CMenuManager *this)

{
  int8 *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  CPad *this_00;
  char *pMsg;
  float x;
  undefined1[16] auVar5 [16];
  float fVar6;
  CRGBA aCStack_268 [2];
  CRect local_260 [32];
  CRGBA aCStack_38 [2];
  
                    /* Unresolved local var: uint8 backgroundToDraw@[???]
                       Unresolved local var: bool8 GetNewTime@[???]
                       Unresolved local var: UInt32 LastFrame@[???]
                       Unresolved local var: int dir@[???]
                       Unresolved local var: CRect BackGroundBox@[???] */
  if (this->TexturesLoaded != '\0') {
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_260[0].left = -5.0;
    local_260[0].bottom = -5.0;
    local_260[0].right = (float)(RsGlobal.screenWidth + 5);
    local_260[0].top = (float)(RsGlobal.screenHeight + 5);
    CRGBA::CRGBA(aCStack_38,'\0','\0','\0',0xff);
    CSprite2d::DrawRect(local_260,aCStack_38);
    cVar2 = this->CurrentScreen;
    if (cVar2 == '\"') {
                    /* Begin: lexical_block_1
                       Unresolved local var: GxtChar[256] outputString@[DW_OP_breg31(sp): +16] */
      AsciiToGxtChar((Char *)"v1.01",(GxtChar *)local_260);
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
      auVar5 = ZEXT816(0x3f000000);
      if (RsGlobal.screenHeight != 0x1c0) {
        auVar5 = ZEXT416((uint)((float)RsGlobal.screenHeight * 0.0011160715));
      }
      CFont::SetScale((float)(float16)auVar5);
      CRGBA::CRGBA(aCStack_268,0xff,0xff,0xff,'d');
      CFont::SetColor((RwRGBA)SUB84(aCStack_268,0));
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: lexical_block_1_1_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_1_2_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
      x = 590.0;
      if (RsGlobal.screenWidth != 0x280) {
        x = (float)RsGlobal.screenWidth * 0.921875;
      }
      fVar6 = 10.0;
      if (RsGlobal.screenHeight != 0x1c0) {
        fVar6 = (float)RsGlobal.screenHeight * 0.02232143;
      }
      CFont::PrintStringFromBottom(x,(float)RsGlobal.screenHeight - fVar6,(GxtChar *)local_260);
      cVar2 = this->CurrentScreen;
    }
    if (cVar2 == ',') {
      DrawQuitGameScreen(this);
    }
    else if (cVar2 == '\'') {
      DrawControllerSetupScreen(this);
    }
    else {
      DrawStandardMenus(this,'\x01');
    }
    piVar1 = &this->DisplayWarningScreenForUnboundControls;
    if (*piVar1 == '\0') {
      if (this->DisplayWarningScreenForUserTrackScanning != false) {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: bool ScanFinished@[???] */
        if (((DrawBackground()::LastFrame & 1) == 0) &&
           (iVar4 = __cxa_guard_acquire(&DrawBackground()::LastFrame), iVar4 != 0)) {
          __cxa_guard_release(&DrawBackground()::LastFrame);
        }
        MessageScreen(this,"FEA_SMP",false,false);
        if (((byte)CTimer::m_FrameCounter >> 2 & 1) != 0) {
          iVar4 = -1;
          if (DrawBackground()::dir != '\0') {
            iVar4 = 1;
          }
          DrawBackground::anim_x = DrawBackground::anim_x - iVar4;
          if (DrawBackground::anim_x < 0x172) {
            if (DrawBackground::anim_x < 0x10f) {
              DrawBackground()::dir = '\0';
            }
          }
          else {
            DrawBackground()::dir = '\x01';
          }
        }
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_6_1_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchX(CMenuManager * this, float x)
                       Begin: lexical_block_6_2_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_6_3_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: lexical_block_6_0_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
        local_260[0].left = 270.0;
        if (RsGlobal.screenWidth != 0x280) {
          local_260[0].left = (float)RsGlobal.screenWidth * 0.421875;
        }
        local_260[0].right = 375.0;
        if (RsGlobal.screenWidth != 0x280) {
          local_260[0].right = (float)RsGlobal.screenWidth * 0.5859375;
        }
        local_260[0].top = 250.0;
        local_260[0].bottom = 245.0;
        if (RsGlobal.screenHeight != 0x1c0) {
          local_260[0].top = (float)RsGlobal.screenHeight * 0.55803573;
          local_260[0].bottom = (float)RsGlobal.screenHeight * 0.546875;
        }
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        CRGBA::CRGBA(aCStack_38,'2','2','2',0xff);
        CSprite2d::DrawRect(local_260,aCStack_38);
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
        local_260[0].left = (float)DrawBackground::anim_x;
        if (RsGlobal.screenWidth != 0x280) {
                    /* Begin: lexical_block_6_5_0
                       Unresolved local var: float new_size@[???] */
          local_260[0].left = (local_260[0].left / 640.0) * (float)RsGlobal.screenWidth;
        }
                    /* Begin: inline float StretchY(CMenuManager * this, float y) */
        local_260[0].right = (float)(DrawBackground::anim_x + 5);
                    /* Begin: lexical_block_6_6_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
        local_260[0].bottom = 245.0;
        if (RsGlobal.screenHeight != 0x1c0) {
          local_260[0].bottom = (float)RsGlobal.screenHeight * 0.546875;
        }
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
        if (RsGlobal.screenWidth != 0x280) {
                    /* Begin: lexical_block_6_7_0
                       Unresolved local var: float new_size@[???] */
          local_260[0].right = (local_260[0].right / 640.0) * (float)RsGlobal.screenWidth;
        }
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_6_8_0
                       Unresolved local var: float new_size@[???] */
        local_260[0].top = 250.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        if (RsGlobal.screenHeight != 0x1c0) {
          local_260[0].top = (float)RsGlobal.screenHeight * 0.55803573;
        }
        CRGBA::CRGBA(aCStack_38,0xe1,0xe1,0xe1,0xff);
        CSprite2d::DrawRect(local_260,aCStack_38);
        CFont::RenderFontBuffer();
        ResetHelperText(this);
        if ((DrawBackground()::GetNewTime & 1) == 0) {
          DrawBackground()::GetNewTime = 1;
        }
      }
    }
    else {
      if (((DrawBackground()::LastFrame & 1) == 0) &&
         (iVar4 = __cxa_guard_acquire(&DrawBackground()::LastFrame), iVar4 != 0)) {
                    /* Begin: inline uint32 GETTIMEINMILLISECONDS(void)
                       Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
        DrawBackground::LastFrame = CTimer::m_snTimeInMillisecondsPauseMode;
        __cxa_guard_release(&DrawBackground()::LastFrame);
      }
      if (DrawBackground()::GetNewTime == '\x01') {
                    /* Begin: inline uint32 GETTIMEINMILLISECONDS(void)
                       Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
        DrawBackground()::GetNewTime = '\0';
        DrawBackground::LastFrame = CTimer::m_snTimeInMillisecondsPauseMode;
      }
      if (*piVar1 == '\x02') {
        pMsg = "FEC_ER2";
      }
      else if (*piVar1 == '\x01') {
        pMsg = "FEC_ER3";
      }
      else {
        pMsg = "FEC_ERI";
      }
      MessageScreen(this,pMsg,false,false);
      CFont::RenderFontBuffer();
                    /* Begin: inline uint32 GETTIMEINMILLISECONDS(void)
                       Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
      if (CTimer::m_snTimeInMillisecondsPauseMode - DrawBackground::LastFrame < 0x1b59) {
        this_00 = CPad::GetPad(0);
        bVar3 = CPad::GetEscapeJustDown(this_00);
        if (!bVar3) {
          return;
        }
        if (CTimer::m_snTimeInMillisecondsPauseMode - DrawBackground::LastFrame < 0x3e9) {
          return;
        }
      }
      *piVar1 = '\0';
      DrawBackground()::GetNewTime = '\x01';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6141a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6141a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6141a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6141a4` | **CBRANCH** | `` | `(ram, 0x6145f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6141b4` | **COPY** | `(stack, 0xfffffffffffffda0, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| 5 | `0x6141b8` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| 6 | `0x6141c0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6141cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd9b328, 4), (const, 0x5, 4)` | Integer addition |
| 8 | `0x6141d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5, 4)` | Integer addition |
| 9 | `0x6141d4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 10 | `0x6141d8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 11 | `0x6141e8` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 12 | `0x6141e8` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6141e8` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6141e8` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6141e8` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6141e8` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6141e8` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6141e8` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6141e8` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6141e8` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(register, 0x5020, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6141e8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(register, 0x5000, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6141e8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6141e8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6141e8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6141e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6141e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6141ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6141f0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6141f4` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x6141f4` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6141f4` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6141f4` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6141f4` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6141f4` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6141f4` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6141f4` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6141f4` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6141f4` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6141f4` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6141f4` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6141f4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6141f4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6141f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6141f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6141f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x6141f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6141fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| 48 | `0x614200` | **CBRANCH** | `` | `(ram, 0x6142a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x61420c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x614210` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x1000032d, 8), (unique, 0x10000335, 8)` | Direct function call |
| 51 | `0x614210` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x614210` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x614210` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x614210` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x614210` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x614210` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x614210` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x614210` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x614210` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x614210` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x614210` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x614210` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x614210` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x614210` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x614210` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x614210` | **COPY** | `(unique, 0x10000225, 8)` | `(const, 0x853002, 8)` | Direct copy/assignment of a value |
| 67 | `0x614210` | **CAST** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 68 | `0x614210` | **CAST** | `(unique, 0x10000335, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x614220` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 70 | `0x614224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x614228` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3a924925, 4)` | Floating-point multiplication |
| 72 | `0x614230` | **CBRANCH** | `` | `(ram, 0x614234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x614230` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f000000, 8)` | Zero-extend integer to a larger bit-width |
| 74 | `0x614230` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000033d, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x614230` | **CAST** | `(unique, 0x1000033d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 76 | `0x614234` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 77 | `0x614234` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000341, 16)` | P-code operation |
| 78 | `0x614234` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x614234` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x614234` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x614234` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x614234` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x614234` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x614234` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x614234` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x614234` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x614234` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x614234` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x614234` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x614234` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x614234` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x614234` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x614234` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x614234` | **CAST** | `(unique, 0x10000341, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 95 | `0x614238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x61424c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 97 | `0x61424c` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x61424c` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x61424c` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x61424c` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x61424c` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x61424c` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x61424c` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x61424c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x61424c` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x61424c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x61424c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x61424c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x61424c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x61424c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x61424c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x614250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x614254` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 114 | `0x614254` | **SUBPIECE** | `(unique, 0x10000351, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x614254` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x614254` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x614254` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x614254` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x614254` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x614254` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x614254` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x614254` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x614254` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x614254` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x614254` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x614254` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x614254` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x614254` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x614254` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x614254` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| 131 | `0x614260` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x44138000, 4)` | Direct copy/assignment of a value |
| 132 | `0x614274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x614278` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 134 | `0x61427c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 135 | `0x614280` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f6c0000, 4)` | Floating-point multiplication |
| 136 | `0x614284` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 137 | `0x614288` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3cb6db6e, 4)` | Floating-point multiplication |
| 138 | `0x61428c` | **CBRANCH** | `` | `(ram, 0x614290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x61428c` | **COPY** | `(unique, 0x1000030d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 140 | `0x61428c` | **COPY** | `(unique, 0x10000311, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 141 | `0x614290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x614290` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000030d, 4), (unique, 0x10000311, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x614298` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 144 | `0x614298` | **CBRANCH** | `` | `(ram, 0x61429c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x614298` | **COPY** | `(unique, 0x100002fd, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 146 | `0x614298` | **COPY** | `(unique, 0x10000301, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 147 | `0x61429c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 148 | `0x61429c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100002fd, 4), (unique, 0x10000301, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6142a0` | **CALL** | `` | `(ram, 0x31ebf0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 150 | `0x6142a0` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6142a0` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6142a0` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6142a0` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6142a0` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6142a0` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6142a0` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6142a0` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6142a0` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6142a0` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6142a0` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6142a0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6142a0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6142a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6142a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6142a0` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 166 | `0x6142a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x6142a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6142a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| 169 | `0x6142a8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6142a8` | **MULTIEQUAL** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (ram, 0x986b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6142a8` | **MULTIEQUAL** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6142a8` | **MULTIEQUAL** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6142a8` | **MULTIEQUAL** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6142a8` | **MULTIEQUAL** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6142a8` | **MULTIEQUAL** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6142a8` | **MULTIEQUAL** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6142a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6142a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6142a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6142a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6142a8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6142a8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x6142a8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6142a8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6142ac` | **CBRANCH** | `` | `(ram, 0x6142c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x6142b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x27, 1)` | Integer equality comparison (==) |
| 187 | `0x6142b8` | **CBRANCH** | `` | `(ram, 0x6142d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x6142c0` | **CALL** | `` | `(ram, 0x31cf90, 8), (register, 0x4000, 8)` | Direct function call |
| 189 | `0x6142c0` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6142c0` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6142c0` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6142c0` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6142c0` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6142c0` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6142c0` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6142c0` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6142c0` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6142c0` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6142c0` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6142c0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6142c0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6142c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6142c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6142c4` | **BRANCH** | `` | `(ram, 0x6142e0, 1)` | Unconditional jump to target address |
| 205 | `0x6142cc` | **CALL** | `` | `(ram, 0x31e1c0, 8), (register, 0x4000, 8)` | Direct function call |
| 206 | `0x6142cc` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6142cc` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6142cc` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6142cc` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6142cc` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6142cc` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6142cc` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6142cc` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6142cc` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6142cc` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6142cc` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6142cc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6142cc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6142cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6142cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6142d0` | **BRANCH** | `` | `(ram, 0x6142e0, 1)` | Unconditional jump to target address |
| 222 | `0x6142dc` | **CALL** | `` | `(ram, 0x614674, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 223 | `0x6142dc` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6142dc` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6142dc` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6142dc` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6142dc` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6142dc` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6142dc` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6142dc` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6142dc` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6142dc` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6142dc` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6142dc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6142dc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6142dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6142dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6142e0` | **MULTIEQUAL** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (ram, 0x986b38, 4), (ram, 0x986b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x6142e0` | **MULTIEQUAL** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x6142e0` | **MULTIEQUAL** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x6142e0` | **MULTIEQUAL** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x6142e0` | **MULTIEQUAL** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x6142e0` | **MULTIEQUAL** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6142e0` | **MULTIEQUAL** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x6142e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x6142e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x6142e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x6142e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x6142e0` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x6142e0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6142e0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6142e0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6142e4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x1b25, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6142e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 255 | `0x6142ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 256 | `0x6142ec` | **CBRANCH** | `` | `(ram, 0x614378, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 257 | `0x6142fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001fd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 258 | `0x6142fc` | **CBRANCH** | `` | `(ram, 0x614330, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 259 | `0x6142fc` | **INT_AND** | `(unique, 0x100001fd, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 260 | `0x614308` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000235, 8)` | Direct function call |
| 261 | `0x614308` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x614308` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x614308` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x614308` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x614308` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x614308` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x614308` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x614308` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x614308` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x614308` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x614308` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x614308` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x614308` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x614308` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x614308` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x614308` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(const, 0x0, 8), (const, 0xd1f9b0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x61430c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 278 | `0x61430c` | **CBRANCH** | `` | `(ram, 0x614330, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 279 | `0x614324` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 280 | `0x61432c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000023d, 8)` | Direct function call |
| 281 | `0x61432c` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x61432c` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(unique, 0x48f00, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x61432c` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x61432c` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x61432c` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x61432c` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x61432c` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x61432c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x61432c` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x61432c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x61432c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x61432c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x61432c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x61432c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x61432c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x61432c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(const, 0x0, 8), (const, 0xd1f9b0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x614330` | **MULTIEQUAL** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (ram, 0x986b38, 4), (ram, 0x986b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x614330` | **MULTIEQUAL** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x614330` | **MULTIEQUAL** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x614330` | **MULTIEQUAL** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x614330` | **MULTIEQUAL** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x614330` | **MULTIEQUAL** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x614330` | **MULTIEQUAL** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x614330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x614330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x614330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x614330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x614330` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x614330` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x614330` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x614330` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x614338` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 313 | `0x61433c` | **CBRANCH** | `` | `(ram, 0x614358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x61434c` | **COPY** | `(ram, 0xd1f9b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 315 | `0x614350` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 316 | `0x614358` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 317 | `0x614358` | **MULTIEQUAL** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x614358` | **MULTIEQUAL** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x61435c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 320 | `0x614360` | **CBRANCH** | `` | `(ram, 0x61440c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x614364` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 322 | `0x614368` | **CBRANCH** | `` | `(ram, 0x614418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 323 | `0x614370` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x853008, 8)` | Direct copy/assignment of a value |
| 324 | `0x614374` | **BRANCH** | `` | `(ram, 0x614420, 1)` | Unconditional jump to target address |
| 325 | `0x61437c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 326 | `0x61437c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x1b26, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x614380` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 328 | `0x614380` | **CBRANCH** | `` | `(ram, 0x6145f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 329 | `0x614390` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001fe, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 330 | `0x614390` | **CBRANCH** | `` | `(ram, 0x6143b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 331 | `0x614390` | **INT_AND** | `(unique, 0x100001fe, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x1, 1)` | Bitwise AND |
| 332 | `0x61439c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000245, 8)` | Direct function call |
| 333 | `0x61439c` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x61439c` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x61439c` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x61439c` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x61439c` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x61439c` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x61439c` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x61439c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x61439c` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x61439c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x61439c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x61439c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x61439c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x61439c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x61439c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x61439c` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(const, 0x0, 8), (const, 0xd1f9c0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6143a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 350 | `0x6143a0` | **CBRANCH** | `` | `(ram, 0x6143b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 351 | `0x6143ac` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000024d, 8)` | Direct function call |
| 352 | `0x6143ac` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6143ac` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6143ac` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6143ac` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6143ac` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6143ac` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6143ac` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6143ac` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6143ac` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x6143ac` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6143ac` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6143ac` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6143ac` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6143ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6143ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6143ac` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(const, 0x0, 8), (const, 0xd1f9c0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6143b0` | **MULTIEQUAL** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (ram, 0x986b38, 4), (ram, 0x986b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x6143b0` | **MULTIEQUAL** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x6143b0` | **MULTIEQUAL** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x6143b0` | **MULTIEQUAL** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6143b0` | **MULTIEQUAL** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x6143b0` | **MULTIEQUAL** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x6143b0` | **MULTIEQUAL** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6143b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6143b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6143b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6143b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x6143b0` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x6143b0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x6143b0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x6143b0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x6143c4` | **CALL** | `` | `(ram, 0x6163d8, 8), (register, 0x4000, 8), (unique, 0x1000022d, 8), (...` | Direct function call |
| 384 | `0x6143c4` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6143c4` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6143c4` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6143c4` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6143c4` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6143c4` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6143c4` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6143c4` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6143c4` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6143c4` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6143c4` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6143c4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6143c4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6143c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6143c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6143c4` | **COPY** | `(unique, 0x1000022d, 8)` | `(const, 0x853020, 8)` | Direct copy/assignment of a value |
| 400 | `0x6143d4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 401 | `0x6143d4` | **CBRANCH** | `` | `(ram, 0x61449c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 402 | `0x6143d4` | **INT_RIGHT** | `(unique, 0x100001ff, 1)` | `(ram, 0xcdc590, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 403 | `0x6143d4` | **INT_AND** | `(unique, 0x10000200, 1)` | `(unique, 0x100001ff, 1), (const, 0x1, 1)` | Bitwise AND |
| 404 | `0x6143e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 405 | `0x6143f0` | **COPY** | `(unique, 0x39c00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 406 | `0x6143f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 407 | `0x6143f0` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100002e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x6143f0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 409 | `0x6143f0` | **COPY** | `(unique, 0x100002e5, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 410 | `0x6143f0` | **COPY** | `(unique, 0x100002e9, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 411 | `0x6143f4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0x986b38, 4), (unique, 0x39c00, 4)` | Integer subtraction |
| 412 | `0x614400` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (const, 0x172, 4)` | Signed integer less-than (<) |
| 413 | `0x614400` | **CBRANCH** | `` | `(ram, 0x614490, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 414 | `0x614404` | **COPY** | `(ram, 0xd1f9cc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 415 | `0x614408` | **BRANCH** | `` | `(ram, 0x61449c, 1)` | Unconditional jump to target address |
| 416 | `0x614410` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x853010, 8)` | Direct copy/assignment of a value |
| 417 | `0x614414` | **BRANCH** | `` | `(ram, 0x614420, 1)` | Unconditional jump to target address |
| 418 | `0x61441c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x853018, 8)` | Direct copy/assignment of a value |
| 419 | `0x614420` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x61442c` | **CALL** | `` | `(ram, 0x6163d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 421 | `0x61442c` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x61442c` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x61442c` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x61442c` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x61442c` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x61442c` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x61442c` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x61442c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x61442c` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x61442c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x61442c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x61442c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x61442c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x61442c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x61442c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x614430` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 437 | `0x614430` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x614430` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x614430` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x614430` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x614430` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x614430` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x614430` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x614430` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x614430` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x614430` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x614430` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x614430` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x614430` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x614430` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x614430` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x614448` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc560, 4), (ram, 0xd1f9a8, 4)` | Integer subtraction |
| 453 | `0x614454` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x79a00, 4), (const, 0x1b59, 4)` | Unsigned integer less-than (<) |
| 454 | `0x614454` | **CBRANCH** | `` | `(ram, 0x614468, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 455 | `0x614458` | **MULTIEQUAL** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (ram, 0x986b38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x614458` | **MULTIEQUAL** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x614458` | **MULTIEQUAL** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x614458` | **MULTIEQUAL** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x614458` | **MULTIEQUAL** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x614458` | **MULTIEQUAL** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x614458` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x614458` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x614458` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x614458` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x61445c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 466 | `0x61445c` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x61445c` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x61445c` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x61445c` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x61445c` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x61445c` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x61445c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x61445c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x61445c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x61445c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x614460` | **COPY** | `(ram, 0xd1f9b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 477 | `0x614464` | **BRANCH** | `` | `(ram, 0x6145f8, 1)` | Unconditional jump to target address |
| 478 | `0x61446c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 479 | `0x61446c` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x61446c` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x61446c` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x61446c` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x61446c` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x61446c` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x61446c` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x61446c` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x61446c` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x61446c` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x61446c` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x61446c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x61446c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x61446c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x61446c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x614470` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a100, 8), (register, 0x4000, 8)` | Direct function call |
| 495 | `0x614470` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x614470` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x614470` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x614470` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x614470` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x614470` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x614470` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x614470` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x614470` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x614470` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x614470` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x614470` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x614470` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x614470` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x614470` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x614474` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 511 | `0x614474` | **CBRANCH** | `` | `(ram, 0x6145f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 512 | `0x614480` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc560, 4), (ram, 0xd1f9a8, 4)` | Integer subtraction |
| 513 | `0x614484` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x3e9, 4)` | Unsigned integer less-than (<) |
| 514 | `0x614488` | **CBRANCH** | `` | `(ram, 0x614458, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 515 | `0x614494` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x79a00, 4), (const, 0x10f, 4)` | Signed integer less-than (<) |
| 516 | `0x614494` | **CBRANCH** | `` | `(ram, 0x61449c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 517 | `0x614498` | **COPY** | `(ram, 0xd1f9cc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 518 | `0x61449c` | **MULTIEQUAL** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x61449c` | **MULTIEQUAL** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x6144a0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43870000, 4)` | Direct copy/assignment of a value |
| 521 | `0x6144bc` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x43bb8000, 4)` | Direct copy/assignment of a value |
| 522 | `0x6144c4` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x43750000, 4)` | Direct copy/assignment of a value |
| 523 | `0x6144d8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 524 | `0x6144dc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x437a0000, 4)` | Direct copy/assignment of a value |
| 525 | `0x6144e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3ed80000, 4)` | Floating-point multiplication |
| 526 | `0x6144e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 527 | `0x6144e8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x3f160000, 4)` | Floating-point multiplication |
| 528 | `0x6144ec` | **CBRANCH** | `` | `(ram, 0x6144f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 529 | `0x6144ec` | **COPY** | `(unique, 0x10000315, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 530 | `0x6144ec` | **COPY** | `(unique, 0x10000319, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 531 | `0x6144f0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 532 | `0x6144f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000315, 4), (unique, 0x10000319, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x6144f4` | **CBRANCH** | `` | `(ram, 0x6144f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 534 | `0x6144f4` | **COPY** | `(unique, 0x10000305, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 535 | `0x6144f4` | **COPY** | `(unique, 0x10000309, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 536 | `0x6144f8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3f0c0000, 4)` | Floating-point multiplication |
| 537 | `0x6144f8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000305, 4), (unique, 0x10000309, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x6144fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f0edb6e, 4)` | Floating-point multiplication |
| 539 | `0x614500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 540 | `0x614504` | **CBRANCH** | `` | `(ram, 0x614508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 541 | `0x614504` | **COPY** | `(unique, 0x100002f5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 542 | `0x614504` | **COPY** | `(unique, 0x10000325, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 543 | `0x614508` | **COPY** | `(unique, 0x100002f9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 544 | `0x614508` | **COPY** | `(unique, 0x10000329, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 545 | `0x61450c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100002f5, 4), (unique, 0x100002f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x61450c` | **MULTIEQUAL** | `(unique, 0x1000020a, 4)` | `(unique, 0x10000325, 4), (unique, 0x10000329, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x61450c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x614528` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x32, 1), (const, ...` | Direct function call |
| 549 | `0x614528` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x614528` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x614528` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x614528` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x614528` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x614528` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x614528` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x614528` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(register, 0x5000, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x614528` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(register, 0x5020, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x614528` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(register, 0x5040, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x614528` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(unique, 0x1000020a, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x614528` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x614528` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x614528` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x614528` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x61452c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x614530` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x614534` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 567 | `0x614534` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x614534` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x614534` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x614534` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x614534` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x614534` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x614534` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x614534` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x614534` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x614534` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x614534` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x614534` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x614534` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x614534` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x614534` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x614544` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 583 | `0x614548` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x986b38, 4)` | P-code operation |
| 584 | `0x61454c` | **CBRANCH** | `` | `(ram, 0x614564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 585 | `0x614558` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 586 | `0x61455c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 587 | `0x614560` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 588 | `0x614564` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x614568` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x986b38, 4), (const, 0x5, 4)` | Integer addition |
| 590 | `0x61456c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 591 | `0x614570` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 592 | `0x614574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 593 | `0x614578` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3f0c0000, 4)` | Floating-point multiplication |
| 594 | `0x61457c` | **CBRANCH** | `` | `(ram, 0x614580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 595 | `0x61457c` | **COPY** | `(unique, 0x100002ed, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 596 | `0x61457c` | **COPY** | `(unique, 0x100002f1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 597 | `0x614580` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 598 | `0x614580` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100002ed, 4), (unique, 0x100002f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x614584` | **CBRANCH** | `` | `(ram, 0x61459c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 600 | `0x614590` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x44200000, 4)` | Floating-point division |
| 601 | `0x614594` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 602 | `0x614598` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 603 | `0x61459c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f0edb6e, 4)` | Floating-point multiplication |
| 604 | `0x61459c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x6145a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 606 | `0x6145a8` | **CBRANCH** | `` | `(ram, 0x6145ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 607 | `0x6145a8` | **COPY** | `(unique, 0x1000031d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 608 | `0x6145a8` | **COPY** | `(unique, 0x10000321, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 609 | `0x6145ac` | **MULTIEQUAL** | `(unique, 0x10000206, 4)` | `(unique, 0x1000031d, 4), (unique, 0x10000321, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x6145ac` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x6145c8` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xe1, 1), (const, ...` | Direct function call |
| 612 | `0x6145c8` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6145c8` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6145c8` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6145c8` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6145c8` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6145c8` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6145c8` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6145c8` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(register, 0x5000, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6145c8` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(unique, 0x10000206, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6145c8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(register, 0x5040, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6145c8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(register, 0x5020, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6145c8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6145c8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6145c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6145c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6145cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x6145d0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x6145d4` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 630 | `0x6145d4` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6145d4` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6145d4` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6145d4` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6145d4` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6145d4` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6145d4` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6145d4` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6145d4` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6145d4` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6145d4` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6145d4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x6145d4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6145d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6145d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6145d8` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 646 | `0x6145d8` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6145d8` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6145d8` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6145d8` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6145d8` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6145d8` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6145d8` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6145d8` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6145d8` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6145d8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6145d8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6145d8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6145d8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6145d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6145d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6145e0` | **CALL** | `` | `(ram, 0x330e20, 8), (register, 0x4000, 8)` | Direct function call |
| 662 | `0x6145e0` | **INDIRECT** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x6145e0` | **INDIRECT** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6145e0` | **INDIRECT** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6145e0` | **INDIRECT** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6145e0` | **INDIRECT** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x6145e0` | **INDIRECT** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6145e0` | **INDIRECT** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x6145e0` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6145e0` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x6145e0` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x6145e0` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x6145e0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x6145e0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6145e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6145e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6145ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000205, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 678 | `0x6145ec` | **CBRANCH** | `` | `(ram, 0x6145f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 679 | `0x6145ec` | **INT_AND** | `(unique, 0x10000205, 1)` | `(ram, 0xd1f9c8, 1), (const, 0x1, 1)` | Bitwise AND |
| 680 | `0x6145f4` | **COPY** | `(ram, 0xd1f9c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 681 | `0x6145f8` | **MULTIEQUAL** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4), (ram, 0x986b38, 4), (ram, 0x986b38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x6145f8` | **MULTIEQUAL** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x6145f8` | **MULTIEQUAL** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x6145f8` | **MULTIEQUAL** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x6145f8` | **MULTIEQUAL** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x6145f8` | **MULTIEQUAL** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x6145f8` | **MULTIEQUAL** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x6145f8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x6145f8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x6145f8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x6145f8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x614614` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 693 | `0x614614` | **COPY** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4)` | Direct copy/assignment of a value |
| 694 | `0x614614` | **COPY** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4)` | Direct copy/assignment of a value |
| 695 | `0x614614` | **COPY** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1)` | Direct copy/assignment of a value |
| 696 | `0x614614` | **COPY** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1)` | Direct copy/assignment of a value |
| 697 | `0x614614` | **COPY** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1)` | Direct copy/assignment of a value |
| 698 | `0x614614` | **COPY** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1)` | Direct copy/assignment of a value |
| 699 | `0x614614` | **COPY** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1)` | Direct copy/assignment of a value |
| 700 | `0x614614` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 701 | `0x614614` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 702 | `0x614614` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 703 | `0x614614` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 704 | `0x614614` | **COPY** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4)` | Direct copy/assignment of a value |
| 705 | `0x614614` | **COPY** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4)` | Direct copy/assignment of a value |
| 706 | `0x614614` | **COPY** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1)` | Direct copy/assignment of a value |
| 707 | `0x614614` | **COPY** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1)` | Direct copy/assignment of a value |
| 708 | `0x614614` | **COPY** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1)` | Direct copy/assignment of a value |
| 709 | `0x614614` | **COPY** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1)` | Direct copy/assignment of a value |
| 710 | `0x614614` | **COPY** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1)` | Direct copy/assignment of a value |
| 711 | `0x614614` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 712 | `0x614614` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 713 | `0x614614` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 714 | `0x614614` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 715 | `0x614614` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 716 | `0x614614` | **COPY** | `(ram, 0x986b38, 4)` | `(ram, 0x986b38, 4)` | Direct copy/assignment of a value |
| 717 | `0x614614` | **COPY** | `(ram, 0xd1f9a8, 4)` | `(ram, 0xd1f9a8, 4)` | Direct copy/assignment of a value |
| 718 | `0x614614` | **COPY** | `(ram, 0xd1f9b0, 1)` | `(ram, 0xd1f9b0, 1)` | Direct copy/assignment of a value |
| 719 | `0x614614` | **COPY** | `(ram, 0xd1f9b8, 1)` | `(ram, 0xd1f9b8, 1)` | Direct copy/assignment of a value |
| 720 | `0x614614` | **COPY** | `(ram, 0xd1f9c0, 1)` | `(ram, 0xd1f9c0, 1)` | Direct copy/assignment of a value |
| 721 | `0x614614` | **COPY** | `(ram, 0xd1f9c8, 1)` | `(ram, 0xd1f9c8, 1)` | Direct copy/assignment of a value |
| 722 | `0x614614` | **COPY** | `(ram, 0xd1f9cc, 1)` | `(ram, 0xd1f9cc, 1)` | Direct copy/assignment of a value |
| 723 | `0x614614` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 724 | `0x614614` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 725 | `0x614614` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 726 | `0x614614` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 727 | `0x614614` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 581 | 583 | 2 |
| iVar4 | (unique, 0x39c00, 4) | ? | — | 721 | 1285 | 564 |
| iVar4 | (unique, 0x100002e5, 4) | ? | — | 1285 | 4480 | 3195 |
| iVar4 | (unique, 0x100002e9, 4) | ? | — | 1285 | 4481 | 3196 |
| iVar4 | (register, 0x4000, 4) | ? | — | 659 | 660 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 399 | 400 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 583 | 586 | 3 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 337 | 3542 | 3205 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 109 | 3542 | 3433 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 330 | 3542 | 3212 |
| fVar6 | (unique, 0x100002fd, 4) | ? | — | 2393 | 4486 | 2093 |
| fVar6 | (unique, 0x10000301, 4) | ? | — | 2393 | 4487 | 2094 |
| fVar6 | (register, 0x5020, 4) | ? | — | 322 | 2393 | 2071 |
| auVar5 | (register, 0x5000, 16) | ? | — | 2287 | 4501 | 2214 |
| auVar5 | (register, 0x5000, 16) | ? | — | 2223 | 2287 | 64 |
| auVar5 | (register, 0x5000, 16) | ? | — | 2225 | 2287 | 62 |
| x | (unique, 0x1000030d, 4) | ? | — | 3458 | 4490 | 1032 |
| x | (unique, 0x10000311, 4) | ? | — | 3458 | 4491 | 1033 |
| x | (register, 0x5000, 4) | ? | — | 328 | 3458 | 3130 |
| local_260 | (unique, 0x10000206, 4) | ? | — | 3553 | 3836 | 283 |
| local_260 | (unique, 0x100002f5, 4) | ? | — | 2388 | 4484 | 2096 |
| local_260 | (unique, 0x100002f9, 4) | ? | — | 2388 | 4485 | 2097 |
| local_260 | (unique, 0x1000031d, 4) | ? | — | 3553 | 4494 | 941 |
| local_260 | (unique, 0x10000321, 4) | ? | — | 3553 | 4495 | 942 |
| local_260 | (register, 0x5020, 4) | ? | — | 2388 | 3834 | 1446 |
| local_260 | (register, 0x5020, 4) | ? | — | 83 | 3821 | 3738 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3821 | 3822 | 1 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3822 | 3850 | 28 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3823 | 3824 | 1 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3824 | 3825 | 1 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3825 | 3826 | 1 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3826 | 3827 | 1 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3827 | 3850 | 23 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3828 | 3850 | 22 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3830 | 3851 | 21 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3828 | 3851 | 23 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3829 | 3851 | 22 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3831 | 3851 | 20 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3840 | 3849 | 9 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3841 | 3849 | 8 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3842 | 3849 | 7 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3831 | 3848 | 17 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3832 | 3848 | 16 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3833 | 3848 | 15 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3833 | 3833 | 0 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3842 | 3843 | 1 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3843 | 3844 | 1 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3844 | 3845 | 1 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3845 | 3845 | 0 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3834 | 3835 | 1 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3835 | 3835 | 0 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3836 | 3837 | 1 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3837 | 3838 | 1 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3838 | 3839 | 1 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | ? | — | 3839 | 3839 | 0 |
| pMsg | (unique, 0x23700, 8) | ? | — | 480 | 1699 | 1219 |
| pMsg | (unique, 0x23700, 8) | ? | — | 613 | 1699 | 1086 |
| pMsg | (register, 0x4008, 8) | ? | — | 491 | 1699 | 1208 |
| pMsg | (register, 0x4008, 8) | ? | — | 624 | 1699 | 1075 |
| piVar1 | (unique, 0x24100, 8) | ? | — | 371 | 4426 | 4055 |
| this | (register, 0x4000, 8) | ? | — | 360 | 4427 | 4067 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (unique, 0x39c00, 4) | 0x6143f0 | INT_SUB@0x6143f4 |
| cVar2 | (unique, 0x4a100, 1) | 0x6142a8 | INT_EQUAL@0x6142a8, INT_EQUAL@0x6142b4 |
| fVar6 | (register, 0x5020, 4) | 0x61429c | FLOAT_SUB@0x61429c |
| auVar5 | (register, 0x5000, 16) | 0x614234 | CAST@0x614234 |
| x | (register, 0x5000, 4) | 0x614290 | CALL@0x6142a0 |
| local_260 | (unique, 0x10000206, 4) | 0x6145ac | INDIRECT@0x6145c8 |
| local_260 | (register, 0x5020, 4) | 0x61450c | INDIRECT@0x614528 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | 0x6142a8 | INDIRECT@0x6142cc, INDIRECT@0x6142dc, INDIRECT@0x6142c0 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | 0x6142e0 | INDIRECT@0x61439c, MULTIEQUAL@0x6143b0, INDIRECT@0x614308, MULTIEQUAL@0x614330 |
| local_260 | (stack, 0xfffffffffffffda4, 4) | 0x614330 | INDIRECT@0x61442c |
| local_260 | (stack, 0xfffffffffffffda4, 4) | 0x6143b0 | INDIRECT@0x6143c4 |
| pMsg | (register, 0x4008, 8) | 0x614420 | CALL@0x61442c |

### SSA Def-Use Graph

Nodes: 61 | Edges: 139

## Decompiler AST

Nodes: 1516 | Edges: 1515

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61417c | — |
| block_1 | BlockNode | B1 | 0x6141a8 | — |
| block_2 | BlockNode | B2 | 0x614204 | — |
| block_3 | BlockNode | B3 | 0x614230 | — |
| block_4 | BlockNode | B4 | 0x614234 | — |
| block_5 | BlockNode | B5 | 0x61428c | — |
| block_6 | BlockNode | B6 | 0x614290 | — |
| block_7 | BlockNode | B7 | 0x614298 | — |
| block_8 | BlockNode | B8 | 0x61429c | — |
| block_9 | BlockNode | B9 | 0x6142a8 | — |
| block_10 | BlockNode | B10 | 0x6142c8 | — |
| block_11 | BlockNode | B11 | 0x6142b0 | — |
| block_12 | BlockNode | B12 | 0x6142d4 | — |
| block_13 | BlockNode | B13 | 0x6142bc | — |
| block_14 | BlockNode | B14 | 0x6142e0 | — |
| block_15 | BlockNode | B15 | 0x614378 | — |
| block_16 | BlockNode | B16 | 0x614384 | — |
| block_17 | BlockNode | B17 | 0x614394 | — |
| block_18 | BlockNode | B18 | 0x6143a4 | — |
| block_19 | BlockNode | B19 | 0x6143b0 | — |
| block_20 | BlockNode | B20 | 0x6143d8 | — |
| block_21 | BlockNode | B21 | 0x6143f0 | — |
| block_22 | BlockNode | B22 | 0x6143f0 | — |
| block_23 | BlockNode | B23 | 0x614490 | — |
| block_24 | BlockNode | B24 | 0x614498 | — |
| block_25 | BlockNode | B25 | 0x614404 | — |
| block_26 | BlockNode | B26 | 0x61449c | — |
| block_27 | BlockNode | B27 | 0x6144ec | — |
| block_28 | BlockNode | B28 | 0x6144f0 | — |
| block_29 | BlockNode | B29 | 0x6144f4 | — |
| block_30 | BlockNode | B30 | 0x6144f8 | — |
| block_31 | BlockNode | B31 | 0x614504 | — |
| block_32 | BlockNode | B32 | 0x61450c | — |
| block_33 | BlockNode | B33 | 0x614550 | — |
| block_34 | BlockNode | B34 | 0x614564 | — |
| block_35 | BlockNode | B35 | 0x61457c | — |
| block_36 | BlockNode | B36 | 0x614580 | — |
| block_37 | BlockNode | B37 | 0x614588 | — |
| block_38 | BlockNode | B38 | 0x61459c | — |
| block_39 | BlockNode | B39 | 0x6145a8 | — |
| block_40 | BlockNode | B40 | 0x6145ac | — |
| block_41 | BlockNode | B41 | 0x6145f0 | — |
| block_42 | BlockNode | B42 | 0x6142f0 | — |
| block_43 | BlockNode | B43 | 0x614300 | — |
| block_44 | BlockNode | B44 | 0x614310 | — |
| block_45 | BlockNode | B45 | 0x614330 | — |
| block_46 | BlockNode | B46 | 0x614340 | — |
| block_47 | BlockNode | B47 | 0x614358 | — |
| block_48 | BlockNode | B48 | 0x61440c | — |
| block_49 | BlockNode | B49 | 0x614364 | — |
| block_50 | BlockNode | B50 | 0x614418 | — |
| block_51 | BlockNode | B51 | 0x61436c | — |
| block_52 | BlockNode | B52 | 0x614420 | — |
| block_53 | BlockNode | B53 | 0x614468 | — |
| block_54 | BlockNode | B54 | 0x6145f8 | — |
| block_55 | BlockNode | B55 | 0x614478 | — |
| block_56 | BlockNode | B56 | 0x6145f8 | — |
| block_57 | BlockNode | B57 | 0x614458 | — |
| block_58 | BlockNode | B58 | 0x6145f8 | — |
| stmt_0 | StmtNode | load | 0x6141a0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6141a0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6141a4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6141a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6145f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6141b4 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffda0, 4) (const, 0xc0a00000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6141b8 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffdac, 4) (const, 0xc0a00000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6141c0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6141cc | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd9b328, 4), (const, 0x5, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6141d0 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd9b32c, 4), (const, 0x5, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6141d4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6141d8 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | call | 0x6141e8 | 11 |
| expr_23 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_24 | StmtNode | assignment | 0x6141e8 | 12 |
| expr_25 | ExprNode | (ram, 0x986b38, 4) (ram, 0x986b38, 4), (const, 0x61, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6141e8 | 13 |
| expr_27 | ExprNode | (ram, 0xd1f9a8, 4) (ram, 0xd1f9a8, 4), (const, 0x61, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6141e8 | 14 |
| expr_29 | ExprNode | (ram, 0xd1f9b0, 1) (ram, 0xd1f9b0, 1), (const, 0x61, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6141e8 | 15 |
| expr_31 | ExprNode | (ram, 0xd1f9b8, 1) (ram, 0xd1f9b8, 1), (const, 0x61, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6141e8 | 16 |
| expr_33 | ExprNode | (ram, 0xd1f9c0, 1) (ram, 0xd1f9c0, 1), (const, 0x61, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6141e8 | 17 |
| expr_35 | ExprNode | (ram, 0xd1f9c8, 1) (ram, 0xd1f9c8, 1), (const, 0x61, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6141e8 | 18 |
| expr_37 | ExprNode | (ram, 0xd1f9cc, 1) (ram, 0xd1f9cc, 1), (const, 0x61, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6141e8 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x61, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6141e8 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffda4, 4) (register, 0x5020, 4), (const, 0x61, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6141e8 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffda8, 4) (register, 0x5000, 4), (const, 0x61, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6141e8 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffdac, 4) (stack, 0xfffffffffffffdac, 4), (const, 0x61, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6141e8 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x61, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6141e8 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x61, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6141e8 | 25 |
| expr_51 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x61, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6141e8 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x61, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6141ec | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6141f0 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6141f4 | 29 |
| expr_59 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6141f4 | 30 |
| expr_61 | ExprNode | (ram, 0x986b38, 4) (ram, 0x986b38, 4), (const, 0x6b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6141f4 | 31 |
| expr_63 | ExprNode | (ram, 0xd1f9a8, 4) (ram, 0xd1f9a8, 4), (const, 0x6b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6141f4 | 32 |
| expr_65 | ExprNode | (ram, 0xd1f9b0, 1) (ram, 0xd1f9b0, 1), (const, 0x6b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6141f4 | 33 |
| expr_67 | ExprNode | (ram, 0xd1f9b8, 1) (ram, 0xd1f9b8, 1), (const, 0x6b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6141f4 | 34 |
| expr_69 | ExprNode | (ram, 0xd1f9c0, 1) (ram, 0xd1f9c0, 1), (const, 0x6b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6141f4 | 35 |
| expr_71 | ExprNode | (ram, 0xd1f9c8, 1) (ram, 0xd1f9c8, 1), (const, 0x6b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6141f4 | 36 |
| expr_73 | ExprNode | (ram, 0xd1f9cc, 1) (ram, 0xd1f9cc, 1), (const, 0x6b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6141f4 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x6b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6141f4 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0x6b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6141f4 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffda8, 4) (stack, 0xfffffffffffffda8, 4), (const, 0x6b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6141f4 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffdac, 4) (stack, 0xfffffffffffffdac, 4), (const, 0x6b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6141f4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x6b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6141f4 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x6b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6141f4 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6141f4 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6b, 4) | — | — |
| stmt_90 | StmtNode | load | 0x6141f8 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6141f8 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6141fc | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x22, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x614200 | 48 |
| expr_97 | ExprNode | None (ram, 0x6142a8, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x61420c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_100 | StmtNode | call | 0x614210 | 50 |
| expr_101 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x1000032d, 8), (unique, 0x10000335, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x614210 | 51 |
| expr_103 | ExprNode | (ram, 0x986b38, 4) (ram, 0x986b38, 4), (const, 0x8b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x614210 | 52 |
| expr_105 | ExprNode | (ram, 0xd1f9a8, 4) (ram, 0xd1f9a8, 4), (const, 0x8b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x614210 | 53 |
| expr_107 | ExprNode | (ram, 0xd1f9b0, 1) (ram, 0xd1f9b0, 1), (const, 0x8b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x614210 | 54 |
| expr_109 | ExprNode | (ram, 0xd1f9b8, 1) (ram, 0xd1f9b8, 1), (const, 0x8b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x614210 | 55 |
| expr_111 | ExprNode | (ram, 0xd1f9c0, 1) (ram, 0xd1f9c0, 1), (const, 0x8b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x614210 | 56 |
| expr_113 | ExprNode | (ram, 0xd1f9c8, 1) (ram, 0xd1f9c8, 1), (const, 0x8b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x614210 | 57 |
| expr_115 | ExprNode | (ram, 0xd1f9cc, 1) (ram, 0xd1f9cc, 1), (const, 0x8b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x614210 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x8b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x614210 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0x8b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x614210 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffda8, 4) (stack, 0xfffffffffffffda8, 4), (const, 0x8b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x614210 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffdac, 4) (stack, 0xfffffffffffffdac, 4), (const, 0x8b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x614210 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x8b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x614210 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x8b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x614210 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x8b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x614210 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x614210 | 66 |
| expr_133 | ExprNode | (unique, 0x10000225, 8) (const, 0x853002, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x614210 | 67 |
| expr_135 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000225, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x614210 | 68 |
| expr_137 | ExprNode | (unique, 0x10000335, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x614220 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x614224 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x614228 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3a924925, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x614230 | 72 |
| expr_145 | ExprNode | None (ram, 0x614234, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x614230 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 16) (const, 0x3f000000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x614230 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 16) (unique, 0x1000033d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x614230 | 75 |
| expr_151 | ExprNode | (unique, 0x1000033d, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | call | 0x614234 | 76 |
| expr_153 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x614234 | 77 |
| expr_155 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000341, 16) | — | — |
| stmt_156 | StmtNode | assignment | 0x614234 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 16) (register, 0x5000, 16), (register, 0x5000, 16) | — | — |
| stmt_158 | StmtNode | assignment | 0x614234 | 79 |
| expr_159 | ExprNode | (ram, 0x986b38, 4) (ram, 0x986b38, 4), (const, 0xbc, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x614234 | 80 |
| expr_161 | ExprNode | (ram, 0xd1f9a8, 4) (ram, 0xd1f9a8, 4), (const, 0xbc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x614234 | 81 |
| expr_163 | ExprNode | (ram, 0xd1f9b0, 1) (ram, 0xd1f9b0, 1), (const, 0xbc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x614234 | 82 |
| expr_165 | ExprNode | (ram, 0xd1f9b8, 1) (ram, 0xd1f9b8, 1), (const, 0xbc, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x614234 | 83 |
| expr_167 | ExprNode | (ram, 0xd1f9c0, 1) (ram, 0xd1f9c0, 1), (const, 0xbc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x614234 | 84 |
| expr_169 | ExprNode | (ram, 0xd1f9c8, 1) (ram, 0xd1f9c8, 1), (const, 0xbc, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x614234 | 85 |
| expr_171 | ExprNode | (ram, 0xd1f9cc, 1) (ram, 0xd1f9cc, 1), (const, 0xbc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x614234 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0xbc, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x614234 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0xbc, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x614234 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffda8, 4) (stack, 0xfffffffffffffda8, 4), (const, 0xbc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x614234 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffdac, 4) (stack, 0xfffffffffffffdac, 4), (const, 0xbc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x614234 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xbc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x614234 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xbc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x614234 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x614234 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x614234 | 94 |
| expr_189 | ExprNode | (unique, 0x10000341, 16) (register, 0x5000, 16) | — | — |
| stmt_190 | StmtNode | assignment | 0x614238 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_192 | StmtNode | call | 0x61424c | 96 |
| expr_193 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_194 | StmtNode | assignment | 0x61424c | 97 |
| expr_195 | ExprNode | (ram, 0x986b38, 4) (ram, 0x986b38, 4), (const, 0xcf, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x61424c | 98 |
| expr_197 | ExprNode | (ram, 0xd1f9a8, 4) (ram, 0xd1f9a8, 4), (const, 0xcf, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61424c | 99 |
| expr_199 | ExprNode | (ram, 0xd1f9b0, 1) (ram, 0xd1f9b0, 1), (const, 0xcf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61424c | 100 |
| expr_201 | ExprNode | (ram, 0xd1f9b8, 1) (ram, 0xd1f9b8, 1), (const, 0xcf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61424c | 101 |
| expr_203 | ExprNode | (ram, 0xd1f9c0, 1) (ram, 0xd1f9c0, 1), (const, 0xcf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x61424c | 102 |
| expr_205 | ExprNode | (ram, 0xd1f9c8, 1) (ram, 0xd1f9c8, 1), (const, 0xcf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x61424c | 103 |
| expr_207 | ExprNode | (ram, 0xd1f9cc, 1) (ram, 0xd1f9cc, 1), (const, 0xcf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x61424c | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0xcf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61424c | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0xcf, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x61424c | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffda8, 4) (stack, 0xfffffffffffffda8, 4), (const, 0xcf, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x61424c | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffdac, 4) (stack, 0xfffffffffffffdac, 4), (const, 0xcf, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x61424c | 108 |
| expr_217 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xcf, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61424c | 109 |
| expr_219 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xcf, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61424c | 110 |
| expr_221 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xcf, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61424c | 111 |
| expr_223 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xcf, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x614250 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_226 | StmtNode | call | 0x614254 | 113 |
| expr_227 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x614254 | 114 |
| expr_229 | ExprNode | (unique, 0x10000351, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x614254 | 115 |
| expr_231 | ExprNode | (ram, 0x986b38, 4) (ram, 0x986b38, 4), (const, 0xd8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x614254 | 116 |
| expr_233 | ExprNode | (ram, 0xd1f9a8, 4) (ram, 0xd1f9a8, 4), (const, 0xd8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x614254 | 117 |
| expr_235 | ExprNode | (ram, 0xd1f9b0, 1) (ram, 0xd1f9b0, 1), (const, 0xd8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x614254 | 118 |
| expr_237 | ExprNode | (ram, 0xd1f9b8, 1) (ram, 0xd1f9b8, 1), (const, 0xd8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x614254 | 119 |
| expr_239 | ExprNode | (ram, 0xd1f9c0, 1) (ram, 0xd1f9c0, 1), (const, 0xd8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x614254 | 120 |
| expr_241 | ExprNode | (ram, 0xd1f9c8, 1) (ram, 0xd1f9c8, 1), (const, 0xd8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x614254 | 121 |
| expr_243 | ExprNode | (ram, 0xd1f9cc, 1) (ram, 0xd1f9cc, 1), (const, 0xd8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x614254 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0xd8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x614254 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0xd8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x614254 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffda8, 4) (stack, 0xfffffffffffffda8, 4), (const, 0xd8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x614254 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffdac, 4) (stack, 0xfffffffffffffdac, 4), (const, 0xd8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x614254 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xd8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x614254 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xd8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x614254 | 128 |
| expr_257 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x614254 | 129 |
| expr_259 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x614254 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 4) (unique, 0x10000351, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x614260 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (const, 0x44138000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x614274 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x614278 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61427c | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (ram, 0xd9b328, 4), (const, 0x280, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x614280 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3f6c0000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x614284 | 136 |
| expr_273 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x614288 | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3cb6db6e, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x61428c | 138 |
| expr_277 | ExprNode | None (ram, 0x614290, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x61428c | 139 |
| expr_279 | ExprNode | (unique, 0x1000030d, 4) (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x61428c | 140 |
| expr_281 | ExprNode | (unique, 0x10000311, 4) (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x614290 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x614290 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (unique, 0x1000030d, 4), (unique, 0x10000311, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x614298 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (const, 0x41200000, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x614298 | 144 |
| expr_289 | ExprNode | None (ram, 0x61429c, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x614298 | 145 |
| expr_291 | ExprNode | (unique, 0x100002fd, 4) (register, 0x5020, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x614298 | 146 |
| expr_293 | ExprNode | (unique, 0x10000301, 4) (register, 0x5040, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x61429c | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x61429c | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (unique, 0x100002fd, 4), (unique, 0x10000301, 4) | — | — |
| stmt_298 | StmtNode | call | 0x6142a0 | 149 |
| expr_299 | ExprNode | None (ram, 0x31ebf0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (uniqu... | — | — |
| stmt_300 | StmtNode | assignment | 0x6142a0 | 150 |
| expr_301 | ExprNode | (ram, 0x986b38, 4) (ram, 0x986b38, 4), (const, 0x148, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6142a0 | 151 |
| expr_303 | ExprNode | (ram, 0xd1f9a8, 4) (ram, 0xd1f9a8, 4), (const, 0x148, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6142a0 | 152 |
| expr_305 | ExprNode | (ram, 0xd1f9b0, 1) (ram, 0xd1f9b0, 1), (const, 0x148, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6142a0 | 153 |
| expr_307 | ExprNode | (ram, 0xd1f9b8, 1) (ram, 0xd1f9b8, 1), (const, 0x148, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6142a0 | 154 |
| expr_309 | ExprNode | (ram, 0xd1f9c0, 1) (ram, 0xd1f9c0, 1), (const, 0x148, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6142a0 | 155 |
| expr_311 | ExprNode | (ram, 0xd1f9c8, 1) (ram, 0xd1f9c8, 1), (const, 0x148, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6142a0 | 156 |
| expr_313 | ExprNode | (ram, 0xd1f9cc, 1) (ram, 0xd1f9cc, 1), (const, 0x148, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6142a0 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x148, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6142a0 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0x148, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6142a0 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffda8, 4) (stack, 0xfffffffffffffda8, 4), (const, 0x148, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6142a0 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffdac, 4) (stack, 0xfffffffffffffdac, 4), (const, 0x148, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6142a0 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x148, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6142a0 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x148, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6142a0 | 163 |
| expr_327 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x148, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6142a0 | 164 |
| expr_329 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x148, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6142a0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000355, 8) (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | load | 0x6142a4 | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6142a4 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6142a8 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2c, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6142a8 | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6142a8 | 170 |
| expr_341 | ExprNode | (ram, 0x986b38, 4) (ram, 0x986b38, 4), (ram, 0x986b38, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6142a8 | 171 |
| expr_343 | ExprNode | (ram, 0xd1f9a8, 4) (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6142a8 | 172 |
| expr_345 | ExprNode | (ram, 0xd1f9b0, 1) (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x6142a8 | 173 |
| expr_347 | ExprNode | (ram, 0xd1f9b8, 1) (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x6142a8 | 174 |
| expr_349 | ExprNode | (ram, 0xd1f9c0, 1) (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6142a8 | 175 |
| expr_351 | ExprNode | (ram, 0xd1f9c8, 1) (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6142a8 | 176 |
| expr_353 | ExprNode | (ram, 0xd1f9cc, 1) (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6142a8 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x6142a8 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x6142a8 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffda8, 4) (stack, 0xfffffffffffffda8, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x6142a8 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffdac, 4) (stack, 0xfffffffffffffdac, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x6142a8 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6142a8 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6142a8 | 183 |
| expr_367 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6142a8 | 184 |
| expr_369 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x6142ac | 185 |
| expr_371 | ExprNode | None (ram, 0x6142c8, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x6142b4 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x27, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x6142b8 | 187 |
| expr_375 | ExprNode | None (ram, 0x6142d4, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | call | 0x6142c0 | 188 |
| expr_377 | ExprNode | None (ram, 0x31cf90, 8), (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6142c0 | 189 |
| expr_379 | ExprNode | (ram, 0x986b38, 4) (ram, 0x986b38, 4), (const, 0x168, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6142c0 | 190 |
| expr_381 | ExprNode | (ram, 0xd1f9a8, 4) (ram, 0xd1f9a8, 4), (const, 0x168, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6142c0 | 191 |
| expr_383 | ExprNode | (ram, 0xd1f9b0, 1) (ram, 0xd1f9b0, 1), (const, 0x168, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6142c0 | 192 |
| expr_385 | ExprNode | (ram, 0xd1f9b8, 1) (ram, 0xd1f9b8, 1), (const, 0x168, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6142c0 | 193 |
| expr_387 | ExprNode | (ram, 0xd1f9c0, 1) (ram, 0xd1f9c0, 1), (const, 0x168, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6142c0 | 194 |
| expr_389 | ExprNode | (ram, 0xd1f9c8, 1) (ram, 0xd1f9c8, 1), (const, 0x168, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6142c0 | 195 |
| expr_391 | ExprNode | (ram, 0xd1f9cc, 1) (ram, 0xd1f9cc, 1), (const, 0x168, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6142c0 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x168, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6142c0 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0x168, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6142c0 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffda8, 4) (stack, 0xfffffffffffffda8, 4), (const, 0x168, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6142c0 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffdac, 4) (stack, 0xfffffffffffffdac, 4), (const, 0x168, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6142c0 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x168, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6142c0 | 201 |
| expr_403 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x168, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6142c0 | 202 |
| expr_405 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x168, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6142c0 | 203 |
| expr_407 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x168, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x6142c4 | 204 |
| expr_409 | ExprNode | None (ram, 0x6142e0, 1) | — | — |
| stmt_410 | StmtNode | call | 0x6142cc | 205 |
| expr_411 | ExprNode | None (ram, 0x31e1c0, 8), (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6142cc | 206 |
| expr_413 | ExprNode | (ram, 0x986b38, 4) (ram, 0x986b38, 4), (const, 0x47d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6142cc | 207 |
| expr_415 | ExprNode | (ram, 0xd1f9a8, 4) (ram, 0xd1f9a8, 4), (const, 0x47d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6142cc | 208 |
| expr_417 | ExprNode | (ram, 0xd1f9b0, 1) (ram, 0xd1f9b0, 1), (const, 0x47d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6142cc | 209 |
| expr_419 | ExprNode | (ram, 0xd1f9b8, 1) (ram, 0xd1f9b8, 1), (const, 0x47d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6142cc | 210 |
| expr_421 | ExprNode | (ram, 0xd1f9c0, 1) (ram, 0xd1f9c0, 1), (const, 0x47d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6142cc | 211 |
| expr_423 | ExprNode | (ram, 0xd1f9c8, 1) (ram, 0xd1f9c8, 1), (const, 0x47d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6142cc | 212 |
| expr_425 | ExprNode | (ram, 0xd1f9cc, 1) (ram, 0xd1f9cc, 1), (const, 0x47d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6142cc | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffda0, 4) (stack, 0xfffffffffffffda0, 4), (const, 0x47d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6142cc | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffda4, 4) (stack, 0xfffffffffffffda4, 4), (const, 0x47d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6142cc | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffda8, 4) (stack, 0xfffffffffffffda8, 4), (const, 0x47d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6142cc | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffdac, 4) (stack, 0xfffffffffffffdac, 4), (const, 0x47d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6142cc | 217 |
| expr_435 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x47d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6142cc | 218 |
| expr_437 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x47d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6142cc | 219 |
| expr_439 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x47d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6141a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6141a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 2 | 0x6141a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6141a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6145f8, 1) |  | (ram, 0x6145f8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6141b4 | (stack, 0xfffffffffffffda0, 4) = copy((const, 0xc0a00000, 4)) | (stack, 0xfffffffffffffda0, 4) | (const, 0xc0a00000, 4) | inferred |
| 5 | 0x6141b8 | (stack, 0xfffffffffffffdac, 4) = copy((const, 0xc0a00000, 4)) | (stack, 0xfffffffffffffdac, 4) | (const, 0xc0a00000, 4) | inferred |
| 6 | 0x6141c0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 7 | 0x6141cc | (unique, 0x22f00, 4) = (ram, 0xd9b328, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (ram, 0xd9b328, 4), (const, 0x5, 4) | exact |
| 8 | 0x6141d0 | (unique, 0x22f00, 4) = (ram, 0xd9b32c, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (ram, 0xd9b32c, 4), (const, 0x5, 4) | exact |
| 9 | 0x6141d4 | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 10 | 0x6141d8 | (register, 0x5020, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5020, 4) | (unique, 0x22f00, 4) | inferred |
| 11 | 0x6141e8 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 12 | 0x6141e8 | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x61, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x61, 4) | inferred |
| 13 | 0x6141e8 | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x61, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x61, 4) | inferred |
| 14 | 0x6141e8 | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x61, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x61, 4) | inferred |
| 15 | 0x6141e8 | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x61, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x61, 4) | inferred |
| 16 | 0x6141e8 | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x61, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x61, 4) | inferred |
| 17 | 0x6141e8 | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x61, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x61, 4) | inferred |
| 18 | 0x6141e8 | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x61, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x61, 4) | inferred |
| 19 | 0x6141e8 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x61, 4) | inferred |
| 20 | 0x6141e8 | (stack, 0xfffffffffffffda4, 4) = indirect((register, 0x5020, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffda4, 4) | (register, 0x5020, 4), (const, 0x61, 4) | inferred |
| 21 | 0x6141e8 | (stack, 0xfffffffffffffda8, 4) = indirect((register, 0x5000, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffda8, 4) | (register, 0x5000, 4), (const, 0x61, 4) | inferred |
| 22 | 0x6141e8 | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0x61, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0x61, 4) | inferred |
| 23 | 0x6141e8 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x61, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x61, 4) | inferred |
| 24 | 0x6141e8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x61, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x61, 4) | inferred |
| 25 | 0x6141e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x61, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x61, 4) | inferred |
| 26 | 0x6141e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x61, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x61, 4) | inferred |
| 27 | 0x6141ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 28 | 0x6141f0 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 29 | 0x6141f4 | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x6141f4 | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x6b, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x6b, 4) | inferred |
| 31 | 0x6141f4 | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x6b, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x6b, 4) | inferred |
| 32 | 0x6141f4 | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x6b, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x6b, 4) | inferred |
| 33 | 0x6141f4 | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x6b, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x6b, 4) | inferred |
| 34 | 0x6141f4 | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x6b, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x6b, 4) | inferred |
| 35 | 0x6141f4 | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x6b, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x6b, 4) | inferred |
| 36 | 0x6141f4 | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x6b, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x6b, 4) | inferred |
| 37 | 0x6141f4 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x6b, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x6b, 4) | inferred |
| 38 | 0x6141f4 | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x6b, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x6b, 4) | inferred |
| 39 | 0x6141f4 | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0x6b, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0x6b, 4) | inferred |
| 40 | 0x6141f4 | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0x6b, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0x6b, 4) | inferred |
| 41 | 0x6141f4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x6b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x6b, 4) | inferred |
| 42 | 0x6141f4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x6b, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x6b, 4) | inferred |
| 43 | 0x6141f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6b, 4) | inferred |
| 44 | 0x6141f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6b, 4) | inferred |
| 45 | 0x6141f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x6141f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 47 | 0x6141fc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x22, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x22, 1) | inferred |
| 48 | 0x614200 | if ((register, 0x108, 1)) goto (ram, 0x6142a8, 1) |  | (ram, 0x6142a8, 1), (register, 0x108, 1) | inferred |
| 49 | 0x61420c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 50 | 0x614210 | (ram, 0x325eb0, 8)((unique, 0x1000032d, 8), (unique, 0x10000335, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x1000032d, 8), (unique, 0x10000335, 8) | inferred |
| 51 | 0x614210 | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x8b, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x8b, 4) | inferred |
| 52 | 0x614210 | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x8b, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x8b, 4) | inferred |
| 53 | 0x614210 | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x8b, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x8b, 4) | inferred |
| 54 | 0x614210 | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x8b, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x8b, 4) | inferred |
| 55 | 0x614210 | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x8b, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x8b, 4) | inferred |
| 56 | 0x614210 | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x8b, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x8b, 4) | inferred |
| 57 | 0x614210 | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x8b, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x8b, 4) | inferred |
| 58 | 0x614210 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x8b, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x8b, 4) | inferred |
| 59 | 0x614210 | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x8b, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x8b, 4) | inferred |
| 60 | 0x614210 | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0x8b, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0x8b, 4) | inferred |
| 61 | 0x614210 | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0x8b, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0x8b, 4) | inferred |
| 62 | 0x614210 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x8b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x8b, 4) | inferred |
| 63 | 0x614210 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x8b, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x8b, 4) | inferred |
| 64 | 0x614210 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x8b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x8b, 4) | inferred |
| 65 | 0x614210 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8b, 4) | inferred |
| 66 | 0x614210 | (unique, 0x10000225, 8) = copy((const, 0x853002, 8)) | (unique, 0x10000225, 8) | (const, 0x853002, 8) | inferred |
| 67 | 0x614210 | (unique, 0x1000032d, 8) = cast((unique, 0x10000225, 8)) | (unique, 0x1000032d, 8) | (unique, 0x10000225, 8) | inferred |
| 68 | 0x614210 | (unique, 0x10000335, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000335, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x614220 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 70 | 0x614224 | (register, 0x108, 1) = int_notequal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 71 | 0x614228 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3a924925, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3a924925, 4) | inferred |
| 72 | 0x614230 | if ((register, 0x108, 1)) goto (ram, 0x614234, 1) |  | (ram, 0x614234, 1), (register, 0x108, 1) | inferred |
| 73 | 0x614230 | (register, 0x5000, 16) = int_zext((const, 0x3f000000, 8)) | (register, 0x5000, 16) | (const, 0x3f000000, 8) | inferred |
| 74 | 0x614230 | (register, 0x5000, 16) = int_zext((unique, 0x1000033d, 4)) | (register, 0x5000, 16) | (unique, 0x1000033d, 4) | inferred |
| 75 | 0x614230 | (unique, 0x1000033d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000033d, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x614234 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 77 | 0x614234 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000341, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000341, 16) | inferred |
| 78 | 0x614234 | (register, 0x5000, 16) = phi((register, 0x5000, 16), (register, 0x5000, 16)) | (register, 0x5000, 16) | (register, 0x5000, 16), (register, 0x5000, 16) | inferred |
| 79 | 0x614234 | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0xbc, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0xbc, 4) | inferred |
| 80 | 0x614234 | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0xbc, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0xbc, 4) | inferred |
| 81 | 0x614234 | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0xbc, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0xbc, 4) | inferred |
| 82 | 0x614234 | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0xbc, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0xbc, 4) | inferred |
| 83 | 0x614234 | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0xbc, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0xbc, 4) | inferred |
| 84 | 0x614234 | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0xbc, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0xbc, 4) | inferred |
| 85 | 0x614234 | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0xbc, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0xbc, 4) | inferred |
| 86 | 0x614234 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0xbc, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0xbc, 4) | inferred |
| 87 | 0x614234 | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0xbc, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0xbc, 4) | inferred |
| 88 | 0x614234 | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0xbc, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0xbc, 4) | inferred |
| 89 | 0x614234 | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0xbc, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0xbc, 4) | inferred |
| 90 | 0x614234 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xbc, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xbc, 4) | inferred |
| 91 | 0x614234 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xbc, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xbc, 4) | inferred |
| 92 | 0x614234 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbc, 4) | inferred |
| 93 | 0x614234 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbc, 4) | inferred |
| 94 | 0x614234 | (unique, 0x10000341, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000341, 16) | (register, 0x5000, 16) | inferred |
| 95 | 0x614238 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 96 | 0x61424c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x64, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 97 | 0x61424c | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0xcf, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0xcf, 4) | inferred |
| 98 | 0x61424c | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0xcf, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0xcf, 4) | inferred |
| 99 | 0x61424c | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0xcf, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0xcf, 4) | inferred |
| 100 | 0x61424c | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0xcf, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0xcf, 4) | inferred |
| 101 | 0x61424c | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0xcf, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0xcf, 4) | inferred |
| 102 | 0x61424c | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0xcf, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0xcf, 4) | inferred |
| 103 | 0x61424c | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0xcf, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0xcf, 4) | inferred |
| 104 | 0x61424c | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0xcf, 4) | inferred |
| 105 | 0x61424c | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0xcf, 4) | inferred |
| 106 | 0x61424c | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0xcf, 4) | inferred |
| 107 | 0x61424c | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0xcf, 4) | inferred |
| 108 | 0x61424c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xcf, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xcf, 4) | inferred |
| 109 | 0x61424c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xcf, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xcf, 4) | inferred |
| 110 | 0x61424c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcf, 4) | inferred |
| 111 | 0x61424c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xcf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xcf, 4) | inferred |
| 112 | 0x614250 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 113 | 0x614254 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 114 | 0x614254 | (unique, 0x10000351, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000351, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 115 | 0x614254 | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0xd8, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0xd8, 4) | inferred |
| 116 | 0x614254 | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0xd8, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0xd8, 4) | inferred |
| 117 | 0x614254 | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0xd8, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0xd8, 4) | inferred |
| 118 | 0x614254 | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0xd8, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0xd8, 4) | inferred |
| 119 | 0x614254 | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0xd8, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0xd8, 4) | inferred |
| 120 | 0x614254 | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0xd8, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0xd8, 4) | inferred |
| 121 | 0x614254 | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0xd8, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0xd8, 4) | inferred |
| 122 | 0x614254 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0xd8, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0xd8, 4) | inferred |
| 123 | 0x614254 | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0xd8, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0xd8, 4) | inferred |
| 124 | 0x614254 | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0xd8, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0xd8, 4) | inferred |
| 125 | 0x614254 | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0xd8, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0xd8, 4) | inferred |
| 126 | 0x614254 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd8, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd8, 4) | inferred |
| 127 | 0x614254 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xd8, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xd8, 4) | inferred |
| 128 | 0x614254 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd8, 4) | inferred |
| 129 | 0x614254 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd8, 4) | inferred |
| 130 | 0x614254 | (register, 0x4000, 4) = cast((unique, 0x10000351, 4)) | (register, 0x4000, 4) | (unique, 0x10000351, 4) | inferred |
| 131 | 0x614260 | (register, 0x5020, 4) = copy((const, 0x44138000, 4)) | (register, 0x5020, 4) | (const, 0x44138000, 4) | inferred |
| 132 | 0x614274 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda0, 8) | inferred |
| 133 | 0x614278 | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 134 | 0x61427c | (register, 0x108, 1) = int_notequal((ram, 0xd9b328, 4), (const, 0x280, 4)) | (register, 0x108, 1) | (ram, 0xd9b328, 4), (const, 0x280, 4) | inferred |
| 135 | 0x614280 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3f6c0000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3f6c0000, 4) | inferred |
| 136 | 0x614284 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 137 | 0x614288 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x3cb6db6e, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3cb6db6e, 4) | inferred |
| 138 | 0x61428c | if ((register, 0x108, 1)) goto (ram, 0x614290, 1) |  | (ram, 0x614290, 1), (register, 0x108, 1) | inferred |
| 139 | 0x61428c | (unique, 0x1000030d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000030d, 4) | (register, 0x5020, 4) | inferred |
| 140 | 0x61428c | (unique, 0x10000311, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000311, 4) | (register, 0x5000, 4) | inferred |
| 141 | 0x614290 | (register, 0x108, 1) = int_notequal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 142 | 0x614290 | (register, 0x5000, 4) = phi((unique, 0x1000030d, 4), (unique, 0x10000311, 4)) | (register, 0x5000, 4) | (unique, 0x1000030d, 4), (unique, 0x10000311, 4) | inferred |
| 143 | 0x614298 | (register, 0x5020, 4) = copy((const, 0x41200000, 4)) | (register, 0x5020, 4) | (const, 0x41200000, 4) | inferred |
| 144 | 0x614298 | if ((register, 0x108, 1)) goto (ram, 0x61429c, 1) |  | (ram, 0x61429c, 1), (register, 0x108, 1) | inferred |
| 145 | 0x614298 | (unique, 0x100002fd, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002fd, 4) | (register, 0x5020, 4) | inferred |
| 146 | 0x614298 | (unique, 0x10000301, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000301, 4) | (register, 0x5040, 4) | inferred |
| 147 | 0x61429c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x61429c | (register, 0x5020, 4) = phi((unique, 0x100002fd, 4), (unique, 0x10000301, 4)) | (register, 0x5020, 4) | (unique, 0x100002fd, 4), (unique, 0x10000301, 4) | inferred |
| 149 | 0x6142a0 | (ram, 0x31ebf0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x10000355, 8)) |  | (ram, 0x31ebf0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 150 | 0x6142a0 | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x148, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x148, 4) | inferred |
| 151 | 0x6142a0 | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x148, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x148, 4) | inferred |
| 152 | 0x6142a0 | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x148, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x148, 4) | inferred |
| 153 | 0x6142a0 | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x148, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x148, 4) | inferred |
| 154 | 0x6142a0 | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x148, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x148, 4) | inferred |
| 155 | 0x6142a0 | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x148, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x148, 4) | inferred |
| 156 | 0x6142a0 | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x148, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x148, 4) | inferred |
| 157 | 0x6142a0 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x148, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x148, 4) | inferred |
| 158 | 0x6142a0 | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x148, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x148, 4) | inferred |
| 159 | 0x6142a0 | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0x148, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0x148, 4) | inferred |
| 160 | 0x6142a0 | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0x148, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0x148, 4) | inferred |
| 161 | 0x6142a0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x148, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x148, 4) | inferred |
| 162 | 0x6142a0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x148, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x148, 4) | inferred |
| 163 | 0x6142a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x148, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x148, 4) | inferred |
| 164 | 0x6142a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x148, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x148, 4) | inferred |
| 165 | 0x6142a0 | (unique, 0x10000355, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000355, 8) | (unique, 0x23700, 8) | inferred |
| 166 | 0x6142a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x6142a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 168 | 0x6142a8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2c, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2c, 1) | inferred |
| 169 | 0x6142a8 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 170 | 0x6142a8 | (ram, 0x986b38, 4) = phi((ram, 0x986b38, 4), (ram, 0x986b38, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (ram, 0x986b38, 4) | inferred |
| 171 | 0x6142a8 | (ram, 0xd1f9a8, 4) = phi((ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4) | inferred |
| 172 | 0x6142a8 | (ram, 0xd1f9b0, 1) = phi((ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1) | inferred |
| 173 | 0x6142a8 | (ram, 0xd1f9b8, 1) = phi((ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1) | inferred |
| 174 | 0x6142a8 | (ram, 0xd1f9c0, 1) = phi((ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1) | inferred |
| 175 | 0x6142a8 | (ram, 0xd1f9c8, 1) = phi((ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1) | inferred |
| 176 | 0x6142a8 | (ram, 0xd1f9cc, 1) = phi((ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1) | inferred |
| 177 | 0x6142a8 | (stack, 0xfffffffffffffda0, 4) = phi((stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4) | inferred |
| 178 | 0x6142a8 | (stack, 0xfffffffffffffda4, 4) = phi((stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4) | inferred |
| 179 | 0x6142a8 | (stack, 0xfffffffffffffda8, 4) = phi((stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4) | inferred |
| 180 | 0x6142a8 | (stack, 0xfffffffffffffdac, 4) = phi((stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4) | inferred |
| 181 | 0x6142a8 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 182 | 0x6142a8 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 183 | 0x6142a8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 184 | 0x6142a8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 185 | 0x6142ac | if ((register, 0x108, 1)) goto (ram, 0x6142c8, 1) |  | (ram, 0x6142c8, 1), (register, 0x108, 1) | inferred |
| 186 | 0x6142b4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x27, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x27, 1) | inferred |
| 187 | 0x6142b8 | if ((register, 0x108, 1)) goto (ram, 0x6142d4, 1) |  | (ram, 0x6142d4, 1), (register, 0x108, 1) | inferred |
| 188 | 0x6142c0 | (ram, 0x31cf90, 8)((register, 0x4000, 8)) |  | (ram, 0x31cf90, 8), (register, 0x4000, 8) | inferred |
| 189 | 0x6142c0 | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x168, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x168, 4) | inferred |
| 190 | 0x6142c0 | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x168, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x168, 4) | inferred |
| 191 | 0x6142c0 | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x168, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x168, 4) | inferred |
| 192 | 0x6142c0 | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x168, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x168, 4) | inferred |
| 193 | 0x6142c0 | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x168, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x168, 4) | inferred |
| 194 | 0x6142c0 | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x168, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x168, 4) | inferred |
| 195 | 0x6142c0 | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x168, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x168, 4) | inferred |
| 196 | 0x6142c0 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x168, 4) | inferred |
| 197 | 0x6142c0 | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x168, 4) | inferred |
| 198 | 0x6142c0 | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0x168, 4) | inferred |
| 199 | 0x6142c0 | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0x168, 4) | inferred |
| 200 | 0x6142c0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x168, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x168, 4) | inferred |
| 201 | 0x6142c0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x168, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x168, 4) | inferred |
| 202 | 0x6142c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x168, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x168, 4) | inferred |
| 203 | 0x6142c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x168, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x168, 4) | inferred |
| 204 | 0x6142c4 | branch((ram, 0x6142e0, 1)) |  | (ram, 0x6142e0, 1) | inferred |
| 205 | 0x6142cc | (ram, 0x31e1c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e1c0, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x6142cc | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x47d, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x47d, 4) | inferred |
| 207 | 0x6142cc | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x47d, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x47d, 4) | inferred |
| 208 | 0x6142cc | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x47d, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x47d, 4) | inferred |
| 209 | 0x6142cc | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x47d, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x47d, 4) | inferred |
| 210 | 0x6142cc | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x47d, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x47d, 4) | inferred |
| 211 | 0x6142cc | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x47d, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x47d, 4) | inferred |
| 212 | 0x6142cc | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x47d, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x47d, 4) | inferred |
| 213 | 0x6142cc | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x47d, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x47d, 4) | inferred |
| 214 | 0x6142cc | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x47d, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x47d, 4) | inferred |
| 215 | 0x6142cc | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0x47d, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0x47d, 4) | inferred |
| 216 | 0x6142cc | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0x47d, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0x47d, 4) | inferred |
| 217 | 0x6142cc | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x47d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x47d, 4) | inferred |
| 218 | 0x6142cc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x47d, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x47d, 4) | inferred |
| 219 | 0x6142cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x47d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x47d, 4) | inferred |
| 220 | 0x6142cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x47d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x47d, 4) | inferred |
| 221 | 0x6142d0 | branch((ram, 0x6142e0, 1)) |  | (ram, 0x6142e0, 1) | inferred |
| 222 | 0x6142dc | (ram, 0x614674, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x614674, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 223 | 0x6142dc | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x47a, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x47a, 4) | inferred |
| 224 | 0x6142dc | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x47a, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x47a, 4) | inferred |
| 225 | 0x6142dc | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x47a, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x47a, 4) | inferred |
| 226 | 0x6142dc | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x47a, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x47a, 4) | inferred |
| 227 | 0x6142dc | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x47a, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x47a, 4) | inferred |
| 228 | 0x6142dc | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x47a, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x47a, 4) | inferred |
| 229 | 0x6142dc | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x47a, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x47a, 4) | inferred |
| 230 | 0x6142dc | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x47a, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x47a, 4) | inferred |
| 231 | 0x6142dc | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x47a, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x47a, 4) | inferred |
| 232 | 0x6142dc | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0x47a, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0x47a, 4) | inferred |
| 233 | 0x6142dc | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0x47a, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0x47a, 4) | inferred |
| 234 | 0x6142dc | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x47a, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x47a, 4) | inferred |
| 235 | 0x6142dc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x47a, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x47a, 4) | inferred |
| 236 | 0x6142dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x47a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x47a, 4) | inferred |
| 237 | 0x6142dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x47a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x47a, 4) | inferred |
| 238 | 0x6142e0 | (ram, 0x986b38, 4) = phi((ram, 0x986b38, 4), (ram, 0x986b38, 4), (ram, 0x986b38, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (ram, 0x986b38, 4), (ram, 0x986b38, 4) | inferred |
| 239 | 0x6142e0 | (ram, 0xd1f9a8, 4) = phi((ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4) | inferred |
| 240 | 0x6142e0 | (ram, 0xd1f9b0, 1) = phi((ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1) | inferred |
| 241 | 0x6142e0 | (ram, 0xd1f9b8, 1) = phi((ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1) | inferred |
| 242 | 0x6142e0 | (ram, 0xd1f9c0, 1) = phi((ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1) | inferred |
| 243 | 0x6142e0 | (ram, 0xd1f9c8, 1) = phi((ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1) | inferred |
| 244 | 0x6142e0 | (ram, 0xd1f9cc, 1) = phi((ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1) | inferred |
| 245 | 0x6142e0 | (stack, 0xfffffffffffffda0, 4) = phi((stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4), (st... | inferred |
| 246 | 0x6142e0 | (stack, 0xfffffffffffffda4, 4) = phi((stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4), (st... | inferred |
| 247 | 0x6142e0 | (stack, 0xfffffffffffffda8, 4) = phi((stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4), (st... | inferred |
| 248 | 0x6142e0 | (stack, 0xfffffffffffffdac, 4) = phi((stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4), (st... | inferred |
| 249 | 0x6142e0 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 250 | 0x6142e0 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 251 | 0x6142e0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 252 | 0x6142e0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 253 | 0x6142e4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b25, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x1b25, 8) | inferred |
| 254 | 0x6142e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 255 | 0x6142ec | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 256 | 0x6142ec | if ((unique, 0x31500, 1)) goto (ram, 0x614378, 1) |  | (ram, 0x614378, 1), (unique, 0x31500, 1) | inferred |
| 257 | 0x6142fc | (unique, 0x30c00, 1) = int_equal((unique, 0x100001fd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001fd, 1), (const, 0x0, 1) | inferred |
| 258 | 0x6142fc | if ((unique, 0x30c00, 1)) goto (ram, 0x614330, 1) |  | (ram, 0x614330, 1), (unique, 0x30c00, 1) | inferred |
| 259 | 0x6142fc | (unique, 0x100001fd, 1) = int_and((ram, 0xd1f9b0, 1), (const, 0x1, 1)) | (unique, 0x100001fd, 1) | (ram, 0xd1f9b0, 1), (const, 0x1, 1) | inferred |
| 260 | 0x614308 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000235, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000235, 8) | inferred |
| 261 | 0x614308 | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x18f, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x18f, 4) | inferred |
| 262 | 0x614308 | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x18f, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x18f, 4) | inferred |
| 263 | 0x614308 | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x18f, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x18f, 4) | inferred |
| 264 | 0x614308 | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x18f, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x18f, 4) | inferred |
| 265 | 0x614308 | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x18f, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x18f, 4) | inferred |
| 266 | 0x614308 | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x18f, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x18f, 4) | inferred |
| 267 | 0x614308 | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x18f, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x18f, 4) | inferred |
| 268 | 0x614308 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x18f, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x18f, 4) | inferred |
| 269 | 0x614308 | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x18f, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x18f, 4) | inferred |
| 270 | 0x614308 | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0x18f, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0x18f, 4) | inferred |
| 271 | 0x614308 | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0x18f, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0x18f, 4) | inferred |
| 272 | 0x614308 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x18f, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x18f, 4) | inferred |
| 273 | 0x614308 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x18f, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x18f, 4) | inferred |
| 274 | 0x614308 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18f, 4) | inferred |
| 275 | 0x614308 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x18f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x18f, 4) | inferred |
| 276 | 0x614308 | (unique, 0x10000235, 8) = ptrsub((const, 0x0, 8), (const, 0xd1f9b0, 8)) | (unique, 0x10000235, 8) | (const, 0x0, 8), (const, 0xd1f9b0, 8) | inferred |
| 277 | 0x61430c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 278 | 0x61430c | if ((unique, 0x31500, 1)) goto (ram, 0x614330, 1) |  | (ram, 0x614330, 1), (unique, 0x31500, 1) | inferred |
| 279 | 0x614324 | (unique, 0x48f00, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc560, 4) | inferred |
| 280 | 0x61432c | (ram, 0x32b5b0, 8)((unique, 0x1000023d, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000023d, 8) | inferred |
| 281 | 0x61432c | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x1a4, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x1a4, 4) | inferred |
| 282 | 0x61432c | (ram, 0xd1f9a8, 4) = indirect((unique, 0x48f00, 4), (const, 0x1a4, 4)) | (ram, 0xd1f9a8, 4) | (unique, 0x48f00, 4), (const, 0x1a4, 4) | inferred |
| 283 | 0x61432c | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x1a4, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x1a4, 4) | inferred |
| 284 | 0x61432c | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x1a4, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x1a4, 4) | inferred |
| 285 | 0x61432c | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x1a4, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x1a4, 4) | inferred |
| 286 | 0x61432c | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x1a4, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x1a4, 4) | inferred |
| 287 | 0x61432c | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x1a4, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x1a4, 4) | inferred |
| 288 | 0x61432c | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x1a4, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x1a4, 4) | inferred |
| 289 | 0x61432c | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x1a4, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x1a4, 4) | inferred |
| 290 | 0x61432c | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0x1a4, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0x1a4, 4) | inferred |
| 291 | 0x61432c | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0x1a4, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0x1a4, 4) | inferred |
| 292 | 0x61432c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1a4, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1a4, 4) | inferred |
| 293 | 0x61432c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1a4, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1a4, 4) | inferred |
| 294 | 0x61432c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a4, 4) | inferred |
| 295 | 0x61432c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a4, 4) | inferred |
| 296 | 0x61432c | (unique, 0x1000023d, 8) = ptrsub((const, 0x0, 8), (const, 0xd1f9b0, 8)) | (unique, 0x1000023d, 8) | (const, 0x0, 8), (const, 0xd1f9b0, 8) | inferred |
| 297 | 0x614330 | (ram, 0x986b38, 4) = phi((ram, 0x986b38, 4), (ram, 0x986b38, 4), (ram, 0x986b38, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (ram, 0x986b38, 4), (ram, 0x986b38, 4) | inferred |
| 298 | 0x614330 | (ram, 0xd1f9a8, 4) = phi((ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4) | inferred |
| 299 | 0x614330 | (ram, 0xd1f9b0, 1) = phi((ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1) | inferred |
| 300 | 0x614330 | (ram, 0xd1f9b8, 1) = phi((ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1) | inferred |
| 301 | 0x614330 | (ram, 0xd1f9c0, 1) = phi((ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1) | inferred |
| 302 | 0x614330 | (ram, 0xd1f9c8, 1) = phi((ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1) | inferred |
| 303 | 0x614330 | (ram, 0xd1f9cc, 1) = phi((ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1) | inferred |
| 304 | 0x614330 | (stack, 0xfffffffffffffda0, 4) = phi((stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4), (st... | inferred |
| 305 | 0x614330 | (stack, 0xfffffffffffffda4, 4) = phi((stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4), (st... | inferred |
| 306 | 0x614330 | (stack, 0xfffffffffffffda8, 4) = phi((stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4), (st... | inferred |
| 307 | 0x614330 | (stack, 0xfffffffffffffdac, 4) = phi((stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4), (st... | inferred |
| 308 | 0x614330 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 309 | 0x614330 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 310 | 0x614330 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 311 | 0x614330 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 312 | 0x614338 | (register, 0x108, 1) = int_equal((ram, 0xd1f9b8, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xd1f9b8, 1), (const, 0x1, 1) | inferred |
| 313 | 0x61433c | if ((register, 0x108, 1)) goto (ram, 0x614358, 1) |  | (ram, 0x614358, 1), (register, 0x108, 1) | inferred |
| 314 | 0x61434c | (ram, 0xd1f9b8, 1) = copy((const, 0x0, 1)) | (ram, 0xd1f9b8, 1) | (const, 0x0, 1) | inferred |
| 315 | 0x614350 | (unique, 0x48f00, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc560, 4) | inferred |
| 316 | 0x614358 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 317 | 0x614358 | (ram, 0xd1f9a8, 4) = phi((ram, 0xd1f9a8, 4), (unique, 0x48f00, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (unique, 0x48f00, 4) | inferred |
| 318 | 0x614358 | (ram, 0xd1f9b8, 1) = phi((ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1) | inferred |
| 319 | 0x61435c | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 320 | 0x614360 | if ((register, 0x108, 1)) goto (ram, 0x61440c, 1) |  | (ram, 0x61440c, 1), (register, 0x108, 1) | inferred |
| 321 | 0x614364 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 322 | 0x614368 | if ((register, 0x108, 1)) goto (ram, 0x614418, 1) |  | (ram, 0x614418, 1), (register, 0x108, 1) | inferred |
| 323 | 0x614370 | (unique, 0x23700, 8) = copy((const, 0x853008, 8)) | (unique, 0x23700, 8) | (const, 0x853008, 8) | inferred |
| 324 | 0x614374 | branch((ram, 0x614420, 1)) |  | (ram, 0x614420, 1) | inferred |
| 325 | 0x61437c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 326 | 0x61437c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b26, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x1b26, 8) | inferred |
| 327 | 0x614380 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 328 | 0x614380 | if ((unique, 0x31500, 1)) goto (ram, 0x6145f8, 1) |  | (ram, 0x6145f8, 1), (unique, 0x31500, 1) | inferred |
| 329 | 0x614390 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001fe, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001fe, 1), (const, 0x0, 1) | inferred |
| 330 | 0x614390 | if ((unique, 0x30c00, 1)) goto (ram, 0x6143b0, 1) |  | (ram, 0x6143b0, 1), (unique, 0x30c00, 1) | inferred |
| 331 | 0x614390 | (unique, 0x100001fe, 1) = int_and((ram, 0xd1f9c0, 1), (const, 0x1, 1)) | (unique, 0x100001fe, 1) | (ram, 0xd1f9c0, 1), (const, 0x1, 1) | inferred |
| 332 | 0x61439c | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000245, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000245, 8) | inferred |
| 333 | 0x61439c | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x293, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x293, 4) | inferred |
| 334 | 0x61439c | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x293, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x293, 4) | inferred |
| 335 | 0x61439c | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x293, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x293, 4) | inferred |
| 336 | 0x61439c | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x293, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x293, 4) | inferred |
| 337 | 0x61439c | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x293, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x293, 4) | inferred |
| 338 | 0x61439c | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x293, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x293, 4) | inferred |
| 339 | 0x61439c | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x293, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x293, 4) | inferred |
| 340 | 0x61439c | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x293, 4) | inferred |
| 341 | 0x61439c | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x293, 4) | inferred |
| 342 | 0x61439c | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0x293, 4) | inferred |
| 343 | 0x61439c | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0x293, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0x293, 4) | inferred |
| 344 | 0x61439c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x293, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x293, 4) | inferred |
| 345 | 0x61439c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x293, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x293, 4) | inferred |
| 346 | 0x61439c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x293, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x293, 4) | inferred |
| 347 | 0x61439c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x293, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x293, 4) | inferred |
| 348 | 0x61439c | (unique, 0x10000245, 8) = ptrsub((const, 0x0, 8), (const, 0xd1f9c0, 8)) | (unique, 0x10000245, 8) | (const, 0x0, 8), (const, 0xd1f9c0, 8) | inferred |
| 349 | 0x6143a0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 350 | 0x6143a0 | if ((unique, 0x31500, 1)) goto (ram, 0x6143b0, 1) |  | (ram, 0x6143b0, 1), (unique, 0x31500, 1) | inferred |
| 351 | 0x6143ac | (ram, 0x32b5b0, 8)((unique, 0x1000024d, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000024d, 8) | inferred |
| 352 | 0x6143ac | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x29f, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x29f, 4) | inferred |
| 353 | 0x6143ac | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x29f, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x29f, 4) | inferred |
| 354 | 0x6143ac | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x29f, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x29f, 4) | inferred |
| 355 | 0x6143ac | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x29f, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x29f, 4) | inferred |
| 356 | 0x6143ac | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x29f, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x29f, 4) | inferred |
| 357 | 0x6143ac | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x29f, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x29f, 4) | inferred |
| 358 | 0x6143ac | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x29f, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x29f, 4) | inferred |
| 359 | 0x6143ac | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x29f, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x29f, 4) | inferred |
| 360 | 0x6143ac | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x29f, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x29f, 4) | inferred |
| 361 | 0x6143ac | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0x29f, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0x29f, 4) | inferred |
| 362 | 0x6143ac | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0x29f, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0x29f, 4) | inferred |
| 363 | 0x6143ac | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x29f, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x29f, 4) | inferred |
| 364 | 0x6143ac | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x29f, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x29f, 4) | inferred |
| 365 | 0x6143ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x29f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x29f, 4) | inferred |
| 366 | 0x6143ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x29f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x29f, 4) | inferred |
| 367 | 0x6143ac | (unique, 0x1000024d, 8) = ptrsub((const, 0x0, 8), (const, 0xd1f9c0, 8)) | (unique, 0x1000024d, 8) | (const, 0x0, 8), (const, 0xd1f9c0, 8) | inferred |
| 368 | 0x6143b0 | (ram, 0x986b38, 4) = phi((ram, 0x986b38, 4), (ram, 0x986b38, 4), (ram, 0x986b38, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (ram, 0x986b38, 4), (ram, 0x986b38, 4) | inferred |
| 369 | 0x6143b0 | (ram, 0xd1f9a8, 4) = phi((ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4) | inferred |
| 370 | 0x6143b0 | (ram, 0xd1f9b0, 1) = phi((ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1) | inferred |
| 371 | 0x6143b0 | (ram, 0xd1f9b8, 1) = phi((ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1), (ram, 0xd1f9b8, 1) | inferred |
| 372 | 0x6143b0 | (ram, 0xd1f9c0, 1) = phi((ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1) | inferred |
| 373 | 0x6143b0 | (ram, 0xd1f9c8, 1) = phi((ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1) | inferred |
| 374 | 0x6143b0 | (ram, 0xd1f9cc, 1) = phi((ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1) | inferred |
| 375 | 0x6143b0 | (stack, 0xfffffffffffffda0, 4) = phi((stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda0, 4), (st... | inferred |
| 376 | 0x6143b0 | (stack, 0xfffffffffffffda4, 4) = phi((stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda4, 4), (st... | inferred |
| 377 | 0x6143b0 | (stack, 0xfffffffffffffda8, 4) = phi((stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda8, 4), (st... | inferred |
| 378 | 0x6143b0 | (stack, 0xfffffffffffffdac, 4) = phi((stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffdac, 4), (st... | inferred |
| 379 | 0x6143b0 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 380 | 0x6143b0 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 381 | 0x6143b0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 382 | 0x6143b0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 383 | 0x6143c4 | (ram, 0x6163d8, 8)((register, 0x4000, 8), (unique, 0x1000022d, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x6163d8, 8), (register, 0x4000, 8), (unique, 0x1000022d, 8),... | inferred |
| 384 | 0x6143c4 | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x2ae, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x2ae, 4) | inferred |
| 385 | 0x6143c4 | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x2ae, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x2ae, 4) | inferred |
| 386 | 0x6143c4 | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x2ae, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x2ae, 4) | inferred |
| 387 | 0x6143c4 | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x2ae, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x2ae, 4) | inferred |
| 388 | 0x6143c4 | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x2ae, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x2ae, 4) | inferred |
| 389 | 0x6143c4 | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x2ae, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x2ae, 4) | inferred |
| 390 | 0x6143c4 | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x2ae, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x2ae, 4) | inferred |
| 391 | 0x6143c4 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x2ae, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x2ae, 4) | inferred |
| 392 | 0x6143c4 | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x2ae, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x2ae, 4) | inferred |
| 393 | 0x6143c4 | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0x2ae, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0x2ae, 4) | inferred |
| 394 | 0x6143c4 | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0x2ae, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0x2ae, 4) | inferred |
| 395 | 0x6143c4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x2ae, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x2ae, 4) | inferred |
| 396 | 0x6143c4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x2ae, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x2ae, 4) | inferred |
| 397 | 0x6143c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2ae, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2ae, 4) | inferred |
| 398 | 0x6143c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2ae, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2ae, 4) | inferred |
| 399 | 0x6143c4 | (unique, 0x1000022d, 8) = copy((const, 0x853020, 8)) | (unique, 0x1000022d, 8) | (const, 0x853020, 8) | inferred |
| 400 | 0x6143d4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000200, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000200, 1), (const, 0x0, 1) | inferred |
| 401 | 0x6143d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x61449c, 1) |  | (ram, 0x61449c, 1), (unique, 0x30c00, 1) | inferred |
| 402 | 0x6143d4 | (unique, 0x100001ff, 1) = int_right((ram, 0xcdc590, 1), (const, 0x2, 4)) | (unique, 0x100001ff, 1) | (ram, 0xcdc590, 1), (const, 0x2, 4) | inferred |
| 403 | 0x6143d4 | (unique, 0x10000200, 1) = int_and((unique, 0x100001ff, 1), (const, 0x1, 1)) | (unique, 0x10000200, 1) | (unique, 0x100001ff, 1), (const, 0x1, 1) | inferred |
| 404 | 0x6143e8 | (register, 0x108, 1) = int_notequal((ram, 0xd1f9cc, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xd1f9cc, 1), (const, 0x0, 1) | inferred |
| 405 | 0x6143f0 | (unique, 0x39c00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x39c00, 4) | (const, 0xffffffff, 4) | inferred |
| 406 | 0x6143f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 407 | 0x6143f0 | (unique, 0x39c00, 4) = phi((unique, 0x100002e5, 4), (unique, 0x100002e9, 4)) | (unique, 0x39c00, 4) | (unique, 0x100002e5, 4), (unique, 0x100002e9, 4) | inferred |
| 408 | 0x6143f0 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 409 | 0x6143f0 | (unique, 0x100002e5, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100002e5, 4) | (unique, 0x39c00, 4) | inferred |
| 410 | 0x6143f0 | (unique, 0x100002e9, 4) = copy((register, 0x4048, 4)) | (unique, 0x100002e9, 4) | (register, 0x4048, 4) | inferred |
| 411 | 0x6143f4 | (unique, 0x79a00, 4) = (ram, 0x986b38, 4) - (unique, 0x39c00, 4) | (unique, 0x79a00, 4) | (ram, 0x986b38, 4), (unique, 0x39c00, 4) | exact |
| 412 | 0x614400 | (unique, 0x2400, 1) = int_sless((unique, 0x79a00, 4), (const, 0x172, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (const, 0x172, 4) | inferred |
| 413 | 0x614400 | if ((unique, 0x2400, 1)) goto (ram, 0x614490, 1) |  | (ram, 0x614490, 1), (unique, 0x2400, 1) | inferred |
| 414 | 0x614404 | (ram, 0xd1f9cc, 1) = copy((const, 0x1, 1)) | (ram, 0xd1f9cc, 1) | (const, 0x1, 1) | inferred |
| 415 | 0x614408 | branch((ram, 0x61449c, 1)) |  | (ram, 0x61449c, 1) | inferred |
| 416 | 0x614410 | (register, 0x4008, 8) = copy((const, 0x853010, 8)) | (register, 0x4008, 8) | (const, 0x853010, 8) | inferred |
| 417 | 0x614414 | branch((ram, 0x614420, 1)) |  | (ram, 0x614420, 1) | inferred |
| 418 | 0x61441c | (unique, 0x23700, 8) = copy((const, 0x853018, 8)) | (unique, 0x23700, 8) | (const, 0x853018, 8) | inferred |
| 419 | 0x614420 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 420 | 0x61442c | (ram, 0x6163d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x6163d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 421 | 0x61442c | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x1eb, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x1eb, 4) | inferred |
| 422 | 0x61442c | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x1eb, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x1eb, 4) | inferred |
| 423 | 0x61442c | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x1eb, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x1eb, 4) | inferred |
| 424 | 0x61442c | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x1eb, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x1eb, 4) | inferred |
| 425 | 0x61442c | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x1eb, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x1eb, 4) | inferred |
| 426 | 0x61442c | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x1eb, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x1eb, 4) | inferred |
| 427 | 0x61442c | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x1eb, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x1eb, 4) | inferred |
| 428 | 0x61442c | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x1eb, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x1eb, 4) | inferred |
| 429 | 0x61442c | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x1eb, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x1eb, 4) | inferred |
| 430 | 0x61442c | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0x1eb, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0x1eb, 4) | inferred |
| 431 | 0x61442c | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0x1eb, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0x1eb, 4) | inferred |
| 432 | 0x61442c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1eb, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1eb, 4) | inferred |
| 433 | 0x61442c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1eb, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1eb, 4) | inferred |
| 434 | 0x61442c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1eb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1eb, 4) | inferred |
| 435 | 0x61442c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1eb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1eb, 4) | inferred |
| 436 | 0x614430 | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 437 | 0x614430 | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x1ed, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x1ed, 4) | inferred |
| 438 | 0x614430 | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x1ed, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x1ed, 4) | inferred |
| 439 | 0x614430 | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x1ed, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x1ed, 4) | inferred |
| 440 | 0x614430 | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x1ed, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x1ed, 4) | inferred |
| 441 | 0x614430 | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x1ed, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x1ed, 4) | inferred |
| 442 | 0x614430 | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x1ed, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x1ed, 4) | inferred |
| 443 | 0x614430 | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x1ed, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x1ed, 4) | inferred |
| 444 | 0x614430 | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x1ed, 4) | inferred |
| 445 | 0x614430 | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x1ed, 4) | inferred |
| 446 | 0x614430 | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0x1ed, 4) | inferred |
| 447 | 0x614430 | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0x1ed, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0x1ed, 4) | inferred |
| 448 | 0x614430 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x1ed, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x1ed, 4) | inferred |
| 449 | 0x614430 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1ed, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1ed, 4) | inferred |
| 450 | 0x614430 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ed, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ed, 4) | inferred |
| 451 | 0x614430 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ed, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ed, 4) | inferred |
| 452 | 0x614448 | (unique, 0x79a00, 4) = (ram, 0xcdc560, 4) - (ram, 0xd1f9a8, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc560, 4), (ram, 0xd1f9a8, 4) | exact |
| 453 | 0x614454 | (unique, 0x2000, 1) = int_less((unique, 0x79a00, 4), (const, 0x1b59, 4)) | (unique, 0x2000, 1) | (unique, 0x79a00, 4), (const, 0x1b59, 4) | inferred |
| 454 | 0x614454 | if ((unique, 0x2000, 1)) goto (ram, 0x614468, 1) |  | (ram, 0x614468, 1), (unique, 0x2000, 1) | inferred |
| 455 | 0x614458 | (ram, 0x986b38, 4) = phi((ram, 0x986b38, 4), (ram, 0x986b38, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (ram, 0x986b38, 4) | inferred |
| 456 | 0x614458 | (ram, 0xd1f9a8, 4) = phi((ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (ram, 0xd1f9a8, 4) | inferred |
| 457 | 0x614458 | (ram, 0xd1f9b0, 1) = phi((ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (ram, 0xd1f9b0, 1) | inferred |
| 458 | 0x614458 | (ram, 0xd1f9c0, 1) = phi((ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (ram, 0xd1f9c0, 1) | inferred |
| 459 | 0x614458 | (ram, 0xd1f9c8, 1) = phi((ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (ram, 0xd1f9c8, 1) | inferred |
| 460 | 0x614458 | (ram, 0xd1f9cc, 1) = phi((ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (ram, 0xd1f9cc, 1) | inferred |
| 461 | 0x614458 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 462 | 0x614458 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 463 | 0x614458 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 464 | 0x614458 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 465 | 0x61445c | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 466 | 0x61445c | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x20b, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x20b, 4) | inferred |
| 467 | 0x61445c | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x20b, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x20b, 4) | inferred |
| 468 | 0x61445c | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x20b, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x20b, 4) | inferred |
| 469 | 0x61445c | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x20b, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x20b, 4) | inferred |
| 470 | 0x61445c | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x20b, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x20b, 4) | inferred |
| 471 | 0x61445c | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x20b, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x20b, 4) | inferred |
| 472 | 0x61445c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x20b, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x20b, 4) | inferred |
| 473 | 0x61445c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x20b, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x20b, 4) | inferred |
| 474 | 0x61445c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x20b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x20b, 4) | inferred |
| 475 | 0x61445c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x20b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x20b, 4) | inferred |
| 476 | 0x614460 | (ram, 0xd1f9b8, 1) = copy((const, 0x1, 1)) | (ram, 0xd1f9b8, 1) | (const, 0x1, 1) | inferred |
| 477 | 0x614464 | branch((ram, 0x6145f8, 1)) |  | (ram, 0x6145f8, 1) | inferred |
| 478 | 0x61446c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 479 | 0x61446c | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x245, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x245, 4) | inferred |
| 480 | 0x61446c | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x245, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x245, 4) | inferred |
| 481 | 0x61446c | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x245, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x245, 4) | inferred |
| 482 | 0x61446c | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x245, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x245, 4) | inferred |
| 483 | 0x61446c | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x245, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x245, 4) | inferred |
| 484 | 0x61446c | (ram, 0xd1f9c8, 1) = indirect((ram, 0xd1f9c8, 1), (const, 0x245, 4)) | (ram, 0xd1f9c8, 1) | (ram, 0xd1f9c8, 1), (const, 0x245, 4) | inferred |
| 485 | 0x61446c | (ram, 0xd1f9cc, 1) = indirect((ram, 0xd1f9cc, 1), (const, 0x245, 4)) | (ram, 0xd1f9cc, 1) | (ram, 0xd1f9cc, 1), (const, 0x245, 4) | inferred |
| 486 | 0x61446c | (stack, 0xfffffffffffffda0, 4) = indirect((stack, 0xfffffffffffffda0, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffda0, 4) | (stack, 0xfffffffffffffda0, 4), (const, 0x245, 4) | inferred |
| 487 | 0x61446c | (stack, 0xfffffffffffffda4, 4) = indirect((stack, 0xfffffffffffffda4, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffda4, 4) | (stack, 0xfffffffffffffda4, 4), (const, 0x245, 4) | inferred |
| 488 | 0x61446c | (stack, 0xfffffffffffffda8, 4) = indirect((stack, 0xfffffffffffffda8, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffda8, 4) | (stack, 0xfffffffffffffda8, 4), (const, 0x245, 4) | inferred |
| 489 | 0x61446c | (stack, 0xfffffffffffffdac, 4) = indirect((stack, 0xfffffffffffffdac, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffdac, 4) | (stack, 0xfffffffffffffdac, 4), (const, 0x245, 4) | inferred |
| 490 | 0x61446c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x245, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x245, 4) | inferred |
| 491 | 0x61446c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x245, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x245, 4) | inferred |
| 492 | 0x61446c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x245, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x245, 4) | inferred |
| 493 | 0x61446c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x245, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x245, 4) | inferred |
| 494 | 0x614470 | (register, 0x4000, 1) = (ram, 0x31a100, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31a100, 8), (register, 0x4000, 8) | inferred |
| 495 | 0x614470 | (ram, 0x986b38, 4) = indirect((ram, 0x986b38, 4), (const, 0x247, 4)) | (ram, 0x986b38, 4) | (ram, 0x986b38, 4), (const, 0x247, 4) | inferred |
| 496 | 0x614470 | (ram, 0xd1f9a8, 4) = indirect((ram, 0xd1f9a8, 4), (const, 0x247, 4)) | (ram, 0xd1f9a8, 4) | (ram, 0xd1f9a8, 4), (const, 0x247, 4) | inferred |
| 497 | 0x614470 | (ram, 0xd1f9b0, 1) = indirect((ram, 0xd1f9b0, 1), (const, 0x247, 4)) | (ram, 0xd1f9b0, 1) | (ram, 0xd1f9b0, 1), (const, 0x247, 4) | inferred |
| 498 | 0x614470 | (ram, 0xd1f9b8, 1) = indirect((ram, 0xd1f9b8, 1), (const, 0x247, 4)) | (ram, 0xd1f9b8, 1) | (ram, 0xd1f9b8, 1), (const, 0x247, 4) | inferred |
| 499 | 0x614470 | (ram, 0xd1f9c0, 1) = indirect((ram, 0xd1f9c0, 1), (const, 0x247, 4)) | (ram, 0xd1f9c0, 1) | (ram, 0xd1f9c0, 1), (const, 0x247, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -608 | local_260 | undefined4 | local | 0 | 0 | 0 |
| -604 | local_25c | undefined4 | local | 0 | 0 | 0 |
| -600 | local_258 | undefined4 | local | 0 | 0 | 0 |
| -596 | local_254 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x61417c\n0x6141a4"]
    BB1["Block 1\n0x6141a8\n0x614200"]
    BB2["Block 2\n0x614204\n0x614230"]
    BB3["Block 3\n0x614230\n0x614230"]
    BB4["Block 4\n0x614234\n0x61428c"]
    BB5["Block 5\n0x61428c\n0x61428c"]
    BB6["Block 6\n0x614290\n0x614298"]
    BB7["Block 7\n0x614298\n0x614298"]
    BB8["Block 8\n0x61429c\n0x6142a4"]
    BB9["Block 9\n0x6142a8\n0x6142ac"]
    BB10["Block 10\n0x6142c8\n0x6142d0"]
    BB11["Block 11\n0x6142b0\n0x6142b8"]
    BB12["Block 12\n0x6142d4\n0x6142dc"]
    BB13["Block 13\n0x6142bc\n0x6142c4"]
    BB14["Block 14\n0x6142e0\n0x6142ec"]
    BB15["Block 15\n0x614378\n0x614380"]
    BB16["Block 16\n0x614384\n0x614390"]
    BB17["Block 17\n0x614394\n0x6143a0"]
    BB18["Block 18\n0x6143a4\n0x6143ac"]
    BB19["Block 19\n0x6143b0\n0x6143d4"]
    BB20["Block 20\n0x6143d8\n0x6143f0"]
    BB21["Block 21\n0x6143f0\n0x6143f0"]
    BB22["Block 22\n0x6143f0\n0x614400"]
    BB23["Block 23\n0x614490\n0x614494"]
    BB24["Block 24\n0x614498\n0x614498"]
    BB25["Block 25\n0x614404\n0x614408"]
    BB26["Block 26\n0x61449c\n0x6144ec"]
    BB27["Block 27\n0x6144ec\n0x6144ec"]
    BB28["Block 28\n0x6144f0\n0x6144f4"]
    BB29["Block 29\n0x6144f4\n0x6144f4"]
    BB30["Block 30\n0x6144f8\n0x614504"]
    BB31["Block 31\n0x614504\n0x614508"]
    BB32["Block 32\n0x61450c\n0x61454c"]
    BB33["Block 33\n0x614550\n0x614560"]
    BB34["Block 34\n0x614564\n0x61457c"]
    BB35["Block 35\n0x61457c\n0x61457c"]
    BB36["Block 36\n0x614580\n0x614584"]
    BB37["Block 37\n0x614588\n0x614598"]
    BB38["Block 38\n0x61459c\n0x6145a8"]
    BB39["Block 39\n0x6145a8\n0x6145a8"]
    BB40["Block 40\n0x6145ac\n0x6145ec"]
    BB41["Block 41\n0x6145f0\n0x6145f4"]
    BB42["Block 42\n0x6142f0\n0x6142fc"]
    BB43["Block 43\n0x614300\n0x61430c"]
    BB44["Block 44\n0x614310\n0x61432c"]
    BB45["Block 45\n0x614330\n0x61433c"]
    BB46["Block 46\n0x614340\n0x614354"]
    BB47["Block 47\n0x614358\n0x614360"]
    BB48["Block 48\n0x61440c\n0x614414"]
    BB49["Block 49\n0x614364\n0x614368"]
    BB50["Block 50\n0x614418\n0x61441c"]
    BB51["Block 51\n0x61436c\n0x614374"]
    BB52["Block 52\n0x614420\n0x614454"]
    BB53["Block 53\n0x614468\n0x614474"]
    BB54["Block 54\n0x6145f8\n0x614614"]
    BB55["Block 55\n0x614478\n0x614488"]
    BB56["Block 56\n0x6145f8\n0x614614"]
    BB57["Block 57\n0x614458\n0x614464"]
    BB58["Block 58\n0x6145f8\n0x614614"]
    BB0 -->|"branch false"| BB58
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB42
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB58
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB58
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB58
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB52
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB57
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB58
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61417c | 0x6141a4 | 0 | 2 |
| 1 | 0x6141a8 | 0x614200 | 1 | 2 |
| 2 | 0x614204 | 0x614230 | 1 | 2 |
| 3 | 0x614230 | 0x614230 | 1 | 1 |
| 4 | 0x614234 | 0x61428c | 2 | 2 |
| 5 | 0x61428c | 0x61428c | 1 | 1 |
| 6 | 0x614290 | 0x614298 | 2 | 2 |
| 7 | 0x614298 | 0x614298 | 1 | 1 |
| 8 | 0x61429c | 0x6142a4 | 2 | 1 |
| 9 | 0x6142a8 | 0x6142ac | 2 | 2 |
| 10 | 0x6142c8 | 0x6142d0 | 1 | 1 |
| 11 | 0x6142b0 | 0x6142b8 | 1 | 2 |
| 12 | 0x6142d4 | 0x6142dc | 1 | 1 |
| 13 | 0x6142bc | 0x6142c4 | 1 | 1 |
| 14 | 0x6142e0 | 0x6142ec | 3 | 2 |
| 15 | 0x614378 | 0x614380 | 1 | 2 |
| 16 | 0x614384 | 0x614390 | 1 | 2 |
| 17 | 0x614394 | 0x6143a0 | 1 | 2 |
| 18 | 0x6143a4 | 0x6143ac | 1 | 1 |
| 19 | 0x6143b0 | 0x6143d4 | 3 | 2 |
| 20 | 0x6143d8 | 0x6143f0 | 1 | 2 |
| 21 | 0x6143f0 | 0x6143f0 | 1 | 1 |
| 22 | 0x6143f0 | 0x614400 | 2 | 2 |
| 23 | 0x614490 | 0x614494 | 1 | 2 |
| 24 | 0x614498 | 0x614498 | 1 | 1 |
| 25 | 0x614404 | 0x614408 | 1 | 1 |
| 26 | 0x61449c | 0x6144ec | 4 | 2 |
| 27 | 0x6144ec | 0x6144ec | 1 | 1 |
| 28 | 0x6144f0 | 0x6144f4 | 2 | 2 |
| 29 | 0x6144f4 | 0x6144f4 | 1 | 1 |
| 30 | 0x6144f8 | 0x614504 | 2 | 2 |
| 31 | 0x614504 | 0x614508 | 1 | 1 |
| 32 | 0x61450c | 0x61454c | 2 | 2 |
| 33 | 0x614550 | 0x614560 | 1 | 1 |
| 34 | 0x614564 | 0x61457c | 2 | 2 |
| 35 | 0x61457c | 0x61457c | 1 | 1 |
| 36 | 0x614580 | 0x614584 | 2 | 2 |
| 37 | 0x614588 | 0x614598 | 1 | 1 |
| 38 | 0x61459c | 0x6145a8 | 2 | 2 |
| 39 | 0x6145a8 | 0x6145a8 | 1 | 1 |
| 40 | 0x6145ac | 0x6145ec | 2 | 2 |
| 41 | 0x6145f0 | 0x6145f4 | 1 | 1 |
| 42 | 0x6142f0 | 0x6142fc | 1 | 2 |
| 43 | 0x614300 | 0x61430c | 1 | 2 |
| 44 | 0x614310 | 0x61432c | 1 | 1 |
| 45 | 0x614330 | 0x61433c | 3 | 2 |
| 46 | 0x614340 | 0x614354 | 1 | 1 |
| 47 | 0x614358 | 0x614360 | 2 | 2 |
| 48 | 0x61440c | 0x614414 | 1 | 1 |
| 49 | 0x614364 | 0x614368 | 1 | 2 |
| 50 | 0x614418 | 0x61441c | 1 | 1 |
| 51 | 0x61436c | 0x614374 | 1 | 1 |
| 52 | 0x614420 | 0x614454 | 3 | 2 |
| 53 | 0x614468 | 0x614474 | 1 | 2 |
| 54 | 0x6145f8 | 0x614614 | 1 | 0 |
| 55 | 0x614478 | 0x614488 | 1 | 2 |
| 56 | 0x6145f8 | 0x614614 | 1 | 0 |
| 57 | 0x614458 | 0x614464 | 2 | 1 |
| 58 | 0x6145f8 | 0x614614 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x61417c\n0x6141a7"]
    BB1["Block 1\n0x6141a8\n0x614203"]
    BB2["Block 2\n0x614204\n0x6142a7"]
    BB3["Block 3\n0x6142a8\n0x6142af"]
    BB4["Block 4\n0x6142b0\n0x6142bb"]
    BB5["Block 5\n0x6142bc\n0x6142c7"]
    BB6["Block 6\n0x6142c8\n0x6142d3"]
    BB7["Block 7\n0x6142d4\n0x6142df"]
    BB8["Block 8\n0x6142e0\n0x6142ef"]
    BB9["Block 9\n0x6142f0\n0x6142ff"]
    BB10["Block 10\n0x614300\n0x61430f"]
    BB11["Block 11\n0x614310\n0x61432f"]
    BB12["Block 12\n0x614330\n0x61433f"]
    BB13["Block 13\n0x614340\n0x614357"]
    BB14["Block 14\n0x614358\n0x614363"]
    BB15["Block 15\n0x614364\n0x61436b"]
    BB16["Block 16\n0x61436c\n0x614377"]
    BB17["Block 17\n0x614378\n0x614383"]
    BB18["Block 18\n0x614384\n0x614393"]
    BB19["Block 19\n0x614394\n0x6143a3"]
    BB20["Block 20\n0x6143a4\n0x6143af"]
    BB21["Block 21\n0x6143b0\n0x6143d7"]
    BB22["Block 22\n0x6143d8\n0x614403"]
    BB23["Block 23\n0x614404\n0x61440b"]
    BB24["Block 24\n0x61440c\n0x614417"]
    BB25["Block 25\n0x614418\n0x61441f"]
    BB26["Block 26\n0x614420\n0x614457"]
    BB27["Block 27\n0x614458\n0x614467"]
    BB28["Block 28\n0x614468\n0x614477"]
    BB29["Block 29\n0x614478\n0x61448b"]
    BB30["Block 30\n0x61448c\n0x61448f"]
    BB31["Block 31\n0x614490\n0x614497"]
    BB32["Block 32\n0x614498\n0x61449b"]
    BB33["Block 33\n0x61449c\n0x61454f"]
    BB34["Block 34\n0x614550\n0x614563"]
    BB35["Block 35\n0x614564\n0x614587"]
    BB36["Block 36\n0x614588\n0x61459b"]
    BB37["Block 37\n0x61459c\n0x6145ef"]
    BB38["Block 38\n0x6145f0\n0x6145f7"]
    BB39["Block 39\n0x6145f8\n0x614617"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB26
    BB17 -->|"CONDITIONAL JUMP"| BB39
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB33
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB33
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB39
    BB28 -->|"CONDITIONAL JUMP"| BB39
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB27
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB39
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61417c | 0x6141a7 | 11 |
| 1 | 0x6141a8 | 0x614203 | 23 |
| 2 | 0x614204 | 0x6142a7 | 41 |
| 3 | 0x6142a8 | 0x6142af | 2 |
| 4 | 0x6142b0 | 0x6142bb | 3 |
| 5 | 0x6142bc | 0x6142c7 | 3 |
| 6 | 0x6142c8 | 0x6142d3 | 3 |
| 7 | 0x6142d4 | 0x6142df | 3 |
| 8 | 0x6142e0 | 0x6142ef | 4 |
| 9 | 0x6142f0 | 0x6142ff | 4 |
| 10 | 0x614300 | 0x61430f | 4 |
| 11 | 0x614310 | 0x61432f | 8 |
| 12 | 0x614330 | 0x61433f | 4 |
| 13 | 0x614340 | 0x614357 | 6 |
| 14 | 0x614358 | 0x614363 | 3 |
| 15 | 0x614364 | 0x61436b | 2 |
| 16 | 0x61436c | 0x614377 | 3 |
| 17 | 0x614378 | 0x614383 | 3 |
| 18 | 0x614384 | 0x614393 | 4 |
| 19 | 0x614394 | 0x6143a3 | 4 |
| 20 | 0x6143a4 | 0x6143af | 3 |
| 21 | 0x6143b0 | 0x6143d7 | 10 |
| 22 | 0x6143d8 | 0x614403 | 11 |
| 23 | 0x614404 | 0x61440b | 2 |
| 24 | 0x61440c | 0x614417 | 3 |
| 25 | 0x614418 | 0x61441f | 2 |
| 26 | 0x614420 | 0x614457 | 14 |
| 27 | 0x614458 | 0x614467 | 4 |
| 28 | 0x614468 | 0x614477 | 4 |
| 29 | 0x614478 | 0x61448b | 5 |
| 30 | 0x61448c | 0x61448f | 1 |
| 31 | 0x614490 | 0x614497 | 2 |
| 32 | 0x614498 | 0x61449b | 1 |
| 33 | 0x61449c | 0x61454f | 45 |
| 34 | 0x614550 | 0x614563 | 5 |
| 35 | 0x614564 | 0x614587 | 9 |
| 36 | 0x614588 | 0x61459b | 5 |
| 37 | 0x61459c | 0x6145ef | 21 |
| 38 | 0x6145f0 | 0x6145f7 | 2 |
| 39 | 0x6145f8 | 0x614617 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 1 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 9 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 14 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 47 | 52 |
| 52 | 53 |
| 53 | 55 |
| 52 | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x31ebf0, 8) |
| call_arg | callee: (ram, 0x31cf90, 8) |
| call_arg | callee: (ram, 0x31e1c0, 8) |
| call_arg | callee: (ram, 0x614674, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x6163d8, 8) |
| call_arg | callee: (ram, 0x6163d8, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31a100, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| call_arg | callee: (ram, 0x330e20, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawBackground["DrawBackground"]
    DrawFrontEnd_caller["DrawFrontEnd"]
    DrawFrontEnd_caller --> DrawBackground
    CRGBA_callee["CRGBA"]
    DrawBackground -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawBackground -->|"call"| DrawRect_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    DrawBackground -->|"call"| AsciiToGxtChar_callee
    SetScale_callee["SetScale"]
    DrawBackground -->|"call"| SetScale_callee
    CRGBA_callee["CRGBA"]
    DrawBackground -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    DrawBackground -->|"call"| SetColor_callee
    PrintStringFromBottom_callee["PrintStringFromBottom"]
    DrawBackground -->|"call"| PrintStringFromBottom_callee
    DrawControllerSetupScreen_callee["DrawControllerSetupScreen"]
    DrawBackground -->|"call"| DrawControllerSetupScreen_callee
    DrawQuitGameScreen_callee["DrawQuitGameScreen"]
    DrawBackground -->|"call"| DrawQuitGameScreen_callee
    DrawStandardMenus_callee["DrawStandardMenus"]
    DrawBackground -->|"call"| DrawStandardMenus_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    DrawBackground -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    DrawBackground -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    DrawBackground -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    DrawBackground -->|"call"| __cxa_guard_release_callee
    MessageScreen_callee["MessageScreen"]
    DrawBackground -->|"call"| MessageScreen_callee
    MessageScreen_callee["MessageScreen"]
    DrawBackground -->|"call"| MessageScreen_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    DrawBackground -->|"call"| RenderFontBuffer_callee
    GetPad_callee["GetPad"]
    DrawBackground -->|"call"| GetPad_callee
    GetEscapeJustDown_callee["GetEscapeJustDown"]
    DrawBackground -->|"call"| GetEscapeJustDown_callee
    CRGBA_callee["CRGBA"]
    DrawBackground -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawBackground -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawBackground -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawBackground -->|"call"| DrawRect_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    DrawBackground -->|"call"| RenderFontBuffer_callee
    ResetHelperText_callee["ResetHelperText"]
    DrawBackground -->|"call"| ResetHelperText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawFrontEnd` | `CMenuManager` | `0x6140b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6141e8` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x6141f4` | No | Yes | DrawRect |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x614210` | No | Yes | AsciiToGxtChar |
| `SetScale` | `CFont` | `0x320440` | `0x614234` | No | Yes | SetScale |
| `CRGBA` | `CRGBA` | `0x327980` | `0x61424c` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x614254` | No | Yes | SetColor |
| `PrintStringFromBottom` | `CFont` | `0x31ebf0` | `0x6142a0` | No | Yes | PrintStringFromBottom |
| `DrawControllerSetupScreen` | `CMenuManager` | `0x31cf90` | `0x6142c0` | No | Yes | DrawControllerSetupScreen |
| `DrawQuitGameScreen` | `CMenuManager` | `0x31e1c0` | `0x6142cc` | No | Yes | DrawQuitGameScreen |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` | `0x6142dc` | No | No |  |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x614308` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x61432c` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x61439c` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x6143ac` | No | Yes | __cxa_guard_release |
| `MessageScreen` | `CMenuManager` | `0x6163d8` | `0x6143c4` | No | No |  |
| `MessageScreen` | `CMenuManager` | `0x6163d8` | `0x61442c` | No | No |  |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x614430` | No | Yes | RenderFontBuffer |
| `GetPad` | `CPad` | `0x32fa20` | `0x61446c` | No | Yes | GetPad |
| `GetEscapeJustDown` | `CPad` | `0x31a100` | `0x614470` | No | Yes | GetEscapeJustDown |
| `CRGBA` | `CRGBA` | `0x327980` | `0x614528` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x614534` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6145c8` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x6145d4` | No | Yes | DrawRect |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x6145d8` | No | Yes | RenderFontBuffer |
| `ResetHelperText` | `CMenuManager` | `0x330e20` | `0x6145e0` | No | Yes | ResetHelperText |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879f48` | — | — | INDIRECTION | No | Yes |
| `0x8d6238` | — | — | DATA | No | Yes |
| `0x614174` | CMenuManager::DrawFrontEnd | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CMenuManager::DrawBackground | CMenuManager | WRITE | Yes | Yes |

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

