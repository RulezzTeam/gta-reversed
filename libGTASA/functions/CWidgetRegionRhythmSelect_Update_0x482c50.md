# Function: `Update`

> **Qualified Name:** `CWidgetRegionRhythmSelect::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x482c50` |
| **Signature** | `void Update(CWidgetRegionRhythmSelect * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionRhythmSelect` |
| **Class** | `CWidgetRegionRhythmSelect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 443 |
| **Body Range** | `0x482c50` .. `0x48333b` |

## Function Metadata

**Comment:**

WidgetRegionRhythmSelect.cpp:39
DWARF DIE: 3f39c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRegionRhythmSelect * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x482c50
 * Qualified namespace: CWidgetRegionRhythmSelect
 * Class / struct (namespace): CWidgetRegionRhythmSelect
 * Signature: void Update(CWidgetRegionRhythmSelect * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3226b0 | CWidgetButton
 * CALLEE: GetBeatInfo @ 0x324bf0 | CAudioEngine
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetTexture @ 0x322010 | CSprite2d
 * CALLEE: LIB_PointerGetButton @ 0x323e50 | (global)
 * CALLEE: LIB_PointerGetCoordinates @ 0x326510 | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CWidgetRegionRhythmSelect * | CWidgetRegionRhythmSelect
 * TYPE: undefined8 | undefined8
 * TYPE: Char * | Char
 * TYPE: OSPointerState | OSPointerState
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: tBeatInfo * | tBeatInfo
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetRegionRhythmSelect": ignoring overlapping field "nCurrDir" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WidgetRegionRhythmSelect.cpp:39
   DWARF DIE: 3f39c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRegionRhythmSelect * this) */

void __thiscall CWidgetRegionRhythmSelect::Update(CWidgetRegionRhythmSelect *this)

{
  Char *__s1;
  bool bVar1;
  int iVar2;
  int iVar3;
  OSPointerState OVar4;
  tBeatInfo *ptVar5;
  UInt8 UVar6;
  UInt8 UVar7;
  UInt8 UVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ulonglong local_48;
  
                    /* Unresolved local var: bool bAnchorSet@[???]
                       Unresolved local var: bool bFoundBeatInfo@[???]
                       Unresolved local var: int nBeatNumber@[???]
                       Unresolved local var: int nBeatType@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: tBeatInfo * pBeatInfo@[???] */
  CWidgetButton::Update(&this->super_CWidgetButton);
  ptVar5 = CAudioEngine::GetBeatInfo(&AudioEngine);
  bVar1 = ptVar5->bBeatInfoPresent == 0;
  if (bVar1) {
    iVar9 = -1;
    iVar10 = -1;
  }
  else {
    nBeatTime = ptVar5->BeatWindow[10].Time;
    iVar9 = ptVar5->BeatWindow[10].Type;
    iVar10 = ptVar5->BeatNumber;
  }
  iVar2 = nBeatTime;
  this->bRhythm = false;
  if ((iVar2 < 0xdac) && (CTheScripts::pActiveScripts != (CRunningScript *)0x0)) {
    __s1 = CTheScripts::pActiveScripts->ScriptName;
    iVar3 = strcmp((char *)__s1,"lowgame");
    if ((iVar3 != 0) && (iVar3 = strcmp((char *)__s1,"bdisply"), iVar3 != 0)) goto LAB_00482cfc;
  }
  else {
LAB_00482cfc:
    if (iVar9 == -1) {
      return;
    }
    if (0xdaa < iVar2 - 1U) {
      return;
    }
  }
  this->bRhythm = true;
                    /* Begin: lexical_block_0
                       Unresolved local var: int x@[???]
                       Unresolved local var: int y@[???]
                       Unresolved local var: CVector2D vDir@[???] */
  if (bVar1) goto LAB_004831ac;
  if (Update::nLastBeatNumber != iVar10) {
    bScore = '\0';
    this->nPrevDir = -1;
    Update::nLastBeatNumber = iVar10;
  }
  CRGBA::CRGBA((CRGBA *)&local_48,0xff,0xff,0xff,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = (undefined1)local_48;
  (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = local_48._1_1_;
  (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_48._2_1_;
  (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = local_48._3_1_;
  if (bScore != '\x01') goto switchD_00482da4_default;
  switch(this->nPrevDir) {
  case 0:
    CRGBA::CRGBA((CRGBA *)&local_48,0xff,0xff,'\0',0xff);
    UVar7 = 0xff;
    break;
  case 1:
    CRGBA::CRGBA((CRGBA *)&local_48,'\0','\0',0xff,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    UVar8 = 0xff;
    (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
         (undefined1)local_48;
    UVar7 = '\0';
    goto LAB_00482e54;
  case 2:
    CRGBA::CRGBA((CRGBA *)&local_48,'\0',0xff,'\0',0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    UVar7 = 0xff;
    (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
         (undefined1)local_48;
    UVar8 = '\0';
LAB_00482e54:
    UVar6 = '\0';
    (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = local_48._1_1_;
    (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_48._2_1_;
    (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = local_48._3_1_;
    goto LAB_00482ebc;
  case 3:
    CRGBA::CRGBA((CRGBA *)&local_48,0xff,0xa5,'\0',0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    UVar7 = 0xa5;
    break;
  default:
    goto switchD_00482da4_default;
  }
  UVar6 = 0xff;
  (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = (undefined1)local_48;
  (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = local_48._1_1_;
  (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_48._2_1_;
  (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = local_48._3_1_;
  UVar8 = '\0';
LAB_00482ebc:
  CRGBA::CRGBA((CRGBA *)&local_48,UVar6,UVar7,UVar8,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->SpritePrevColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = (undefined1)local_48;
  (this->SpritePrevColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = local_48._1_1_;
  (this->SpritePrevColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_48._2_1_;
  this->nSpritePrevAlpha = 0xff;
  (this->SpritePrevColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = local_48._3_1_;
switchD_00482da4_default:
  switch(iVar9) {
  case 1:
  case 0xe:
    CSprite2d::SetTexture(&this->mSpriteNext,"down");
    if ((nBeatTime - 1U < 4999) && (*(int *)&(this->super_CWidgetButton).field_0xc4 == 1)) {
      CSprite2d::SetTexture(&this->mSpritePrev,"down");
      this->nPrevDir = *(int *)&(this->super_CWidgetButton).field_0xc4;
      CRGBA::CRGBA((CRGBA *)&local_48,'\0','\0',0xff,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
      UVar6 = 0xff;
      (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
           (undefined1)local_48;
      UVar7 = '\0';
LAB_00483018:
      UVar8 = '\0';
      (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = local_48._1_1_;
      (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_48._2_1_;
      (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = local_48._3_1_;
LAB_00483144:
      CRGBA::CRGBA((CRGBA *)&local_48,UVar8,UVar7,UVar6,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
      (this->SpritePrevColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
           (undefined1)local_48;
      (this->SpritePrevColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = local_48._1_1_;
      (this->SpritePrevColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_48._2_1_;
      this->nSpritePrevAlpha = 0xff;
      (this->SpritePrevColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = local_48._3_1_;
      bScore = '\x01';
    }
    break;
  case 2:
  case 9:
    CSprite2d::SetTexture(&this->mSpriteNext,"left");
    if ((nBeatTime - 1U < 4999) && (*(int *)&(this->super_CWidgetButton).field_0xc4 == 2)) {
      CSprite2d::SetTexture(&this->mSpritePrev,"left");
      this->nPrevDir = *(int *)&(this->super_CWidgetButton).field_0xc4;
      CRGBA::CRGBA((CRGBA *)&local_48,'\0',0xff,'\0',0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
      UVar7 = 0xff;
      (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
           (undefined1)local_48;
      UVar6 = '\0';
      goto LAB_00483018;
    }
    break;
  case 3:
  case 0xd:
    CSprite2d::SetTexture(&this->mSpriteNext,"up");
    if ((nBeatTime - 1U < 4999) && (*(int *)&(this->super_CWidgetButton).field_0xc4 == 0)) {
      CSprite2d::SetTexture(&this->mSpritePrev,"up");
      this->nPrevDir = *(int *)&(this->super_CWidgetButton).field_0xc4;
      CRGBA::CRGBA((CRGBA *)&local_48,0xff,0xff,'\0',0xff);
      UVar7 = 0xff;
LAB_00483120:
      UVar8 = 0xff;
      (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
           (undefined1)local_48;
      (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = local_48._1_1_;
      (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_48._2_1_;
      (this->SpriteNextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = local_48._3_1_;
      UVar6 = '\0';
      goto LAB_00483144;
    }
    break;
  case 4:
  case 10:
    CSprite2d::SetTexture(&this->mSpriteNext,"right");
    if ((nBeatTime - 1U < 4999) && (*(int *)&(this->super_CWidgetButton).field_0xc4 == 3)) {
      CSprite2d::SetTexture(&this->mSpritePrev,"right");
      this->nPrevDir = *(int *)&(this->super_CWidgetButton).field_0xc4;
      CRGBA::CRGBA((CRGBA *)&local_48,0xff,0xa5,'\0',0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
      UVar7 = 0xa5;
      goto LAB_00483120;
    }
  }
  iVar9 = this->nSpritePrevAlpha;
  if (iVar9 == 0) {
    iVar10 = 0;
  }
  else {
    if (ptVar5->BeatWindow[9].Time < 1) {
      iVar10 = iVar9 + -10;
      this->nSpritePrevAlpha = iVar10;
      if (9 < iVar9) goto LAB_004831a8;
    }
    iVar10 = 0;
    this->nSpritePrevAlpha = 0;
  }
LAB_004831a8:
  (this->SpritePrevColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = (RwUInt8)iVar10;
LAB_004831ac:
  local_48 = 0;
  OVar4 = LIB_PointerGetButton(0,0);
  if (OVar4 == OSPS_ButtonDown) {
    LIB_PointerGetCoordinates(0,(int *)&local_48,(int *)((long)&local_48 + 4),(float *)0x0);
    fVar11 = (float)(int)local_48._0_4_;
    fVar14 = (float)local_48._4_4_;
    (this->vCurrPoint).x = fVar11;
    (this->vCurrPoint).y = fVar14;
    if (Update()::bAnchorSet == '\x01') {
      fVar12 = (this->vCurrAnchor).x;
    }
    else {
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
      (this->vCurrAnchor).x = fVar11;
      (this->vCurrAnchor).y = fVar14;
      Update()::bAnchorSet = '\x01';
      fVar12 = fVar11;
    }
    fVar13 = (this->vCurrAnchor).y;
    if ((22.0 < ABS(fVar11 - fVar12)) || (22.0 < ABS(fVar14 - fVar13))) {
      (this->vCurrAnchor).x = fVar11;
      (this->vCurrAnchor).y = fVar14;
      fVar11 = atan2f(-(fVar11 - fVar12),fVar14 - fVar13);
      this->fRadians = fVar11;
    }
  }
  else {
    Update()::bAnchorSet = '\0';
    *(undefined4 *)&(this->super_CWidgetButton).field_0xc4 = 0xffffffff;
  }
  fVar11 = this->fRadians;
  if ((fVar11 < 1.3) || (1.9 < fVar11)) {
    if ((-1.3 < fVar11) || (fVar11 < -1.9)) {
      if ((fVar11 < -0.3) || (0.3 < fVar11)) {
        iVar9 = -(uint)(-3.0 <= fVar11 && fVar11 < 2.9);
      }
      else {
        iVar9 = 1;
      }
    }
    else {
      iVar9 = 3;
    }
  }
  else {
    iVar9 = 2;
  }
  *(int *)&(this->super_CWidgetButton).field_0xc4 = iVar9;
  OVar4 = LIB_PointerGetButton(0,0);
  if (OVar4 != OSPS_ButtonDown) {
    *(undefined4 *)&(this->super_CWidgetButton).field_0xc4 = 0xffffffff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x482c6c` | **CALL** | `` | `(ram, 0x3226b0, 8), (unique, 0x10000d1b, 8)` | Direct function call |
| 1 | `0x482c6c` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x482c6c` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x482c6c` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x482c6c` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x482c6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x482c6c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x482c6c` | **PTRSUB** | `(unique, 0x10000d1b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x482c78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324bf0, 8), (unique, 0x10000219, 8)` | Direct function call |
| 9 | `0x482c78` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x482c78` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x482c78` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x482c78` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x482c78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x482c78` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x482c78` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x482c80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x482c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x482c84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x482c84` | **CBRANCH** | `` | `(ram, 0x482ca0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x482c88` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 21 | `0x482c88` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 22 | `0x482c88` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x482c88` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x482c88` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x482c88` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000229, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x482c88` | **PTRADD** | `(unique, 0x100006c9, 8)` | `(unique, 0x10000241, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x482c88` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100006c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x482c98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x482c98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x482c9c` | **BRANCH** | `` | `(ram, 0x482cb4, 1)` | Unconditional jump to target address |
| 31 | `0x482cac` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 32 | `0x482cb0` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 33 | `0x482cb4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48000, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x482cb4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x482cb4` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(unique, 0x47c00, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x482cb4` | **COPY** | `(unique, 0x10000d07, 4)` | `(ram, 0x95ebb4, 4)` | Direct copy/assignment of a value |
| 37 | `0x482cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x482cb8` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x482cb8` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x482cb8` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x482cb8` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x482cb8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x482cb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x482cbc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000d07, 4), (const, 0xdac, 4)` | Signed integer less-than (<) |
| 45 | `0x482cbc` | **CBRANCH** | `` | `(ram, 0x482cfc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 46 | `0x482ccc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x482ccc` | **CBRANCH** | `` | `(ram, 0x482cfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x482cd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x482ce0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000d23, 8), (unique, 0x100001e9, 8)` | Direct function call |
| 50 | `0x482ce0` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x482ce0` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x482ce0` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x482ce0` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x482ce0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x482ce0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x482ce0` | **COPY** | `(unique, 0x100001e9, 8)` | `(const, 0x83dcf9, 8)` | Direct copy/assignment of a value |
| 57 | `0x482ce0` | **CAST** | `(unique, 0x10000d23, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x482ce4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x482ce4` | **CBRANCH** | `` | `(ram, 0x482d10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x482cf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000d2b, 8), (unique, 0x100001f1, 8)` | Direct function call |
| 61 | `0x482cf4` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x482cf4` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x482cf4` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x482cf4` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x482cf4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x482cf4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x482cf4` | **COPY** | `(unique, 0x100001f1, 8)` | `(const, 0x83e426, 8)` | Direct copy/assignment of a value |
| 68 | `0x482cf4` | **CAST** | `(unique, 0x10000d2b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x482cf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x482cf8` | **CBRANCH** | `` | `(ram, 0x482d10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x482cfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 72 | `0x482cfc` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x482cfc` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x482cfc` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x482cfc` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x482cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x482cfc` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x482d00` | **CBRANCH** | `` | `(ram, 0x483324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x482d04` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000d07, 4), (const, 0x1, 4)` | Integer subtraction |
| 80 | `0x482d0c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xdaa, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 81 | `0x482d0c` | **CBRANCH** | `` | `(ram, 0x483324, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x482d10` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x482d10` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x482d10` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x482d10` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x482d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x482d10` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x482d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 89 | `0x482d14` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x482d14` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x482d14` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x482d14` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x482d14` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x482d14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x482d18` | **CBRANCH** | `` | `(ram, 0x4831ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x482d24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9ea1f0, 4), (register, 0x40b8, 4)` | Integer inequality comparison (!=) |
| 97 | `0x482d28` | **CBRANCH** | `` | `(ram, 0x482d40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x482d28` | **COPY** | `(unique, 0x10000d13, 4)` | `(ram, 0x9ea1f0, 4)` | Direct copy/assignment of a value |
| 99 | `0x482d34` | **COPY** | `(ram, 0x9ea1f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x482d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 101 | `0x482d38` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x482d38` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x482d38` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x482d38` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x482d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x482d3c` | **COPY** | `(unique, 0x10000d17, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 107 | `0x482d40` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x482d40` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(unique, 0x10000d13, 4), (unique, 0x10000d17, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x482d40` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x482d40` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x482d40` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x482d40` | **PTRSUB** | `(unique, 0x10000d33, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x482d40` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d33, 8)` | Type cast without changing bit representation |
| 114 | `0x482d54` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 115 | `0x482d54` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x482d54` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x482d54` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x482d54` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x482d54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x482d54` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x482d58` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x482d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aaf, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 123 | `0x482d60` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x482d60` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x482d60` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x482d60` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x482d60` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x482d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x482d60` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x482d60` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x482d60` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x100006d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x482d60` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(unique, 0x10000d3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x482d60` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(unique, 0x10000907, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x482d64` | **SUBPIECE** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x482d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb9, 1)` | Store value to memory address |
| 136 | `0x482d68` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x482d68` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x482d68` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x482d68` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x482d68` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x482d68` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x482d68` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x482d68` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x100006e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x482d68` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(unique, 0x1000090f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x482d68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d43, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x482d68` | **PTRSUB** | `(unique, 0x10000d43, 8)` | `(unique, 0x10000ab7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x482d6c` | **SUBPIECE** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x482d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1)` | Store value to memory address |
| 149 | `0x482d70` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x482d70` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x482d70` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x482d70` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x482d70` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x482d70` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x482d70` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x482d70` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x100006f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x482d70` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(unique, 0x1000091f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x482d70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d4b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x482d70` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(unique, 0x10000ac7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x482d74` | **SUBPIECE** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x482d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1)` | Store value to memory address |
| 162 | `0x482d78` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x482d78` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x482d78` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x482d78` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x482d78` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x482d78` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x482d78` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x482d78` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x10000701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x482d78` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x1000092f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x482d78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d53, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x482d78` | **PTRSUB** | `(unique, 0x10000d53, 8)` | `(unique, 0x10000ad7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x482d80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 174 | `0x482d84` | **CBRANCH** | `` | `(ram, 0x482ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x482d88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x482d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x482da4` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 178 | `0x482da8` | **PTRSUB** | `(unique, 0x10000d9b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x482da8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d9b, 8)` | Type cast without changing bit representation |
| 180 | `0x482dc0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 181 | `0x482dc0` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x482dc0` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x482dc0` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x482dc0` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x482dc0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x482dc0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x482dc4` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x482dd0` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 189 | `0x482dd4` | **BRANCH** | `` | `(ram, 0x482e98, 1)` | Unconditional jump to target address |
| 190 | `0x482dd8` | **PTRSUB** | `(unique, 0x10000d73, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x482dd8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d73, 8)` | Type cast without changing bit representation |
| 192 | `0x482df0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 193 | `0x482df0` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x482df0` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x482df0` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x482df0` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x482df0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x482df0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x482df4` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x482dfc` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 201 | `0x482e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae7, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 202 | `0x482e04` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x482e04` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x482e04` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x482e04` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x482e04` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x482e04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x482e04` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x482e04` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x482e04` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x10000711, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x482e04` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x10000d7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x482e04` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(unique, 0x1000093f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x482e08` | **SUBPIECE** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x482e10` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 215 | `0x482e14` | **BRANCH** | `` | `(ram, 0x482e54, 1)` | Unconditional jump to target address |
| 216 | `0x482e18` | **PTRSUB** | `(unique, 0x10000d63, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x482e18` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d63, 8)` | Type cast without changing bit representation |
| 218 | `0x482e30` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 219 | `0x482e30` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x482e30` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x482e30` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x482e30` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x482e30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x482e30` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x482e34` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x482e3c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 227 | `0x482e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aef, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 228 | `0x482e44` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x482e44` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x482e44` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x482e44` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x482e44` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x482e44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x482e44` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x482e44` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x482e44` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(unique, 0x10000719, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x482e44` | **PTRSUB** | `(unique, 0x10000aef, 8)` | `(unique, 0x10000d6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x482e44` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(unique, 0x10000947, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x482e48` | **SUBPIECE** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x482e50` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 241 | `0x482e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 242 | `0x482e54` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x482e54` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x482e54` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x482e54` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x482e54` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x482e54` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x482e54` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x482e54` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x482e54` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x482e54` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 252 | `0x482e54` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x482e54` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x482e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x482e54` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x482e54` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x482e54` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x482e54` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x482e54` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(unique, 0x10000721, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x482e54` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(unique, 0x1000094f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x482e54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d83, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x482e54` | **PTRSUB** | `(unique, 0x10000d83, 8)` | `(unique, 0x10000af7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x482e58` | **SUBPIECE** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x482e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1)` | Store value to memory address |
| 265 | `0x482e5c` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x482e5c` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x482e5c` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x482e5c` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x482e5c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x482e5c` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x482e5c` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x482e5c` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x10000731, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x482e5c` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(unique, 0x1000095f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x482e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d8b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x482e5c` | **PTRSUB** | `(unique, 0x10000d8b, 8)` | `(unique, 0x10000b07, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x482e60` | **SUBPIECE** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x482e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1)` | Store value to memory address |
| 278 | `0x482e64` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x482e64` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x482e64` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x482e64` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x482e64` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x482e64` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x482e64` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x482e64` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(unique, 0x10000741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x482e64` | **PTRSUB** | `(unique, 0x10000b17, 8)` | `(unique, 0x1000096f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x482e64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d93, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x482e64` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(unique, 0x10000b17, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x482e68` | **BRANCH** | `` | `(ram, 0x482ebc, 1)` | Unconditional jump to target address |
| 290 | `0x482e6c` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x482e6c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d5b, 8)` | Type cast without changing bit representation |
| 292 | `0x482e84` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 293 | `0x482e84` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x482e84` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x482e84` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x482e84` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x482e84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x482e84` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x482e88` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 300 | `0x482e8c` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x482e8c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000dc3, 8)` | Type cast without changing bit representation |
| 302 | `0x482e94` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xa5, 1)` | Direct copy/assignment of a value |
| 303 | `0x482e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b27, 8), (register, 0x4040, 1)` | Store value to memory address |
| 304 | `0x482e98` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x482e98` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x482e98` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x482e98` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x482e98` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x482e98` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x482e98` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x482e98` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x482e98` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x482e98` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 314 | `0x482e98` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x482e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x482e98` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x482e98` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x482e98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x482e98` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x482e98` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x482e98` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x482e98` | **PTRSUB** | `(unique, 0x10000b27, 8)` | `(unique, 0x10000da3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x482e98` | **PTRSUB** | `(unique, 0x10000da3, 8)` | `(unique, 0x1000097f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 324 | `0x482e9c` | **SUBPIECE** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 325 | `0x482ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb9, 1)` | Store value to memory address |
| 326 | `0x482ea0` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x482ea0` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x482ea0` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x482ea0` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x482ea0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x482ea0` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x482ea0` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x10000351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x482ea0` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x10000759, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x482ea0` | **PTRSUB** | `(unique, 0x10000b2f, 8)` | `(unique, 0x10000987, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x482ea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dab, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x482ea0` | **PTRSUB** | `(unique, 0x10000dab, 8)` | `(unique, 0x10000b2f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 337 | `0x482ea4` | **SUBPIECE** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x482ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1)` | Store value to memory address |
| 339 | `0x482ea8` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x482ea8` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x482ea8` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x482ea8` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x482ea8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x482ea8` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x482ea8` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x482ea8` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x10000769, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x482ea8` | **PTRSUB** | `(unique, 0x10000b3f, 8)` | `(unique, 0x10000997, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x482ea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000db3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x482ea8` | **PTRSUB** | `(unique, 0x10000db3, 8)` | `(unique, 0x10000b3f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 350 | `0x482eac` | **SUBPIECE** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 351 | `0x482eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1)` | Store value to memory address |
| 352 | `0x482eb0` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x482eb0` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x482eb0` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x482eb0` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x482eb0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x482eb0` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x482eb0` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x482eb0` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x10000779, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x482eb0` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(unique, 0x100009a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x482eb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dbb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x482eb0` | **PTRSUB** | `(unique, 0x10000dbb, 8)` | `(unique, 0x10000b4f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 363 | `0x482eb8` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 364 | `0x482ebc` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 365 | `0x482ebc` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x482ebc` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x482ebc` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x482ebc` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x482ebc` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x482ebc` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x482ebc` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x482ebc` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x482ebc` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x482ebc` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x482ebc` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x482ebc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x482ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x482ebc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x482ebc` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x482ec0` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 381 | `0x482ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b5f, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 382 | `0x482ec4` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x482ec4` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x482ec4` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x482ec4` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x482ec4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x482ec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x482ec4` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x482ec4` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x482ec4` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x10000789, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x482ec4` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(unique, 0x10000dcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x482ec4` | **PTRSUB** | `(unique, 0x10000dcb, 8)` | `(unique, 0x100009b7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 393 | `0x482ec8` | **SUBPIECE** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 394 | `0x482ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb9, 1)` | Store value to memory address |
| 395 | `0x482ecc` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x482ecc` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x482ecc` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x482ecc` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x482ecc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x482ecc` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x482ecc` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x482ecc` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(unique, 0x10000791, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x482ecc` | **PTRSUB** | `(unique, 0x10000b67, 8)` | `(unique, 0x100009bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x482ecc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dd3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x482ecc` | **PTRSUB** | `(unique, 0x10000dd3, 8)` | `(unique, 0x10000b67, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 406 | `0x482ed0` | **SUBPIECE** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x482ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1)` | Store value to memory address |
| 408 | `0x482ed4` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x482ed4` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x482ed4` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x482ed4` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x482ed4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x482ed4` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x482ed4` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x482ed4` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(unique, 0x100007a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x482ed4` | **PTRSUB** | `(unique, 0x10000b77, 8)` | `(unique, 0x100009cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x482ed4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ddb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x482ed4` | **PTRSUB** | `(unique, 0x10000ddb, 8)` | `(unique, 0x10000b77, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 419 | `0x482ed8` | **SUBPIECE** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 420 | `0x482edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xff, 4)` | Store value to memory address |
| 421 | `0x482edc` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x482edc` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x482edc` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x482edc` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x482edc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x482edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x482ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1)` | Store value to memory address |
| 428 | `0x482ee0` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x482ee0` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x482ee0` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x482ee0` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x482ee0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x482ee0` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x482ee0` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x482ee0` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(unique, 0x100007b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x482ee0` | **PTRSUB** | `(unique, 0x10000b87, 8)` | `(unique, 0x100009df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x482ee0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000de3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x482ee0` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(unique, 0x10000b87, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 439 | `0x482ee4` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x482ee4` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x482ee4` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x482ee4` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x482ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x482ee4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x482f00` | **BRANCHIND** | `` | `(register, 0x40b0, 4)` | Indirect (computed) branch; target from register/memory |
| 446 | `0x482f08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x482f10` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100001f9, 8)` | Direct function call |
| 448 | `0x482f10` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x482f10` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x482f10` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x482f10` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x482f10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x482f10` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x482f10` | **COPY** | `(unique, 0x100001f9, 8)` | `(const, 0x8590ae, 8)` | Direct copy/assignment of a value |
| 455 | `0x482f20` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x95ebb4, 4), (const, 0x1, 4)` | Integer subtraction |
| 456 | `0x482f28` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1387, 4)` | Unsigned integer less-than (<) |
| 457 | `0x482f28` | **CBRANCH** | `` | `(ram, 0x483174, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 458 | `0x482f2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e5b, 8)` | Load value from memory address |
| 459 | `0x482f2c` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x482f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d1, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x482f2c` | **CAST** | `(unique, 0x10000e5b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 462 | `0x482f30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 463 | `0x482f34` | **CBRANCH** | `` | `(ram, 0x483174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 464 | `0x482f3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x482f44` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000201, 8)` | Direct function call |
| 466 | `0x482f44` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x482f44` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x482f44` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x482f44` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x482f44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x482f44` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x482f44` | **COPY** | `(unique, 0x10000201, 8)` | `(const, 0x8590ae, 8)` | Direct copy/assignment of a value |
| 473 | `0x482f48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e63, 8)` | Load value from memory address |
| 474 | `0x482f48` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x482f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e9, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x482f48` | **CAST** | `(unique, 0x10000e63, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 477 | `0x482f4c` | **PTRSUB** | `(unique, 0x10000e6b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x482f4c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000e6b, 8)` | Type cast without changing bit representation |
| 479 | `0x482f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 480 | `0x482f60` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x482f60` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x482f60` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x482f60` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x482f60` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x482f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x482f68` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 487 | `0x482f68` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x482f68` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x482f68` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x482f68` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x482f68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x482f68` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x482f6c` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 494 | `0x482f70` | **PTRSUB** | `(unique, 0x10000e93, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x482f70` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e93, 8)` | Type cast without changing bit representation |
| 496 | `0x482f74` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 497 | `0x482f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b97, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 498 | `0x482f7c` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x482f7c` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x482f7c` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x482f7c` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x482f7c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x482f7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x482f7c` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x482f7c` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x482f7c` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(unique, 0x100007d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x482f7c` | **PTRSUB** | `(unique, 0x10000b97, 8)` | `(unique, 0x10000e73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x482f7c` | **PTRSUB** | `(unique, 0x10000e73, 8)` | `(unique, 0x100009ef, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 509 | `0x482f80` | **SUBPIECE** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 510 | `0x482f88` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 511 | `0x482f8c` | **BRANCH** | `` | `(ram, 0x483018, 1)` | Unconditional jump to target address |
| 512 | `0x482f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x482f9c` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100001c9, 8)` | Direct function call |
| 514 | `0x482f9c` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x482f9c` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x482f9c` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x482f9c` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x482f9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x482f9c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x482f9c` | **COPY** | `(unique, 0x100001c9, 8)` | `(const, 0x83669b, 8)` | Direct copy/assignment of a value |
| 521 | `0x482fac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x95ebb4, 4), (const, 0x1, 4)` | Integer subtraction |
| 522 | `0x482fb4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1387, 4)` | Unsigned integer less-than (<) |
| 523 | `0x482fb4` | **CBRANCH** | `` | `(ram, 0x483174, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 524 | `0x482fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e3b, 8)` | Load value from memory address |
| 525 | `0x482fb8` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x482fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000429, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x482fb8` | **CAST** | `(unique, 0x10000e3b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 528 | `0x482fbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 529 | `0x482fc0` | **CBRANCH** | `` | `(ram, 0x483174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 530 | `0x482fc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x482fd0` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100001d1, 8)` | Direct function call |
| 532 | `0x482fd0` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x482fd0` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x482fd0` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x482fd0` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x482fd0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x482fd0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x482fd0` | **COPY** | `(unique, 0x100001d1, 8)` | `(const, 0x83669b, 8)` | Direct copy/assignment of a value |
| 539 | `0x482fd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e43, 8)` | Load value from memory address |
| 540 | `0x482fd4` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x482fd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000441, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x482fd4` | **CAST** | `(unique, 0x10000e43, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 543 | `0x482fd8` | **PTRSUB** | `(unique, 0x10000e4b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x482fd8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000e4b, 8)` | Type cast without changing bit representation |
| 545 | `0x482fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 546 | `0x482fec` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x482fec` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x482fec` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x482fec` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x482fec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x482fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x482ff4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 553 | `0x482ff4` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x482ff4` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x482ff4` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x482ff4` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x482ff4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x482ff4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x482ff8` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 560 | `0x483000` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 561 | `0x483008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b9f, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 562 | `0x483008` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x483008` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x483008` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x483008` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x483008` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x483008` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x483008` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x483008` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(unique, 0x10000469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x483008` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(unique, 0x100007e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x483008` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(unique, 0x10000e53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x483008` | **PTRSUB** | `(unique, 0x10000e53, 8)` | `(unique, 0x100009f7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 573 | `0x48300c` | **SUBPIECE** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 574 | `0x483014` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 575 | `0x483018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 576 | `0x483018` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x483018` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x483018` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x483018` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x483018` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x483018` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x483018` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x483018` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x483018` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x483018` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 586 | `0x483018` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x483018` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x483018` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x483018` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x483018` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x483018` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x483018` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(unique, 0x10000471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x483018` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(unique, 0x100007f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x483018` | **PTRSUB** | `(unique, 0x10000ba7, 8)` | `(unique, 0x100009ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x483018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e7b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x483018` | **PTRSUB** | `(unique, 0x10000e7b, 8)` | `(unique, 0x10000ba7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 597 | `0x48301c` | **SUBPIECE** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 598 | `0x483020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1)` | Store value to memory address |
| 599 | `0x483020` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x483020` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x483020` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x483020` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x483020` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x483020` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x483020` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x483020` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(unique, 0x10000801, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x483020` | **PTRSUB** | `(unique, 0x10000bb7, 8)` | `(unique, 0x10000a0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x483020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e83, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x483020` | **PTRSUB** | `(unique, 0x10000e83, 8)` | `(unique, 0x10000bb7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 610 | `0x483024` | **SUBPIECE** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 611 | `0x483028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1)` | Store value to memory address |
| 612 | `0x483028` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x483028` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x483028` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x483028` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x483028` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x483028` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x483028` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x483028` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(unique, 0x10000811, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x483028` | **PTRSUB** | `(unique, 0x10000bc7, 8)` | `(unique, 0x10000a1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x483028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e8b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x483028` | **PTRSUB** | `(unique, 0x10000e8b, 8)` | `(unique, 0x10000bc7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 623 | `0x48302c` | **BRANCH** | `` | `(ram, 0x483144, 1)` | Unconditional jump to target address |
| 624 | `0x483034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x48303c` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000209, 8)` | Direct function call |
| 626 | `0x48303c` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x48303c` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x48303c` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x48303c` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x48303c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x48303c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x48303c` | **COPY** | `(unique, 0x10000209, 8)` | `(const, 0x8590b8, 8)` | Direct copy/assignment of a value |
| 633 | `0x48304c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x95ebb4, 4), (const, 0x1, 4)` | Integer subtraction |
| 634 | `0x483054` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1387, 4)` | Unsigned integer less-than (<) |
| 635 | `0x483054` | **CBRANCH** | `` | `(ram, 0x483174, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 636 | `0x483058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e03, 8)` | Load value from memory address |
| 637 | `0x483058` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x483058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a9, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x483058` | **CAST** | `(unique, 0x10000e03, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 640 | `0x48305c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 641 | `0x48305c` | **CBRANCH** | `` | `(ram, 0x483174, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 642 | `0x483064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x48306c` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000211, 8)` | Direct function call |
| 644 | `0x48306c` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x48306c` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x48306c` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x48306c` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x48306c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x48306c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x48306c` | **COPY** | `(unique, 0x10000211, 8)` | `(const, 0x8590b8, 8)` | Direct copy/assignment of a value |
| 651 | `0x483070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e0b, 8)` | Load value from memory address |
| 652 | `0x483070` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x483070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c1, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x483070` | **CAST** | `(unique, 0x10000e0b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 655 | `0x483074` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x483074` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000e13, 8)` | Type cast without changing bit representation |
| 657 | `0x483088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 658 | `0x483088` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x483088` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x483088` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x483088` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x483088` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x483088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x483090` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 665 | `0x483090` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x483090` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x483090` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x483090` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x483090` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x483090` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x51b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x483094` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 672 | `0x4830a0` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 673 | `0x4830a4` | **BRANCH** | `` | `(ram, 0x483120, 1)` | Unconditional jump to target address |
| 674 | `0x4830ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x4830b4` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100001d9, 8)` | Direct function call |
| 676 | `0x4830b4` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4830b4` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4830b4` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4830b4` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4830b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4830b4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4830b4` | **COPY** | `(unique, 0x100001d9, 8)` | `(const, 0x8366a5, 8)` | Direct copy/assignment of a value |
| 683 | `0x4830c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x95ebb4, 4), (const, 0x1, 4)` | Integer subtraction |
| 684 | `0x4830cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1387, 4)` | Unsigned integer less-than (<) |
| 685 | `0x4830cc` | **CBRANCH** | `` | `(ram, 0x483174, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 686 | `0x4830d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000deb, 8)` | Load value from memory address |
| 687 | `0x4830d0` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x4830d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e9, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x4830d0` | **CAST** | `(unique, 0x10000deb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 690 | `0x4830d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 691 | `0x4830d8` | **CBRANCH** | `` | `(ram, 0x483174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 692 | `0x4830e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x4830e8` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100001e1, 8)` | Direct function call |
| 694 | `0x4830e8` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4830e8` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4830e8` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4830e8` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4830e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4830e8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4830e8` | **COPY** | `(unique, 0x100001e1, 8)` | `(const, 0x8366a5, 8)` | Direct copy/assignment of a value |
| 701 | `0x4830ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000df3, 8)` | Load value from memory address |
| 702 | `0x4830ec` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x4830ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000501, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x4830ec` | **CAST** | `(unique, 0x10000df3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 705 | `0x4830f0` | **PTRSUB** | `(unique, 0x10000dfb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x4830f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000dfb, 8)` | Type cast without changing bit representation |
| 707 | `0x483104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 708 | `0x483104` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x483104` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x483104` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x483104` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x483104` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x483104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x48310c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 715 | `0x48310c` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x48310c` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x48310c` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x48310c` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x48310c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x48310c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x483110` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 722 | `0x48311c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xa5, 1)` | Direct copy/assignment of a value |
| 723 | `0x483120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd7, 8), (register, 0x4040, 1)` | Store value to memory address |
| 724 | `0x483120` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x483120` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x483120` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x483120` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x483120` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x483120` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x483120` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x483120` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x483120` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x483120` | **COPY** | `(register, 0x4008, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 734 | `0x483120` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x483120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x483120` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x483120` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x483120` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x483120` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x483120` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x10000529, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x483120` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x483120` | **PTRSUB** | `(unique, 0x10000bd7, 8)` | `(unique, 0x10000e1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x483120` | **PTRSUB** | `(unique, 0x10000e1b, 8)` | `(unique, 0x10000a2f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 744 | `0x483124` | **SUBPIECE** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 745 | `0x483128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb9, 1)` | Store value to memory address |
| 746 | `0x483128` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x483128` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x483128` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x483128` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x483128` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x483128` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x483128` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x10000531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x483128` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(unique, 0x10000849, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x483128` | **PTRSUB** | `(unique, 0x10000bdf, 8)` | `(unique, 0x10000a37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x483128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e23, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x483128` | **PTRSUB** | `(unique, 0x10000e23, 8)` | `(unique, 0x10000bdf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 757 | `0x48312c` | **SUBPIECE** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 758 | `0x483130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1)` | Store value to memory address |
| 759 | `0x483130` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x483130` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x483130` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x483130` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x483130` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x483130` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x483130` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x483130` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(unique, 0x10000859, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x483130` | **PTRSUB** | `(unique, 0x10000bef, 8)` | `(unique, 0x10000a47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x483130` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e2b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x483130` | **PTRSUB** | `(unique, 0x10000e2b, 8)` | `(unique, 0x10000bef, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 770 | `0x483134` | **SUBPIECE** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 771 | `0x483138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1)` | Store value to memory address |
| 772 | `0x483138` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x483138` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x483138` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x483138` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x483138` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x483138` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x483138` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x10000551, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x483138` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(unique, 0x10000869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x483138` | **PTRSUB** | `(unique, 0x10000bff, 8)` | `(unique, 0x10000a57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x483138` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e33, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x483138` | **PTRSUB** | `(unique, 0x10000e33, 8)` | `(unique, 0x10000bff, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 783 | `0x483140` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 784 | `0x483144` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 785 | `0x483144` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x483144` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x483144` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x483144` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x483144` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x483144` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x483144` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x483144` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x483144` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x483144` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x483144` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x483144` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x483144` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x483144` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x483144` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x483148` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 801 | `0x483150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c0f, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 802 | `0x483150` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x483150` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x483150` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x483150` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x483150` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x483150` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x483150` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x10000569, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x483150` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(unique, 0x10000879, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x483150` | **PTRSUB** | `(unique, 0x10000c0f, 8)` | `(unique, 0x10000e9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x483150` | **PTRSUB** | `(unique, 0x10000e9b, 8)` | `(unique, 0x10000a67, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 812 | `0x483154` | **SUBPIECE** | `(stack, 0xffffffffffffffb9, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 813 | `0x483158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb9, 1)` | Store value to memory address |
| 814 | `0x483158` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x483158` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x483158` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x483158` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x483158` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x483158` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x483158` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(unique, 0x10000881, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x483158` | **PTRSUB** | `(unique, 0x10000c17, 8)` | `(unique, 0x10000a6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x483158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ea3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x483158` | **PTRSUB** | `(unique, 0x10000ea3, 8)` | `(unique, 0x10000c17, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 824 | `0x48315c` | **SUBPIECE** | `(stack, 0xffffffffffffffba, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 825 | `0x483160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1)` | Store value to memory address |
| 826 | `0x483160` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x483160` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x483160` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x483160` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x483160` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x483160` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(unique, 0x10000581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x483160` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(unique, 0x10000891, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x483160` | **PTRSUB** | `(unique, 0x10000c27, 8)` | `(unique, 0x10000a7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x483160` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000eab, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x483160` | **PTRSUB** | `(unique, 0x10000eab, 8)` | `(unique, 0x10000c27, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 836 | `0x483164` | **SUBPIECE** | `(stack, 0xffffffffffffffbb, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 837 | `0x483168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xff, 4)` | Store value to memory address |
| 838 | `0x483168` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x483168` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x483168` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x483168` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x483168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x48316c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1)` | Store value to memory address |
| 844 | `0x48316c` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x48316c` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x48316c` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x48316c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x48316c` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x48316c` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x10000599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x48316c` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(unique, 0x100008a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x48316c` | **PTRSUB** | `(unique, 0x10000c37, 8)` | `(unique, 0x10000a8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x48316c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000eb3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x48316c` | **PTRSUB** | `(unique, 0x10000eb3, 8)` | `(unique, 0x10000c37, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 854 | `0x483170` | **COPY** | `(ram, 0x9ea1f4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 855 | `0x483174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 856 | `0x483174` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x483174` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x483174` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x483174` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x483174` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x483174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x483178` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 863 | `0x483178` | **CBRANCH** | `` | `(ram, 0x4831a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 864 | `0x48317c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c1, 8)` | Load value from memory address |
| 865 | `0x48317c` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x48317c` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x48317c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005b1, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 868 | `0x483184` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 869 | `0x483184` | **CBRANCH** | `` | `(ram, 0x483198, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 870 | `0x483188` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffff6, 4)` | Integer addition |
| 871 | `0x483190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 872 | `0x483190` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x483190` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x483190` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x483190` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x483190` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x483190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x483194` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x9, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 879 | `0x483194` | **CBRANCH** | `` | `(ram, 0x4831a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 880 | `0x483198` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 881 | `0x483198` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x483198` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x483198` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x483198` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x483198` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x48319c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 887 | `0x48319c` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x48319c` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x48319c` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x48319c` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x48319c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x48319c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x4831a0` | **BRANCH** | `` | `(ram, 0x4831a8, 1)` | Unconditional jump to target address |
| 894 | `0x4831a4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 895 | `0x4831a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 896 | `0x4831a8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 897 | `0x4831a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x4831a8` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4831a8` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x4831a8` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4831a8` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x4831a8` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4831a8` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x4831a8` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4831a8` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x4831a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4831a8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x4831a8` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x4831a8` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(unique, 0x100005d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x4831a8` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(unique, 0x100008b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x4831a8` | **PTRSUB** | `(unique, 0x10000c47, 8)` | `(unique, 0x10000a9f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x4831a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ebb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x4831a8` | **PTRSUB** | `(unique, 0x10000ebb, 8)` | `(unique, 0x10000c47, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 914 | `0x4831ac` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x4831ac` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x4831ac` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x4831ac` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x4831ac` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x4831b4` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 920 | `0x4831b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 921 | `0x4831b8` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4831b8` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4831b8` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4831b8` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4831b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4831b8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4831bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 928 | `0x4831c0` | **CBRANCH** | `` | `(ram, 0x483200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 929 | `0x4831c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x4831c8` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x4831c8` | **INT_ADD** | `(unique, 0x10000ed3, 8)` | `(unique, 0x10000ecb, 8), (const, 0x4, 8)` | Integer addition |
| 932 | `0x4831c8` | **CAST** | `(unique, 0x10000ecb, 8)` | `(unique, 0x100005f1, 8)` | Type cast without changing bit representation |
| 933 | `0x4831c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ed3, 8)` | Type cast without changing bit representation |
| 934 | `0x4831d4` | **CALL** | `` | `(ram, 0x326510, 8), (const, 0x0, 4), (unique, 0x10000edb, 8), (unique...` | Direct function call |
| 935 | `0x4831d4` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4831d4` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4831d4` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4831d4` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4831d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4831d4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4831d4` | **CAST** | `(unique, 0x10000edb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 942 | `0x4831d8` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 943 | `0x4831d8` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 944 | `0x4831e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000ee3, 4)` | P-code operation |
| 945 | `0x4831e0` | **CAST** | `(unique, 0x10000ee3, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| 946 | `0x4831e4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffbc, 4)` | P-code operation |
| 947 | `0x4831e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000609, 8), (register, 0x5000, 4)` | Store value to memory address |
| 948 | `0x4831e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 949 | `0x4831e8` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4831e8` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4831e8` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x4831e8` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4831e8` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4831e8` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4831e8` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4831e8` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4831e8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4831e8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4831e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x4831e8` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x4831e8` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x4831e8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000611, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x4831f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 964 | `0x4831f4` | **CBRANCH** | `` | `(ram, 0x483214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 965 | `0x4831f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000629, 8)` | Load value from memory address |
| 966 | `0x4831f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x4831f8` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x4831fc` | **BRANCH** | `` | `(ram, 0x483224, 1)` | Unconditional jump to target address |
| 969 | `0x4831fc` | **COPY** | `(unique, 0x10000d0b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 970 | `0x483208` | **COPY** | `(ram, 0x9ea1f5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 971 | `0x48320c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ec3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 972 | `0x48320c` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x48320c` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x48320c` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x48320c` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x48320c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x48320c` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x48320c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000631, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x48320c` | **CAST** | `(unique, 0x10000ec3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 980 | `0x483210` | **BRANCH** | `` | `(ram, 0x483260, 1)` | Unconditional jump to target address |
| 981 | `0x48321c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000649, 8), (register, 0x5000, 4)` | Store value to memory address |
| 982 | `0x48321c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 983 | `0x48321c` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x48321c` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x48321c` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x48321c` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x48321c` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x48321c` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x48321c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x48321c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x48321c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x48321c` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x48321c` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x48321c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000651, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x483220` | **COPY** | `(ram, 0x9ea1f5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 996 | `0x483220` | **COPY** | `(unique, 0x10000d0f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 997 | `0x483224` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 998 | `0x483224` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000d0b, 4), (unique, 0x10000d0f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x483224` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x483224` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x483224` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x483224` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x483224` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x483228` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1005 | `0x483228` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x483228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000661, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x48322c` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 1008 | `0x483238` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41b00000, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 1009 | `0x483238` | **CBRANCH** | `` | `(ram, 0x48324c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1010 | `0x48323c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1011 | `0x483240` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 1012 | `0x483248` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41b00000, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 1013 | `0x483248` | **CBRANCH** | `` | `(ram, 0x483260, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1014 | `0x48324c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1015 | `0x483250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000679, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1016 | `0x483250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1017 | `0x483250` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x483250` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x483250` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x483250` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x483250` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x483250` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x483250` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x483250` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x483250` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x483250` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x483250` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x483250` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x483250` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x483250` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000681, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x483254` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 1032 | `0x483258` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1033 | `0x483258` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x483258` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x483258` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x483258` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x483258` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x483258` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x48325c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1040 | `0x48325c` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x48325c` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x48325c` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x48325c` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x48325c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x48325c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x483260` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x483260` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x483260` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x483260` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x483260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x483260` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x483264` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1053 | `0x483264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x48326c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3fa66666, 4)` | Floating-point less-than |
| 1055 | `0x483270` | **CBRANCH** | `` | `(ram, 0x48328c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1056 | `0x483280` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1057 | `0x483280` | **CBRANCH** | `` | `(ram, 0x48328c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1058 | `0x483284` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1059 | `0x483288` | **BRANCH** | `` | `(ram, 0x483304, 1)` | Unconditional jump to target address |
| 1060 | `0x483298` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0xbfa66666, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1061 | `0x483298` | **CBRANCH** | `` | `(ram, 0x4832b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x4832a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbff33333, 4)` | Floating-point less-than |
| 1063 | `0x4832a8` | **CBRANCH** | `` | `(ram, 0x4832b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1064 | `0x4832ac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1065 | `0x4832b0` | **BRANCH** | `` | `(ram, 0x483304, 1)` | Unconditional jump to target address |
| 1066 | `0x4832bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point less-than |
| 1067 | `0x4832c0` | **CBRANCH** | `` | `(ram, 0x4832dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x4832d0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1069 | `0x4832d0` | **CBRANCH** | `` | `(ram, 0x4832dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1070 | `0x4832d4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1071 | `0x4832d8` | **BRANCH** | `` | `(ram, 0x483304, 1)` | Unconditional jump to target address |
| 1072 | `0x4832ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x4039999a, 4)` | Floating-point less-than |
| 1073 | `0x4832f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1074 | `0x4832fc` | **INT_ZEXT** | `(unique, 0x24900, 4)` | `(unique, 0x1000018d, 1)` | Zero-extend integer to a larger bit-width |
| 1075 | `0x4832fc` | **BOOL_AND** | `(unique, 0x1000018d, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean AND |
| 1076 | `0x483300` | **INT_2COMP** | `(unique, 0x6a800, 4)` | `(unique, 0x24900, 4)` | Two's complement negation (unary minus) |
| 1077 | `0x483304` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x48330c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ee7, 8), (register, 0x4040, 4)` | Store value to memory address |
| 1079 | `0x48330c` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x48330c` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x48330c` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x48330c` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x48330c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x48330c` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x48330c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a1, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x48330c` | **CAST** | `(unique, 0x10000ee7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1087 | `0x483310` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1088 | `0x483310` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x483310` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x483310` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x483310` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x483310` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x483310` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x483314` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1095 | `0x483318` | **CBRANCH** | `` | `(ram, 0x483324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1096 | `0x483320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eef, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1097 | `0x483320` | **INDIRECT** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x483320` | **INDIRECT** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x483320` | **INDIRECT** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x483320` | **INDIRECT** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x483320` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x483320` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x483320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b1, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x483320` | **CAST** | `(unique, 0x10000eef, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1105 | `0x483324` | **MULTIEQUAL** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x483324` | **MULTIEQUAL** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x483324` | **MULTIEQUAL** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x483324` | **MULTIEQUAL** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x483324` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x483338` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1111 | `0x483338` | **COPY** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4)` | Direct copy/assignment of a value |
| 1112 | `0x483338` | **COPY** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4)` | Direct copy/assignment of a value |
| 1113 | `0x483338` | **COPY** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1)` | Direct copy/assignment of a value |
| 1114 | `0x483338` | **COPY** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1)` | Direct copy/assignment of a value |
| 1115 | `0x483338` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 1116 | `0x483338` | **COPY** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4)` | Direct copy/assignment of a value |
| 1117 | `0x483338` | **COPY** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4)` | Direct copy/assignment of a value |
| 1118 | `0x483338` | **COPY** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1)` | Direct copy/assignment of a value |
| 1119 | `0x483338` | **COPY** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1)` | Direct copy/assignment of a value |
| 1120 | `0x483338` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 1121 | `0x483338` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1122 | `0x483338` | **COPY** | `(ram, 0x95ebb4, 4)` | `(ram, 0x95ebb4, 4)` | Direct copy/assignment of a value |
| 1123 | `0x483338` | **COPY** | `(ram, 0x9ea1f0, 4)` | `(ram, 0x9ea1f0, 4)` | Direct copy/assignment of a value |
| 1124 | `0x483338` | **COPY** | `(ram, 0x9ea1f4, 1)` | `(ram, 0x9ea1f4, 1)` | Direct copy/assignment of a value |
| 1125 | `0x483338` | **COPY** | `(ram, 0x9ea1f5, 1)` | `(ram, 0x9ea1f5, 1)` | Direct copy/assignment of a value |
| 1126 | `0x483338` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 1127 | `0x483338` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (unique, 0x10000d0b, 4) | ? | — | 4502 | 6051 | 1549 |
| fVar12 | (unique, 0x10000d0f, 4) | ? | — | 4502 | 6052 | 1550 |
| fVar12 | (register, 0x5020, 4) | ? | — | 454 | 4502 | 4048 |
| fVar11 | (register, 0x5000, 4) | ? | — | 418 | 6052 | 5634 |
| fVar11 | (register, 0x5000, 4) | ? | — | 531 | 533 | 2 |
| fVar11 | (register, 0x5000, 4) | ? | — | 536 | 4586 | 4050 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 61 | 4233 | 4172 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 338 | 4485 | 4147 |
| iVar10 | (register, 0x4040, 4) | ? | — | 1938 | 4485 | 2547 |
| iVar10 | (register, 0x4040, 4) | ? | — | 4485 | 4487 | 2 |
| iVar10 | (register, 0x4040, 4) | ? | — | 4485 | 4486 | 1 |
| iVar10 | (register, 0x40b8, 4) | ? | — | 162 | 6054 | 5892 |
| iVar10 | (register, 0x40b8, 4) | ? | — | 4233 | 4234 | 1 |
| iVar9 | (unique, 0x48000, 4) | ? | — | 52 | 4230 | 4178 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 317 | 354 | 37 |
| iVar9 | (unique, 0x6a800, 4) | ? | — | 778 | 4561 | 3783 |
| iVar9 | (register, 0x4040, 4) | ? | — | 591 | 4561 | 3970 |
| iVar9 | (register, 0x4040, 4) | ? | — | 4561 | 4564 | 3 |
| iVar9 | (register, 0x4040, 4) | ? | — | 4560 | 4561 | 1 |
| iVar9 | (register, 0x4040, 4) | ? | — | 4561 | 4563 | 2 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 127 | 4230 | 4103 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 4230 | 4231 | 1 |
| this | (register, 0x4000, 8) | ? | — | 5681 | 6055 | 374 |
| fVar14 | (register, 0x5040, 4) | ? | — | 423 | 787 | 364 |
| fVar13 | (register, 0x5020, 4) | ? | — | 460 | 516 | 56 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 371 | 5084 | 4713 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5084 | 5091 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5036 | 5091 | 55 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5086 | 5091 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5087 | 5091 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 5087 | 5087 | 0 |
| __s1 | (unique, 0x23700, 8) | ? | — | 5682 | 6057 | 375 |
| OVar4 | (register, 0x4000, 4) | ? | — | 373 | 379 | 6 |
| OVar4 | (register, 0x4000, 4) | ? | — | 593 | 599 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 106 | 107 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 119 | 120 | 1 |
| iVar2 | (unique, 0x10000d07, 4) | ? | — | 80 | 6050 | 5970 |
| bVar1 | (unique, 0x31500, 1) | ? | — | 46 | 153 | 107 |
| UVar8 | (register, 0x4008, 1) | ? | — | 1191 | 5444 | 4253 |
| UVar8 | (register, 0x4008, 1) | ? | — | 5442 | 5444 | 2 |
| UVar8 | (register, 0x4008, 1) | ? | — | 5443 | 5444 | 1 |
| UVar8 | (register, 0x4018, 1) | ? | — | 872 | 5432 | 4560 |
| UVar8 | (register, 0x4018, 1) | ? | — | 5430 | 5432 | 2 |
| UVar8 | (register, 0x4018, 1) | ? | — | 5432 | 5491 | 59 |
| UVar8 | (register, 0x4018, 1) | ? | — | 5489 | 5491 | 2 |
| UVar8 | (register, 0x4018, 1) | ? | — | 5490 | 5491 | 1 |
| UVar7 | (register, 0x4010, 1) | ? | — | 872 | 5429 | 4557 |
| UVar7 | (register, 0x4010, 1) | ? | — | 5429 | 5494 | 65 |
| UVar7 | (register, 0x4010, 1) | ? | — | 5429 | 5488 | 59 |
| UVar7 | (register, 0x4010, 1) | ? | — | 5486 | 5488 | 2 |
| UVar7 | (register, 0x4010, 1) | ? | — | 5487 | 5488 | 1 |
| UVar7 | (register, 0x4010, 1) | ? | — | 5492 | 5494 | 2 |
| UVar7 | (register, 0x4010, 1) | ? | — | 5493 | 5494 | 1 |
| UVar7 | (register, 0x4010, 1) | ? | — | 1191 | 5447 | 4256 |
| UVar7 | (register, 0x4010, 1) | ? | — | 5447 | 5497 | 50 |
| UVar7 | (register, 0x4010, 1) | ? | — | 5447 | 5503 | 56 |
| UVar7 | (register, 0x4010, 1) | ? | — | 5495 | 5497 | 2 |
| UVar7 | (register, 0x4010, 1) | ? | — | 5496 | 5497 | 1 |
| UVar7 | (register, 0x4010, 1) | ? | — | 5501 | 5503 | 2 |
| UVar7 | (register, 0x4010, 1) | ? | — | 5502 | 5503 | 1 |
| UVar6 | (register, 0x4008, 1) | ? | — | 872 | 5426 | 4554 |
| UVar6 | (register, 0x4008, 1) | ? | — | 5424 | 5426 | 2 |
| UVar6 | (register, 0x4008, 1) | ? | — | 5425 | 5426 | 1 |
| UVar6 | (register, 0x4018, 1) | ? | — | 1191 | 5450 | 4259 |
| UVar6 | (register, 0x4018, 1) | ? | — | 5450 | 5500 | 50 |
| UVar6 | (register, 0x4018, 1) | ? | — | 5449 | 5450 | 1 |
| UVar6 | (register, 0x4018, 1) | ? | — | 5498 | 5500 | 2 |
| UVar6 | (register, 0x4018, 1) | ? | — | 5499 | 5500 | 1 |
| ptVar5 | (register, 0x4000, 8) | ? | — | 41 | 5788 | 5747 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionRhythmSelect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x5020, 4) | 0x483224 | FLOAT_SUB@0x483224 |
| iVar10 | (register, 0x4040, 4) | 0x4831a8 | SUBPIECE@0x4831a8 |
| iVar10 | (register, 0x40b8, 4) | 0x482cb4 | INT_NOTEQUAL@0x482d24, COPY@0x482d3c |
| iVar9 | (register, 0x4040, 4) | 0x483304 | STORE@0x48330c |
| iVar9 | (register, 0x40b0, 4) | 0x482cb4 | INT_EQUAL@0x482cfc, BRANCHIND@0x482f00 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x483260 | INDIRECT@0x483310 |
| UVar8 | (register, 0x4008, 1) | 0x483144 | CALL@0x483144 |
| UVar8 | (register, 0x4018, 1) | 0x482ebc | CALL@0x482ebc |
| UVar8 | (register, 0x4018, 1) | 0x482e54 | MULTIEQUAL@0x482ebc |
| UVar7 | (register, 0x4010, 1) | 0x482ebc | CALL@0x482ebc |
| UVar7 | (register, 0x4010, 1) | 0x482e98 | MULTIEQUAL@0x482ebc |
| UVar7 | (register, 0x4010, 1) | 0x482e54 | MULTIEQUAL@0x482ebc |
| UVar7 | (register, 0x4010, 1) | 0x483144 | CALL@0x483144 |
| UVar7 | (register, 0x4010, 1) | 0x483018 | MULTIEQUAL@0x483144 |
| UVar7 | (register, 0x4010, 1) | 0x483120 | MULTIEQUAL@0x483144 |
| UVar6 | (register, 0x4008, 1) | 0x482ebc | CALL@0x482ebc |
| UVar6 | (register, 0x4018, 1) | 0x483144 | CALL@0x483144 |
| UVar6 | (register, 0x4018, 1) | 0x483018 | MULTIEQUAL@0x483144 |

### SSA Def-Use Graph

Nodes: 69 | Edges: 241

## Decompiler AST

Nodes: 2323 | Edges: 2322

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x482c50 | — |
| block_1 | BlockNode | B1 | 0x482ca0 | — |
| block_2 | BlockNode | B2 | 0x482c88 | — |
| block_3 | BlockNode | B3 | 0x482cb4 | — |
| block_4 | BlockNode | B4 | 0x482cc0 | — |
| block_5 | BlockNode | B5 | 0x482cd0 | — |
| block_6 | BlockNode | B6 | 0x482ce8 | — |
| block_7 | BlockNode | B7 | 0x482cfc | — |
| block_8 | BlockNode | B8 | 0x483324 | — |
| block_9 | BlockNode | B9 | 0x482d04 | — |
| block_10 | BlockNode | B10 | 0x483324 | — |
| block_11 | BlockNode | B11 | 0x482d10 | — |
| block_12 | BlockNode | B12 | 0x482d1c | — |
| block_13 | BlockNode | B13 | 0x482d2c | — |
| block_14 | BlockNode | B14 | 0x482d40 | — |
| block_15 | BlockNode | B15 | 0x482d88 | — |
| block_16 | BlockNode | B16 | 0x482e6c | — |
| block_17 | BlockNode | B17 | 0x482e18 | — |
| block_18 | BlockNode | B18 | 0x482dd8 | — |
| block_19 | BlockNode | B19 | 0x482e54 | — |
| block_20 | BlockNode | B20 | 0x482da8 | — |
| block_21 | BlockNode | B21 | 0x482e98 | — |
| block_22 | BlockNode | B22 | 0x482ebc | — |
| block_23 | BlockNode | B23 | 0x482ee4 | — |
| block_24 | BlockNode | B24 | 0x4830a8 | — |
| block_25 | BlockNode | B25 | 0x4830d0 | — |
| block_26 | BlockNode | B26 | 0x4830dc | — |
| block_27 | BlockNode | B27 | 0x483030 | — |
| block_28 | BlockNode | B28 | 0x483058 | — |
| block_29 | BlockNode | B29 | 0x483060 | — |
| block_30 | BlockNode | B30 | 0x483120 | — |
| block_31 | BlockNode | B31 | 0x482f90 | — |
| block_32 | BlockNode | B32 | 0x482fb8 | — |
| block_33 | BlockNode | B33 | 0x482fc4 | — |
| block_34 | BlockNode | B34 | 0x482f04 | — |
| block_35 | BlockNode | B35 | 0x482f2c | — |
| block_36 | BlockNode | B36 | 0x482f38 | — |
| block_37 | BlockNode | B37 | 0x483018 | — |
| block_38 | BlockNode | B38 | 0x483144 | — |
| block_39 | BlockNode | B39 | 0x483174 | — |
| block_40 | BlockNode | B40 | 0x4831a4 | — |
| block_41 | BlockNode | B41 | 0x48317c | — |
| block_42 | BlockNode | B42 | 0x483188 | — |
| block_43 | BlockNode | B43 | 0x483198 | — |
| block_44 | BlockNode | B44 | 0x4831a8 | — |
| block_45 | BlockNode | B45 | 0x4831ac | — |
| block_46 | BlockNode | B46 | 0x483200 | — |
| block_47 | BlockNode | B47 | 0x4831c4 | — |
| block_48 | BlockNode | B48 | 0x483214 | — |
| block_49 | BlockNode | B49 | 0x4831f8 | — |
| block_50 | BlockNode | B50 | 0x483224 | — |
| block_51 | BlockNode | B51 | 0x48323c | — |
| block_52 | BlockNode | B52 | 0x48324c | — |
| block_53 | BlockNode | B53 | 0x483260 | — |
| block_54 | BlockNode | B54 | 0x483274 | — |
| block_55 | BlockNode | B55 | 0x48328c | — |
| block_56 | BlockNode | B56 | 0x48329c | — |
| block_57 | BlockNode | B57 | 0x4832b4 | — |
| block_58 | BlockNode | B58 | 0x4832c4 | — |
| block_59 | BlockNode | B59 | 0x4832dc | — |
| block_60 | BlockNode | B60 | 0x4832d4 | — |
| block_61 | BlockNode | B61 | 0x4832ac | — |
| block_62 | BlockNode | B62 | 0x483284 | — |
| block_63 | BlockNode | B63 | 0x483304 | — |
| block_64 | BlockNode | B64 | 0x48331c | — |
| block_65 | BlockNode | B65 | 0x483324 | — |
| stmt_0 | StmtNode | call | 0x482c6c | 0 |
| expr_1 | ExprNode | None (ram, 0x3226b0, 8), (unique, 0x10000d1b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x482c6c | 1 |
| expr_3 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x482c6c | 2 |
| expr_5 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x482c6c | 3 |
| expr_7 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x482c6c | 4 |
| expr_9 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x482c6c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x482c6c | 6 |
| expr_13 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x482c6c | 7 |
| expr_15 | ExprNode | (unique, 0x10000d1b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x482c78 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x324bf0, 8), (unique, 0x10000219, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x482c78 | 9 |
| expr_19 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x482c78 | 10 |
| expr_21 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x482c78 | 11 |
| expr_23 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x482c78 | 12 |
| expr_25 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x482c78 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x482c78 | 14 |
| expr_29 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x482c78 | 15 |
| expr_31 | ExprNode | (unique, 0x10000219, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x482c80 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x482c80 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x482c84 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x482c84 | 19 |
| expr_39 | ExprNode | None (ram, 0x482ca0, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x482c88 | 20 |
| expr_41 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_42 | StmtNode | load | 0x482c88 | 21 |
| expr_43 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x482c88 | 22 |
| expr_45 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x482c88 | 23 |
| expr_47 | ExprNode | (unique, 0x10000239, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x482c88 | 24 |
| expr_49 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x482c88 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000229, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x482c88 | 26 |
| expr_53 | ExprNode | (unique, 0x100006c9, 8) (unique, 0x10000241, 8), (const, 0xa, 8), (const, 0x8... | — | — |
| stmt_54 | StmtNode | assignment | 0x482c88 | 27 |
| expr_55 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100006c9, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x482c98 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x482c98 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x482c9c | 30 |
| expr_61 | ExprNode | None (ram, 0x482cb4, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x482cac | 31 |
| expr_63 | ExprNode | (register, 0x40b0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x482cb0 | 32 |
| expr_65 | ExprNode | (register, 0x40b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x482cb4 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 4) (unique, 0x48000, 4), (register, 0x40b0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x482cb4 | 34 |
| expr_69 | ExprNode | (register, 0x40b8, 4) (unique, 0x48f00, 4), (register, 0x40b8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x482cb4 | 35 |
| expr_71 | ExprNode | (ram, 0x95ebb4, 4) (unique, 0x47c00, 4), (ram, 0x95ebb4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x482cb4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000d07, 4) (ram, 0x95ebb4, 4) | — | — |
| stmt_74 | StmtNode | store | 0x482cb8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x482cb8 | 38 |
| expr_77 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (const, 0x4d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x482cb8 | 39 |
| expr_79 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (const, 0x4d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x482cb8 | 40 |
| expr_81 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (const, 0x4d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x482cb8 | 41 |
| expr_83 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (const, 0x4d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x482cb8 | 42 |
| expr_85 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x4d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x482cb8 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x482cbc | 44 |
| expr_89 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000d07, 4), (const, 0xdac, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x482cbc | 45 |
| expr_91 | ExprNode | None (ram, 0x482cfc, 1), (unique, 0x2800, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x482ccc | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x482ccc | 47 |
| expr_95 | ExprNode | None (ram, 0x482cfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x482cd0 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (ram, 0xaa2028, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | call | 0x482ce0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000d23, 8), (unique, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x482ce0 | 50 |
| expr_101 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (const, 0x6a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x482ce0 | 51 |
| expr_103 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (const, 0x6a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x482ce0 | 52 |
| expr_105 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (const, 0x6a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x482ce0 | 53 |
| expr_107 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (const, 0x6a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x482ce0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x482ce0 | 55 |
| expr_111 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x6a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x482ce0 | 56 |
| expr_113 | ExprNode | (unique, 0x100001e9, 8) (const, 0x83dcf9, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x482ce0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000d23, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x482ce4 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x482ce4 | 59 |
| expr_119 | ExprNode | None (ram, 0x482d10, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | call | 0x482cf4 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000d2b, 8), (unique, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x482cf4 | 61 |
| expr_123 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (const, 0x77, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x482cf4 | 62 |
| expr_125 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (const, 0x77, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x482cf4 | 63 |
| expr_127 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (const, 0x77, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x482cf4 | 64 |
| expr_129 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (const, 0x77, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x482cf4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x77, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x482cf4 | 66 |
| expr_133 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x77, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x482cf4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001f1, 8) (const, 0x83e426, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x482cf4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000d2b, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x482cf8 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x482cf8 | 70 |
| expr_141 | ExprNode | None (ram, 0x482d10, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x482cfc | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x482cfc | 72 |
| expr_145 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x482cfc | 73 |
| expr_147 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x482cfc | 74 |
| expr_149 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x482cfc | 75 |
| expr_151 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x482cfc | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x482cfc | 77 |
| expr_155 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x482d00 | 78 |
| expr_157 | ExprNode | None (ram, 0x483324, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x482d04 | 79 |
| expr_159 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000d07, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x482d0c | 80 |
| expr_161 | ExprNode | (unique, 0x1d00, 1) (const, 0xdaa, 4), (unique, 0x78c00, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x482d0c | 81 |
| expr_163 | ExprNode | None (ram, 0x483324, 1), (unique, 0x1d00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x482d10 | 82 |
| expr_165 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x482d10 | 83 |
| expr_167 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x482d10 | 84 |
| expr_169 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x482d10 | 85 |
| expr_171 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x482d10 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x482d10 | 87 |
| expr_175 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_176 | StmtNode | store | 0x482d14 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x482d14 | 89 |
| expr_179 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (const, 0x97, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x482d14 | 90 |
| expr_181 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (const, 0x97, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x482d14 | 91 |
| expr_183 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (const, 0x97, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x482d14 | 92 |
| expr_185 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (const, 0x97, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x482d14 | 93 |
| expr_187 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x97, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x482d14 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x482d18 | 95 |
| expr_191 | ExprNode | None (ram, 0x4831ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x482d24 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (ram, 0x9ea1f0, 4), (register, 0x40b8, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x482d28 | 97 |
| expr_195 | ExprNode | None (ram, 0x482d40, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x482d28 | 98 |
| expr_197 | ExprNode | (unique, 0x10000d13, 4) (ram, 0x9ea1f0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x482d34 | 99 |
| expr_199 | ExprNode | (ram, 0x9ea1f4, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | store | 0x482d38 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x482d38 | 101 |
| expr_203 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (const, 0xaf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x482d38 | 102 |
| expr_205 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (const, 0xaf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x482d38 | 103 |
| expr_207 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (const, 0xaf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x482d38 | 104 |
| expr_209 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xaf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x482d38 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x482d3c | 106 |
| expr_213 | ExprNode | (unique, 0x10000d17, 4) (register, 0x40b8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x482d40 | 107 |
| expr_215 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x482d40 | 108 |
| expr_217 | ExprNode | (ram, 0x9ea1f0, 4) (unique, 0x10000d13, 4), (unique, 0x10000d17, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x482d40 | 109 |
| expr_219 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x482d40 | 110 |
| expr_221 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x482d40 | 111 |
| expr_223 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x482d40 | 112 |
| expr_225 | ExprNode | (unique, 0x10000d33, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x482d40 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000d33, 8) | — | — |
| stmt_228 | StmtNode | call | 0x482d54 | 114 |
| expr_229 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_230 | StmtNode | assignment | 0x482d54 | 115 |
| expr_231 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (const, 0xc6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x482d54 | 116 |
| expr_233 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (const, 0xc6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x482d54 | 117 |
| expr_235 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (const, 0xc6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x482d54 | 118 |
| expr_237 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (const, 0xc6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x482d54 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x482d54 | 120 |
| expr_241 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xc6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x482d58 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | store | 0x482d60 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000aaf, 8), (stack, 0xffffffffffffffb8, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x482d60 | 123 |
| expr_247 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (const, 0xcd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x482d60 | 124 |
| expr_249 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (const, 0xcd, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x482d60 | 125 |
| expr_251 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (const, 0xcd, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x482d60 | 126 |
| expr_253 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (const, 0xcd, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x482d60 | 127 |
| expr_255 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xcd, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x482d60 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x482d60 | 129 |
| expr_259 | ExprNode | (unique, 0x10000289, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x482d60 | 130 |
| expr_261 | ExprNode | (unique, 0x100006d9, 8) (unique, 0x10000289, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x482d60 | 131 |
| expr_263 | ExprNode | (unique, 0x10000907, 8) (unique, 0x100006d9, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x482d60 | 132 |
| expr_265 | ExprNode | (unique, 0x10000aaf, 8) (unique, 0x10000d3b, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x482d60 | 133 |
| expr_267 | ExprNode | (unique, 0x10000d3b, 8) (unique, 0x10000907, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x482d64 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | store | 0x482d68 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb9, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x482d68 | 136 |
| expr_273 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (const, 0xd3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x482d68 | 137 |
| expr_275 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (const, 0xd3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x482d68 | 138 |
| expr_277 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (const, 0xd3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x482d68 | 139 |
| expr_279 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (const, 0xd3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x482d68 | 140 |
| expr_281 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xd3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x482d68 | 141 |
| expr_283 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x482d68 | 142 |
| expr_285 | ExprNode | (unique, 0x100006e1, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x482d68 | 143 |
| expr_287 | ExprNode | (unique, 0x1000090f, 8) (unique, 0x100006e1, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x482d68 | 144 |
| expr_289 | ExprNode | (unique, 0x10000ab7, 8) (unique, 0x1000090f, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x482d68 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d43, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x482d68 | 146 |
| expr_293 | ExprNode | (unique, 0x10000d43, 8) (unique, 0x10000ab7, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x482d6c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffba, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x2, 8) | — | — |
| stmt_296 | StmtNode | store | 0x482d70 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x482d70 | 149 |
| expr_299 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (const, 0xd9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x482d70 | 150 |
| expr_301 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (const, 0xd9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x482d70 | 151 |
| expr_303 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (const, 0xd9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x482d70 | 152 |
| expr_305 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (const, 0xd9, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x482d70 | 153 |
| expr_307 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xd9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x482d70 | 154 |
| expr_309 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x482d70 | 155 |
| expr_311 | ExprNode | (unique, 0x100006f1, 8) (unique, 0x100002a1, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x482d70 | 156 |
| expr_313 | ExprNode | (unique, 0x1000091f, 8) (unique, 0x100006f1, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x482d70 | 157 |
| expr_315 | ExprNode | (unique, 0x10000ac7, 8) (unique, 0x1000091f, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x482d70 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d4b, 8), (const, 0x2, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x482d70 | 159 |
| expr_319 | ExprNode | (unique, 0x10000d4b, 8) (unique, 0x10000ac7, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x482d74 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffbb, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x3, 8) | — | — |
| stmt_322 | StmtNode | store | 0x482d78 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x482d78 | 162 |
| expr_325 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (const, 0xdf, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x482d78 | 163 |
| expr_327 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (const, 0xdf, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x482d78 | 164 |
| expr_329 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (const, 0xdf, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x482d78 | 165 |
| expr_331 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (const, 0xdf, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x482d78 | 166 |
| expr_333 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xdf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x482d78 | 167 |
| expr_335 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x482d78 | 168 |
| expr_337 | ExprNode | (unique, 0x10000701, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x482d78 | 169 |
| expr_339 | ExprNode | (unique, 0x1000092f, 8) (unique, 0x10000701, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x482d78 | 170 |
| expr_341 | ExprNode | (unique, 0x10000ad7, 8) (unique, 0x1000092f, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x482d78 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d53, 8), (const, 0x3, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x482d78 | 172 |
| expr_345 | ExprNode | (unique, 0x10000d53, 8) (unique, 0x10000ad7, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x482d80 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (ram, 0x9ea1f4, 1), (const, 0x1, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x482d84 | 174 |
| expr_349 | ExprNode | None (ram, 0x482ee4, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | load | 0x482d88 | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x482d88 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x482da4 | 177 |
| expr_355 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x482da8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000d9b, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x482da8 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000d9b, 8) | — | — |
| stmt_360 | StmtNode | call | 0x482dc0 | 180 |
| expr_361 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_362 | StmtNode | assignment | 0x482dc0 | 181 |
| expr_363 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (const, 0x40a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x482dc0 | 182 |
| expr_365 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (const, 0x40a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x482dc0 | 183 |
| expr_367 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (const, 0x40a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x482dc0 | 184 |
| expr_369 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (const, 0x40a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x482dc0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x40a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x482dc0 | 186 |
| expr_373 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x40a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x482dc4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x482dd0 | 188 |
| expr_377 | ExprNode | (register, 0x4010, 1) (const, 0xff, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x482dd4 | 189 |
| expr_379 | ExprNode | None (ram, 0x482e98, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x482dd8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000d73, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x482dd8 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000d73, 8) | — | — |
| stmt_384 | StmtNode | call | 0x482df0 | 192 |
| expr_385 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_386 | StmtNode | assignment | 0x482df0 | 193 |
| expr_387 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (const, 0x3d8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x482df0 | 194 |
| expr_389 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (const, 0x3d8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x482df0 | 195 |
| expr_391 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (const, 0x3d8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x482df0 | 196 |
| expr_393 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (const, 0x3d8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x482df0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3d8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x482df0 | 198 |
| expr_397 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x3d8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x482df4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffb8, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x482dfc | 200 |
| expr_401 | ExprNode | (register, 0x4018, 1) (const, 0xff, 1) | — | — |
| stmt_402 | StmtNode | store | 0x482e04 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ae7, 8), (stack, 0xffffffffffffffb8, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x482e04 | 202 |
| expr_405 | ExprNode | (ram, 0x95ebb4, 4) (ram, 0x95ebb4, 4), (const, 0x3eb, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x482e04 | 203 |
| expr_407 | ExprNode | (ram, 0x9ea1f0, 4) (ram, 0x9ea1f0, 4), (const, 0x3eb, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x482e04 | 204 |
| expr_409 | ExprNode | (ram, 0x9ea1f4, 1) (ram, 0x9ea1f4, 1), (const, 0x3eb, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x482e04 | 205 |
| expr_411 | ExprNode | (ram, 0x9ea1f5, 1) (ram, 0x9ea1f5, 1), (const, 0x3eb, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x482e04 | 206 |
| expr_413 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x3eb, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x482e04 | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x482e04 | 208 |
| expr_417 | ExprNode | (unique, 0x100002e1, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x482e04 | 209 |
| expr_419 | ExprNode | (unique, 0x10000711, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x482e04 | 210 |
| expr_421 | ExprNode | (unique, 0x1000093f, 8) (unique, 0x10000711, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x482e04 | 211 |
| expr_423 | ExprNode | (unique, 0x10000ae7, 8) (unique, 0x10000d7b, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x482e04 | 212 |
| expr_425 | ExprNode | (unique, 0x10000d7b, 8) (unique, 0x1000093f, 8), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x482e08 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb9, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x1, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x482e10 | 214 |
| expr_429 | ExprNode | (register, 0x4010, 1) (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | branch | 0x482e14 | 215 |
| expr_431 | ExprNode | None (ram, 0x482e54, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x482e18 | 216 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x482c6c | (ram, 0x3226b0, 8)((unique, 0x10000d1b, 8)) |  | (ram, 0x3226b0, 8), (unique, 0x10000d1b, 8) | inferred |
| 1 | 0x482c6c | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x24, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x24, 4) | inferred |
| 2 | 0x482c6c | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x24, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x24, 4) | inferred |
| 3 | 0x482c6c | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x24, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x24, 4) | inferred |
| 4 | 0x482c6c | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x24, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x24, 4) | inferred |
| 5 | 0x482c6c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x24, 4) | inferred |
| 6 | 0x482c6c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x24, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x24, 4) | inferred |
| 7 | 0x482c6c | (unique, 0x10000d1b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000d1b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x482c78 | (register, 0x4000, 8) = (ram, 0x324bf0, 8)((unique, 0x10000219, 8)) | (register, 0x4000, 8) | (ram, 0x324bf0, 8), (unique, 0x10000219, 8) | inferred |
| 9 | 0x482c78 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x29, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x29, 4) | inferred |
| 10 | 0x482c78 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x29, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x29, 4) | inferred |
| 11 | 0x482c78 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x29, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x29, 4) | inferred |
| 12 | 0x482c78 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x29, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x29, 4) | inferred |
| 13 | 0x482c78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x29, 4) | inferred |
| 14 | 0x482c78 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x29, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x29, 4) | inferred |
| 15 | 0x482c78 | (unique, 0x10000219, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000219, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 16 | 0x482c80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x482c80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 18 | 0x482c84 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x482c84 | if ((unique, 0x31500, 1)) goto (ram, 0x482ca0, 1) |  | (ram, 0x482ca0, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x482c88 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 21 | 0x482c88 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 22 | 0x482c88 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x482c88 | (unique, 0x10000239, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x482c88 | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x482c88 | (unique, 0xef00, 8) = ptradd((unique, 0x10000229, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000229, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 26 | 0x482c88 | (unique, 0x100006c9, 8) = ptradd((unique, 0x10000241, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x100006c9, 8) | (unique, 0x10000241, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 27 | 0x482c88 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100006c9, 8), (const, 0x4, 8) | inferred |
| 28 | 0x482c98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x482c98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 30 | 0x482c9c | branch((ram, 0x482cb4, 1)) |  | (ram, 0x482cb4, 1) | inferred |
| 31 | 0x482cac | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 32 | 0x482cb0 | (register, 0x40b8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b8, 4) | (const, 0xffffffff, 4) | inferred |
| 33 | 0x482cb4 | (register, 0x40b0, 4) = phi((unique, 0x48000, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x48000, 4), (register, 0x40b0, 4) | inferred |
| 34 | 0x482cb4 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (register, 0x40b8, 4) | inferred |
| 35 | 0x482cb4 | (ram, 0x95ebb4, 4) = phi((unique, 0x47c00, 4), (ram, 0x95ebb4, 4)) | (ram, 0x95ebb4, 4) | (unique, 0x47c00, 4), (ram, 0x95ebb4, 4) | inferred |
| 36 | 0x482cb4 | (unique, 0x10000d07, 4) = copy((ram, 0x95ebb4, 4)) | (unique, 0x10000d07, 4) | (ram, 0x95ebb4, 4) | inferred |
| 37 | 0x482cb8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 38 | 0x482cb8 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x4d, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x4d, 4) | inferred |
| 39 | 0x482cb8 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x4d, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x4d, 4) | inferred |
| 40 | 0x482cb8 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x4d, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x4d, 4) | inferred |
| 41 | 0x482cb8 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x4d, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x4d, 4) | inferred |
| 42 | 0x482cb8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x4d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x4d, 4) | inferred |
| 43 | 0x482cb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 44 | 0x482cbc | (unique, 0x2800, 1) = int_sless((unique, 0x10000d07, 4), (const, 0xdac, 4)) | (unique, 0x2800, 1) | (unique, 0x10000d07, 4), (const, 0xdac, 4) | inferred |
| 45 | 0x482cbc | if ((unique, 0x2800, 1)) goto (ram, 0x482cfc, 1) |  | (ram, 0x482cfc, 1), (unique, 0x2800, 1) | inferred |
| 46 | 0x482ccc | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 47 | 0x482ccc | if ((unique, 0x31600, 1)) goto (ram, 0x482cfc, 1) |  | (ram, 0x482cfc, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x482cd0 | (unique, 0x23700, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xaa2028, 8), (const, 0x10, 8) | inferred |
| 49 | 0x482ce0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000d23, 8), (unique, 0x100001e9, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000d23, 8), (unique, 0x100001e9, 8) | inferred |
| 50 | 0x482ce0 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x6a, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x6a, 4) | inferred |
| 51 | 0x482ce0 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x6a, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x6a, 4) | inferred |
| 52 | 0x482ce0 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x6a, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x6a, 4) | inferred |
| 53 | 0x482ce0 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x6a, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x6a, 4) | inferred |
| 54 | 0x482ce0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6a, 4) | inferred |
| 55 | 0x482ce0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x6a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x6a, 4) | inferred |
| 56 | 0x482ce0 | (unique, 0x100001e9, 8) = copy((const, 0x83dcf9, 8)) | (unique, 0x100001e9, 8) | (const, 0x83dcf9, 8) | inferred |
| 57 | 0x482ce0 | (unique, 0x10000d23, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d23, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x482ce4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x482ce4 | if ((unique, 0x31500, 1)) goto (ram, 0x482d10, 1) |  | (ram, 0x482d10, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x482cf4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000d2b, 8), (unique, 0x100001f1, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000d2b, 8), (unique, 0x100001f1, 8) | inferred |
| 61 | 0x482cf4 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x77, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x77, 4) | inferred |
| 62 | 0x482cf4 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x77, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x77, 4) | inferred |
| 63 | 0x482cf4 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x77, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x77, 4) | inferred |
| 64 | 0x482cf4 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x77, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x77, 4) | inferred |
| 65 | 0x482cf4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x77, 4) | inferred |
| 66 | 0x482cf4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x77, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x77, 4) | inferred |
| 67 | 0x482cf4 | (unique, 0x100001f1, 8) = copy((const, 0x83e426, 8)) | (unique, 0x100001f1, 8) | (const, 0x83e426, 8) | inferred |
| 68 | 0x482cf4 | (unique, 0x10000d2b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d2b, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x482cf8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x482cf8 | if ((unique, 0x31500, 1)) goto (ram, 0x482d10, 1) |  | (ram, 0x482d10, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x482cfc | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | inferred |
| 72 | 0x482cfc | (ram, 0x95ebb4, 4) = phi((ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4) | inferred |
| 73 | 0x482cfc | (ram, 0x9ea1f0, 4) = phi((ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4) | inferred |
| 74 | 0x482cfc | (ram, 0x9ea1f4, 1) = phi((ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1) | inferred |
| 75 | 0x482cfc | (ram, 0x9ea1f5, 1) = phi((ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1) | inferred |
| 76 | 0x482cfc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 77 | 0x482cfc | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 78 | 0x482d00 | if ((register, 0x108, 1)) goto (ram, 0x483324, 1) |  | (ram, 0x483324, 1), (register, 0x108, 1) | inferred |
| 79 | 0x482d04 | (unique, 0x78c00, 4) = (unique, 0x10000d07, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000d07, 4), (const, 0x1, 4) | exact |
| 80 | 0x482d0c | (unique, 0x1d00, 1) = int_less((const, 0xdaa, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0xdaa, 4), (unique, 0x78c00, 4) | inferred |
| 81 | 0x482d0c | if ((unique, 0x1d00, 1)) goto (ram, 0x483324, 1) |  | (ram, 0x483324, 1), (unique, 0x1d00, 1) | inferred |
| 82 | 0x482d10 | (ram, 0x95ebb4, 4) = phi((ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4) | inferred |
| 83 | 0x482d10 | (ram, 0x9ea1f0, 4) = phi((ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4) | inferred |
| 84 | 0x482d10 | (ram, 0x9ea1f4, 1) = phi((ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1) | inferred |
| 85 | 0x482d10 | (ram, 0x9ea1f5, 1) = phi((ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1) | inferred |
| 86 | 0x482d10 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 87 | 0x482d10 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 88 | 0x482d14 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 89 | 0x482d14 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x97, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x97, 4) | inferred |
| 90 | 0x482d14 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x97, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x97, 4) | inferred |
| 91 | 0x482d14 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x97, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x97, 4) | inferred |
| 92 | 0x482d14 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x97, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x97, 4) | inferred |
| 93 | 0x482d14 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x97, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x97, 4) | inferred |
| 94 | 0x482d14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 95 | 0x482d18 | if ((unique, 0x31500, 1)) goto (ram, 0x4831ac, 1) |  | (ram, 0x4831ac, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x482d24 | (register, 0x108, 1) = int_notequal((ram, 0x9ea1f0, 4), (register, 0x40b8, 4)) | (register, 0x108, 1) | (ram, 0x9ea1f0, 4), (register, 0x40b8, 4) | inferred |
| 97 | 0x482d28 | if ((register, 0x108, 1)) goto (ram, 0x482d40, 1) |  | (ram, 0x482d40, 1), (register, 0x108, 1) | inferred |
| 98 | 0x482d28 | (unique, 0x10000d13, 4) = copy((ram, 0x9ea1f0, 4)) | (unique, 0x10000d13, 4) | (ram, 0x9ea1f0, 4) | inferred |
| 99 | 0x482d34 | (ram, 0x9ea1f4, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea1f4, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x482d38 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 101 | 0x482d38 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0xaf, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0xaf, 4) | inferred |
| 102 | 0x482d38 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0xaf, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0xaf, 4) | inferred |
| 103 | 0x482d38 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0xaf, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0xaf, 4) | inferred |
| 104 | 0x482d38 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xaf, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xaf, 4) | inferred |
| 105 | 0x482d38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 106 | 0x482d3c | (unique, 0x10000d17, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000d17, 4) | (register, 0x40b8, 4) | inferred |
| 107 | 0x482d40 | (ram, 0x95ebb4, 4) = phi((ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4) | inferred |
| 108 | 0x482d40 | (ram, 0x9ea1f0, 4) = phi((unique, 0x10000d13, 4), (unique, 0x10000d17, 4)) | (ram, 0x9ea1f0, 4) | (unique, 0x10000d13, 4), (unique, 0x10000d17, 4) | inferred |
| 109 | 0x482d40 | (ram, 0x9ea1f4, 1) = phi((ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1) | inferred |
| 110 | 0x482d40 | (ram, 0x9ea1f5, 1) = phi((ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1) | inferred |
| 111 | 0x482d40 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 112 | 0x482d40 | (unique, 0x10000d33, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x10000d33, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 113 | 0x482d40 | (unique, 0x23700, 8) = cast((unique, 0x10000d33, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d33, 8) | inferred |
| 114 | 0x482d54 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 115 | 0x482d54 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0xc6, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0xc6, 4) | inferred |
| 116 | 0x482d54 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0xc6, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0xc6, 4) | inferred |
| 117 | 0x482d54 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0xc6, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0xc6, 4) | inferred |
| 118 | 0x482d54 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0xc6, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0xc6, 4) | inferred |
| 119 | 0x482d54 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4) | inferred |
| 120 | 0x482d54 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xc6, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xc6, 4) | inferred |
| 121 | 0x482d58 | (stack, 0xffffffffffffffb8, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x0, 8) | inferred |
| 122 | 0x482d60 | *((unique, 0x10000aaf, 8)) = (stack, 0xffffffffffffffb8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000aaf, 8), (stack, 0xfffffffffffff... | exact |
| 123 | 0x482d60 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0xcd, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0xcd, 4) | inferred |
| 124 | 0x482d60 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0xcd, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0xcd, 4) | inferred |
| 125 | 0x482d60 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0xcd, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0xcd, 4) | inferred |
| 126 | 0x482d60 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0xcd, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0xcd, 4) | inferred |
| 127 | 0x482d60 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xcd, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xcd, 4) | inferred |
| 128 | 0x482d60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 129 | 0x482d60 | (unique, 0x10000289, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 130 | 0x482d60 | (unique, 0x100006d9, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 8)) | (unique, 0x100006d9, 8) | (unique, 0x10000289, 8), (const, 0x0, 8) | inferred |
| 131 | 0x482d60 | (unique, 0x10000907, 8) = ptrsub((unique, 0x100006d9, 8), (const, 0x0, 8)) | (unique, 0x10000907, 8) | (unique, 0x100006d9, 8), (const, 0x0, 8) | inferred |
| 132 | 0x482d60 | (unique, 0x10000aaf, 8) = ptrsub((unique, 0x10000d3b, 8), (const, 0x0, 8)) | (unique, 0x10000aaf, 8) | (unique, 0x10000d3b, 8), (const, 0x0, 8) | inferred |
| 133 | 0x482d60 | (unique, 0x10000d3b, 8) = ptrsub((unique, 0x10000907, 8), (const, 0x0, 4)) | (unique, 0x10000d3b, 8) | (unique, 0x10000907, 8), (const, 0x0, 4) | inferred |
| 134 | 0x482d64 | (stack, 0xffffffffffffffb9, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x1, 8) | inferred |
| 135 | 0x482d68 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb9, 1) | exact |
| 136 | 0x482d68 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0xd3, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0xd3, 4) | inferred |
| 137 | 0x482d68 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0xd3, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0xd3, 4) | inferred |
| 138 | 0x482d68 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0xd3, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0xd3, 4) | inferred |
| 139 | 0x482d68 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0xd3, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0xd3, 4) | inferred |
| 140 | 0x482d68 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xd3, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xd3, 4) | inferred |
| 141 | 0x482d68 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 142 | 0x482d68 | (unique, 0x100006e1, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x100006e1, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 143 | 0x482d68 | (unique, 0x1000090f, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0x0, 8)) | (unique, 0x1000090f, 8) | (unique, 0x100006e1, 8), (const, 0x0, 8) | inferred |
| 144 | 0x482d68 | (unique, 0x10000ab7, 8) = ptrsub((unique, 0x1000090f, 8), (const, 0x0, 8)) | (unique, 0x10000ab7, 8) | (unique, 0x1000090f, 8), (const, 0x0, 8) | inferred |
| 145 | 0x482d68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d43, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d43, 8), (const, 0x1, 8) | inferred |
| 146 | 0x482d68 | (unique, 0x10000d43, 8) = ptrsub((unique, 0x10000ab7, 8), (const, 0x0, 4)) | (unique, 0x10000d43, 8) | (unique, 0x10000ab7, 8), (const, 0x0, 4) | inferred |
| 147 | 0x482d6c | (stack, 0xffffffffffffffba, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x2, 8) | inferred |
| 148 | 0x482d70 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffba, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1) | exact |
| 149 | 0x482d70 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0xd9, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0xd9, 4) | inferred |
| 150 | 0x482d70 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0xd9, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0xd9, 4) | inferred |
| 151 | 0x482d70 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0xd9, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0xd9, 4) | inferred |
| 152 | 0x482d70 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0xd9, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0xd9, 4) | inferred |
| 153 | 0x482d70 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xd9, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xd9, 4) | inferred |
| 154 | 0x482d70 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 155 | 0x482d70 | (unique, 0x100006f1, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x100002a1, 8), (const, 0x0, 8) | inferred |
| 156 | 0x482d70 | (unique, 0x1000091f, 8) = ptrsub((unique, 0x100006f1, 8), (const, 0x0, 8)) | (unique, 0x1000091f, 8) | (unique, 0x100006f1, 8), (const, 0x0, 8) | inferred |
| 157 | 0x482d70 | (unique, 0x10000ac7, 8) = ptrsub((unique, 0x1000091f, 8), (const, 0x0, 8)) | (unique, 0x10000ac7, 8) | (unique, 0x1000091f, 8), (const, 0x0, 8) | inferred |
| 158 | 0x482d70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d4b, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d4b, 8), (const, 0x2, 8) | inferred |
| 159 | 0x482d70 | (unique, 0x10000d4b, 8) = ptrsub((unique, 0x10000ac7, 8), (const, 0x0, 4)) | (unique, 0x10000d4b, 8) | (unique, 0x10000ac7, 8), (const, 0x0, 4) | inferred |
| 160 | 0x482d74 | (stack, 0xffffffffffffffbb, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x3, 8) | inferred |
| 161 | 0x482d78 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffbb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1) | exact |
| 162 | 0x482d78 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0xdf, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0xdf, 4) | inferred |
| 163 | 0x482d78 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0xdf, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0xdf, 4) | inferred |
| 164 | 0x482d78 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0xdf, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0xdf, 4) | inferred |
| 165 | 0x482d78 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0xdf, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0xdf, 4) | inferred |
| 166 | 0x482d78 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xdf, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xdf, 4) | inferred |
| 167 | 0x482d78 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 168 | 0x482d78 | (unique, 0x10000701, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 169 | 0x482d78 | (unique, 0x1000092f, 8) = ptrsub((unique, 0x10000701, 8), (const, 0x0, 8)) | (unique, 0x1000092f, 8) | (unique, 0x10000701, 8), (const, 0x0, 8) | inferred |
| 170 | 0x482d78 | (unique, 0x10000ad7, 8) = ptrsub((unique, 0x1000092f, 8), (const, 0x0, 8)) | (unique, 0x10000ad7, 8) | (unique, 0x1000092f, 8), (const, 0x0, 8) | inferred |
| 171 | 0x482d78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d53, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d53, 8), (const, 0x3, 8) | inferred |
| 172 | 0x482d78 | (unique, 0x10000d53, 8) = ptrsub((unique, 0x10000ad7, 8), (const, 0x0, 4)) | (unique, 0x10000d53, 8) | (unique, 0x10000ad7, 8), (const, 0x0, 4) | inferred |
| 173 | 0x482d80 | (register, 0x108, 1) = int_notequal((ram, 0x9ea1f4, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9ea1f4, 1), (const, 0x1, 1) | inferred |
| 174 | 0x482d84 | if ((register, 0x108, 1)) goto (ram, 0x482ee4, 1) |  | (ram, 0x482ee4, 1), (register, 0x108, 1) | inferred |
| 175 | 0x482d88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x482d88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 177 | 0x482da4 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 178 | 0x482da8 | (unique, 0x10000d9b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x10000d9b, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 179 | 0x482da8 | (unique, 0x23700, 8) = cast((unique, 0x10000d9b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d9b, 8) | inferred |
| 180 | 0x482dc0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 181 | 0x482dc0 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x40a, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x40a, 4) | inferred |
| 182 | 0x482dc0 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x40a, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x40a, 4) | inferred |
| 183 | 0x482dc0 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x40a, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x40a, 4) | inferred |
| 184 | 0x482dc0 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x40a, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x40a, 4) | inferred |
| 185 | 0x482dc0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x40a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x40a, 4) | inferred |
| 186 | 0x482dc0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x40a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x40a, 4) | inferred |
| 187 | 0x482dc4 | (stack, 0xffffffffffffffb8, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x0, 8) | inferred |
| 188 | 0x482dd0 | (register, 0x4010, 1) = copy((const, 0xff, 1)) | (register, 0x4010, 1) | (const, 0xff, 1) | inferred |
| 189 | 0x482dd4 | branch((ram, 0x482e98, 1)) |  | (ram, 0x482e98, 1) | inferred |
| 190 | 0x482dd8 | (unique, 0x10000d73, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x10000d73, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 191 | 0x482dd8 | (unique, 0x23700, 8) = cast((unique, 0x10000d73, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d73, 8) | inferred |
| 192 | 0x482df0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 193 | 0x482df0 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x3d8, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x3d8, 4) | inferred |
| 194 | 0x482df0 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x3d8, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x3d8, 4) | inferred |
| 195 | 0x482df0 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x3d8, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x3d8, 4) | inferred |
| 196 | 0x482df0 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x3d8, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x3d8, 4) | inferred |
| 197 | 0x482df0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3d8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3d8, 4) | inferred |
| 198 | 0x482df0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x3d8, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x3d8, 4) | inferred |
| 199 | 0x482df4 | (stack, 0xffffffffffffffb8, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x0, 8) | inferred |
| 200 | 0x482dfc | (register, 0x4018, 1) = copy((const, 0xff, 1)) | (register, 0x4018, 1) | (const, 0xff, 1) | inferred |
| 201 | 0x482e04 | *((unique, 0x10000ae7, 8)) = (stack, 0xffffffffffffffb8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ae7, 8), (stack, 0xfffffffffffff... | exact |
| 202 | 0x482e04 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x3eb, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x3eb, 4) | inferred |
| 203 | 0x482e04 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x3eb, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x3eb, 4) | inferred |
| 204 | 0x482e04 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x3eb, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x3eb, 4) | inferred |
| 205 | 0x482e04 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x3eb, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x3eb, 4) | inferred |
| 206 | 0x482e04 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x3eb, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x3eb, 4) | inferred |
| 207 | 0x482e04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 208 | 0x482e04 | (unique, 0x100002e1, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 209 | 0x482e04 | (unique, 0x10000711, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x10000711, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 210 | 0x482e04 | (unique, 0x1000093f, 8) = ptrsub((unique, 0x10000711, 8), (const, 0x0, 8)) | (unique, 0x1000093f, 8) | (unique, 0x10000711, 8), (const, 0x0, 8) | inferred |
| 211 | 0x482e04 | (unique, 0x10000ae7, 8) = ptrsub((unique, 0x10000d7b, 8), (const, 0x0, 8)) | (unique, 0x10000ae7, 8) | (unique, 0x10000d7b, 8), (const, 0x0, 8) | inferred |
| 212 | 0x482e04 | (unique, 0x10000d7b, 8) = ptrsub((unique, 0x1000093f, 8), (const, 0x0, 4)) | (unique, 0x10000d7b, 8) | (unique, 0x1000093f, 8), (const, 0x0, 4) | inferred |
| 213 | 0x482e08 | (stack, 0xffffffffffffffb9, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x1, 8) | inferred |
| 214 | 0x482e10 | (register, 0x4010, 1) = copy((const, 0x0, 1)) | (register, 0x4010, 1) | (const, 0x0, 1) | inferred |
| 215 | 0x482e14 | branch((ram, 0x482e54, 1)) |  | (ram, 0x482e54, 1) | inferred |
| 216 | 0x482e18 | (unique, 0x10000d63, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x10000d63, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 217 | 0x482e18 | (unique, 0x23700, 8) = cast((unique, 0x10000d63, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d63, 8) | inferred |
| 218 | 0x482e30 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0xff, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 219 | 0x482e30 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x398, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x398, 4) | inferred |
| 220 | 0x482e30 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x398, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x398, 4) | inferred |
| 221 | 0x482e30 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x398, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x398, 4) | inferred |
| 222 | 0x482e30 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x398, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x398, 4) | inferred |
| 223 | 0x482e30 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x398, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x398, 4) | inferred |
| 224 | 0x482e30 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x398, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x398, 4) | inferred |
| 225 | 0x482e34 | (stack, 0xffffffffffffffb8, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x0, 8) | inferred |
| 226 | 0x482e3c | (register, 0x4010, 1) = copy((const, 0xff, 1)) | (register, 0x4010, 1) | (const, 0xff, 1) | inferred |
| 227 | 0x482e44 | *((unique, 0x10000aef, 8)) = (stack, 0xffffffffffffffb8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000aef, 8), (stack, 0xfffffffffffff... | exact |
| 228 | 0x482e44 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x3ab, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x3ab, 4) | inferred |
| 229 | 0x482e44 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x3ab, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x3ab, 4) | inferred |
| 230 | 0x482e44 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x3ab, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x3ab, 4) | inferred |
| 231 | 0x482e44 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x3ab, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x3ab, 4) | inferred |
| 232 | 0x482e44 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x3ab, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x3ab, 4) | inferred |
| 233 | 0x482e44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 234 | 0x482e44 | (unique, 0x100002f9, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 235 | 0x482e44 | (unique, 0x10000719, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 236 | 0x482e44 | (unique, 0x10000947, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x0, 8)) | (unique, 0x10000947, 8) | (unique, 0x10000719, 8), (const, 0x0, 8) | inferred |
| 237 | 0x482e44 | (unique, 0x10000aef, 8) = ptrsub((unique, 0x10000d6b, 8), (const, 0x0, 8)) | (unique, 0x10000aef, 8) | (unique, 0x10000d6b, 8), (const, 0x0, 8) | inferred |
| 238 | 0x482e44 | (unique, 0x10000d6b, 8) = ptrsub((unique, 0x10000947, 8), (const, 0x0, 4)) | (unique, 0x10000d6b, 8) | (unique, 0x10000947, 8), (const, 0x0, 4) | inferred |
| 239 | 0x482e48 | (stack, 0xffffffffffffffb9, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x1, 8) | inferred |
| 240 | 0x482e50 | (register, 0x4018, 1) = copy((const, 0x0, 1)) | (register, 0x4018, 1) | (const, 0x0, 1) | inferred |
| 241 | 0x482e54 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 242 | 0x482e54 | (register, 0x4040, 1) = phi((stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1)) | (register, 0x4040, 1) | (stack, 0xffffffffffffffb9, 1), (stack, 0xffffffffffffffb9, 1) | inferred |
| 243 | 0x482e54 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x3b5, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x3b5, 4) | inferred |
| 244 | 0x482e54 | (ram, 0x95ebb4, 4) = phi((ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4) | inferred |
| 245 | 0x482e54 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x3b5, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x3b5, 4) | inferred |
| 246 | 0x482e54 | (ram, 0x9ea1f0, 4) = phi((ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4) | inferred |
| 247 | 0x482e54 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x3b5, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x3b5, 4) | inferred |
| 248 | 0x482e54 | (ram, 0x9ea1f4, 1) = phi((ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1) | inferred |
| 249 | 0x482e54 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x3b5, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x3b5, 4) | inferred |
| 250 | 0x482e54 | (ram, 0x9ea1f5, 1) = phi((ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1) | inferred |
| 251 | 0x482e54 | (register, 0x4008, 1) = copy((const, 0x0, 1)) | (register, 0x4008, 1) | (const, 0x0, 1) | inferred |
| 252 | 0x482e54 | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 253 | 0x482e54 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 254 | 0x482e54 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 255 | 0x482e54 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x3b5, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x3b5, 4) | inferred |
| 256 | 0x482e54 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 257 | 0x482e54 | (unique, 0x10000301, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 258 | 0x482e54 | (unique, 0x10000721, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x10000721, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 259 | 0x482e54 | (unique, 0x1000094f, 8) = ptrsub((unique, 0x10000721, 8), (const, 0x0, 8)) | (unique, 0x1000094f, 8) | (unique, 0x10000721, 8), (const, 0x0, 8) | inferred |
| 260 | 0x482e54 | (unique, 0x10000af7, 8) = ptrsub((unique, 0x1000094f, 8), (const, 0x0, 8)) | (unique, 0x10000af7, 8) | (unique, 0x1000094f, 8), (const, 0x0, 8) | inferred |
| 261 | 0x482e54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d83, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d83, 8), (const, 0x1, 8) | inferred |
| 262 | 0x482e54 | (unique, 0x10000d83, 8) = ptrsub((unique, 0x10000af7, 8), (const, 0x0, 4)) | (unique, 0x10000d83, 8) | (unique, 0x10000af7, 8), (const, 0x0, 4) | inferred |
| 263 | 0x482e58 | (stack, 0xffffffffffffffba, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x2, 8) | inferred |
| 264 | 0x482e5c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffba, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1) | exact |
| 265 | 0x482e5c | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x3bb, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x3bb, 4) | inferred |
| 266 | 0x482e5c | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x3bb, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x3bb, 4) | inferred |
| 267 | 0x482e5c | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x3bb, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x3bb, 4) | inferred |
| 268 | 0x482e5c | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x3bb, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x3bb, 4) | inferred |
| 269 | 0x482e5c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x3bb, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x3bb, 4) | inferred |
| 270 | 0x482e5c | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 271 | 0x482e5c | (unique, 0x10000731, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 272 | 0x482e5c | (unique, 0x1000095f, 8) = ptrsub((unique, 0x10000731, 8), (const, 0x0, 8)) | (unique, 0x1000095f, 8) | (unique, 0x10000731, 8), (const, 0x0, 8) | inferred |
| 273 | 0x482e5c | (unique, 0x10000b07, 8) = ptrsub((unique, 0x1000095f, 8), (const, 0x0, 8)) | (unique, 0x10000b07, 8) | (unique, 0x1000095f, 8), (const, 0x0, 8) | inferred |
| 274 | 0x482e5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d8b, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d8b, 8), (const, 0x2, 8) | inferred |
| 275 | 0x482e5c | (unique, 0x10000d8b, 8) = ptrsub((unique, 0x10000b07, 8), (const, 0x0, 4)) | (unique, 0x10000d8b, 8) | (unique, 0x10000b07, 8), (const, 0x0, 4) | inferred |
| 276 | 0x482e60 | (stack, 0xffffffffffffffbb, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x3, 8) | inferred |
| 277 | 0x482e64 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffbb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1) | exact |
| 278 | 0x482e64 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x3c1, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x3c1, 4) | inferred |
| 279 | 0x482e64 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x3c1, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x3c1, 4) | inferred |
| 280 | 0x482e64 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x3c1, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x3c1, 4) | inferred |
| 281 | 0x482e64 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x3c1, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x3c1, 4) | inferred |
| 282 | 0x482e64 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x3c1, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x3c1, 4) | inferred |
| 283 | 0x482e64 | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 284 | 0x482e64 | (unique, 0x10000741, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 8)) | (unique, 0x10000741, 8) | (unique, 0x10000321, 8), (const, 0x0, 8) | inferred |
| 285 | 0x482e64 | (unique, 0x1000096f, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x0, 8)) | (unique, 0x1000096f, 8) | (unique, 0x10000741, 8), (const, 0x0, 8) | inferred |
| 286 | 0x482e64 | (unique, 0x10000b17, 8) = ptrsub((unique, 0x1000096f, 8), (const, 0x0, 8)) | (unique, 0x10000b17, 8) | (unique, 0x1000096f, 8), (const, 0x0, 8) | inferred |
| 287 | 0x482e64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d93, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d93, 8), (const, 0x3, 8) | inferred |
| 288 | 0x482e64 | (unique, 0x10000d93, 8) = ptrsub((unique, 0x10000b17, 8), (const, 0x0, 4)) | (unique, 0x10000d93, 8) | (unique, 0x10000b17, 8), (const, 0x0, 4) | inferred |
| 289 | 0x482e68 | branch((ram, 0x482ebc, 1)) |  | (ram, 0x482ebc, 1) | inferred |
| 290 | 0x482e6c | (unique, 0x10000d5b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x10000d5b, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 291 | 0x482e6c | (unique, 0x23700, 8) = cast((unique, 0x10000d5b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d5b, 8) | inferred |
| 292 | 0x482e84 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xa5, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 293 | 0x482e84 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x33e, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x33e, 4) | inferred |
| 294 | 0x482e84 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x33e, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x33e, 4) | inferred |
| 295 | 0x482e84 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x33e, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x33e, 4) | inferred |
| 296 | 0x482e84 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x33e, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x33e, 4) | inferred |
| 297 | 0x482e84 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x33e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x33e, 4) | inferred |
| 298 | 0x482e84 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x33e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x33e, 4) | inferred |
| 299 | 0x482e88 | (stack, 0xffffffffffffffb8, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x0, 8) | inferred |
| 300 | 0x482e8c | (unique, 0x10000dc3, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x10000dc3, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 301 | 0x482e8c | (register, 0x4000, 8) = cast((unique, 0x10000dc3, 8)) | (register, 0x4000, 8) | (unique, 0x10000dc3, 8) | inferred |
| 302 | 0x482e94 | (register, 0x4010, 1) = copy((const, 0xa5, 1)) | (register, 0x4010, 1) | (const, 0xa5, 1) | inferred |
| 303 | 0x482e98 | *((unique, 0x10000b27, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b27, 8), (register, 0x4040, 1) | exact |
| 304 | 0x482e98 | (register, 0x4040, 1) = phi((stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1)) | (register, 0x4040, 1) | (stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb8, 1) | inferred |
| 305 | 0x482e98 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x34f, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x34f, 4) | inferred |
| 306 | 0x482e98 | (ram, 0x95ebb4, 4) = phi((ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4) | inferred |
| 307 | 0x482e98 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x34f, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x34f, 4) | inferred |
| 308 | 0x482e98 | (ram, 0x9ea1f0, 4) = phi((ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4) | inferred |
| 309 | 0x482e98 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x34f, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x34f, 4) | inferred |
| 310 | 0x482e98 | (ram, 0x9ea1f4, 1) = phi((ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1) | inferred |
| 311 | 0x482e98 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x34f, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x34f, 4) | inferred |
| 312 | 0x482e98 | (ram, 0x9ea1f5, 1) = phi((ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1) | inferred |
| 313 | 0x482e98 | (register, 0x4008, 1) = copy((const, 0xff, 1)) | (register, 0x4008, 1) | (const, 0xff, 1) | inferred |
| 314 | 0x482e98 | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 315 | 0x482e98 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 316 | 0x482e98 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x34f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x34f, 4) | inferred |
| 317 | 0x482e98 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 318 | 0x482e98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 319 | 0x482e98 | (unique, 0x10000349, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 320 | 0x482e98 | (unique, 0x10000751, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000751, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 321 | 0x482e98 | (unique, 0x1000097f, 8) = ptrsub((unique, 0x10000751, 8), (const, 0x0, 8)) | (unique, 0x1000097f, 8) | (unique, 0x10000751, 8), (const, 0x0, 8) | inferred |
| 322 | 0x482e98 | (unique, 0x10000b27, 8) = ptrsub((unique, 0x10000da3, 8), (const, 0x0, 8)) | (unique, 0x10000b27, 8) | (unique, 0x10000da3, 8), (const, 0x0, 8) | inferred |
| 323 | 0x482e98 | (unique, 0x10000da3, 8) = ptrsub((unique, 0x1000097f, 8), (const, 0x0, 4)) | (unique, 0x10000da3, 8) | (unique, 0x1000097f, 8), (const, 0x0, 4) | inferred |
| 324 | 0x482e9c | (stack, 0xffffffffffffffb9, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x1, 8) | inferred |
| 325 | 0x482ea0 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb9, 1) | exact |
| 326 | 0x482ea0 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x355, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x355, 4) | inferred |
| 327 | 0x482ea0 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x355, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x355, 4) | inferred |
| 328 | 0x482ea0 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x355, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x355, 4) | inferred |
| 329 | 0x482ea0 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x355, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x355, 4) | inferred |
| 330 | 0x482ea0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x355, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x355, 4) | inferred |
| 331 | 0x482ea0 | (unique, 0x10000351, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x10000351, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 332 | 0x482ea0 | (unique, 0x10000759, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x0, 8)) | (unique, 0x10000759, 8) | (unique, 0x10000351, 8), (const, 0x0, 8) | inferred |
| 333 | 0x482ea0 | (unique, 0x10000987, 8) = ptrsub((unique, 0x10000759, 8), (const, 0x0, 8)) | (unique, 0x10000987, 8) | (unique, 0x10000759, 8), (const, 0x0, 8) | inferred |
| 334 | 0x482ea0 | (unique, 0x10000b2f, 8) = ptrsub((unique, 0x10000987, 8), (const, 0x0, 8)) | (unique, 0x10000b2f, 8) | (unique, 0x10000987, 8), (const, 0x0, 8) | inferred |
| 335 | 0x482ea0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000dab, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000dab, 8), (const, 0x1, 8) | inferred |
| 336 | 0x482ea0 | (unique, 0x10000dab, 8) = ptrsub((unique, 0x10000b2f, 8), (const, 0x0, 4)) | (unique, 0x10000dab, 8) | (unique, 0x10000b2f, 8), (const, 0x0, 4) | inferred |
| 337 | 0x482ea4 | (stack, 0xffffffffffffffba, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x2, 8) | inferred |
| 338 | 0x482ea8 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffba, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1) | exact |
| 339 | 0x482ea8 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x35b, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x35b, 4) | inferred |
| 340 | 0x482ea8 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x35b, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x35b, 4) | inferred |
| 341 | 0x482ea8 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x35b, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x35b, 4) | inferred |
| 342 | 0x482ea8 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x35b, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x35b, 4) | inferred |
| 343 | 0x482ea8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x35b, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x35b, 4) | inferred |
| 344 | 0x482ea8 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 345 | 0x482ea8 | (unique, 0x10000769, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000769, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 346 | 0x482ea8 | (unique, 0x10000997, 8) = ptrsub((unique, 0x10000769, 8), (const, 0x0, 8)) | (unique, 0x10000997, 8) | (unique, 0x10000769, 8), (const, 0x0, 8) | inferred |
| 347 | 0x482ea8 | (unique, 0x10000b3f, 8) = ptrsub((unique, 0x10000997, 8), (const, 0x0, 8)) | (unique, 0x10000b3f, 8) | (unique, 0x10000997, 8), (const, 0x0, 8) | inferred |
| 348 | 0x482ea8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000db3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000db3, 8), (const, 0x2, 8) | inferred |
| 349 | 0x482ea8 | (unique, 0x10000db3, 8) = ptrsub((unique, 0x10000b3f, 8), (const, 0x0, 4)) | (unique, 0x10000db3, 8) | (unique, 0x10000b3f, 8), (const, 0x0, 4) | inferred |
| 350 | 0x482eac | (stack, 0xffffffffffffffbb, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x3, 8) | inferred |
| 351 | 0x482eb0 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffbb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1) | exact |
| 352 | 0x482eb0 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x361, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x361, 4) | inferred |
| 353 | 0x482eb0 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x361, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x361, 4) | inferred |
| 354 | 0x482eb0 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x361, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x361, 4) | inferred |
| 355 | 0x482eb0 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x361, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x361, 4) | inferred |
| 356 | 0x482eb0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x361, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x361, 4) | inferred |
| 357 | 0x482eb0 | (unique, 0x10000371, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 358 | 0x482eb0 | (unique, 0x10000779, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x10000779, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 359 | 0x482eb0 | (unique, 0x100009a7, 8) = ptrsub((unique, 0x10000779, 8), (const, 0x0, 8)) | (unique, 0x100009a7, 8) | (unique, 0x10000779, 8), (const, 0x0, 8) | inferred |
| 360 | 0x482eb0 | (unique, 0x10000b4f, 8) = ptrsub((unique, 0x100009a7, 8), (const, 0x0, 8)) | (unique, 0x10000b4f, 8) | (unique, 0x100009a7, 8), (const, 0x0, 8) | inferred |
| 361 | 0x482eb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000dbb, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000dbb, 8), (const, 0x3, 8) | inferred |
| 362 | 0x482eb0 | (unique, 0x10000dbb, 8) = ptrsub((unique, 0x10000b4f, 8), (const, 0x0, 4)) | (unique, 0x10000dbb, 8) | (unique, 0x10000b4f, 8), (const, 0x0, 4) | inferred |
| 363 | 0x482eb8 | (register, 0x4018, 1) = copy((const, 0x0, 1)) | (register, 0x4018, 1) | (const, 0x0, 1) | inferred |
| 364 | 0x482ebc | (ram, 0x327980, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 365 | 0x482ebc | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x368, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x368, 4) | inferred |
| 366 | 0x482ebc | (ram, 0x95ebb4, 4) = phi((ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4) | inferred |
| 367 | 0x482ebc | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x368, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x368, 4) | inferred |
| 368 | 0x482ebc | (ram, 0x9ea1f0, 4) = phi((ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4) | inferred |
| 369 | 0x482ebc | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x368, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x368, 4) | inferred |
| 370 | 0x482ebc | (ram, 0x9ea1f4, 1) = phi((ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1) | inferred |
| 371 | 0x482ebc | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x368, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x368, 4) | inferred |
| 372 | 0x482ebc | (ram, 0x9ea1f5, 1) = phi((ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1) | inferred |
| 373 | 0x482ebc | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 374 | 0x482ebc | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 375 | 0x482ebc | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 376 | 0x482ebc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x368, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x368, 4) | inferred |
| 377 | 0x482ebc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 378 | 0x482ebc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x368, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x368, 4) | inferred |
| 379 | 0x482ebc | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 380 | 0x482ec0 | (stack, 0xffffffffffffffb8, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x0, 8) | inferred |
| 381 | 0x482ec4 | *((unique, 0x10000b5f, 8)) = (stack, 0xffffffffffffffb8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b5f, 8), (stack, 0xfffffffffffff... | exact |
| 382 | 0x482ec4 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x36e, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x36e, 4) | inferred |
| 383 | 0x482ec4 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x36e, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x36e, 4) | inferred |
| 384 | 0x482ec4 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x36e, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x36e, 4) | inferred |
| 385 | 0x482ec4 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x36e, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x36e, 4) | inferred |
| 386 | 0x482ec4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x36e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x36e, 4) | inferred |
| 387 | 0x482ec4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 388 | 0x482ec4 | (unique, 0x10000389, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 389 | 0x482ec4 | (unique, 0x10000789, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x10000789, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 390 | 0x482ec4 | (unique, 0x100009b7, 8) = ptrsub((unique, 0x10000789, 8), (const, 0x0, 8)) | (unique, 0x100009b7, 8) | (unique, 0x10000789, 8), (const, 0x0, 8) | inferred |
| 391 | 0x482ec4 | (unique, 0x10000b5f, 8) = ptrsub((unique, 0x10000dcb, 8), (const, 0x0, 8)) | (unique, 0x10000b5f, 8) | (unique, 0x10000dcb, 8), (const, 0x0, 8) | inferred |
| 392 | 0x482ec4 | (unique, 0x10000dcb, 8) = ptrsub((unique, 0x100009b7, 8), (const, 0x0, 4)) | (unique, 0x10000dcb, 8) | (unique, 0x100009b7, 8), (const, 0x0, 4) | inferred |
| 393 | 0x482ec8 | (stack, 0xffffffffffffffb9, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffffb9, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x1, 8) | inferred |
| 394 | 0x482ecc | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffb9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffb9, 1) | exact |
| 395 | 0x482ecc | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x374, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x374, 4) | inferred |
| 396 | 0x482ecc | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x374, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x374, 4) | inferred |
| 397 | 0x482ecc | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x374, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x374, 4) | inferred |
| 398 | 0x482ecc | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x374, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x374, 4) | inferred |
| 399 | 0x482ecc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x374, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x374, 4) | inferred |
| 400 | 0x482ecc | (unique, 0x10000391, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x10000391, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 401 | 0x482ecc | (unique, 0x10000791, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000791, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 402 | 0x482ecc | (unique, 0x100009bf, 8) = ptrsub((unique, 0x10000791, 8), (const, 0x0, 8)) | (unique, 0x100009bf, 8) | (unique, 0x10000791, 8), (const, 0x0, 8) | inferred |
| 403 | 0x482ecc | (unique, 0x10000b67, 8) = ptrsub((unique, 0x100009bf, 8), (const, 0x0, 8)) | (unique, 0x10000b67, 8) | (unique, 0x100009bf, 8), (const, 0x0, 8) | inferred |
| 404 | 0x482ecc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000dd3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000dd3, 8), (const, 0x1, 8) | inferred |
| 405 | 0x482ecc | (unique, 0x10000dd3, 8) = ptrsub((unique, 0x10000b67, 8), (const, 0x0, 4)) | (unique, 0x10000dd3, 8) | (unique, 0x10000b67, 8), (const, 0x0, 4) | inferred |
| 406 | 0x482ed0 | (stack, 0xffffffffffffffba, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffba, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x2, 8) | inferred |
| 407 | 0x482ed4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffba, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffba, 1) | exact |
| 408 | 0x482ed4 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x37a, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x37a, 4) | inferred |
| 409 | 0x482ed4 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x37a, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x37a, 4) | inferred |
| 410 | 0x482ed4 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x37a, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x37a, 4) | inferred |
| 411 | 0x482ed4 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x37a, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x37a, 4) | inferred |
| 412 | 0x482ed4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x37a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x37a, 4) | inferred |
| 413 | 0x482ed4 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x100003a1, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 414 | 0x482ed4 | (unique, 0x100007a1, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x100007a1, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 415 | 0x482ed4 | (unique, 0x100009cf, 8) = ptrsub((unique, 0x100007a1, 8), (const, 0x0, 8)) | (unique, 0x100009cf, 8) | (unique, 0x100007a1, 8), (const, 0x0, 8) | inferred |
| 416 | 0x482ed4 | (unique, 0x10000b77, 8) = ptrsub((unique, 0x100009cf, 8), (const, 0x0, 8)) | (unique, 0x10000b77, 8) | (unique, 0x100009cf, 8), (const, 0x0, 8) | inferred |
| 417 | 0x482ed4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ddb, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ddb, 8), (const, 0x2, 8) | inferred |
| 418 | 0x482ed4 | (unique, 0x10000ddb, 8) = ptrsub((unique, 0x10000b77, 8), (const, 0x0, 4)) | (unique, 0x10000ddb, 8) | (unique, 0x10000b77, 8), (const, 0x0, 4) | inferred |
| 419 | 0x482ed8 | (stack, 0xffffffffffffffbb, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffffbb, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x3, 8) | inferred |
| 420 | 0x482edc | *((unique, 0xc000, 8)) = (const, 0xff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xff, 4) | exact |
| 421 | 0x482edc | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x37f, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x37f, 4) | inferred |
| 422 | 0x482edc | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x37f, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x37f, 4) | inferred |
| 423 | 0x482edc | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x37f, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x37f, 4) | inferred |
| 424 | 0x482edc | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x37f, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x37f, 4) | inferred |
| 425 | 0x482edc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x37f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x37f, 4) | inferred |
| 426 | 0x482edc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 427 | 0x482ee0 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffbb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffbb, 1) | exact |
| 428 | 0x482ee0 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x382, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x382, 4) | inferred |
| 429 | 0x482ee0 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x382, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x382, 4) | inferred |
| 430 | 0x482ee0 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x382, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x382, 4) | inferred |
| 431 | 0x482ee0 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x382, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x382, 4) | inferred |
| 432 | 0x482ee0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x382, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x382, 4) | inferred |
| 433 | 0x482ee0 | (unique, 0x100003b9, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x100003b9, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 434 | 0x482ee0 | (unique, 0x100007b1, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x0, 8)) | (unique, 0x100007b1, 8) | (unique, 0x100003b9, 8), (const, 0x0, 8) | inferred |
| 435 | 0x482ee0 | (unique, 0x100009df, 8) = ptrsub((unique, 0x100007b1, 8), (const, 0x0, 8)) | (unique, 0x100009df, 8) | (unique, 0x100007b1, 8), (const, 0x0, 8) | inferred |
| 436 | 0x482ee0 | (unique, 0x10000b87, 8) = ptrsub((unique, 0x100009df, 8), (const, 0x0, 8)) | (unique, 0x10000b87, 8) | (unique, 0x100009df, 8), (const, 0x0, 8) | inferred |
| 437 | 0x482ee0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000de3, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000de3, 8), (const, 0x3, 8) | inferred |
| 438 | 0x482ee0 | (unique, 0x10000de3, 8) = ptrsub((unique, 0x10000b87, 8), (const, 0x0, 4)) | (unique, 0x10000de3, 8) | (unique, 0x10000b87, 8), (const, 0x0, 4) | inferred |
| 439 | 0x482ee4 | (ram, 0x95ebb4, 4) = phi((ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4), (ram, 0x95ebb4, 4) | inferred |
| 440 | 0x482ee4 | (ram, 0x9ea1f0, 4) = phi((ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4), (ram, 0x9ea1f0, 4) | inferred |
| 441 | 0x482ee4 | (ram, 0x9ea1f4, 1) = phi((ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1), (ram, 0x9ea1f4, 1) | inferred |
| 442 | 0x482ee4 | (ram, 0x9ea1f5, 1) = phi((ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1), (ram, 0x9ea1f5, 1) | inferred |
| 443 | 0x482ee4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 444 | 0x482ee4 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 445 | 0x482f00 | goto *((register, 0x40b0, 4)) |  | (register, 0x40b0, 4) | inferred |
| 446 | 0x482f08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 447 | 0x482f10 | (ram, 0x322010, 8)((unique, 0x23700, 8), (unique, 0x100001f9, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x100001f9, 8) | inferred |
| 448 | 0x482f10 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x42c, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x42c, 4) | inferred |
| 449 | 0x482f10 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x42c, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x42c, 4) | inferred |
| 450 | 0x482f10 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x42c, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x42c, 4) | inferred |
| 451 | 0x482f10 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x42c, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x42c, 4) | inferred |
| 452 | 0x482f10 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x42c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x42c, 4) | inferred |
| 453 | 0x482f10 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x42c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x42c, 4) | inferred |
| 454 | 0x482f10 | (unique, 0x100001f9, 8) = copy((const, 0x8590ae, 8)) | (unique, 0x100001f9, 8) | (const, 0x8590ae, 8) | inferred |
| 455 | 0x482f20 | (unique, 0x78c00, 4) = (ram, 0x95ebb4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x95ebb4, 4), (const, 0x1, 4) | exact |
| 456 | 0x482f28 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x1387, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x1387, 4) | inferred |
| 457 | 0x482f28 | if ((unique, 0x1d00, 1)) goto (ram, 0x483174, 1) |  | (ram, 0x483174, 1), (unique, 0x1d00, 1) | inferred |
| 458 | 0x482f2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e5b, 8) | exact |
| 459 | 0x482f2c | (unique, 0x100003d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 460 | 0x482f2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d1, 8), (const, 0xc4, 8) | inferred |
| 461 | 0x482f2c | (unique, 0x10000e5b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000e5b, 8) | (unique, 0xc000, 8) | inferred |
| 462 | 0x482f30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 463 | 0x482f34 | if ((register, 0x108, 1)) goto (ram, 0x483174, 1) |  | (ram, 0x483174, 1), (register, 0x108, 1) | inferred |
| 464 | 0x482f3c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 465 | 0x482f44 | (ram, 0x322010, 8)((unique, 0x23700, 8), (unique, 0x10000201, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (unique, 0x10000201, 8) | inferred |
| 466 | 0x482f44 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x45f, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x45f, 4) | inferred |
| 467 | 0x482f44 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x45f, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x45f, 4) | inferred |
| 468 | 0x482f44 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x45f, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x45f, 4) | inferred |
| 469 | 0x482f44 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x45f, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x45f, 4) | inferred |
| 470 | 0x482f44 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x45f, 4) | inferred |
| 471 | 0x482f44 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x45f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x45f, 4) | inferred |
| 472 | 0x482f44 | (unique, 0x10000201, 8) = copy((const, 0x8590ae, 8)) | (unique, 0x10000201, 8) | (const, 0x8590ae, 8) | inferred |
| 473 | 0x482f48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e63, 8) | exact |
| 474 | 0x482f48 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x482f48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e9, 8), (const, 0xc4, 8) | inferred |
| 476 | 0x482f48 | (unique, 0x10000e63, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000e63, 8) | (unique, 0xc000, 8) | inferred |
| 477 | 0x482f4c | (unique, 0x10000e6b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x10000e6b, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 478 | 0x482f4c | (unique, 0x23700, 8) = cast((unique, 0x10000e6b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e6b, 8) | inferred |
| 479 | 0x482f60 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 480 | 0x482f60 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x475, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x475, 4) | inferred |
| 481 | 0x482f60 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x475, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x475, 4) | inferred |
| 482 | 0x482f60 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x475, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x475, 4) | inferred |
| 483 | 0x482f60 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x475, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x475, 4) | inferred |
| 484 | 0x482f60 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x475, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x475, 4) | inferred |
| 485 | 0x482f60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 486 | 0x482f68 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 487 | 0x482f68 | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x47a, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x47a, 4) | inferred |
| 488 | 0x482f68 | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x47a, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x47a, 4) | inferred |
| 489 | 0x482f68 | (ram, 0x9ea1f4, 1) = indirect((ram, 0x9ea1f4, 1), (const, 0x47a, 4)) | (ram, 0x9ea1f4, 1) | (ram, 0x9ea1f4, 1), (const, 0x47a, 4) | inferred |
| 490 | 0x482f68 | (ram, 0x9ea1f5, 1) = indirect((ram, 0x9ea1f5, 1), (const, 0x47a, 4)) | (ram, 0x9ea1f5, 1) | (ram, 0x9ea1f5, 1), (const, 0x47a, 4) | inferred |
| 491 | 0x482f68 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x47a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x47a, 4) | inferred |
| 492 | 0x482f68 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x47a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x47a, 4) | inferred |
| 493 | 0x482f6c | (stack, 0xffffffffffffffb8, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x0, 8) | inferred |
| 494 | 0x482f70 | (unique, 0x10000e93, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x10000e93, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 495 | 0x482f70 | (register, 0x4000, 8) = cast((unique, 0x10000e93, 8)) | (register, 0x4000, 8) | (unique, 0x10000e93, 8) | inferred |
| 496 | 0x482f74 | (register, 0x4018, 1) = copy((const, 0xff, 1)) | (register, 0x4018, 1) | (const, 0xff, 1) | inferred |
| 497 | 0x482f7c | *((unique, 0x10000b97, 8)) = (stack, 0xffffffffffffffb8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b97, 8), (stack, 0xfffffffffffff... | exact |
| 498 | 0x482f7c | (ram, 0x95ebb4, 4) = indirect((ram, 0x95ebb4, 4), (const, 0x48d, 4)) | (ram, 0x95ebb4, 4) | (ram, 0x95ebb4, 4), (const, 0x48d, 4) | inferred |
| 499 | 0x482f7c | (ram, 0x9ea1f0, 4) = indirect((ram, 0x9ea1f0, 4), (const, 0x48d, 4)) | (ram, 0x9ea1f0, 4) | (ram, 0x9ea1f0, 4), (const, 0x48d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 103

```mermaid
flowchart TD
    BB0["Block 0\n0x482c50\n0x482c84"]
    BB1["Block 1\n0x482ca0\n0x482cb0"]
    BB2["Block 2\n0x482c88\n0x482c9c"]
    BB3["Block 3\n0x482cb4\n0x482cbc"]
    BB4["Block 4\n0x482cc0\n0x482ccc"]
    BB5["Block 5\n0x482cd0\n0x482ce4"]
    BB6["Block 6\n0x482ce8\n0x482cf8"]
    BB7["Block 7\n0x482cfc\n0x482d00"]
    BB8["Block 8\n0x483324\n0x483338"]
    BB9["Block 9\n0x482d04\n0x482d0c"]
    BB10["Block 10\n0x483324\n0x483338"]
    BB11["Block 11\n0x482d10\n0x482d18"]
    BB12["Block 12\n0x482d1c\n0x482d28"]
    BB13["Block 13\n0x482d2c\n0x482d3c"]
    BB14["Block 14\n0x482d40\n0x482d84"]
    BB15["Block 15\n0x482d88\n0x482da4"]
    BB16["Block 16\n0x482e6c\n0x482e94"]
    BB17["Block 17\n0x482e18\n0x482e50"]
    BB18["Block 18\n0x482dd8\n0x482e14"]
    BB19["Block 19\n0x482e54\n0x482e68"]
    BB20["Block 20\n0x482da8\n0x482dd4"]
    BB21["Block 21\n0x482e98\n0x482eb8"]
    BB22["Block 22\n0x482ebc\n0x482ee0"]
    BB23["Block 23\n0x482ee4\n0x482f00"]
    BB24["Block 24\n0x4830a8\n0x4830cc"]
    BB25["Block 25\n0x4830d0\n0x4830d8"]
    BB26["Block 26\n0x4830dc\n0x48311c"]
    BB27["Block 27\n0x483030\n0x483054"]
    BB28["Block 28\n0x483058\n0x48305c"]
    BB29["Block 29\n0x483060\n0x4830a4"]
    BB30["Block 30\n0x483120\n0x483140"]
    BB31["Block 31\n0x482f90\n0x482fb4"]
    BB32["Block 32\n0x482fb8\n0x482fc0"]
    BB33["Block 33\n0x482fc4\n0x483014"]
    BB34["Block 34\n0x482f04\n0x482f28"]
    BB35["Block 35\n0x482f2c\n0x482f34"]
    BB36["Block 36\n0x482f38\n0x482f8c"]
    BB37["Block 37\n0x483018\n0x48302c"]
    BB38["Block 38\n0x483144\n0x483170"]
    BB39["Block 39\n0x483174\n0x483178"]
    BB40["Block 40\n0x4831a4\n0x4831a4"]
    BB41["Block 41\n0x48317c\n0x483184"]
    BB42["Block 42\n0x483188\n0x483194"]
    BB43["Block 43\n0x483198\n0x4831a0"]
    BB44["Block 44\n0x4831a8\n0x4831a8"]
    BB45["Block 45\n0x4831ac\n0x4831c0"]
    BB46["Block 46\n0x483200\n0x483210"]
    BB47["Block 47\n0x4831c4\n0x4831f4"]
    BB48["Block 48\n0x483214\n0x483220"]
    BB49["Block 49\n0x4831f8\n0x4831fc"]
    BB50["Block 50\n0x483224\n0x483238"]
    BB51["Block 51\n0x48323c\n0x483248"]
    BB52["Block 52\n0x48324c\n0x48325c"]
    BB53["Block 53\n0x483260\n0x483270"]
    BB54["Block 54\n0x483274\n0x483280"]
    BB55["Block 55\n0x48328c\n0x483298"]
    BB56["Block 56\n0x48329c\n0x4832a8"]
    BB57["Block 57\n0x4832b4\n0x4832c0"]
    BB58["Block 58\n0x4832c4\n0x4832d0"]
    BB59["Block 59\n0x4832dc\n0x483300"]
    BB60["Block 60\n0x4832d4\n0x4832d8"]
    BB61["Block 61\n0x4832ac\n0x4832b0"]
    BB62["Block 62\n0x483284\n0x483288"]
    BB63["Block 63\n0x483304\n0x483318"]
    BB64["Block 64\n0x48331c\n0x483320"]
    BB65["Block 65\n0x483324\n0x483338"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB65
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB65
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB45
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB23
    BB15 -->|"switch case"| BB20
    BB15 -->|"switch case"| BB18
    BB15 -->|"switch case"| BB17
    BB15 -->|"switch case"| BB16
    BB15 -->|"switch case"| BB23
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"switch case"| BB34
    BB23 -->|"switch case"| BB31
    BB23 -->|"switch case"| BB27
    BB23 -->|"switch case"| BB24
    BB23 -->|"switch case"| BB39
    BB24 -->|"branch false"| BB39
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB39
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB39
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB39
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB38
    BB31 -->|"branch false"| BB39
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB53
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB54 -->|"branch false"| BB62
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB61
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB63
    BB60 -->|"fallthrough"| BB63
    BB61 -->|"fallthrough"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x482c50 | 0x482c84 | 0 | 2 |
| 1 | 0x482ca0 | 0x482cb0 | 1 | 1 |
| 2 | 0x482c88 | 0x482c9c | 1 | 1 |
| 3 | 0x482cb4 | 0x482cbc | 2 | 2 |
| 4 | 0x482cc0 | 0x482ccc | 1 | 2 |
| 5 | 0x482cd0 | 0x482ce4 | 1 | 2 |
| 6 | 0x482ce8 | 0x482cf8 | 1 | 2 |
| 7 | 0x482cfc | 0x482d00 | 3 | 2 |
| 8 | 0x483324 | 0x483338 | 1 | 0 |
| 9 | 0x482d04 | 0x482d0c | 1 | 2 |
| 10 | 0x483324 | 0x483338 | 1 | 0 |
| 11 | 0x482d10 | 0x482d18 | 3 | 2 |
| 12 | 0x482d1c | 0x482d28 | 1 | 2 |
| 13 | 0x482d2c | 0x482d3c | 1 | 1 |
| 14 | 0x482d40 | 0x482d84 | 2 | 2 |
| 15 | 0x482d88 | 0x482da4 | 1 | 5 |
| 16 | 0x482e6c | 0x482e94 | 1 | 1 |
| 17 | 0x482e18 | 0x482e50 | 1 | 1 |
| 18 | 0x482dd8 | 0x482e14 | 1 | 1 |
| 19 | 0x482e54 | 0x482e68 | 2 | 1 |
| 20 | 0x482da8 | 0x482dd4 | 1 | 1 |
| 21 | 0x482e98 | 0x482eb8 | 2 | 1 |
| 22 | 0x482ebc | 0x482ee0 | 2 | 1 |
| 23 | 0x482ee4 | 0x482f00 | 3 | 5 |
| 24 | 0x4830a8 | 0x4830cc | 1 | 2 |
| 25 | 0x4830d0 | 0x4830d8 | 1 | 2 |
| 26 | 0x4830dc | 0x48311c | 1 | 1 |
| 27 | 0x483030 | 0x483054 | 1 | 2 |
| 28 | 0x483058 | 0x48305c | 1 | 2 |
| 29 | 0x483060 | 0x4830a4 | 1 | 1 |
| 30 | 0x483120 | 0x483140 | 2 | 1 |
| 31 | 0x482f90 | 0x482fb4 | 1 | 2 |
| 32 | 0x482fb8 | 0x482fc0 | 1 | 2 |
| 33 | 0x482fc4 | 0x483014 | 1 | 1 |
| 34 | 0x482f04 | 0x482f28 | 1 | 2 |
| 35 | 0x482f2c | 0x482f34 | 1 | 2 |
| 36 | 0x482f38 | 0x482f8c | 1 | 1 |
| 37 | 0x483018 | 0x48302c | 2 | 1 |
| 38 | 0x483144 | 0x483170 | 2 | 1 |
| 39 | 0x483174 | 0x483178 | 10 | 2 |
| 40 | 0x4831a4 | 0x4831a4 | 1 | 1 |
| 41 | 0x48317c | 0x483184 | 1 | 2 |
| 42 | 0x483188 | 0x483194 | 1 | 2 |
| 43 | 0x483198 | 0x4831a0 | 2 | 1 |
| 44 | 0x4831a8 | 0x4831a8 | 3 | 1 |
| 45 | 0x4831ac | 0x4831c0 | 2 | 2 |
| 46 | 0x483200 | 0x483210 | 1 | 1 |
| 47 | 0x4831c4 | 0x4831f4 | 1 | 2 |
| 48 | 0x483214 | 0x483220 | 1 | 1 |
| 49 | 0x4831f8 | 0x4831fc | 1 | 1 |
| 50 | 0x483224 | 0x483238 | 2 | 2 |
| 51 | 0x48323c | 0x483248 | 1 | 2 |
| 52 | 0x48324c | 0x48325c | 2 | 1 |
| 53 | 0x483260 | 0x483270 | 3 | 2 |
| 54 | 0x483274 | 0x483280 | 1 | 2 |
| 55 | 0x48328c | 0x483298 | 2 | 2 |
| 56 | 0x48329c | 0x4832a8 | 1 | 2 |
| 57 | 0x4832b4 | 0x4832c0 | 2 | 2 |
| 58 | 0x4832c4 | 0x4832d0 | 1 | 2 |
| 59 | 0x4832dc | 0x483300 | 2 | 1 |
| 60 | 0x4832d4 | 0x4832d8 | 1 | 1 |
| 61 | 0x4832ac | 0x4832b0 | 1 | 1 |
| 62 | 0x483284 | 0x483288 | 1 | 1 |
| 63 | 0x483304 | 0x483318 | 4 | 2 |
| 64 | 0x48331c | 0x483320 | 1 | 1 |
| 65 | 0x483324 | 0x483338 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 68 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x482c50\n0x482c87"]
    BB1["Block 1\n0x482c88\n0x482c9f"]
    BB2["Block 2\n0x482ca0\n0x482cb3"]
    BB3["Block 3\n0x482cb4\n0x482cbf"]
    BB4["Block 4\n0x482cc0\n0x482ccf"]
    BB5["Block 5\n0x482cd0\n0x482ce7"]
    BB6["Block 6\n0x482ce8\n0x482cfb"]
    BB7["Block 7\n0x482cfc\n0x482d03"]
    BB8["Block 8\n0x482d04\n0x482d0f"]
    BB9["Block 9\n0x482d10\n0x482d1b"]
    BB10["Block 10\n0x482d1c\n0x482d2b"]
    BB11["Block 11\n0x482d2c\n0x482d3f"]
    BB12["Block 12\n0x482d40\n0x482d87"]
    BB13["Block 13\n0x482d88\n0x482d93"]
    BB14["Block 14\n0x482d94\n0x482da3"]
    BB15["Block 15\n0x482da4\n0x482da7"]
    BB16["Block 16\n0x482da8\n0x482dd7"]
    BB17["Block 17\n0x482dd8\n0x482e17"]
    BB18["Block 18\n0x482e18\n0x482e53"]
    BB19["Block 19\n0x482e54\n0x482e6b"]
    BB20["Block 20\n0x482e6c\n0x482e97"]
    BB21["Block 21\n0x482e98\n0x482ebb"]
    BB22["Block 22\n0x482ebc\n0x482ee3"]
    BB23["Block 23\n0x482ee4\n0x482eef"]
    BB24["Block 24\n0x482ef0\n0x482eff"]
    BB25["Block 25\n0x482f00\n0x482f03"]
    BB26["Block 26\n0x482f04\n0x482f2b"]
    BB27["Block 27\n0x482f2c\n0x482f37"]
    BB28["Block 28\n0x482f38\n0x482f8f"]
    BB29["Block 29\n0x482f90\n0x482fb7"]
    BB30["Block 30\n0x482fb8\n0x482fc3"]
    BB31["Block 31\n0x482fc4\n0x483017"]
    BB32["Block 32\n0x483018\n0x48302f"]
    BB33["Block 33\n0x483030\n0x483057"]
    BB34["Block 34\n0x483058\n0x48305f"]
    BB35["Block 35\n0x483060\n0x4830a7"]
    BB36["Block 36\n0x4830a8\n0x4830cf"]
    BB37["Block 37\n0x4830d0\n0x4830db"]
    BB38["Block 38\n0x4830dc\n0x48311f"]
    BB39["Block 39\n0x483120\n0x483143"]
    BB40["Block 40\n0x483144\n0x483173"]
    BB41["Block 41\n0x483174\n0x48317b"]
    BB42["Block 42\n0x48317c\n0x483187"]
    BB43["Block 43\n0x483188\n0x483197"]
    BB44["Block 44\n0x483198\n0x4831a3"]
    BB45["Block 45\n0x4831a4\n0x4831a7"]
    BB46["Block 46\n0x4831a8\n0x4831ab"]
    BB47["Block 47\n0x4831ac\n0x4831c3"]
    BB48["Block 48\n0x4831c4\n0x4831f7"]
    BB49["Block 49\n0x4831f8\n0x4831ff"]
    BB50["Block 50\n0x483200\n0x483213"]
    BB51["Block 51\n0x483214\n0x483223"]
    BB52["Block 52\n0x483224\n0x48323b"]
    BB53["Block 53\n0x48323c\n0x48324b"]
    BB54["Block 54\n0x48324c\n0x48325f"]
    BB55["Block 55\n0x483260\n0x483273"]
    BB56["Block 56\n0x483274\n0x483283"]
    BB57["Block 57\n0x483284\n0x48328b"]
    BB58["Block 58\n0x48328c\n0x48329b"]
    BB59["Block 59\n0x48329c\n0x4832ab"]
    BB60["Block 60\n0x4832ac\n0x4832b3"]
    BB61["Block 61\n0x4832b4\n0x4832c3"]
    BB62["Block 62\n0x4832c4\n0x4832d3"]
    BB63["Block 63\n0x4832d4\n0x4832db"]
    BB64["Block 64\n0x4832dc\n0x483303"]
    BB65["Block 65\n0x483304\n0x48331b"]
    BB66["Block 66\n0x48331c\n0x483323"]
    BB67["Block 67\n0x483324\n0x48333b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB67
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB67
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB47
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"COMPUTED JUMP"| BB16
    BB15 -->|"COMPUTED JUMP"| BB17
    BB15 -->|"COMPUTED JUMP"| BB18
    BB15 -->|"COMPUTED JUMP"| BB20
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB41
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"COMPUTED JUMP"| BB26
    BB25 -->|"COMPUTED JUMP"| BB29
    BB25 -->|"COMPUTED JUMP"| BB33
    BB25 -->|"COMPUTED JUMP"| BB36
    BB25 -->|"COMPUTED JUMP"| BB41
    BB26 -->|"CONDITIONAL JUMP"| BB41
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB41
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"CONDITIONAL JUMP"| BB41
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB41
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB40
    BB33 -->|"CONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB39
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB52
    BB50 -->|"UNCONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB65
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB65
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB65
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x482c50 | 0x482c87 | 14 |
| 1 | 0x482c88 | 0x482c9f | 6 |
| 2 | 0x482ca0 | 0x482cb3 | 5 |
| 3 | 0x482cb4 | 0x482cbf | 3 |
| 4 | 0x482cc0 | 0x482ccf | 4 |
| 5 | 0x482cd0 | 0x482ce7 | 6 |
| 6 | 0x482ce8 | 0x482cfb | 5 |
| 7 | 0x482cfc | 0x482d03 | 2 |
| 8 | 0x482d04 | 0x482d0f | 3 |
| 9 | 0x482d10 | 0x482d1b | 3 |
| 10 | 0x482d1c | 0x482d2b | 4 |
| 11 | 0x482d2c | 0x482d3f | 5 |
| 12 | 0x482d40 | 0x482d87 | 18 |
| 13 | 0x482d88 | 0x482d93 | 3 |
| 14 | 0x482d94 | 0x482da3 | 4 |
| 15 | 0x482da4 | 0x482da7 | 1 |
| 16 | 0x482da8 | 0x482dd7 | 12 |
| 17 | 0x482dd8 | 0x482e17 | 16 |
| 18 | 0x482e18 | 0x482e53 | 15 |
| 19 | 0x482e54 | 0x482e6b | 6 |
| 20 | 0x482e6c | 0x482e97 | 11 |
| 21 | 0x482e98 | 0x482ebb | 9 |
| 22 | 0x482ebc | 0x482ee3 | 10 |
| 23 | 0x482ee4 | 0x482eef | 3 |
| 24 | 0x482ef0 | 0x482eff | 4 |
| 25 | 0x482f00 | 0x482f03 | 1 |
| 26 | 0x482f04 | 0x482f2b | 10 |
| 27 | 0x482f2c | 0x482f37 | 3 |
| 28 | 0x482f38 | 0x482f8f | 22 |
| 29 | 0x482f90 | 0x482fb7 | 10 |
| 30 | 0x482fb8 | 0x482fc3 | 3 |
| 31 | 0x482fc4 | 0x483017 | 21 |
| 32 | 0x483018 | 0x48302f | 6 |
| 33 | 0x483030 | 0x483057 | 10 |
| 34 | 0x483058 | 0x48305f | 2 |
| 35 | 0x483060 | 0x4830a7 | 18 |
| 36 | 0x4830a8 | 0x4830cf | 10 |
| 37 | 0x4830d0 | 0x4830db | 3 |
| 38 | 0x4830dc | 0x48311f | 17 |
| 39 | 0x483120 | 0x483143 | 9 |
| 40 | 0x483144 | 0x483173 | 12 |
| 41 | 0x483174 | 0x48317b | 2 |
| 42 | 0x48317c | 0x483187 | 3 |
| 43 | 0x483188 | 0x483197 | 4 |
| 44 | 0x483198 | 0x4831a3 | 3 |
| 45 | 0x4831a4 | 0x4831a7 | 1 |
| 46 | 0x4831a8 | 0x4831ab | 1 |
| 47 | 0x4831ac | 0x4831c3 | 6 |
| 48 | 0x4831c4 | 0x4831f7 | 13 |
| 49 | 0x4831f8 | 0x4831ff | 2 |
| 50 | 0x483200 | 0x483213 | 5 |
| 51 | 0x483214 | 0x483223 | 4 |
| 52 | 0x483224 | 0x48323b | 6 |
| 53 | 0x48323c | 0x48324b | 4 |
| 54 | 0x48324c | 0x48325f | 5 |
| 55 | 0x483260 | 0x483273 | 5 |
| 56 | 0x483274 | 0x483283 | 4 |
| 57 | 0x483284 | 0x48328b | 2 |
| 58 | 0x48328c | 0x48329b | 4 |
| 59 | 0x48329c | 0x4832ab | 4 |
| 60 | 0x4832ac | 0x4832b3 | 2 |
| 61 | 0x4832b4 | 0x4832c3 | 4 |
| 62 | 0x4832c4 | 0x4832d3 | 4 |
| 63 | 0x4832d4 | 0x4832db | 2 |
| 64 | 0x4832dc | 0x483303 | 10 |
| 65 | 0x483304 | 0x48331b | 6 |
| 66 | 0x48331c | 0x483323 | 2 |
| 67 | 0x483324 | 0x48333b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 9 |
| 3 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 15 | 19 |
| 15 | 20 |
| 15 | 21 |
| 15 | 22 |
| 14 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 23 | 27 |
| 27 | 28 |
| 28 | 29 |
| 23 | 30 |
| 23 | 31 |
| 31 | 32 |
| 32 | 33 |
| 23 | 34 |
| 34 | 35 |
| 35 | 36 |
| 23 | 37 |
| 23 | 38 |
| 23 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 39 | 44 |
| 11 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 47 | 50 |
| 50 | 51 |
| 50 | 52 |
| 45 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 58 | 60 |
| 56 | 61 |
| 54 | 62 |
| 53 | 63 |
| 63 | 64 |
| 3 | 65 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 15 | — | 5 | 0..4 | 20, 18, 17, 16, 23 | out_edges=5 |
| cfg_multiway | 23 | — | 5 | 0..4 | 34, 31, 27, 24, 39 | out_edges=5 |
| jump_table_candidate | 15 | 0x482da4 | None | unknown |  | LOAD |
| indirect_branch | 23 | 0x482f00 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionRhythmSelect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226b0, 8) |
| call_arg | callee: (ram, 0x324bf0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x10000aaf, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x10000ae7, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x10000aef, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x10000b27, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x10000b5f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    GetBeatInfo_callee["GetBeatInfo"]
    Update -->|"call"| GetBeatInfo_callee
    strcmp_callee["strcmp"]
    Update -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Update -->|"call"| strcmp_callee
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    SetTexture_callee["SetTexture"]
    Update -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    Update -->|"call"| SetTexture_callee
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    SetTexture_callee["SetTexture"]
    Update -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    Update -->|"call"| SetTexture_callee
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    SetTexture_callee["SetTexture"]
    Update -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    Update -->|"call"| SetTexture_callee
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    SetTexture_callee["SetTexture"]
    Update -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    Update -->|"call"| SetTexture_callee
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    Update -->|"call"| LIB_PointerGetButton_callee
    LIB_PointerGetCoordinates_callee["LIB_PointerGetCoordinates"]
    Update -->|"call"| LIB_PointerGetCoordinates_callee
    atan2f_callee["atan2f"]
    Update -->|"call"| atan2f_callee
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    Update -->|"call"| LIB_PointerGetButton_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetButton` | `0x3226b0` | `0x482c6c` | No | Yes | Update |
| `GetBeatInfo` | `CAudioEngine` | `0x324bf0` | `0x482c78` | No | Yes | GetBeatInfo |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x482ce0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x482cf4` | No | Yes | strcmp |
| `CRGBA` | `CRGBA` | `0x327980` | `0x482d54` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x482dc0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x482df0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x482e30` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x482e84` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x482ebc` | No | Yes | CRGBA |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x482f10` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x482f44` | No | Yes | SetTexture |
| `CRGBA` | `CRGBA` | `0x327980` | `0x482f68` | No | Yes | CRGBA |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x482f9c` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x482fd0` | No | Yes | SetTexture |
| `CRGBA` | `CRGBA` | `0x327980` | `0x482ff4` | No | Yes | CRGBA |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x48303c` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x48306c` | No | Yes | SetTexture |
| `CRGBA` | `CRGBA` | `0x327980` | `0x483090` | No | Yes | CRGBA |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4830b4` | No | Yes | SetTexture |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4830e8` | No | Yes | SetTexture |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48310c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x483144` | No | Yes | CRGBA |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x4831b8` | No | Yes | LIB_PointerGetButton |
| `LIB_PointerGetCoordinates` | `—` | `0x326510` | `0x4831d4` | No | Yes | LIB_PointerGetCoordinates |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x483258` | No | Yes | atan2f |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x483310` | No | Yes | LIB_PointerGetButton |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ff08` | — | — | INDIRECTION | No | Yes |
| `0x8ad2d8` | — | — | DATA | No | Yes |
| `0x92a718` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionRhythmSelect`

```mermaid
classDiagram
    class CWidgetRegionRhythmSelect {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionRhythmSelect()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetRegionRhythmSelect()
        virtual ~CWidgetRegionRhythmSelect()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a600`
